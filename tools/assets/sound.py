"""Sound data (m4a) <-> samples as .wav, songs as event lists, voices and tables as JSON.

The block has absolute pointers, so it is always built for address 0x0806AE60.
"""
import os
import re
import struct
import wave
import formats as F
import m4a
import source as S
from source import SourceError, need

START, END, BASE = m4a.VOICES_START, m4a.SOUND_END, m4a.BASE
VOICE_TYPES = {0: "sample", 1: "square1", 2: "square2", 3: "wave", 4: "noise", 0x40: "keysplit", 0x80: "rhythm"}
VOICE_IDS = {n: t for t, n in VOICE_TYPES.items()}
OPS = {n: (b, a) for b, (n, a) in m4a.COMMANDS.items()}
WAITS = {n: i for i, n in enumerate(m4a.WAITS)}
NO_VOICES = "none"


def write_wav(path, h):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    m4a.write_wav(path, h)


def read_wav(path):
    """Return (signed 8-bit samples, sample rate)."""
    try:
        with wave.open(path, "rb") as w:
            need(w.getnchannels() == 1, "must be mono")
            width, raw, rate = w.getsampwidth(), w.readframes(w.getnframes()), w.getframerate()
            need(len(raw) == width * w.getnframes(), "file is truncated")
    except (wave.Error, EOFError) as e:
        raise SourceError("damaged or not a WAV file %s" % e) from None
    need(width in (1, 2), "must have 8 or 16 bits")
    return raw.translate(bytes(i ^ 128 for i in range(256))) if width == 1 else raw[1::2], rate


def track_out(rom, events):
    """Lines of a track.  Repeated commands use running status; '!' marks an explicit
    repetition, '~' running status directly after a label."""
    targets = sorted({e[2][-1] for e in events if e[1] in ("GOTO", "PATT", "REPT")})
    labels = {t: "label_%d" % i for i, t in enumerate(targets)}
    F.check(set(targets) <= {e[0] for e in events}, "jump into another track")
    lines, line, status = [], [], None

    def flush():
        if line:
            lines.append("    " + "; ".join(line))
            line.clear()

    for at, name, args, running in events:
        fresh = at in labels
        if fresh:
            flush()
            lines.append(labels[at] + ":")
        mark = ""
        if running:
            mark = "~" if fresh else ""
        else:
            b = rom[at]
            if b == status and not fresh:
                mark = "!"
            if b >= 0xBD:
                status = b
        if name in ("GOTO", "PATT", "REPT"):
            args = args[:-1] + [labels[args[-1]]]
        line.append(" ".join([name + mark] + [str(a) for a in args]))
        if name in ("WAIT", "GOTO", "PATT", "PEND", "REPT", "FINE"):
            flush()
    flush()
    return lines


def song_out(rom, h, voices):
    out = ["voicegroup " + voices, "blocks %d" % h["blocks"], "priority %d" % h["priority"],
           "reverb %d" % h["reverb"]]
    for i, events in enumerate(h["track_events"], 1):
        out += ["", "track %d" % i] + track_out(rom, events)
    return "\n".join(out) + "\n"


class Track:
    def __init__(self):
        self.code, self.labels, self.fixups, self.status, self.fresh = bytearray(), {}, [], None, False

    def event(self, text):
        name, *args = text.split()
        force, keep = name.endswith("!"), name.endswith("~")
        name = name.rstrip("!~")
        most, kind = None, None
        if name == "WAIT":
            need(len(args) == 1 and args[0].isdigit() and int(args[0]) in WAITS, "WAIT must be one of %s" % m4a.WAITS)
            self.code.append(0x80 + WAITS[int(args[0])])
            self.fresh = False
            return
        if name in ("EOT", "TIE"):
            op, most = (0xCE, 1) if name == "EOT" else (0xCF, 2)
        elif name.startswith("NOTE"):
            n = name[4:]
            need(n.isdigit() and int(n) in WAITS and int(n), "note length must be one of %s" % m4a.WAITS[1:])
            op, most = 0xCF + WAITS[int(n)], 3
        else:
            need(name in OPS, "unknown event " + name)
            op, kind = OPS[name]
        run = op >= 0xBD and op == self.status and not force and (not self.fresh or keep)
        self.fresh = False
        if op >= 0xBD:
            self.status = op
        if not run:
            self.code.append(op)
        label = args.pop() if kind in ("p", "np") and args else None
        try:
            values = [int(a) for a in args]
        except ValueError:
            raise SourceError("bad argument in '%s'" % text) from None
        need(all(0 <= v < (128 if most else 256) for v in values), "argument out of range in '%s'" % text)
        if most:
            need(len(values) <= most, "too many arguments in '%s'" % text)
            need(values or not run, "'%s' needs an argument or a '!'" % text)
        else:
            count = {"p": 0, "np": 1}.get(kind, kind)
            if name == "XCMD" and values:
                count = 1 + m4a.XCMD_ARGS.get(values[0], 1)
            need(len(values) == count and (label is not None) == (kind in ("p", "np")),
                 "wrong number of arguments in '%s'" % text)
        self.code += bytes(values)
        if label:
            self.fixups.append((len(self.code), label))
            self.code += bytes(4)


def song_in(text):
    """Return (header dict, [Track])."""
    head, tracks = {}, []
    for no, line in enumerate(text.split("\n"), 1):
        line = line.split("#")[0].strip()
        if not line:
            continue
        try:
            if re.fullmatch(r"track\b.*", line):
                tracks.append(Track())
            elif not tracks:
                key, _, value = line.partition(" ")
                need(key in ("voicegroup", "blocks", "priority", "reverb"), "unknown setting " + key)
                head[key] = value if key == "voicegroup" else int(value)
            elif line.endswith(":"):
                need(line[:-1] not in tracks[-1].labels, "label occurs twice")
                tracks[-1].labels[line[:-1]] = len(tracks[-1].code)
                tracks[-1].fresh = True
            else:
                for part in line.split(";"):
                    if part.strip():
                        tracks[-1].event(part.strip())
        except (SourceError, ValueError) as e:
            raise SourceError("line %d: %s" % (no, e)) from None
    need(set(head) == {"voicegroup", "blocks", "priority", "reverb"}, "voicegroup, blocks, priority or reverb is missing")
    for i, t in enumerate(tracks, 1):
        need(all(l in t.labels for _, l in t.fixups), "track %d: jump to a label that does not exist" % i)
    return head, tracks


def extract(rom, root):
    s = m4a.Sound(rom)
    F.check(not s.keysplits, "keysplit voices are not supported")
    ids = {}
    for i, e in enumerate(s.table):
        ids.setdefault(e["header"], []).append(i)
    names = {h: "song_%03d" % ids[h][0] for h in s.headers}
    samples = {o: "sample_%03d" % i for i, o in enumerate(sorted(s.samples))}
    waves = {o: "wave_%02d" % i for i, o in enumerate(sorted(s.waves))}
    groups = {o: "voicegroup_%02d" % i for i, o in enumerate(sorted(s.groups))}
    info = {}
    for o, n in samples.items():
        h = s.samples[o]
        write_wav("%s/samples/%s.wav" % (root, n), h)
        info[n] = {k: h[k] for k in ("frequency", "flags", "loop_start")}

    def voice(v):
        kind = v[0] & 7 if v[0] < 0x40 else v[0]
        e = {"type": VOICE_TYPES[kind] + ("_fixed" if kind != v[0] else ""), "key": v[1], "length": v[2],
             "pan_sweep": v[3]}
        if kind in (0, 3, 0x80):
            table = {0: samples, 3: waves, 0x80: groups}[kind]
            e["data"] = table[v[4] - BASE]
        else:
            e["data"] = v[4]
        return {**e, "adsr": list(v[5].to_bytes(4, "little"))}

    write = S.write_text_file
    write(root + "/samples.json", S.dumps(info) + "\n")
    write(root + "/waves.json", S.dumps({n: s.waves[o].hex() for o, n in waves.items()}) + "\n")
    write(root + "/voicegroups.json", S.dumps({n: [voice(v) for v in s.groups[o]] for o, n in groups.items()}) + "\n")
    songs = []
    for o in sorted(s.headers):
        h = s.headers[o]
        voices = NO_VOICES if h["voicegroup"] is None else groups[h["voicegroup"]]
        write("%s/songs/%s.txt" % (root, names[o]), song_out(rom, h, voices))
        songs.append(names[o])
    write(root + "/songs.json", S.dumps({
        "players": s.players, "songs_in_rom_order": songs,
        "song_table": [[names[e["header"]], e["player"], e["player2"]] for e in s.table]}) + "\n")


def build(root):
    """Return the bytes of 0x0806AE60-0x0824FF50."""
    def load(name):
        try:
            return S.load_json("%s/%s.json" % (root, name))
        except FileNotFoundError as e:
            raise SourceError("file is missing: %s" % e.filename) from None

    info, waves, groups, songs = load("samples"), load("waves"), load("voicegroups"), load("songs")
    out, at = bytearray(), {NO_VOICES: None}
    try:
        for n, voices in groups.items():
            at[n] = START + len(out)
            out += bytes(12 * len(voices))
        for n, v in waves.items():
            at[n] = START + len(out)
            raw = bytes.fromhex(v)
            need(len(raw) == 16, "waves.json: %s must have 16 bytes" % n)
            out += raw
        need(START + len(out) == m4a.PLAYER_TABLE,
             "voice groups and waves must fill exactly %d bytes, now %d" % (m4a.PLAYER_TABLE - START, len(out)))
        for p in songs["players"]:
            out += struct.pack("<2I2H", p["info"], p["tracks"], p["track_count"], p["unknown_0A"])
        need(START + len(out) == m4a.SONG_TABLE, "the number of players is fixed")
        table = len(out)
        out += bytes(8 * len(songs["song_table"]))
        parsed = {}
        for n in songs["songs_in_rom_order"]:
            path = "%s/songs/%s.txt" % (root, n)
            try:
                parsed[n] = song_in(S.read_text_file(path))
            except SourceError as e:
                raise SourceError("songs/%s.txt: %s" % (n, e)) from None
        pending = list(parsed)

        def empty_songs():
            """Songs without tracks at this position of the list."""
            while pending and not parsed[pending[0]][1]:
                song(pending.pop(0))

        def song(n):
            head, tracks = parsed[n]
            starts = []
            for t in tracks:
                starts.append(BASE + START + len(out))
                for pos, label in t.fixups:
                    struct.pack_into("<I", t.code, pos, starts[-1] + t.labels[label])
                out.extend(t.code)
            S.align(out)
            at[n] = START + len(out)
            need(head["voicegroup"] in at, "songs/%s.txt: unknown voicegroup" % n)
            out.extend(bytes((len(tracks), head["blocks"], head["priority"], head["reverb"])))
            if at[head["voicegroup"]] is not None:
                out.extend(struct.pack("<I", BASE + at[head["voicegroup"]]))
            out.extend(struct.pack("<%dI" % len(starts), *starts))

        empty_songs()                                       # the first ones precede the samples
        for n, h in info.items():
            S.align(out)
            try:
                pcm, rate = read_wav("%s/samples/%s.wav" % (root, n))
            except SourceError as e:
                raise SourceError("samples/%s.wav: %s" % (n, e)) from None
            freq = h["frequency"]
            if rate != max(1, round(freq / 1024)):          # a replaced sample brings its own rate
                freq = rate * 1024
            need(not h["flags"] or h["loop_start"] < len(pcm), "samples.json: %s: loop_start is behind the end" % n)
            at[n] = START + len(out)
            out += struct.pack("<2H3I", 0, h["flags"], freq, h["loop_start"], len(pcm)) + pcm
            out.append(pcm[h["loop_start"]] if h["flags"] else 0)
        for n in pending:
            song(n)
        S.align(out)
        for n, voices in groups.items():
            for i, v in enumerate(voices):
                name = v["type"]
                kind = VOICE_IDS[name.removesuffix("_fixed")] | (8 if name.endswith("_fixed") else 0)
                data = v["data"]
                if isinstance(data, str):
                    need(data in at, "voicegroups.json: %s does not exist" % data)
                    data = BASE + at[data]
                struct.pack_into("<4BI4B", out, at[n] - START + 12 * i, kind, v["key"], v["length"], v["pan_sweep"],
                                 data, *v["adsr"])
        for i, (n, a, b) in enumerate(songs["song_table"]):
            need(n in parsed, "songs.json: %s is not in the list" % n)
            struct.pack_into("<I2H", out, table + 8 * i, BASE + at[n], a, b)
    except FileNotFoundError as e:
        raise SourceError("file is missing: %s" % e.filename) from None
    except (KeyError, TypeError, ValueError, struct.error) as e:
        raise SourceError("bad or missing value (%s: %s)" % (type(e).__name__, e)) from None
    size = END - START
    need(len(out) <= size, "sound data needs %d bytes, %d more than the %d available" % (len(out), len(out) - size, size))
    return bytes(out) + bytes(size - len(out))


def source_files(root):
    out = [root + "/%s.json" % n for n in ("samples", "waves", "voicegroups", "songs")]
    for d in ("samples", "songs"):
        if os.path.isdir(root + "/" + d):
            out += sorted(e.path for e in os.scandir(root + "/" + d))
    return out
