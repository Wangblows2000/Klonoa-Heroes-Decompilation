"""Editable source files <-> binary asset files.

For every asset type there is a pair write_*(writer, parsed, data) -> meta and
read_*(reader, meta) -> bytes.  The meta dictionary goes into the index.json of the
pack.  Offsets, lengths and counts are never stored: the read functions lay the file
out again, the way the original tools did.  extract.py runs both directions and keeps
a file as .bin if the result is not identical.
"""
import json
import os
import re
import struct
from array import array
from itertools import chain
from PIL import Image
import formats as F

HERE = os.path.dirname(os.path.abspath(__file__))
GRAY = [i * 0x421 for i in range(0, 32, 2)] * 16
ONES = 0x0101010101010101
LOW, HIGH = ONES * 0x0F, ONES * 0xF0


class SourceError(Exception):
    """A problem in an editable file, shown to the user without a traceback."""


def need(cond, msg):
    if not cond:
        raise SourceError(msg)


def align(buf, n=4):
    buf += bytes(-len(buf) % n)


# --- JSON ------------------------------------------------------------------------------

def dumps(obj, width=150, level=0):
    """JSON with one line per small list or object."""
    if not isinstance(obj, (dict, list)) or not obj:
        return json.dumps(obj, ensure_ascii=False)
    if level:
        flat = json.dumps(obj, ensure_ascii=False)
        if len(flat) + level <= width:
            return flat
    pad = " " * (level + 1)
    if isinstance(obj, dict):
        body = [pad + json.dumps(k, ensure_ascii=False) + ": " + dumps(v, width, level + 1) for k, v in obj.items()]
    else:
        body = [pad + dumps(v, width, level + 1) for v in obj]
    a, b = "{}" if isinstance(obj, dict) else "[]"
    return a + "\n" + ",\n".join(body) + "\n" + " " * level + b


def write_text_file(path, text):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, "w", encoding="utf-8", newline="\n") as f:
        f.write(text)


def read_text_file(path):
    try:
        with open(path, encoding="utf-8-sig") as f:         # universal newlines
            return f.read()
    except UnicodeDecodeError:
        raise SourceError("not a UTF-8 file") from None


def load_json(path):
    try:
        return json.loads(read_text_file(path))
    except json.JSONDecodeError as e:
        raise SourceError("%s: %s" % (os.path.basename(path), e)) from None


def hex_rows(values, width):
    """16-bit values as rows of hexadecimal numbers."""
    return [" ".join("%04X" % v for v in values[i:i + width]) for i in range(0, len(values), width)]


def unhex_rows(rows):
    a = array("H", bytes.fromhex(" ".join(rows)))
    a.byteswap()
    return a.tolist()


# --- palettes --------------------------------------------------------------------------

def pal_text(values):
    return "\r\n".join(["JASC-PAL", "0100", str(len(values))] + ["%d %d %d" % c for c in F.colors(values)]) + "\r\n"


def parse_pal(text):
    lines = text.split("\n")
    need(lines[0].strip() == "JASC-PAL", "palette is not in JASC-PAL format")
    try:
        colors = [[int(x) for x in line.split()[:3]] for line in lines[3:3 + int(lines[2])]]
        need(len(colors) == int(lines[2]), "palette has fewer colours than its header says")
        need(all(len(rgb) == 3 and 0 <= min(rgb) and max(rgb) < 256 for rgb in colors),
             "palette colours must be three numbers from 0 to 255")
        return [sum(((c * 31 + 127) // 255) << s for c, s in zip(rgb, (0, 5, 10))) for rgb in colors]
    except (ValueError, IndexError):
        raise SourceError("bad palette line") from None


def bit15(values):
    """Meta entry for colours with the unused bit 15 set; the palette file cannot hold it."""
    n = [i for i, v in enumerate(values) if v & 0x8000]
    return {"colors_with_bit15": n} if n else {}


# --- pictures --------------------------------------------------------------------------
# A cell is one 8x8 tile as a tuple of 8 row integers (little endian, one byte per pixel).
# In 4bpp pictures the high nibble of a pixel is the palette number.

def tiles_to_cells(raw, bpp):
    if bpp == 4:
        buf = bytearray(2 * len(raw))
        buf[0::2] = raw.translate(bytes(i & 15 for i in range(256)))
        buf[1::2] = raw.translate(bytes(i >> 4 for i in range(256)))
        raw = bytes(buf)
    return list(zip(*[iter(memoryview(raw).cast("Q").tolist())] * 8))


def cells_to_tiles(cells, bpp):
    raw = array("Q", chain.from_iterable(cells)).tobytes()
    if bpp == 8:
        return raw
    lo, hi = (int.from_bytes(raw[i::2], "little") for i in (0, 1))
    mask = int.from_bytes(b"\x0f" * (len(raw) // 2), "little")
    return (lo & mask | (hi & mask) << 4).to_bytes(len(raw) // 2, "little")


def cells_to_pixels(cells, wt):
    cells = cells + [(0,) * 8] * (-len(cells) % wt)
    out = array("Q")
    for i in range(0, len(cells), wt):
        for row in zip(*cells[i:i + wt]):
            out.extend(row)
    return out.tobytes()


def pixels_to_cells(raw, wt):
    a, out = memoryview(raw).cast("Q").tolist(), []
    for y in range(0, len(a), 8 * wt):
        out.extend(zip(*[a[y + r * wt:y + r * wt + wt] for r in range(8)]))
    return out


def flips(cell):
    """The cell in the four orientations, index = flip bits of a tile map entry."""
    h = tuple(int.from_bytes(r.to_bytes(8, "little"), "big") for r in cell)
    return cell, h, cell[::-1], h[::-1]


def add_palette(cell, pal):
    return tuple(r | pal * 0x10 * ONES for r in cell) if pal else cell


def split_palette(cell, where):
    """(cell without palette number, palette number)"""
    pals = {r & HIGH for r in cell}
    low = tuple(r & LOW for r in cell)
    if len(pals) == 1:
        p = pals.pop()
        if p == (p >> 4 & 15) * 0x10 * ONES:
            return low, p >> 4 & 15
    px = b"".join(r.to_bytes(8, "little") for r in cell)
    used = {b >> 4 for b in px if b & 15}                   # colour 0 is transparent in every palette
    need(len(used) < 2, "tile at pixel %s uses colours of several 16-colour palettes" % (where,))
    return low, used.pop() if used else px[0] >> 4


def save_png(path, cells, wt, palette):
    """palette: 15-bit colours for display."""
    raw = cells_to_pixels(cells, wt)
    img = Image.frombytes("P", (wt * 8, len(raw) // (wt * 8)), raw)
    img.putpalette([x for c in F.colors((list(palette) + [0] * 256)[:256]) for x in c])
    os.makedirs(os.path.dirname(path), exist_ok=True)
    img.save(path, compress_level=5)


def load_png(path, palette=None, bpp=4, warn=None):
    """Return (cells, width in tiles, height in tiles)."""
    name = os.path.basename(path)
    try:
        img = Image.open(path)
        img.load()
    except FileNotFoundError:
        raise
    except (OSError, SyntaxError, ValueError, EOFError, struct.error) as e:     # Pillow: damaged files
        raise SourceError("%s: %s" % (name, e)) from None
    need(img.width % 8 == 0 and img.height % 8 == 0, "%s: width and height must be multiples of 8" % name)
    wt, ht = img.width // 8, img.height // 8
    if img.mode == "P":
        raw = img.tobytes()
        need(not palette or max(raw) < len(palette), "%s: uses colour %d, the palette file has only %d colours" %
             (name, max(raw), len(palette or ())))
        return pixels_to_cells(raw, wt), wt, ht
    need(palette, "%s: must be an indexed (palette) PNG" % name)
    # true colour: find every colour in the palette; all pixels of a 4bpp tile must share one palette
    colors = F.colors(palette)
    size = 16 if bpp == 4 else 256
    rows = [{c: j + i for j, c in reversed(list(enumerate(colors[i:i + size])))} for i in range(0, len(colors), size)]
    px = list(zip(*[iter(img.convert("RGB").tobytes())] * 3))
    if warn and any(c in r and colors[i * size:(i + 1) * size].count(c) > 1 for c in set(px) for i, r in enumerate(rows)):
        warn("%s is a true colour picture and its palette has equal colours; the first one was used" % name)
    out = []
    for t in range(wt * ht):
        x0, y0 = t % wt * 8, t // wt * 8
        tile = [c for y in range(y0, y0 + 8) for c in px[y * wt * 8 + x0:y * wt * 8 + x0 + 8]]
        row = next((r for r in rows if all(c in r for c in tile)), None)
        need(row is not None, "%s: tile at pixel (%d, %d) has colours that are not in one palette" % (name, x0, y0))
        out.append(tuple(int.from_bytes(bytes(row[c] for c in tile[i:i + 8]), "little") for i in range(0, 64, 8)))
    return out, wt, ht


def draw_map(entries, tiles, base=0, affine=False):
    """Tile map -> cells, or None if an entry has no tile."""
    memo, out = {}, []
    for e in entries:
        c = memo.get(e)
        if c is None:
            i = e if affine else e & 0x3FF
            if i >= len(tiles):
                return None
            c = tiles[i]
            if not affine:
                c = add_palette(flips(c)[e >> 10 & 3], (e >> 12) - base & 15)
            memo[e] = c
        out.append(c)
    return out


class TileSet:
    """Tiles in order of first use, with reuse of equal and mirrored tiles."""

    def __init__(self, bpp=4, base=0, affine=False):
        self.tiles, self.index, self.memo = [], {}, {}
        self.bpp, self.base, self.affine = bpp, base, affine

    def add(self, cell):
        i = len(self.tiles)
        self.tiles.append(cell)
        for k, f in enumerate(flips(cell)[:1 if self.affine else 4]):
            self.index.setdefault(f, (i, k))

    def encode(self, cells, wt, hints=(), original=None):
        """Return tile map entries, adding new tiles.

        Some original entries use another orientation than the first match, or a second copy
        of a tile.  They are given as hints ([cell number, entry]) and used if the cell still shows the same pixels.
        With original (the original tile map) the necessary hints are appended to the list.
        """
        out, memo, wanted = [], self.memo, original or {i: int(e, 16) for i, e in hints}
        for n, c in enumerate(cells):
            want = original[n] if original else wanted.get(n) if wanted else None
            e = memo.get(c)
            if e is None or want is not None and want != e:
                low, pal = split_palette(c, (n % wt * 8, n // wt * 8)) if self.bpp == 4 else (c, 0)
                high = (pal + self.base & 15) << 12 if self.bpp == 4 else 0
                hint = False
                if e is None:
                    new, k = low not in self.index, 0
                    if want is not None and not self.affine and want & 0x3FF == len(self.tiles):
                        k = want >> 10 & 3                  # the tile is stored mirrored, or a second time
                        hint = k > 0 or not new
                    if new or hint:
                        self.add(flips(low)[k])
                    i, k = self.index[low] if new or not hint else (len(self.tiles) - 1, k)
                    e = memo[c] = i if self.affine else i | k << 10 | high
                if want is not None and want != e and not self.affine and want & 0xF000 == high and \
                        want & 0x3FF < len(self.tiles) and flips(self.tiles[want & 0x3FF])[want >> 10 & 3] == low:
                    e, hint = want, True
                if hint and original:
                    hints.append([n, "%04X" % want])
            out.append(e)
        return out


def display_palettes(entries, count, base=0):
    """Palette number per tile, from the first map entry that uses the tile."""
    out = {}
    for e in entries:
        out.setdefault(e & 0x3FF, (e >> 12) - base & 15)
    return [out.get(i, 0) for i in range(count)]


def strip_palette(cells, wt):
    """Tiles without palette numbers; a tile with colours of several palettes is an error."""
    memo = {}
    for n, c in enumerate(cells):
        if c not in memo:
            memo[c] = split_palette(c, (n % wt * 8, n // wt * 8))[0]
    return [memo[c] for c in cells]


def read_sheet(r, suffix, count, wt, palette=None, bpp=4):
    """The first tiles of a picture that shows them in order, wt per row."""
    cells, w, h = r.png(suffix, palette, bpp)
    need(w == wt and len(cells) >= count, "%s: tile sheet must be %d pixels wide and at least %d high" %
         (os.path.basename(r.stem + suffix), 8 * wt, -(-count // wt) * 8))
    return strip_palette(cells[:count], wt) if bpp == 4 else cells[:count]


# --- text ------------------------------------------------------------------------------

def load_charmap():
    table = {}
    with open(os.path.join(HERE, "charmap.txt"), encoding="utf-8") as f:
        for line in f:
            if line[0] != "#":
                k, _, v = line.rstrip("\n").partition("=")
                table[int(k, 16)] = v
    return table


GLYPH = {}
for _k, _v in sorted(load_charmap().items()):
    if len(_v) == 1 and _v not in "[]\n":
        GLYPH.setdefault(_v, _k)
CHARS = {k: c for c, k in GLYPH.items()}                    # other glyphs are written as [#id]
TEXT_IDS = {n: v for v, n in F.TEXT_COMMANDS.items()}
LINE_GLYPHS, BOX_LINES = 28, 4                              # maximum in the original scripts
TOKEN = re.compile(r"\[([^\]\n]*)\]|(.)", re.S)


def text_out(items):
    """Characters, commands as [Name] or [Name:n], other glyphs as [#id].  The end code is implied."""
    F.check(items[-1] == ["End"] or items[-1][0] == "End", "text without end")
    out = []
    for i in items[:-1]:
        if isinstance(i, int):
            out.append(CHARS.get(i) or "[#%03X]" % i)
        elif i[0] == "Linebreak":
            out.append("\n")
        else:
            out.append("[%s]" % ":".join(map(str, i)))
    return "".join(out)


def text_in(text):
    out = []
    for m in TOKEN.finditer(text):
        cmd, char = m.groups()
        if char == "\n":
            out.append(-3)
        elif char is not None:
            need(char in GLYPH, "character %r (U+%04X) is not in the font, see charmap.txt" % (char, ord(char)))
            out.append(GLYPH[char])
        elif cmd[:1] == "#":
            try:
                n = int(cmd[1:], 16)
            except ValueError:
                n = -1
            need(0 <= n < F.GLYPHS, "bad glyph number [%s]" % cmd)
            out.append(n)
        else:
            name, _, arg = cmd.partition(":")
            need(name in TEXT_IDS and name != "End", "unknown text command [%s]" % cmd)
            need(bool(arg) == (TEXT_IDS[name] in F.TEXT_ARGS), "wrong number of arguments: [%s]" % cmd)
            out.append(TEXT_IDS[name])
            if arg:
                try:
                    out.append(int(arg))
                except ValueError:
                    raise SourceError("bad argument: [%s]" % cmd) from None
    out.append(-1)
    try:
        return struct.pack("<%dh" % len(out), *out)
    except struct.error:
        raise SourceError("text command argument out of range") from None


def check_box(text, warn, name):
    """Warn about text that is larger than any text box of the original scripts."""
    for box in text.split("[Clear]"):
        lines = box.split("\n")
        n = max(len(re.findall(r"\[#[^\]]*\]|[^\]]", re.sub(r"\[[^#\]][^\]]*\]", "", x))) for x in lines)
        if n > LINE_GLYPHS or len(lines) > BOX_LINES:
            warn("%s: %d lines with up to %d characters; the original has at most %d lines and %d characters" %
                 (name, len(lines), n, BOX_LINES, LINE_GLYPHS))


def blocks_out(blocks):
    """Text blocks: a line '=== name', then the text."""
    return "".join("=== %s\n%s\n" % b for b in blocks)


def blocks_in(text):
    """Return {name: text}."""
    out, name, lines = {}, None, []
    for line in text.split("\n") + ["=== "]:
        if line.startswith("=== "):
            if name is not None:
                need(name not in out, "text %s occurs twice" % name)
                out[name] = "\n".join(lines)
            name, lines = line[4:].strip(), []
        elif name is None:
            need(not line.strip() or line[0] == "#", "text before the first '=== name' line")
        else:
            lines.append(line)
    if name == "" and out:                                  # the file ends with a line feed
        last = list(out)[-1]
        out[last] = out[last][:-1] if out[last].endswith("\n") else out[last]
    return out


# --- graphics --------------------------------------------------------------------------

def write_graphics(w, p, data):
    h, pal = p["header"], p["palette"]
    bpp, wt = h["bpp"], max(1, h["width"] // 8)
    tiles = tiles_to_cells(p["tiles"], bpp)
    meta = {"width": h["width"], "height": h["height"], "bpp": bpp, "tiles": len(tiles)}
    if (h["tileset_width"], h["tileset_height"]) != (len(tiles), 8 * bpp):
        meta["tileset_size"] = [h["tileset_width"], h["tileset_height"]]
    if pal:
        w.pal(".pal", pal)
        meta.update(palette=True, **bit15(pal))
    show = pal or w.fallback_palette or GRAY
    tmap = p["tilemap"]
    if not tmap:
        w.png(".png", tiles, wt if h["width"] >= 8 else 16, show)
        return meta
    base = 0
    if not p["affine"]:
        used = {e >> 12 for e in tmap}
        if bpp == 4 and max(used) * 16 >= len(show):
            base = min(used)                                # the map holds palette RAM slots
    if base:
        meta["palette_base"] = base
    if p["affine"]:
        meta["affine"] = True
    cells = draw_map(tmap, tiles, base, p["affine"])
    if cells is not None and (h["width"] // 8) * (h["height"] // 8) == len(tmap):
        ts = TileSet(bpp, base, p["affine"])
        hints = []
        if ts.encode(cells, wt, hints, tmap) == tmap and ts.tiles == tiles:
            w.png(".png", cells, wt, show)
            meta["tilemap"] = "auto"
            if hints:
                meta["original_entries"] = hints
            return meta
    nums = [0] * len(tiles) if bpp == 8 else display_palettes(tmap, len(tiles), base)
    w.png(".png", [add_palette(c, n) for c, n in zip(tiles, nums)], 16, show)
    w.json(".json", {"tilemap": hex_rows(tmap, wt)})
    meta["tilemap"] = "json"
    return meta


def read_graphics(r, m):
    bpp = m["bpp"]
    pal = r.pal(".pal", m) if m.get("palette") else []
    need(len(pal) % 16 == 0, "the number of palette colours must be a multiple of 16")
    mode, tmap, affine = m.get("tilemap"), b"", m.get("affine", False)
    if mode == "auto":
        cells, wt, ht = r.png(".png", pal, bpp)
        need((wt, ht) == (m["width"] // 8, m["height"] // 8),
             "picture must be %d x %d pixels" % (m["width"], m["height"]))
        ts = TileSet(bpp, m.get("palette_base", 0), affine)
        entries = ts.encode(cells, wt, m.get("original_entries", ()))
        limit = 256 if affine else 1024
        need(len(ts.tiles) <= limit, "picture needs %d different tiles, the limit is %d" % (len(ts.tiles), limit))
        if len(ts.tiles) > m["tiles"]:
            r.warn("picture uses %d different tiles, the original has %d; check video memory" %
                   (len(ts.tiles), m["tiles"]))
        cells = ts.tiles
    else:
        wide = 16 if mode or m["width"] < 8 else m["width"] // 8
        cells = read_sheet(r, ".png", m["tiles"], wide, pal, bpp)
        if mode == "json":
            entries = unhex_rows(r.json(".json")["tilemap"])
    if mode:
        tmap = bytes(entries) if affine else struct.pack("<%dH" % len(entries), *entries)
    raw = cells_to_tiles(cells, bpp)
    p_off = 32
    t_off = p_off + 2 * len(pal)
    m_off = t_off + len(raw) if tmap else 0
    tw, th = m.get("tileset_size") or (len(cells), 8 * bpp)     # number of tiles, bytes per tile
    head = struct.pack("<2s2H2BI2H4I", b"CT", m["width"], m["height"], bpp, len(pal) // 16, p_off, tw, th,
                       len(raw), t_off, len(tmap), m_off)
    return head + struct.pack("<%dH" % len(pal), *pal) + raw + tmap


# --- animations ------------------------------------------------------------------------

SPRITE_KEYS = ["x", "y", "attr0", "attr1", "attr2", "palette", "palette_slot"]


def sprite_size(s):
    key = s["attr0"] >> 14, s["attr1"] >> 14
    need(key in F.OBJ_SIZES, "sprite with an invalid shape")
    return F.OBJ_SIZES[key]


def object_places(sizes):
    """Positions of the objects on the sheet, in tiles: rows of up to 32 tiles."""
    x = y = high = 0
    out = []
    for w, h in sizes:
        w, h = w // 8, h // 8
        if x + w > 32:
            x, y, high = 0, y + high, 0
        out.append((x, y, w, h))
        x, high = x + w, max(high, h)
    return out, y + high


def write_animation(w, p, data):
    tiles, pal = tiles_to_cells(p["tiles"], 4), p["palette"]
    afs, frames, groups = {}, {}, []
    anims, frame_list = [], []
    u = struct.unpack_from
    n, _, table = u("<HII", data, 6)
    for g, off in zip(p["groups"], u("<%dI" % n, data, table)):
        row = []
        for a, x in zip(g, u("<%di" % len(g), data, off + 16)):
            if a is None:
                row.append(None if x == -1 else "empty")
                F.check(x in (-1, 0), "direction without animation")
                continue
            if id(a) not in afs:
                afs[id(a)] = len(anims)
                ids = []
                for f in a:
                    if id(f) not in frames:
                        frames[id(f)] = len(frame_list)
                        frame_list.append(f)
                    ids.append(frames[id(f)])
                anims.append(ids)
            row.append(afs[id(a)])
        groups.append(row)
    objects = {}
    for f in frame_list:
        for s in f["sprites"]:
            size = sprite_size(s)
            F.check(s["tile_length"] == size[0] * size[1] // 2, "sprite length")
            objects.setdefault(s["tile_offset"], (size, s["palette"] >> 4))
    pos, exact = 0, True
    for off in sorted(objects):
        exact = exact and off == pos
        pos = off + objects[off][0][0] * objects[off][0][1] // 2
    exact = exact and pos == len(p["tiles"])
    meta = bit15(pal)
    starts = u("<%dI" % n, data, table)
    gaps = {str(starts.index(b)): b - a for a, b, _ in p.gaps if b in starts}
    if gaps:
        meta["zeros_before_group"] = gaps
    if exact:
        order = {off: i for i, off in enumerate(sorted(objects))}
        places, rows = object_places([objects[o][0] for o in order])
        sheet = [(0,) * 8] * (32 * rows)
        for off, (x, y, wt, ht) in zip(order, places):
            for i in range(wt * ht):
                sheet[(y + i // wt) * 32 + x + i % wt] = add_palette(tiles[off // 32 + i], objects[off][1])
        w.png(".png", sheet, 32, pal)
    else:
        meta["tiles"] = len(tiles)
        w.png(".png", tiles, 16, pal)
        order = None
    w.pal(".pal", pal)
    out = []
    for f in frame_list:
        sprites = [{("object" if exact else "tile_offset"): order[s["tile_offset"]] if exact else s["tile_offset"],
                    **{k: s[k] for k in SPRITE_KEYS}} for s in f["sprites"]]
        out.append({"duration": f["duration"], "sprites": sprites})
    w.json(".json", {"groups": groups, "animations": anims, "frames": out})
    return meta


def read_animation(r, m):
    j = r.json(".json")
    frames, anims = j["frames"], j["animations"]
    pal = r.pal(".pal", m)
    offsets = {}
    if "tiles" in m:
        tiles = read_sheet(r, ".png", m["tiles"], 16, pal)
    else:
        cells, wt, ht = r.png(".png", pal)
        sizes = {}
        for f in frames:
            for s in f["sprites"]:
                sizes.setdefault(s["object"], sprite_size(s))
        need(sorted(sizes) == list(range(len(sizes))), "object numbers must be used without gaps")
        places, rows = object_places([sizes[i] for i in range(len(sizes))])
        need(wt == 32 and ht >= rows, "object sheet must be 256 pixels wide and at least %d high" % (rows * 8))
        cells, tiles = strip_palette(cells, 32), []
        for i, (x, y, w, h) in enumerate(places):
            offsets[i] = 32 * len(tiles)
            for row in range(y, y + h):
                tiles += cells[row * 32 + x:row * 32 + x + w]
    raw = cells_to_tiles(tiles, 4)
    groups = j["groups"]
    out = bytearray(32 + 4 * len(groups))
    af_at, as_at, group_offs = {}, {}, []
    for n, g in enumerate(groups):
        out += bytes(m.get("zeros_before_group", {}).get(str(n), 0))
        at = len(out)
        group_offs.append(at)
        out += struct.pack("<2sH3I", b"AD", len(g), 48, 0, 0) + bytes(4 * len(g))
        rel = []
        for a in g:
            if a is None or a == "empty":
                rel.append(-1 if a is None else 0)
                continue
            need(isinstance(a, int) and 0 <= a < len(anims), "animation %r does not exist" % a)
            if a not in af_at:
                here = af_at[a] = len(out)
                ids = anims[a]
                out += struct.pack("<2sH3I", b"AF", len(ids), 16, 0, 0) + bytes(4 * len(ids))
                for f in ids:
                    need(0 <= f < len(frames), "frame %r does not exist" % f)
                    if f in as_at:
                        continue
                    as_at[f] = len(out)
                    sprites = frames[f]["sprites"]
                    out += struct.pack("<2s2B3I", b"AS", frames[f]["duration"], len(sprites), 16, 0, 0)
                    for s in sprites:
                        size = sprite_size(s)
                        off = s["tile_offset"] if "tiles" in m else offsets[s["object"]]
                        out += struct.pack("<2b3H2BHI", *[s[k] for k in SPRITE_KEYS], size[0] * size[1] // 2, off)
                struct.pack_into("<%dI" % len(ids), out, here + 16, *[(as_at[f] - here) & 0xFFFFFFFF for f in ids])
            rel.append(af_at[a] - at - 48)
        struct.pack_into("<%di" % len(g), out, at + 16, *rel)
    struct.pack_into("<%dI" % len(groups), out, 32, *group_offs)
    t_off = len(out)
    out += raw
    struct.pack_into("<4s2H6I", out, 0, b"AN", len(pal) // 16, len(groups), len(out), 32, t_off, 0, 0, 0)
    return bytes(out) + struct.pack("<%dH" % len(pal), *pal)


# --- maps ------------------------------------------------------------------------------

LAYER_KEYS = ["layer", "priority", "unknown_38", "unknown_3A", "unknown_3C", "unknown_3E"]
ENEMY_HEAD, ENEMY_TAIL = "<h2B2h", ["b%02X" % n for n in range(8, 30)]


def write_map(w, p, data):
    base = p["base"]
    bh = base["header"]
    own = tiles_to_cells(base.get("tiles", b""), 4)
    shared = w.shared.get(bh["shared_offset"]) if bh["shared_offset"] else None
    start = tiles_to_cells(shared[1], 4) if shared else []
    tiles, pal = start + own, base["palette"]
    ts = TileSet()
    for t in start:
        ts.add(t)
    layers, pictures, redo = [], [], True
    for lay in p["layers"]:
        if lay is None:
            layers.append(None)
            continue
        h = lay["header"]
        F.check(not h["shared_offset"] and "tiles" not in lay and "palette" not in lay and "collision" not in lay,
                "unexpected data in a tile layer")
        wt = h["width"] // 8
        cells = draw_map(lay["tilemap"], tiles)
        F.check(cells is not None, "tile map entry without tile")
        layers.append({k: h[k] for k in LAYER_KEYS})
        hints = []
        redo = ts.encode(cells, wt, hints, lay["tilemap"]) == lay["tilemap"] and redo
        if hints:
            layers[-1]["original_entries"] = hints
        pictures.append((len(layers) - 1, cells, wt, lay["tilemap"]))
    redo = redo and ts.tiles == tiles                       # else the pictures do not give the tile order
    w.pal("/palette.pal", pal)
    for n, cells, wt, tmap in pictures:
        if redo:
            w.png("/layer%d.png" % n, cells, wt, pal)
        else:
            layers[n].pop("original_entries", None)
            layers[n]["width"] = wt * 8
            layers[n]["tilemap"] = hex_rows(tmap, wt)
    if not redo:
        nums = display_palettes([e for x in pictures for e in x[3]], len(tiles))[len(start):]
        w.png("/tileset.png", [add_palette(c, n) for c, n in zip(own, nums)], 16, pal)
    en, ob = p["enemies"], p["objects"]
    F.check(en and ob and (ob["width"], ob["height"]) == (bh["width"], bh["height"]), "map size")
    cw = bh["width"] // 32

    def grid(values):
        return [bytes(values[i:i + cw]).hex(" ") for i in range(0, len(values), cw)]

    w.json("/map.json", {
        "width": bh["width"], "height": bh["height"], "base": {k: bh[k] for k in LAYER_KEYS},
        "shared_tileset": shared[0] if shared else None, "layers": layers,
        "enemy_header": list(en["header"].values()), "object_header": ob["header"], "depth": ob["depth"],
        "enemies": [{"type": e["type"], "x": e["x"], "y": e["y"], "z": e["z"], "unknown_02": e["unknown_02"],
                     "unknown_08": bytes(e[k] for k in ENEMY_TAIL).hex(), "unknown_1E": e["unknown_1E"]}
                    for e in en["list"]],
        "objects": [{"type": o["type"], "x": o["x"], "y": o["y"], "z": o["z"],
                     "data": bytes(o["b%02X" % n] for n in range(8, 16)).hex()} for o in ob["list"]],
        "object_index": grid(ob["index"]), "collision": grid(base["collision"])})
    return {} if redo else {"tileset": "png", "tiles": len(own)}


def read_map(r, m):
    j = r.json("/map.json")
    pal = r.pal("/palette.pal", m)
    need(len(pal) == 256, "map palette must have 256 colours")
    ts, shared = TileSet(), (0, 0)
    if j["shared_tileset"]:
        need(j["shared_tileset"] in r.shared, "shared tile set %s does not exist" % j["shared_tileset"])
        offset, raw = r.shared[j["shared_tileset"]]
        shared = offset, len(raw)
        for t in tiles_to_cells(raw, 4):
            ts.add(t)
    start = len(ts.tiles)
    maps = []
    for n, lay in enumerate(j["layers"]):
        if lay is None:
            maps.append(None)
        elif "tilemap" in lay:
            e = unhex_rows(lay["tilemap"])
            maps.append((lay["width"], len(e) * 64 // lay["width"], e))
        else:
            cells, wt, ht = r.png("/layer%d.png" % n, pal)
            need((wt * 8, ht * 8) in ((j["width"], j["height"]), (256, 256)),
                 "layer%d.png must be %d x %d pixels, or 256 x 256 for a repeated layer" % (n, j["width"], j["height"]))
            e = ts.encode(cells, wt, lay.get("original_entries", ()))
            maps.append((wt * 8, ht * 8, e))
    if m.get("tileset") == "png":
        own = read_sheet(r, "/tileset.png", m["tiles"], 16, pal)
    else:
        own = ts.tiles[start:]
        need(len(ts.tiles) <= 1024, "map needs %d different tiles, the limit is 1024" % len(ts.tiles))
    own = cells_to_tiles(own, 4)
    out = bytearray(64)

    def grid(key):
        raw = bytes.fromhex(" ".join(j[key]))
        need(len(raw) == (j["width"] // 32) * (j["height"] // 32), "%s: wrong number of cells" % key)
        return raw

    def layer(info, width, height, tmap, first):
        at = len(out)
        body, offs, lens = bytearray(64), [0] * 4, [0] * 3
        coll = b""
        if first:
            offs[1] = len(body)
            body.extend(struct.pack("<256H", *pal))
            offs[2] = len(body)
            body.extend(own)
            coll = grid("collision")
            offs[3] = len(body)
            body.extend(coll)
        else:
            offs[0] = len(body)
            body.extend(struct.pack("<%dH" % len(tmap), *tmap))
        lens = [2 * len(tmap), len(own) if first else 0, len(coll)]
        rest = [info[k] for k in LAYER_KEYS]
        struct.pack_into("<4s4I2H5I2H2I4H", body, 0, b"KS", *offs, width, height, *lens,
                         *(shared if first else (0, 0)), rest[0], rest[1], 0, 0, *rest[2:])
        out.extend(body)
        align(out)
        return at

    en, ob = j["enemies"], j["objects"]
    heads = [len(out)]
    out += struct.pack("<2sH4HI", b"TK", len(en), *j["enemy_header"], 16)
    for e in en:
        tail = bytes.fromhex(e["unknown_08"])
        need(len(tail) == 22, "enemy: unknown_08 must have 22 bytes")
        out += struct.pack(ENEMY_HEAD, e["type"], e["unknown_02"], e["z"], e["x"], e["y"]) + tail
        out += struct.pack("<h", e["unknown_1E"])
    heads.append(len(out))
    index = grid("object_index")
    out += struct.pack("<4s3I4H2I", b"KE", *j["object_header"], j["width"], j["height"], j["depth"], len(ob), 32,
                       32 + (len(index) + 3 & ~3)) + index
    align(out)
    for o in ob:
        out += struct.pack("<4h", o["type"], o["x"], o["z"], o["y"]) + bytes.fromhex(o["data"])
    need(max(index, default=0) < len(ob), "object_index names an object that is not in the list")
    heads += [layer(j["base"], j["width"], j["height"], [], True), 0]
    for info, tm in zip(j["layers"], maps):
        heads.append(layer(info, *tm, False) if tm else 0)
    struct.pack_into("<4s15I", out, 0, b"KM", 0, 0, 0, *heads, 0, 0, 0, 0)
    return bytes(out)


# --- cutscenes -------------------------------------------------------------------------

COMMAND_IDS = {F.NAMED.get(k, "Cmd_%02d_%02d" % k): k for k in F.COMMAND_ARGS}


def write_cutscene(w, p, data):
    commands = p["commands"]
    targets = sorted({t for c in commands for t in c.get("targets", ())})
    labels = {t: "label_%d" % i for i, t in enumerate(targets)}
    end = max(c["offset"] + 2 + 2 * len(c["args"]) for c in commands)
    F.check(set(labels) <= {c["offset"] for c in commands}, "jump target is no command")
    refs = {}
    for c in commands:
        if c["command"] in ("SetText", "SetTextMulti"):
            refs[c["offset"] + 4 * c["args"][0]] = c["command"] == "SetTextMulti"
    reg, pos, names, blocks = F.Region(data), end, {}, []
    while pos < len(data) and any(data[pos:]):
        F.check(F.unpack("I", data, pos)[0] == 1, "text record")
        multi = refs.get(pos)
        if multi is None:
            try:
                F.read_text(reg, pos + 4, len(data))
                multi = False
            except F.FormatError:
                multi = True
        name = names[pos] = "%s_%d" % ("table" if multi else "text", len(blocks))
        if multi:
            at = pos + 4
            offs = F.unpack("%dI" % F.unpack("I", data, at)[0], data, at + 4)
            stop = at
            blocks.append((name, None))
            for i, o in enumerate(offs):
                if o:
                    t, stop = F.read_text(reg, at + o, len(data))
                blocks.append(("%s/%d" % (name, i), text_out(t) if o else "[Empty]"))
        else:
            t, stop = F.read_text(reg, pos + 4, len(data))
            blocks.append((name, text_out(t)))
        pos = stop + 3 & ~3
    lines = ["# command arguments; the texts follow below"]
    for c in commands:
        if c["offset"] in labels:
            lines.append(labels[c["offset"]] + ":")
        args = list(c["args"])
        key = COMMAND_IDS[c["command"]]
        if len(args) > F.COMMAND_ARGS[key] and args[-1] == 0:
            args.pop()                                      # filler
        for i, t in zip(F.JUMPS.get(key, ()), c.get("targets", ())):
            args[i] = labels[t]
        if key in ((0, 10), (3, 24)):
            args[0] = names[c["offset"] + 4 * c["args"][0]]
        lines.append("    " + " ".join([c["command"]] + [str(a) for a in args]))
    text = "\n".join(lines) + "\n"
    w.text(".txt", text + "".join("=== %s\n" % n + ("" if t is None else t + "\n") for n, t in blocks))
    return {}


def read_cutscene(r, m):
    code, sep, texts = r.text(".txt").partition("\n=== ")
    texts = blocks_in(sep[1:] + texts) if sep else {}
    labels, cmds, pos = {}, [], 0
    for no, line in enumerate(code.split("\n"), 1):
        words = line.split("#")[0].split()
        if not words:
            continue
        if words[0].endswith(":"):
            need(words[0][:-1] not in labels, "line %d: label occurs twice" % no)
            labels[words[0][:-1]] = pos
            continue
        need(words[0] in COMMAND_IDS, "line %d: unknown command %s" % (no, words[0]))
        key = COMMAND_IDS[words[0]]
        n = F.COMMAND_ARGS[key]
        full = n + (n + 1) % 2
        need(len(words) - 1 in (n, full), "line %d: %s needs %d arguments" % (no, words[0], n))
        cmds.append((no, pos, key, words[1:] + ["0"] * (full - len(words) + 1)))
        pos += 2 + 2 * full
    out, at = bytearray(), {}
    tables = {}
    for name in texts:
        if "/" in name:
            tables[name.split("/")[0]].append(name)
        elif name.startswith("table"):
            tables[name] = []
    for name, t in texts.items():
        if "/" in name:
            continue
        at[name] = pos + len(out)
        out += struct.pack("<I", 1)
        try:
            if name in tables:
                body, offs = bytearray(4 + 4 * len(tables[name])), []
                for sub in tables[name]:
                    if texts[sub] == "[Empty]":
                        offs.append(0)
                        continue
                    align(body)
                    offs.append(len(body))
                    body += text_in(texts[sub])
                    check_box(texts[sub], r.warn, sub)
                struct.pack_into("<%dI" % (len(offs) + 1), body, 0, len(offs), *offs)
                out += body
            else:
                out += text_in(t)
                check_box(t, r.warn, name)
        except SourceError as e:
            raise SourceError("%s: %s" % (name, e)) from None
        align(out)
    code = bytearray()
    for no, pos, key, args in cmds:
        vals = []
        for i, a in enumerate(args):
            try:
                if i in F.JUMPS.get(key, ()):
                    a = (labels[a] - pos) // 4
                elif i == 0 and key in ((0, 10), (3, 24)):
                    a = (at[a] - pos) // 4
                a = int(a)
            except KeyError:
                raise SourceError("line %d: %s does not exist" % (no, a)) from None
            except ValueError:
                raise SourceError("line %d: bad argument %s" % (no, a)) from None
            need(-32768 <= a < 32768, "line %d: argument out of range (script too long?)" % no)
            vals.append(a)
        code += struct.pack("<2B%dh" % len(vals), key[1], key[0], *vals)
    return bytes(code + out)


# --- small types -----------------------------------------------------------------------

def write_text_table(w, p, data):
    h = p["header"]
    w.text(".txt", blocks_out([(str(i), text_out(t)) for i, t in enumerate(p["texts"])]))
    return {"header": [h["unknown_08"], h["unknown_0A"], h["unknown_0C"]], "text_size": h["text_size"]}


def read_text_table(r, m):
    texts, size = blocks_in(r.text(".txt")), m["text_size"]
    out = bytearray(struct.pack("<4s6H4I", b"HM", len(texts), 32, *m["header"], size, 0, 0, 0, 0))
    for i in range(len(texts)):
        need(str(i) in texts, "text %d is missing" % i)
        out += fixed_text(texts[str(i)], size, "text %d" % i)
    return bytes(out)


def fixed_text(text, size, what):
    raw = text_in(text)
    need(len(raw) <= size, "%s: text needs %d of %d characters" % (what, len(raw) // 2 - 1, size // 2 - 1))
    return raw + bytes(size - len(raw))


def write_items(w, p, data):
    out = []
    for i in p["items"]:
        F.check(i["id"] == "%s%d%d%d" % (i["type"], i["d1"], i["d2"], i["d3"]) and not i["pad"] and len(i["id"]) == 5)
        e = {"id": i["id"], "unknown_06": i["unknown_06"]}
        for k, v in i.items():
            if k not in ("id", "unknown_06", "type", "d1", "d2", "d3", "pad"):
                e[k] = text_out(v) if isinstance(v, list) and not k.endswith("_tail") else v
        out.append(e)
    w.json(".json", {"count": p["count"], "items": out})
    return {}


def read_items(r, m):
    j = r.json(".json")
    out = bytearray(struct.pack("<2H", j["count"], j["count"]))
    for i in j["items"]:
        name = i["id"]
        need(re.fullmatch("[KGPA][WDAIE][0-9]{3}", name), "bad item id %s" % name)
        out += name[:2].encode() + bytes(map(int, name[2:])) + struct.pack("<BH", 0, i["unknown_06"])
        for key, code in F.ITEM_LAYOUT[name[1]]:
            if isinstance(code, int):
                raw = fixed_text(i[key], 2 * code, "%s %s" % (name, key))
                tail = i.get(key + "_tail")                 # unused halfwords after the end code
                if tail and len(text_in(i[key])) == 2 * (code - len(tail)):
                    raw = raw[:-2 * len(tail)] + struct.pack("<%dH" % len(tail), *tail)
                out += raw
            else:
                out += struct.pack("<" + code, i[key])
    return bytes(out)


def write_item_list(w, p, data):
    w.json(".json", {"id": p["id"], "entries": [list(e.values()) for e in p["entries"]]})
    return {}


def read_item_list(r, m):
    j = r.json(".json")
    need(len(j["id"]) == 4, "id must have 4 characters")
    return struct.pack("<4sH", j["id"].encode("ascii"), len(j["entries"])) + b"".join(map(bytes, j["entries"]))


def write_index_table(w, p, data):
    w.json(".json", {"entries": p["entries"]})
    return {}


def read_index_table(r, m):
    e = r.json(".json")["entries"]
    return struct.pack("<I", len(e)) + b"".join(map(bytes, e))


def write_palette(w, p, data):
    w.pal(".pal", p["palette"])
    return bit15(p["palette"])


def read_palette(r, m):
    pal = r.pal(".pal", m)
    return struct.pack("<%dH" % len(pal), *pal)


def write_tiles4(w, p, data):
    cells = tiles_to_cells(p["tiles"], 4)
    nums = w.tile_palettes or [0] * len(cells)
    w.png(".png", [add_palette(c, n) for c, n in zip(cells, nums)], 16, w.fallback_palette or GRAY)
    return {"tiles": len(cells)}


def read_tiles4(r, m):
    return cells_to_tiles(read_sheet(r, ".png", m["tiles"], 16), 4)


def write_worldmap_sprite(w, p, data):
    h = p["header"]
    w.pal(".pal", p["palette"])
    w.png(".png", tiles_to_cells(p["tiles"], 4), h["width"] // 8, p["palette"])
    return {**h, **bit15(p["palette"])}


def read_worldmap_sprite(r, m):
    pal = r.pal(".pal", m)
    cells, wt, ht = r.png(".png", pal)
    need((wt * 8, ht * 8) == (m["width"], m["height"]) and len(pal) == 16,
         "sprite must be %d x %d pixels with 16 colours" % (m["width"], m["height"]))
    head = bytes(m[k] for k in ("width", "height", "shape_bits", "size_bits", "tile_count", "palette_index"))
    return head + bytes(10) + struct.pack("<16H", *pal) + cells_to_tiles(strip_palette(cells, wt), 4)


def write_worldmap_overlay(w, p, data):
    h = p["header"]
    F.check(not any(h["pad%d" % i] for i in range(5)))
    cells = tiles_to_cells(p["tiles"], 4)
    nums = display_palettes(p["tilemaps"], len(cells))
    w.png(".png", [add_palette(c, n) for c, n in zip(cells, nums)], 16, w.fallback_palette or GRAY)
    w.json(".json", {"tilemaps": hex_rows(p["tilemaps"], 32)})
    return {k: h[k] for k in ("tile_count", "bg0w_tile", "bg0w_count", "bg0v_tile", "bg0v_count")}


def read_worldmap_overlay(r, m):
    maps = unhex_rows(r.json(".json")["tilemaps"])
    need(len(maps) == 0x1B80 // 2, "tilemaps must have %d entries" % (0x1B80 // 2))
    head = struct.pack("<6H4B", m["tile_count"], 0, 0, 0, 0, 0, m["bg0w_tile"], m["bg0w_count"], m["bg0v_tile"],
                       m["bg0v_count"])
    return head + struct.pack("<%dH" % len(maps), *maps) + read_tiles4(r, {"tiles": m["tile_count"]})


def write_worldmap_area(w, p, data):
    w.pal(".pal", p["palette"])
    w.png(".png", tiles_to_cells(p["tiles"], 8), 44, p["palette"])
    return bit15(p["palette"])


def read_worldmap_area(r, m):
    pal = r.pal(".pal", m)
    cells, wt, ht = r.png(".png", pal, 8)
    need((wt, ht, len(pal)) == (44, 64, 256), "area must be 352 x 512 pixels with 256 colours")
    return struct.pack("<256H", *pal) + cells_to_tiles(cells, 8)


NODE = "id required action argument up down left right x y unknown_0C unknown_0E".split()


def write_worldmap_nodes(w, p, data):
    w.json(".json", {"nodes": p["nodes"]})
    return {}


def read_worldmap_nodes(r, m):
    return b"".join(struct.pack("<8b4h", *[n[k] for k in NODE]) for n in r.json(".json")["nodes"])


def write_worldmap_table(w, p, data):
    w.json(".json", {"rows": p["rows"]})
    return {}


def read_worldmap_table(r, m):
    return b"".join(struct.pack("<4h", *x) for x in r.json(".json")["rows"])


GROWTH = ("characters unknown_06 stride exp_count exp_size unknown_10 unknown_12 step_count unknown_16 "
          "stat_columns stat_rows data_offset").split()


def write_growth(w, p, data):
    w.json(".json", p.fields)
    return {}


def read_growth(r, m):
    j = r.json(".json")
    h = j["header"]
    out = bytearray(struct.pack("<4s2HI8HI", b"HG", *[h[k] for k in GROWTH]))
    need(len(j["characters"]) == h["characters"], "wrong number of characters")
    for n, c in enumerate(j["characters"]):
        out += bytes(h["data_offset"] + n * h["stride"] - len(out))
        stats = [v for s in c["stat_steps"] for row in s for v in row]
        need(len(c["experience"]) == h["exp_count"] and
             len(stats) == h["step_count"] * h["stat_rows"] * h["stat_columns"], "wrong number of values")
        out += struct.pack("<%dH%dh" % (len(c["experience"]), len(stats)), *c["experience"], *stats)
    return bytes(out)


def write_enemy_stats(w, p, data):
    out = []
    for e in p["entries"]:
        e = dict(e)
        e["a"] = [e.pop("a%d" % i) for i in range(8)]
        e["b"] = [e.pop("b%d" % i) for i in range(8)]
        out.append(e)
    w.json(".json", {"header": p["header"], "entries": out})
    return {}


ENEMY_STATS = ["hp", "stat_14", "stat_18", "stat_1A", "u8_30", "packed_09", "packed_0A", "packed_0B", "drop_chance",
               "unknown_0E"]


def read_enemy_stats(r, m):
    j = r.json(".json")
    h = j["header"]
    out = struct.pack("<2s3HI4B", b"TD", h["unknown_02"], len(j["entries"]), 0x30, 16,
                      *[h["u0" + c] for c in "CDEF"])
    return out + b"".join(struct.pack("<4h4B2h16b8h", *[e[k] for k in ENEMY_STATS], *e["a"], *e["b"],
                                      *[e["unknown_%02X" % i] for i in range(32, 48, 2)]) for e in j["entries"])


# --- files of one asset ----------------------------------------------------------------

SUFFIXES = {"graphics": (".png", ".pal", ".json"), "animation": (".png", ".pal", ".json"),
            "map": ("/map.json", "/palette.pal", "/tileset.png", "/layer0.png", "/layer1.png", "/layer2.png",
                    "/layer3.png"),
            "cutscene": (".txt",), "text_table": (".txt",), "palette": (".pal",), "tiles4": (".png",),
            "worldmap_sprite": (".png", ".pal"), "worldmap_overlay": (".png", ".json"),
            "worldmap_area": (".png", ".pal"), "bin": (".bin",)}


class Writer:
    fallback_palette = tile_palettes = None
    shared = {}

    def __init__(self, stem):
        self.stem = stem

    def text(self, suffix, text):
        write_text_file(self.stem + suffix, text)

    def json(self, suffix, obj):
        write_text_file(self.stem + suffix, dumps(obj) + "\n")

    def pal(self, suffix, values):
        write_text_file(self.stem + suffix, pal_text(values))

    def png(self, suffix, cells, wt, palette):
        save_png(self.stem + suffix, cells, wt, palette)


class Reader:
    shared = {}

    def __init__(self, stem):
        self.stem, self.warnings = stem, []

    def warn(self, msg):
        self.warnings.append("%s: %s" % (self.stem, msg))

    def text(self, suffix):
        return read_text_file(self.stem + suffix)

    def json(self, suffix):
        return load_json(self.stem + suffix)

    def pal(self, suffix, meta):
        pal = parse_pal(self.text(suffix))
        for i in meta.get("colors_with_bit15", ()):
            pal[i] |= 0x8000
        return pal

    def png(self, suffix, palette=None, bpp=4):
        return load_png(self.stem + suffix, palette, bpp, self.warn)


def files(kind, stem):
    """Existing source files of an asset."""
    return [stem + s for s in SUFFIXES.get(kind, (".json",)) if os.path.exists(stem + s)]


def write_asset(w, parsed, data):
    """Write the source files; returns the meta entry.  Falls back to .bin."""
    kind, why = parsed.type, "no known format"
    if "write_" + kind in globals():
        try:
            meta = globals()["write_" + kind](w, parsed, data)
            r = Reader(w.stem)
            r.shared = {name: (off, raw) for off, (name, raw) in w.shared.items()}
            built = globals()["read_" + kind](r, meta)
            extra = fit(built, data)
            if extra is not None:
                return {"type": kind, **meta, **extra}
            why = "rebuilt file differs"
        except (F.FormatError, SourceError, struct.error, KeyError, OverflowError) as e:
            why = "%s: %s" % (type(e).__name__, e)
        for path in files(kind, w.stem):
            os.remove(path)
    os.makedirs(os.path.dirname(w.stem), exist_ok=True)
    with open(w.stem + ".bin", "wb") as f:
        f.write(data)
    return {"type": "bin", "original_type": kind, "reason": why, **({"align": 1} if len(data) % 4 else {})}


def read_asset(r, meta):
    if meta["type"] == "bin":
        with open(r.stem + ".bin", "rb") as f:
            return f.read()
    try:
        return globals()["read_" + meta["type"]](r, meta)
    except (KeyError, TypeError, ValueError, IndexError, struct.error, OverflowError) as e:
        raise SourceError("bad or missing value (%s: %s)" % (type(e).__name__, e)) from None
    except FileNotFoundError as e:
        raise SourceError("file is missing: %s" % e.filename) from None


# --- alignment -------------------------------------------------------------------------

def fit(built, original):
    """Meta entries that turn the built file into the original slot, or None."""
    n = len(built)
    if original[:n] != built:
        return None
    rest = original[n:]
    if n % 4 and not rest:
        return {"align": 1}
    if rest == bytes(-n % 4):
        return {}
    if len(rest) <= 64:
        return {"tail": rest.hex()}
    if not any(rest):
        return {"zero_tail": len(rest)}
    return None


def finish(built, meta):
    """Apply the entries made by fit()."""
    out = bytearray(built)
    tail = bytes.fromhex(meta.get("tail", ""))
    if tail and (len(out) + len(tail)) % 4 == 0:
        out += tail
    out += bytes(meta.get("zero_tail", 0))
    if meta.get("align") != 1:
        align(out)
    return bytes(out)
