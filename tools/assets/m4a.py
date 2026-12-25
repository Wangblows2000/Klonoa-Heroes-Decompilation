"""MusicPlayer2000 (m4a / Sappy) sound data: song table, songs, voices, samples."""
import struct
import wave
from formats import Region, check, record, halves, unpack, STRUCT, FormatError

SONG_TABLE, PLAYER_TABLE, SOUND_END = 0x6D420, 0x6D39C, 0x24FF50
VOICES_START = 0x6AE60
BASE = 0x08000000
WAITS = list(range(25)) + [28, 30, 32, 36, 40, 42, 44, 48, 52, 54, 56, 60, 64, 66, 68, 72, 76, 78, 80, 84, 88, 90, 92, 96]
COMMANDS = {0xB1: ("FINE", 0), 0xB2: ("GOTO", "p"), 0xB3: ("PATT", "p"), 0xB4: ("PEND", 0), 0xB5: ("REPT", "np"),
            0xB9: ("MEMACC", 3), 0xBA: ("PRIO", 1), 0xBB: ("TEMPO", 1), 0xBC: ("KEYSH", 1), 0xBD: ("VOICE", 1),
            0xBE: ("VOL", 1), 0xBF: ("PAN", 1), 0xC0: ("BEND", 1), 0xC1: ("BENDR", 1), 0xC2: ("LFOS", 1),
            0xC3: ("LFODL", 1), 0xC4: ("MOD", 1), 0xC5: ("MODT", 1), 0xC8: ("TUNE", 1), 0xCD: ("XCMD", 2)}
XCMD_ARGS = {0: 0, 1: 4, 2: 1, 4: 1, 5: 1, 6: 1, 7: 1, 8: 1, 9: 1, 10: 1, 11: 1, 12: 2, 13: 4}


def parse_track(reg, start, limit):
    """Events: [offset, name, args, running].  The bytes are rebuilt from the events."""
    events, pos, status, out, targets = [], start, None, bytearray(), []
    while pos < limit:
        at, b = pos, reg.data[pos]
        running = b < 0x80
        if running:
            check(status is not None, "running status without command")
            cmd = status
        else:
            cmd = b
            pos += 1
            out.append(b)
            if cmd >= 0xBD:
                status = cmd
        args = []
        if 0x80 <= cmd <= 0xB0:
            name, args = "WAIT", [WAITS[cmd - 0x80]]
        elif cmd >= 0xCE:
            name = "EOT" if cmd == 0xCE else "TIE" if cmd == 0xCF else "NOTE"
            most = 1 if cmd == 0xCE else 2 if cmd == 0xCF else 3
            while len(args) < most and pos < limit and reg.data[pos] < 0x80:
                args.append(reg.data[pos])
                pos += 1
            out += bytes(args)
            if name == "NOTE":
                name = "NOTE%d" % WAITS[cmd - 0xCF]
        else:
            check(cmd in COMMANDS, "bad track command %02X at %X" % (cmd, at))
            name, kind = COMMANDS[cmd]
            if kind == "p" or kind == "np":
                if kind == "np":
                    args.append(reg.data[pos])
                    out.append(reg.data[pos])
                    pos += 1
                p = unpack("I", reg.data, pos)[0]
                out += struct.pack("<I", p)
                pos += 4
                args.append(p - BASE)
                targets.append(p - BASE)
            else:
                n = kind
                if name == "XCMD":
                    n = 1 + XCMD_ARGS.get(reg.data[pos], 1)
                args = list(reg.data[pos:pos + n])
                out += bytes(args)
                pos += n
        events.append([at, name, args, running])
        if name == "FINE":
            break
    reg.put(start, out)
    return events, pos, targets


class Sound:
    """Everything reachable from the song table."""

    def __init__(self, rom):
        self.reg = reg = Region(rom, PLAYER_TABLE, SOUND_END)
        self.vreg = Region(rom, VOICES_START, PLAYER_TABLE)
        self.rom, self.songs, self.samples, self.waves = rom, [], {}, {}
        self.groups, self.keysplits, self.players, self.samples_unused = {}, {}, [], []
        pos = PLAYER_TABLE
        while pos + 12 <= SONG_TABLE - 0:
            self.players.append(record(reg, pos, "2I2H", "info tracks track_count unknown_0A"))
            pos += 12
        count = 0
        while BASE + VOICES_START <= unpack("I", rom, SONG_TABLE + 8 * count)[0] < BASE + SOUND_END:
            count += 1
            if SONG_TABLE + 8 * count == min(unpack("I", rom, SONG_TABLE + 8 * i)[0] for i in range(count)) - BASE:
                break
        self.song_count = count
        headers = {}
        self.table = [record(reg, SONG_TABLE + 8 * i, "I2H", "header player player2") for i in range(count)]
        for e in self.table:
            e["header"] -= BASE
            headers.setdefault(e["header"], None)
        starts = set(headers)
        for h in headers:
            n = rom[h]
            f = record(reg, h, "4B", "tracks blocks priority reverb")
            f["voicegroup"] = halves(reg, h + 4, 1, "I")[0] - BASE if n or h != min(headers) else None
            f["track_offsets"] = [p - BASE for p in halves(reg, h + 8, n, "I")] if n else []
            starts.update(f["track_offsets"])
            headers[h] = f
        self.headers = headers
        order = sorted(starts) + [SOUND_END]
        nxt = dict(zip(order, order[1:]))
        for h, f in headers.items():
            f["track_events"] = [parse_track(reg, t, nxt[t])[0] for t in f["track_offsets"]]
        self._voices({f["voicegroup"] for f in headers.values() if f["voicegroup"] is not None})

    def _voices(self, roots):
        rom, todo, pending = self.rom, sorted(roots), set(roots)
        while todo:                             # keysplit and rhythm voices point to more voice groups
            g = todo.pop()
            ends = [x for x in pending | {PLAYER_TABLE} if x > g]
            voices = []
            for i in range(128):
                o = g + 12 * i
                if o >= min(ends):
                    break
                v = unpack("4B2I", rom, o)
                t = v[0]
                if t not in (0, 1, 2, 3, 4, 8, 9, 10, 11, 12, 0x40, 0x80):
                    break
                if t in (0, 8, 3, 11, 0x40, 0x80) and not BASE <= v[4] < BASE + SOUND_END:
                    break
                voices.append(v)
                if t in (0x40, 0x80) and v[4] - BASE not in pending:
                    pending.add(v[4] - BASE)
                    todo.append(v[4] - BASE)
            self.groups[g] = voices
        starts = sorted(self.groups) + [PLAYER_TABLE]
        for g, end in zip(starts, starts[1:]):
            self.groups[g] = [v for i, v in enumerate(self.groups[g]) if g + 12 * i + 12 <= end]
            for i, v in enumerate(self.groups[g]):
                self.vreg.put(g + 12 * i, struct.pack("<4B2I", *v))
                if v[0] in (0, 8):
                    self.samples.setdefault(v[4] - BASE, None)
                elif v[0] in (3, 11):
                    w = v[4] - BASE
                    self.waves[w] = bytes(rom[w:w + 16])
                    (self.vreg if w < PLAYER_TABLE else self.reg).put(w, self.waves[w])
                elif v[0] == 0x40:
                    k = v[5] - BASE
                    self.keysplits[k] = list(rom[k:k + 128])
        end = max(self.groups) + 12 * 128                   # wave table after the last voice group
        for w in range(end, PLAYER_TABLE, 16):
            self.waves[w] = bytes(rom[w:w + 16])
            self.vreg.put(w, self.waves[w])
        for s in self.samples:
            h = record(self.reg, s, "2H3I", "type flags frequency loop_start length")
            check(h["type"] in (0, 1) and s + 16 + h["length"] <= SOUND_END, "bad sample at %X" % s)
            check(h["type"] == 0, "compressed sample")
            pcm = struct.unpack("%db" % (h["length"] + 1), rom[s + 16:s + 17 + h["length"]])
            self.reg.put(s + 16, struct.pack("%db" % len(pcm), *pcm))
            h["pcm"] = pcm
            self.samples[s] = h


def write_wav(path, h):
    pcm = h["pcm"][:h["length"]]
    with wave.open(path, "wb") as w:
        w.setnchannels(1)
        w.setsampwidth(1)
        w.setframerate(max(1, round(h["frequency"] / 1024)))
        w.writeframes(bytes(x + 128 for x in pcm))


def _varlen(n):
    out = [n & 127]
    while n > 127:
        n >>= 7
        out.insert(0, n & 127 | 128)
    return bytes(out)


def to_midi(song, max_events=200000):
    """Format 1 MIDI, 24 ticks per quarter.  GOTO becomes '[' / ']' markers, played once."""
    chunks = []
    for ch, events in enumerate(song["track_events"]):
        channel = ch % 16
        index = {e[0]: i for i, e in enumerate(events)}
        loops = {e[2][0] for e in events if e[1] == "GOTO"}
        out, now, i, stack, key, vel, gate, shift = [], 0, 0, [], 60, 100, 0, 0
        reps, tied, steps = {}, set(), 0
        while i < len(events) and steps < max_events:
            steps += 1
            off, name, a, _ = events[i]
            i += 1
            if off in loops:
                out.append((now, 0, b"\xff\x06\x01["))
                loops.discard(off)
            if name == "WAIT":
                now += a[0]
            elif name.startswith("NOTE") or name == "TIE":
                key = a[0] if a else key
                vel = a[1] if len(a) > 1 else vel
                gate = a[2] if len(a) > 2 else 0
                k = max(0, min(127, key + shift))
                out.append((now, 2, bytes((0x90 | channel, k, max(1, vel)))))
                if name == "TIE":
                    tied.add(k)
                else:
                    out.append((now + int(name[4:]) + gate, 1, bytes((0x80 | channel, k, 0))))
            elif name == "EOT":
                k = max(0, min(127, (a[0] if a else key) + shift))
                key = a[0] if a else key
                tied.discard(k)
                out.append((now, 1, bytes((0x80 | channel, k, 0))))
            elif name == "VOICE":
                out.append((now, 1, bytes((0xC0 | channel, a[0] & 127))))
            elif name in ("VOL", "PAN", "MOD"):
                out.append((now, 1, bytes((0xB0 | channel, {"VOL": 7, "PAN": 10, "MOD": 1}[name], a[0] & 127))))
            elif name == "BEND":
                out.append((now, 1, bytes((0xE0 | channel, 0, a[0] & 127))))
            elif name == "BENDR":
                for cc, v in ((101, 0), (100, 0), (6, a[0] & 127)):
                    out.append((now, 1, bytes((0xB0 | channel, cc, v))))
            elif name == "TEMPO":
                out.append((now, 0, b"\xff\x51\x03" + (60000000 // max(1, a[0] * 2)).to_bytes(3, "big")))
            elif name == "KEYSH":
                shift = a[0] - 256 if a[0] > 127 else a[0]
            elif name == "PATT" and a[0] in index:
                stack.append(i)
                i = index[a[0]]
            elif name == "PEND" and stack:
                i = stack.pop()
            elif name == "REPT" and a[1] in index:
                reps[off] = reps.get(off, 0) + 1
                if reps[off] < a[0]:
                    i = index[a[1]]
            elif name == "GOTO":
                out.append((now, 3, b"\xff\x06\x01]"))
                break
            elif name == "FINE":
                break
        for k in tied:
            out.append((now, 1, bytes((0x80 | channel, k, 0))))
        out.sort(key=lambda e: e[:2])
        body, last = bytearray(), 0
        for t, _, msg in out:
            body += _varlen(t - last) + msg
            last = t
        body += b"\0\xff\x2f\0"
        chunks.append(b"MTrk" + struct.pack(">I", len(body)) + bytes(body))
    return b"MThd" + struct.pack(">IHHH", 6, 1, len(chunks), 24) + b"".join(chunks)
