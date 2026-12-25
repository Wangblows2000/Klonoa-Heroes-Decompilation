"""Parsers for the Klonoa Heroes asset formats.  See docs/formats.md.

Format knowledge is based on BinarySerializer.Klonoa and KlonoaHeroesPatcher by
RayCarrot (both MIT licensed) and was checked against the ROM.

Every parser takes the bytes of one file and returns a Parsed object: decoded fields
plus the file re-serialised from these fields.  Region.put() raises if a re-serialised
piece differs from the source, so a successful parse is a verified round trip.  Bytes
that no field explains are recorded as padding (known filler) or as opaque.
"""
import struct
from bytepair import FormatError
import bytepair

STRUCT, PAD, OPAQUE = "structural", "padding", "opaque"
FILLERS = (0x00, 0x02)          # 0xFFFF 0x0200 text tails: alignment bytes 00 02


def check(cond, msg="format mismatch"):
    if not cond:
        raise FormatError(msg)


class Region:
    """Collects re-serialised pieces of a byte range."""

    def __init__(self, data, start=0, end=None):
        self.data, self.start = data, start
        self.end = len(data) if end is None else end
        self.pieces = {}

    def put(self, off, raw, kind=STRUCT):
        raw = bytes(raw)
        check(self.start <= off and off + len(raw) <= self.end, "piece out of range")
        if self.data[off:off + len(raw)] != raw:
            raise FormatError("re-serialised data differs at 0x%X" % off)
        old = self.pieces.get(off)
        if raw and (old is None or len(old[0]) < len(raw)):
            self.pieces[off] = (raw, kind)

    def finish(self):
        """Fill gaps, check overlaps, return (rebuilt bytes, {kind: byte count})."""
        out, pos = bytearray(), self.start
        stats, self.gaps = {STRUCT: 0, PAD: 0, OPAQUE: 0}, []

        def gap(a, b):
            raw = self.data[a:b]
            kind = PAD if not any(raw) or (len(raw) < 4 and raw[-1] in FILLERS) else OPAQUE
            stats[kind] += b - a
            self.gaps.append((a, b, kind))
            out.extend(raw)

        for off in sorted(self.pieces):
            raw, kind = self.pieces[off]
            if off < pos:                       # shared data may only be nested, not crossed
                check(off + len(raw) <= pos, "overlapping pieces at 0x%X" % off)
                continue
            if off > pos:
                gap(pos, off)
            out += raw
            stats[kind] += len(raw)
            pos = off + len(raw)
        if pos < self.end:
            gap(pos, self.end)
        check(bytes(out) == bytes(self.data[self.start:self.end]), "rebuild mismatch")
        return bytes(out), stats


class Parsed:
    def __init__(self, type_, region, **fields):
        self.type, self.fields = type_, fields
        self.rebuilt, self.stats = region.finish()
        self.gaps = region.gaps

    def __getitem__(self, key):
        return self.fields[key]


def unpack(fmt, data, off=0):
    check(off >= 0 and off + struct.calcsize("<" + fmt) <= len(data), "truncated")
    return struct.unpack_from("<" + fmt, data, off)


def record(reg, off, fmt, names):
    """Read one struct into a dict and claim it."""
    values = unpack(fmt, reg.data, off)
    reg.put(off, struct.pack("<" + fmt, *values))
    return dict(zip(names.split(), values))


def halves(reg, off, count, fmt="H"):
    v = unpack("%d%s" % (count, fmt), reg.data, off)
    reg.put(off, struct.pack("<%d%s" % (count, fmt), *v))
    return list(v)


# --- tiles -----------------------------------------------------------------------

def tiles_to_pixels(raw, bpp):
    """List of 64-entry index lists."""
    if bpp == 8:
        return [raw[i:i + 64] for i in range(0, len(raw) - 63, 64)]
    lo = bytes(b & 15 for b in raw)
    hi = bytes(b >> 4 for b in raw)
    out = []
    for i in range(0, len(raw) - 31, 32):
        t = bytearray(64)
        t[0::2], t[1::2] = lo[i:i + 32], hi[i:i + 32]
        out.append(bytes(t))
    return out


def pixels_to_tiles(tiles, bpp):
    if bpp == 8:
        return b"".join(bytes(t) for t in tiles)
    return b"".join(bytes(t[i] | t[i + 1] << 4 for i in range(0, 64, 2)) for t in tiles)


def claim_tiles(reg, off, length, bpp=4):
    raw = bytes(reg.data[off:off + length])
    check(len(raw) == length, "tile data out of range")
    size = 8 * bpp
    whole = length - length % size
    reg.put(off, pixels_to_tiles(tiles_to_pixels(raw[:whole], bpp), bpp) + raw[whole:])
    return raw


def colors(values):
    return [tuple(((v >> s & 31) * 255 + 15) // 31 for s in (0, 5, 10)) for v in values]


# --- CT graphics -------------------------------------------------------------------

def parse_ct(data):
    reg = Region(data)
    check(data[:2] == b"CT", "no CT magic")
    f = record(reg, 0, "2s2H2BI2H4I", "magic width height bpp palette_count palette_offset "
               "tileset_width tileset_height tileset_length tileset_offset tilemap_length tilemap_offset")
    del f["magic"]
    check(f["bpp"] in (4, 8), "bad bpp")
    pal = halves(reg, f["palette_offset"], f["palette_count"] * 16) if f["palette_count"] else []
    tiles = claim_tiles(reg, f["tileset_offset"], f["tileset_length"], f["bpp"])
    tmap, affine = None, False
    if f["tilemap_length"]:
        cells = (f["width"] // 8) * (f["height"] // 8)
        affine = cells == f["tilemap_length"]
        check(affine or cells * 2 <= f["tilemap_length"], "tilemap size")
        n = f["tilemap_length"] if affine else f["tilemap_length"] // 2
        tmap = halves(reg, f["tilemap_offset"], n, "B" if affine else "H")
    return Parsed("graphics", reg, header=f, palette=pal, tiles=tiles, tilemap=tmap, affine=affine)


# --- AN animations -----------------------------------------------------------------

OBJ_SIZES = {(0, 0): (8, 8), (0, 1): (16, 16), (0, 2): (32, 32), (0, 3): (64, 64),
             (1, 0): (16, 8), (1, 1): (32, 8), (1, 2): (32, 16), (1, 3): (64, 32),
             (2, 0): (8, 16), (2, 1): (8, 32), (2, 2): (16, 32), (2, 3): (32, 64)}
SPRITE = "x y attr0 attr1 attr2 palette palette_slot tile_length tile_offset"


def parse_an(data):
    reg = Region(data)
    check(data[:4] == b"AN\0\0", "no AN magic")
    f = record(reg, 0, "4s2H6I", "magic palette_count group_count palette_offset "
               "group_table_offset tileset_offset pad0 pad1 pad2")
    del f["magic"]
    groups, afs, ass = [], {}, {}

    def frame(off):
        if off not in ass:
            h = record(reg, off, "2s2B3I", "magic duration sprite_count sprites_offset pad0 pad1")
            check(h["magic"] == b"AS", "no AS magic")
            ass[off] = {"duration": h["duration"], "sprites": [
                record(reg, off + h["sprites_offset"] + 16 * i, "2b3H2BHI", SPRITE)
                for i in range(h["sprite_count"])]}
        return ass[off]

    def anim(off):
        if off not in afs:
            h = record(reg, off, "2sH3I", "magic frame_count frame_table_offset pad0 pad1")
            check(h["magic"] == b"AF", "no AF magic")
            table = halves(reg, off + h["frame_table_offset"], h["frame_count"], "I")
            afs[off] = [frame(off + x) for x in table]
        return afs[off]

    for off in halves(reg, f["group_table_offset"], f["group_count"], "I"):
        h = record(reg, off, "2sH3I", "magic count animations_offset pad0 pad1")
        check(h["magic"] == b"AD", "no AD magic")
        dirs = []
        for x in halves(reg, off + 16, h["count"], "i"):
            at = off + h["animations_offset"] + x
            dirs.append(anim(at) if x != -1 and data[at:at + 2] == b"AF" else None)
        groups.append(dirs)
    tiles = claim_tiles(reg, f["tileset_offset"], f["palette_offset"] - f["tileset_offset"])
    pal = halves(reg, f["palette_offset"], f["palette_count"] * 16)
    return Parsed("animation", reg, header=f, groups=groups, tiles=tiles, palette=pal,
                  unique_animations=len(afs), unique_frames=len(ass))


# --- text --------------------------------------------------------------------------

TEXT_COMMANDS = {-1: "End", -2: "Clear", -3: "Linebreak", -4: "Speaker", -5: "Cmd05",
                 -6: "Cmd06", -7: "Cmd07", -8: "BlankSpace", -9: "Prompt", -10: "Pause",
                 -11: "Cmd0B", -12: "Speed", -13: "Cmd0D", -14: "Cmd0E", -15: "Cmd0F"}
TEXT_ARGS = {-4, -7, -8, -12, -13}
GLYPHS = 0x17B


def read_text(reg, off, limit):
    """Text command list.  Returns ([glyph id | [command, arg?]], end offset)."""
    out, pos = [], off
    while True:
        check(pos + 2 <= limit, "unterminated text")
        v = unpack("h", reg.data, pos)[0]
        pos += 2
        check(-15 <= v < GLYPHS, "bad text code %d" % v)
        if v >= 0:
            out.append(v)
            continue
        cmd = [TEXT_COMMANDS[v]]
        if v in TEXT_ARGS:
            check(pos + 2 <= limit, "unterminated text")
            cmd.append(unpack("h", reg.data, pos)[0])
            pos += 2
        out.append(cmd)
        if v == -1:
            break
    reg.put(off, write_text(out))
    return out, pos


def write_text(items):
    ids = {n: v for v, n in TEXT_COMMANDS.items()}
    return b"".join(struct.pack("<h", i) if isinstance(i, int) else
                    struct.pack("<%dh" % len(i), ids[i[0]], *i[1:]) for i in items)


def parse_text(data):
    reg = Region(data)
    text, _ = read_text(reg, 0, len(data))
    p = Parsed("text", reg, text=text)
    check(not p.stats[OPAQUE], "data after text end")
    return p


def parse_hm(data):
    reg = Region(data)
    check(data[:4] == b"HM\0\0", "no HM magic")
    f = record(reg, 0, "4s6H4I", "magic count text_offset unknown_08 unknown_0A unknown_0C text_size "
               "pad0 pad1 pad2 pad3")
    del f["magic"]
    texts = [read_text(reg, o, o + f["text_size"])[0] for o in
             (f["text_offset"] + i * f["text_size"] for i in range(f["count"]))]
    return Parsed("text_table", reg, header=f, texts=texts)


# --- items -------------------------------------------------------------------------

ITEM_LAYOUT = {     # (field, struct code or text length in halfwords)
    "W": [("name", 9), ("at", "H"), ("sp", "H"), ("description", 17), ("price", "I"), ("shop_description", 26)],
    "D": [("name", 9), ("df", "H"), ("ag", "H"), ("description", 17), ("price", "I"), ("shop_description", 26)],
    "A": [("name", 9), ("icon", "H"), ("at", "h"), ("sp", "h"), ("df", "h"), ("ag", "h"), ("hp", "h"),
          ("unknown_26", "H"), ("price", "I"), ("description", 17), ("unknown_4E", "H"), ("shop_description", 24)],
    "I": [("name", 9), ("icon", "H"), ("description", 18), ("price", "I"), ("shop_description", 24)],
    "E": [("name", 9), ("icon", "H"), ("description", 20), ("shop_description", 24)],
}


def parse_items(data):
    reg = Region(data)
    count, count2 = halves(reg, 0, 2)
    check(count == count2 and len(data) > 8 and chr(data[5]) in ITEM_LAYOUT, "not an item list")
    items, pos = [], 4
    while pos < len(data):
        h = record(reg, pos, "2s4BH", "type d1 d2 d3 pad unknown_06")
        kind = h["type"].decode("ascii")
        check(kind[0] in "KGPA" and kind[1] in ITEM_LAYOUT, "bad item type")
        h["id"] = "%s%d%d%d" % (kind, h["d1"], h["d2"], h["d3"])     # code uses strings like "GW015"
        h["type"] = kind
        pos += 8
        for name, code in ITEM_LAYOUT[kind[1]]:
            if isinstance(code, int):
                h[name], stop = read_text(reg, pos, pos + code * 2)
                tail = reg.data[stop:pos + code * 2]
                if any(tail):               # stale halfwords after the end code
                    h[name + "_tail"] = halves(reg, stop, len(tail) // 2)
                pos += code * 2
            else:
                size = struct.calcsize(code)
                h[name] = record(reg, pos, code, "v")["v"]
                pos += size
        items.append(h)
    check(len(items) >= count)
    return Parsed("items", reg, count=count, items=items)


def parse_shop(data):
    """27 lists in the items pack: 4-character id, count, count * 3 halfwords."""
    reg = Region(data)
    h = record(reg, 0, "4sH", "id count")
    check(h["id"].isalnum() and 0 <= len(data) - 6 - 6 * h["count"] < 16, "not a shop list")
    h["id"] = h["id"].decode("ascii")
    h["entries"] = [record(reg, 6 + 6 * i, "6B", "a0 a1 b0 b1 c0 c1") for i in range(h["count"])]
    end = 6 + 6 * h["count"]
    if data[end:end + 2] == b"\0\x02" and not any(data[end + 2:]):
        reg.put(end, data[end:], PAD)
    return Parsed("item_list", reg, **h)


def parse_u32(data):
    check(len(data) == 4)
    reg = Region(data)
    return Parsed("value", reg, value=halves(reg, 0, 1, "I")[0])


def parse_index_table(data):
    """u32 count, count * 4 bytes (cutscene viewer, tutorials)."""
    reg = Region(data)
    n = halves(reg, 0, 1, "I")[0]
    check(0 < n < 1000 and len(data) == 4 + 4 * n, "not an index table")
    return Parsed("index_table", reg, entries=[halves(reg, 4 + 4 * i, 4, "B") for i in range(n)])


# --- cutscenes ---------------------------------------------------------------------

NAMED = {(0, 0): "CreateContextAt", (0, 1): "End_0", (0, 2): "End_1", (0, 3): "Wait", (0, 4): "Call",
         (0, 5): "Return", (0, 7): "GoTo", (0, 9): "ConditionalGoTo_0", (0, 10): "SetText",
         (0, 11): "WaitForText", (0, 52): "ConditionalGoTo_1", (0, 53): "ConditionalGoTo_2",
         (0, 56): "FileReference", (0, 57): "ConditionalGoTo_3", (3, 20): "ConditionalMultiGoTo",
         (3, 21): "ConditionalGoTo_4", (3, 24): "SetTextMulti"}


def _command_lengths():
    """Argument halfwords per (primary, secondary) command.

    0-17 and 0-55 have one, not two as in BinarySerializer: their handlers (sub_0802FBFC,
    sub_0803059C) advance the script pointer by 4 bytes.
    """
    spec = {
        0: "0:1 1-2:0 3-4:1 5:0 6-7:1 8:5 9:5 10:1 11:0 12:0 13:1 14:2 15:1 16:3 17:1 18-20:2 21-23:3 24-25:5 "
           "26:1 27-29:2 30-32:3 33-34:5 35-37:1 38-40:2 41-51:1 52-53:3 54-55:1 56:2 57:3",
        1: "0-4:1 8-19:0 20:1 21-22:3 23-24:1 25-26:3 27-32:1 33-35:2 36-37:3 38-40:2 41-42:3 43-44:1 "
           "45-46:2 47:1 48-49:2 50-51:1 52-54:2 55-56:3 57-59:2 60-61:3 62-67:1 68-70:2 71-72:3 73-75:2 "
           "76-77:3 78-82:1 83-84:2 85-86:1 87-89:3",
        2: "0-4:1 5:3 6-7:1",
        3: "0-11:1 12-13:0 14:1 15-16:0 17-19:1 20:2 21-23:1 24:2 25-26:1"}
    out = {}
    for primary, text in spec.items():
        for part in text.split():
            ids, n = part.split(":")
            a, _, b = ids.partition("-")
            for i in range(int(a), int(b or a) + 1):
                out[primary, i] = int(n)
    return out


COMMAND_ARGS = _command_lengths()
# argument positions that hold a code offset (in words, relative to the command)
JUMPS = {(0, 0): (0,), (0, 4): (0,), (0, 7): (0,), (0, 9): (2,), (0, 16): (2,), (0, 52): (2,), (0, 54): (0,),
         (0, 53): (2,), (0, 57): (2,), (3, 20): (0, 1), (3, 21): (0,)}


def parse_cutscene(data):
    reg = Region(data)
    pos, text_start, commands = 0, len(data), []

    def text_array(at, limit):
        count = halves(reg, at, 1, "I")[0]
        check(0 < count < 1000, "text array")
        found = [read_text(reg, at + o, limit) if o else (None, at)       # 0 = empty slot
                 for o in halves(reg, at + 4, count, "I")]
        return [t for t, _ in found], max(e for _, e in found)

    while pos < text_start:
        secondary, primary = unpack("2B", data, pos)
        key = (primary, secondary)
        check(key in COMMAND_ARGS, "bad cutscene command %d-%d at 0x%X" % (primary, secondary, pos))
        n = COMMAND_ARGS[key]
        n += (n + 1) % 2                            # commands are word aligned
        args = halves(reg, pos + 2, n, "h")
        reg.put(pos, bytes((secondary, primary)))
        cmd = {"offset": pos, "command": NAMED.get(key, "Cmd_%02d_%02d" % key), "args": args}
        if key in JUMPS:
            cmd["targets"] = [pos + args[i] * 4 for i in JUMPS[key]]
        if key in ((0, 10), (3, 24)):
            table = pos + args[0] * 4
            check(pos < table < len(data), "text offset")
            rel = halves(reg, table, 1, "I")[0]
            at = table + rel * 4
            text_start = min(text_start, table)
            if key == (0, 10):
                cmd["text"], _ = read_text(reg, at, len(data))
            else:
                texts = text_array(at, len(data))[0]
                cmd["text_table"] = at
                if not any(c.get("text_table") == at for c in commands):
                    cmd["texts"] = texts
                if 0 <= args[1] < len(texts):
                    cmd["text"] = texts[args[1]]
        commands.append(cmd)
        pos += 2 + 2 * n
    check(pos == text_start or not any(data[pos:]), "commands overrun text")
    unused = []                                     # text records that no command points to
    reg.finish()
    for a, b, kind in reg.gaps:
        while kind == OPAQUE and a < b:
            a += -a % 4
            if a + 4 > b or unpack("I", data, a)[0] != 1:
                break
            halves(reg, a, 1, "I")
            try:
                text, a = read_text(reg, a + 4, b)
            except FormatError:
                text, a = text_array(a + 4, b)
            unused.append(text)
    check(commands[-1]["command"] in ("End_0", "End_1", "Return", "GoTo"), "no end command")
    return Parsed("cutscene", reg, commands=commands, unused_texts=unused)


# --- maps --------------------------------------------------------------------------

LAYER = ("magic tilemap_offset palette_offset tileset_offset collision_offset width height tilemap_length "
         "tileset_length collision_length shared_offset shared_length layer priority pad0 pad1 "
         "unknown_38 unknown_3A unknown_3C unknown_3E")


def parse_map(data):
    reg = Region(data)
    check(data[:4] == b"KM\0\0", "no KM magic")
    h = record(reg, 0, "4s15I", "magic p0 p1 p2 enemies objects base p3 l0 l1 l2 l3 p4 p5 p6 p7")
    check(not any(h["p%d" % i] for i in range(8)), "KM padding")
    out = {"enemies": None, "objects": None, "base": None, "layers": []}
    if h["enemies"]:
        o = h["enemies"]
        t = record(reg, o, "2sH4H I", "magic count unknown_04 unknown_06 unknown_08 unknown_0A offset")
        check(t["magic"] == b"TK", "no TK magic")
        out["enemies"] = {"header": {k: t[k] for k in t if k.startswith("unk")}, "list": [
            record(reg, o + t["offset"] + 32 * i, "h2B2h22Bh", "type unknown_02 z x y " +
                   " ".join("b%02X" % n for n in range(8, 30)) + " unknown_1E") for i in range(t["count"])]}
    if h["objects"]:
        o = h["objects"]
        t = record(reg, o, "4s3I4H2I", "magic u4 u8 uC width height depth count index_offset offset")
        check(t["magic"] == b"KE\0\0", "no KE magic")
        cells = (t["width"] // 32) * (t["height"] // 32)     # one byte per 32x32 pixels
        index = halves(reg, o + t["index_offset"], cells, "B")
        out["objects"] = {"width": t["width"], "height": t["height"], "depth": t["depth"], "index": index,
                          "header": [t["u4"], t["u8"], t["uC"]], "list": [
            record(reg, o + t["offset"] + 16 * i, "4h8B", "type x z y " +
                   " ".join("b%02X" % n for n in range(8, 16))) for i in range(t["count"])]}
    for name in ("base", "l0", "l1", "l2", "l3"):
        o = h[name]
        if not o:
            if name != "base":
                out["layers"].append(None)
            continue
        t = record(reg, o, "4s4I2H5I2H2I4H", LAYER)
        check(t.pop("magic") == b"KS\0\0", "no KS magic")
        lay = {"header": t}
        if t["tilemap_offset"]:
            lay["tilemap"] = halves(reg, o + t["tilemap_offset"], t["tilemap_length"] // 2)
        if t["palette_offset"]:
            lay["palette"] = halves(reg, o + t["palette_offset"], 256)
        if t["tileset_offset"]:
            lay["tiles"] = claim_tiles(reg, o + t["tileset_offset"], t["tileset_length"])
        if t["collision_offset"]:
            lay["collision"] = halves(reg, o + t["collision_offset"], t["collision_length"], "B")
        if name == "base":
            out["base"] = lay
        else:
            out["layers"].append(lay)
    return Parsed("map", reg, **out)


# --- containers --------------------------------------------------------------------

class Archive:
    """kind: 'offsets' (no magic), 'PF', 'TP', 'KW' or 'WMAP'.

    files: (id, start, end) or None for empty slots.  Files that share an offset are
    listed with the same range.
    """

    def __init__(self, kind, files, header_size, extra=None):
        self.kind, self.files, self.header_size, self.extra = kind, files, header_size, extra


def _by_offset(offsets, end):
    starts = sorted({o for o in offsets if o})
    ends = dict(zip(starts, starts[1:] + [end]))
    return [(o, ends[o]) if o else None for o in offsets]


def open_archive(data):
    """Return an Archive or None.  Header fields only; build_archive() checks the rest."""
    size = len(data)
    if data[:4] == b"TP\0\0" or data[:4] == b"KW\0\0":
        count, table, header_size = unpack("3I", data, 4)
        if data[:2] == b"TP":
            check(table == 16 and header_size == 16 + 4 * count, "TP header")
            return Archive("TP", _by_offset(unpack("%dI" % count, data, table), size), header_size)
        check(table == 64 and header_size == 64 + 16 * count and not any(data[20:64]), "KW header")
        shared = unpack("I", data, 16)[0]
        ent = [unpack("4B3I", data, 64 + 16 * i) for i in range(count)]
        check(all(e[3] == 1 and not e[5] and not e[6] for e in ent), "KW entry")
        return Archive("KW", _by_offset([e[4] for e in ent], shared), header_size,
                       {"shared": shared, "ids": [list(e[:3]) for e in ent]})
    if data[:2] == b"Pf":
        count = unpack("H", data, 2)[0]
        base = 4 + 8 * count
        sizes = unpack("%dI" % count, data, 4)
        offs = unpack("%dI" % count, data, 4 + 4 * count)
        return Archive("PF", [(base + o, base + o + s) if s else None for o, s in zip(offs, sizes)], base,
                       {"empty_offsets": {i: o for i, (o, s) in enumerate(zip(offs, sizes)) if not s}})
    if data[:4] == b"BG0B":
        files, ids, pos = [], [], 0
        while data[pos:pos + 4] != b"\xff\xff\xff\xff":
            name, num, length, off = unpack("4siII", data, pos)
            ids.append([name.decode("ascii"), num])
            files.append((off, off + length))
            pos += 16
        tail = unpack("3I", data, pos + 4)
        return Archive("WMAP", files, pos + 16, {"ids": ids, "end_entry": list(tail)})
    if size < 8:
        return None
    count = unpack("I", data)[0]
    if not 0 < count < 2000 or 4 + 4 * count > size:
        return None
    offs = unpack("%dI" % count, data, 4)
    used = [o for o in offs if o]
    if not used or min(used) != 4 + 4 * count or any(o % 4 or o > size for o in used):
        return None
    return Archive("offsets", _by_offset(offs, size), 4 + 4 * count)


def build_archive(ar, blobs):
    """Serialise an archive with newly computed offsets.

    blobs: one bytes object per slot (None for empty); slots with an equal source range
    are stored once.  Files keep their original order and start on 4-byte (WMAP: 16-byte) boundaries.
    Returns the bytes up to the end of the last file.
    """
    out = bytearray(ar.header_size)
    place = {}
    order = sorted((f, i) for i, f in enumerate(ar.files) if f)
    align = 16 if ar.kind == "WMAP" else 4
    for f, i in order:
        if f not in place:
            out += bytes(-len(out) % align)
            place[f] = len(out)
            out += blobs[i]
    offs = [place[f] if f else 0 for f in ar.files]
    n = len(ar.files)
    if ar.kind == "offsets":
        head = struct.pack("<%dI" % (n + 1), n, *offs)
    elif ar.kind == "TP":
        head = struct.pack("<4s3I%dI" % n, b"TP", n, 16, ar.header_size, *offs)
    elif ar.kind == "PF":
        base = ar.header_size
        rel = [o - base if f else ar.extra["empty_offsets"][i] for i, (o, f) in enumerate(zip(offs, ar.files))]
        head = struct.pack("<2sH%dI" % (2 * n), b"Pf", n, *[len(b) if b else 0 for b in blobs], *rel)
    elif ar.kind == "KW":
        out += bytes(-len(out) % 4)
        head = struct.pack("<4s4I44x", b"KW", n, 64, ar.header_size, len(out))
        for num, o in zip(ar.extra["ids"], offs):
            head += struct.pack("<4B3I", *num, 1, o, 0, 0)
    else:
        head = b"".join(struct.pack("<4siII", name.encode(), num, len(b), o)
                        for (name, num), b, o in zip(ar.extra["ids"], blobs, offs))
        head += struct.pack("<4s3I", b"\xff" * 4, *ar.extra["end_entry"])
    out[:len(head)] = head
    return bytes(out)


# --- world map files ----------------------------------------------------------------

def parse_wm_bg0b(data):
    reg = Region(data)
    h = record(reg, 0, "6H4B", "tile_count pad0 pad1 pad2 pad3 pad4 bg0w_tile bg0w_count bg0v_tile bg0v_count")
    maps = 0x1B90 - 0x10
    out = halves(reg, 0x10, maps // 2)
    return Parsed("worldmap_overlay", reg, header=h, tilemaps=out,
                  tiles=claim_tiles(reg, 0x1B90, h["tile_count"] * 32))


def parse_wm_tiles(data):
    reg = Region(data)
    return Parsed("tiles4", reg, tiles=claim_tiles(reg, 0, len(data)))


def parse_wm_palette(data):
    reg = Region(data)
    return Parsed("palette", reg, palette=halves(reg, 0, len(data) // 2))


def parse_wm_obj4(data):
    reg = Region(data)
    h = record(reg, 0, "6B10x", "width height shape_bits size_bits tile_count palette_index")
    pal = halves(reg, 0x10, 16)
    check(len(data) == 0x30 + h["width"] * h["height"] // 2 and
          h["tile_count"] * 32 == len(data) - 0x30, "OBJ4 size")
    return Parsed("worldmap_sprite", reg, header=h, palette=pal, tiles=claim_tiles(reg, 0x30, len(data) - 0x30))


def parse_wm_nodes(data):
    """T2VA: 16-byte nodes ended by a negative id."""
    reg = Region(data)
    names = "id required action argument up down left right x y unknown_0C unknown_0E"
    nodes = [record(reg, o, "8b4h", names) for o in range(0, len(data) - 15, 16)]
    return Parsed("worldmap_nodes", reg, nodes=nodes)


def parse_wm_t2s4(data):
    reg = Region(data)
    n = len(data) // 8
    return Parsed("worldmap_table", reg, rows=[halves(reg, 8 * i, 4, "h") for i in range(n)])


def parse_wm_vmap(data):
    """Decompressed VMAP: 256 colours, then 44x64 linear 8bpp tiles (352x512 pixels)."""
    check(len(data) == 0x200 + 352 * 512, "VMAP size")
    reg = Region(data)
    pal = halves(reg, 0, 256)
    return Parsed("worldmap_area", reg, palette=pal, tiles=claim_tiles(reg, 0x200, 352 * 512, 8))


WORLD = {"BG0B": parse_wm_bg0b, "BG0P": parse_wm_palette, "BG0W": parse_wm_tiles, "BG0V": parse_wm_tiles,
         "T2S4": parse_wm_t2s4, "T2VA": parse_wm_nodes, "OBJ4": parse_wm_obj4, "OBJP": parse_wm_palette,
         "TEST": parse_ct, "WMAP": parse_ct, "VMAP": parse_wm_vmap}


# --- tables outside the packs ---------------------------------------------------------

def parse_growth(data):
    """HG: experience and stat growth of the three characters."""
    reg = Region(data)
    h = record(reg, 0, "4s2HI8HI", "magic characters unknown_06 stride exp_count exp_size unknown_10 "
               "unknown_12 step_count unknown_16 stat_columns stat_rows data_offset")
    check(h.pop("magic") == b"HG\0\0", "no HG magic")
    chars = []
    for c in range(h["characters"]):
        o = h["data_offset"] + c * h["stride"]
        exp = halves(reg, o, h["exp_count"])
        o += h["exp_count"] * h["exp_size"]
        rows, cols = h["stat_rows"], h["stat_columns"]
        chars.append({"experience": exp, "stat_steps": [
            [halves(reg, o + 2 * cols * (rows * s + r), cols, "h") for r in range(rows)]
            for s in range(h["step_count"])]})
    return Parsed("growth", reg, header=h, characters=chars)


def parse_enemy_stats(data):
    reg = Region(data)
    h = record(reg, 0, "2s3HI4B", "magic unknown_02 count stride offset u0C u0D u0E u0F")
    check(h.pop("magic") == b"TD" and h["stride"] == 0x30, "no TD magic")
    names = ("hp stat_14 stat_18 stat_1A u8_30 packed_09 packed_0A packed_0B drop_chance unknown_0E "
             "a0 a1 a2 a3 a4 a5 a6 a7 b0 b1 b2 b3 b4 b5 b6 b7 " + " ".join("unknown_%02X" % i for i in range(32, 48, 2)))
    return Parsed("enemy_stats", reg, header=h, entries=[
        record(reg, h["offset"] + 0x30 * i, "4h4B2h16b8h", names) for i in range(h["count"])])


def parse_enemy_types(data, off, count=182):
    reg = Region(data, off, off + 12 * count)
    out = []
    for i in range(count):
        e = record(reg, off + 12 * i, "2I4B", "function1 function2 animation_file packed unknown_0A flags")
        p = e.pop("packed")
        e["animation"], e["animation_group"] = p & 7, p >> 3
        out.append(e)
    return Parsed("enemy_types", reg, entries=out)


# --- detection ------------------------------------------------------------------------

LEAF_MAGIC = [(b"CT", parse_ct), (b"AN\0\0", parse_an), (b"HM\0\0", parse_hm), (b"KM\0\0", parse_map)]


def parse_leaf(data, path=""):
    """Parse a non-container file by magic, else by the first structure that fits exactly."""
    for magic, fn in LEAF_MAGIC:
        if data[:len(magic)] == magic:
            return fn(data)
    order = [parse_items, parse_shop, parse_index_table, parse_text, parse_cutscene]
    if path.startswith("StoryPack") and not path.startswith("StoryPack/12"):
        order = [parse_cutscene]
    if path.startswith("MenuPack/4/"):
        order = [parse_u32] + order
    for fn in order:
        try:
            p = fn(data)
        except (FormatError, UnicodeDecodeError, IndexError):
            continue
        if not p.stats[OPAQUE]:
            return p
    reg = Region(data)
    reg.put(0, data, OPAQUE if any(data) else PAD)
    return Parsed("unknown", reg)
