#!/usr/bin/env python3
"""Draw assembled pictures, animation frames and maps, and write songs as MIDI.  Only for viewing.

The editable files come from extract.py.

usage: preview.py [--rom baserom.gba] [--out build/preview] [PART ...]

PART is a pack name, "Tables" or "Sound" (default: everything, about two minutes).
"""
import argparse
import json
import os
import sys
from PIL import Image
import formats as F
import m4a
import rom as R

HERE = os.path.dirname(os.path.abspath(__file__))
GRAY = [i * 0x421 for i in range(0, 32, 2)]


def load_charmap():
    table = {}
    with open(os.path.join(HERE, "charmap.txt"), encoding="utf-8") as f:
        for line in f:
            if line[0] != "#":
                k, _, v = line.rstrip("\n").partition("=")
                table[int(k, 16)] = v
    return table


CHARS = load_charmap()


def decode_text(items):
    """Characters, with commands as [Name] or [Name:arg] and unmapped glyphs as [#id]."""
    out = []
    for i in items or ():
        if isinstance(i, int):
            out.append(CHARS.get(i, "[#%03X]" % i))
        elif i[0] == "Linebreak":
            out.append("\n")
        elif i[0] != "End":
            out.append("[%s]" % ":".join(map(str, i)))
    return "".join(out)


class Out:
    def __init__(self, root):
        self.root, self.manifest = root, []

    def path(self, rel):
        p = os.path.join(self.root, rel)
        os.makedirs(os.path.dirname(p), exist_ok=True)
        return p

    def json(self, rel, obj):
        with open(self.path(rel), "w", encoding="utf-8") as f:
            json.dump(obj, f, ensure_ascii=False, indent=1)

    def pal(self, rel, values):
        lines = ["JASC-PAL", "0100", str(len(values))] + ["%d %d %d" % c for c in F.colors(values)]
        with open(self.path(rel), "w", newline="") as f:
            f.write("\r\n".join(lines) + "\r\n")

    def image(self, rel, img, palette, bpp=4):
        flat = [x for c in F.colors((list(palette) + [0] * 256)[:256]) for x in c]
        img.putpalette(flat)
        clear = bytes(0 if (i % 16 if bpp == 4 else i) == 0 else 255 for i in range(256))
        img.save(self.path(rel), transparency=clear)


class Tiles:
    """8x8 tiles as Pillow images, cached per tilemap entry."""

    def __init__(self, raw, bpp):
        self.tiles, self.bpp, self.cache = F.tiles_to_pixels(raw, bpp), bpp, {}

    def get(self, index, pal=0, hflip=0, vflip=0):
        key = (index, pal, hflip, vflip)
        img = self.cache.get(key)
        if img is None:
            if not 0 <= index < len(self.tiles):
                return None
            px = self.tiles[index]
            if self.bpp == 4 and pal:
                px = bytes(b | pal << 4 for b in px)
            img = Image.frombytes("P", (8, 8), bytes(px))
            if hflip:
                img = img.transpose(Image.Transpose.FLIP_LEFT_RIGHT)
            if vflip:
                img = img.transpose(Image.Transpose.FLIP_TOP_BOTTOM)
            self.cache[key] = img
        return img

    def sheet(self, width=16):
        n = len(self.tiles)
        img = Image.new("P", (max(1, width) * 8, max(1, -(-n // max(1, width))) * 8))
        for i in range(n):
            img.paste(self.get(i), (i % width * 8, i // width * 8))
        return img

    def tilemap(self, entries, width, pal_base=0, affine=False):
        img = Image.new("P", (width * 8, max(1, -(-len(entries) // width)) * 8))
        for i, e in enumerate(entries):
            if affine:
                t = self.get(e)
            else:
                t = self.get(e & 0x3FF, (e >> 12) - pal_base & 15, e >> 10 & 1, e >> 11 & 1)
            if t is not None:
                img.paste(t, (i % width * 8, i // width * 8))
        return img


def solid(img, bpp=4):
    """Mask of non-transparent pixels."""
    raw = Image.frombytes("L", img.size, img.tobytes())
    return raw.point([255 if (i & 15 if bpp == 4 else i) else 0 for i in range(256)])


def graphics(out, rel, p, fallback):
    h = p["header"]
    pal, source = p["palette"], "own"
    if not pal:
        pal, source = (fallback, "previous file in this archive") if fallback else (GRAY * 16, "none (grey)")
    tiles = Tiles(p["tiles"], h["bpp"])
    if p["tilemap"]:
        base = 0
        if not p["affine"]:
            used = {e >> 12 for e in p["tilemap"]}
            if h["bpp"] == 4 and max(used) * 16 >= len(pal):
                base = min(used)                    # map holds palette RAM slots
        img = tiles.tilemap(p["tilemap"], max(1, h["width"] // 8), base, p["affine"])
    else:
        img = tiles.sheet(max(1, h["width"] // 8 or 16))
    out.image(rel + ".png", img, pal, h["bpp"])
    if p["palette"]:
        out.pal(rel + ".pal", p["palette"])
    out.json(rel + ".json", dict(h, affine=p["affine"], palette_source=source, tilemap=p["tilemap"]))


def draw_frame(sprites, raw, cache):
    """Return (image, x, y, w, h) with the bounding box around the origin."""
    boxes = []
    for s in sprites:
        w, h = F.OBJ_SIZES.get((s["attr0"] >> 14, s["attr1"] >> 14), (8, 8))
        boxes.append((s["x"], s["y"], w, h))
    if not boxes:
        return None
    x0, y0 = min(b[0] for b in boxes), min(b[1] for b in boxes)
    x1, y1 = max(b[0] + b[2] for b in boxes), max(b[1] + b[3] for b in boxes)
    img = Image.new("P", (x1 - x0, y1 - y0))
    for s, (x, y, w, h) in reversed(list(zip(sprites, boxes))):     # lower OAM index is on top
        pal = s["palette"] >> 4
        key = (s["tile_offset"], w, h, pal, s["attr1"] >> 12 & 3)
        if key not in cache:
            t = Tiles(raw[s["tile_offset"]:s["tile_offset"] + w * h // 2], 4)
            part = Image.new("P", (w, h))
            for i in range(w * h // 64):
                c = t.get(i, pal)
                if c is not None:
                    part.paste(c, (i % (w // 8) * 8, i // (w // 8) * 8))
            if s["attr1"] & 0x1000:
                part = part.transpose(Image.Transpose.FLIP_LEFT_RIGHT)
            if s["attr1"] & 0x2000:
                part = part.transpose(Image.Transpose.FLIP_TOP_BOTTOM)
            cache[key] = (part, solid(part))
        img.paste(cache[key][0], (x - x0, y - y0), cache[key][1])
    return img, x0, y0


def animation(out, rel, p):
    frames, ids, cache, table = [], {}, {}, []
    for g in p["groups"]:
        dirs = []
        for a in g:
            if a is None:
                dirs.append(None)
                continue
            row = []
            for f in a:
                if id(f) not in ids:
                    ids[id(f)] = len(frames)
                    frames.append((f, draw_frame(f["sprites"], p["tiles"], cache)))
                row.append(ids[id(f)])
            dirs.append(row)
        table.append(dirs)
    drawn = [d for _, d in frames if d]
    info = []
    if drawn:
        x0, y0 = min(d[1] for d in drawn), min(d[2] for d in drawn)
        cw = max(d[1] + d[0].width for d in drawn) - x0
        ch = max(d[2] + d[0].height for d in drawn) - y0
        cols = max(1, min(len(frames), 2048 // cw))
        sheet = Image.new("P", (cols * cw, -(-len(frames) // cols) * ch))
        for i, (_, d) in enumerate(frames):
            if d:
                sheet.paste(d[0], (i % cols * cw + d[1] - x0, i // cols * ch + d[2] - y0))
        out.image(rel + ".png", sheet, p["palette"])
        info = dict(cell_width=cw, cell_height=ch, columns=cols, origin_x=-x0, origin_y=-y0)
    if p["palette"]:
        out.pal(rel + ".pal", p["palette"])
    out.json(rel + ".json", {"sheet": info, "groups": table, "frames": [f for f, _ in frames]})


def map_file(out, rel, p, shared):
    base = p["base"]
    raw = b""
    if base["header"]["shared_offset"]:
        raw = shared[base["header"]["shared_offset"]].data
    tiles = Tiles(raw + base.get("tiles", b""), 4)
    pal = base["palette"]
    out.pal(rel + "/palette.pal", pal)
    layers = []
    for i, lay in enumerate(p["layers"]):
        if not lay or "tilemap" not in lay:
            continue
        h = lay["header"]
        img = tiles.tilemap(lay["tilemap"], h["width"] // 8)
        out.image("%s/layer%d.png" % (rel, i), img, pal)
        layers.append((h["priority"], h["layer"], img))
    if layers:
        size = max(l[2].width for l in layers), max(l[2].height for l in layers)
        full = Image.new("P", size)
        for _, _, img in sorted(layers, key=lambda l: l[:2], reverse=True):
            mask = solid(img)                       # smaller layers repeat, as on hardware
            for x in range(0, size[0], img.width):
                for y in range(0, size[1], img.height):
                    full.paste(img, (x, y), mask)
        out.image(rel + "/map.png", full, pal)
    h = base["header"]
    if base.get("collision"):
        w = h["width"] // 32
        rows = [base["collision"][i:i + w] for i in range(0, len(base["collision"]), w)]
        img = Image.frombytes("P", (w, len(rows)), b"".join(map(bytes, rows))).resize((w * 8, len(rows) * 8), 0)
        # one arbitrary, repeatable colour per value; 0 is black
        img.putpalette([c for v in range(256) for c in (v * 97 & 255, v * 57 & 255, v * 193 & 255)])
        img.save(out.path(rel + "/collision.png"))
    else:
        rows = None
    out.json(rel + "/map.json", {
        "base": h, "collision": rows, "layers": [l and l["header"] for l in p["layers"]],
        "tilemaps": [l and l.get("tilemap") for l in p["layers"]],
        "enemies": p["enemies"], "objects": p["objects"]})


def leaf(out, node, rel, ctx):
    p, t = node.parsed, node.parsed.type
    if t == "graphics":
        graphics(out, rel, p, ctx.get("palette"))
        if p["palette"]:
            ctx["palette"] = p["palette"]
    elif t == "animation":
        animation(out, rel, p)
    elif t == "map":
        map_file(out, rel, p, ctx["shared"])
    elif t == "text":
        ctx.setdefault("texts", {})[node.path] = decode_text(p["text"])
    elif t == "text_table":
        out.json(rel + ".json", {"header": p["header"], "texts": [decode_text(x) for x in p["texts"]]})
    elif t == "items":
        items = []
        for i in p["items"]:
            items.append({k: decode_text(v) if isinstance(v, list) and not k.endswith("_tail") else v
                          for k, v in i.items()})
        out.json(rel + ".json", {"count": p["count"], "items": items})
    elif t == "cutscene":
        cmds = []
        for c in p["commands"]:
            c = dict(c)
            if "text" in c:
                c["text"] = decode_text(c["text"])
            if "texts" in c:
                c["texts"] = [decode_text(x) for x in c["texts"]]
            cmds.append(c)
        out.json(rel + ".json", {"commands": cmds, "unused_texts": [
            decode_text(x) if not x or not isinstance(x[0], list) or isinstance(x[0][0], str) else
            [decode_text(y) for y in x] for x in p["unused_texts"]]})
    elif t == "palette":
        out.pal(rel + ".pal", p["palette"])
    elif t == "tiles4":
        out.image(rel + ".png", Tiles(p["tiles"], 4).sheet(16), GRAY * 16)
    elif t == "worldmap_sprite":
        h = p["header"]
        out.image(rel + ".png", Tiles(p["tiles"], 4).sheet(h["width"] // 8), p["palette"])
        out.json(rel + ".json", h)
    elif t == "worldmap_overlay":
        out.image(rel + ".png", Tiles(p["tiles"], 4).sheet(16), GRAY * 16)
        out.json(rel + ".json", {"header": p["header"], "tilemaps": p["tilemaps"]})
    elif t == "worldmap_area":
        out.image(rel + ".png", Tiles(p["tiles"], 8).sheet(44), p["palette"], 8)
        out.pal(rel + ".pal", p["palette"])
    elif t == "unknown":
        with open(out.path(rel + ".bin"), "wb") as f:
            f.write(node.data)
        ctx.setdefault("unknown", []).append(node.path)
    else:
        out.json(rel + ".json", p.fields)


def pack(out, rom, name, unknown):
    root = R.pack(rom, name)
    ctx = {"unknown": unknown}
    if name == "MapsPack":
        base, shared = R.shared_tilesets(rom, root)
        ctx["shared"] = shared
        for off, node in shared.items():
            node.path = "MapsPack/shared_tileset_%06X" % off

    def rel_path(path):
        parts = path.split("/")
        if len(parts) > 1 and "/".join(parts[:2]) in R.NAMES:
            parts[1] = "%s_%s" % (parts[1], R.NAMES["/".join(parts[:2])])
        return "/".join(parts)

    def visit(node, base):
        """base: ROM address of the parent file, None inside compressed data."""
        at = None if base is None else base + node.start
        entry = {"path": rel_path(node.path), "size": len(node.data),
                 "type": node.parsed.type if node.parsed else "archive_" + node.archive.kind}
        if at is not None:
            entry["rom_offset"] = "0x%06X" % at
            entry["rom_size"] = node.used
        if node.stream:
            entry["compressed"] = True
        out.manifest.append(entry)
        if node.children is None:
            leaf(out, node, rel_path(node.path), ctx)
            return
        ctx.pop("palette", None)
        seen = set()
        for c in node.children:
            if c is not None and id(c) not in seen:
                seen.add(id(c))
                visit(c, None if node.stream else at)

    visit(root, 0)
    if name == "MapsPack":
        for node in shared.values():
            visit(node, 0)
    if ctx.get("texts"):
        out.json(name + "/texts.json", ctx["texts"])


def tables(out, rom):
    out.json("Tables/growth.json", F.parse_growth(rom[R.GROWTH:R.ENEMY_STATS]).fields)
    out.json("Tables/enemy_stats.json", F.parse_enemy_stats(rom[R.ENEMY_STATS:0x25C840]).fields)
    types = F.parse_enemy_types(rom, R.ENEMY_TYPES)["entries"]
    for e in types:
        for k in ("function1", "function2"):
            e[k] = "0x%08X" % e[k]
    out.json("Tables/enemy_types.json", types)


def sound(out, rom):
    s = m4a.Sound(rom)
    for off, h in s.samples.items():
        m4a.write_wav(out.path("Sound/samples/sample_%06X.wav" % off), h)
    out.json("Sound/samples.json", {"sample_%06X" % k: {n: v for n, v in h.items() if n != "pcm"}
                                    for k, h in s.samples.items()})
    out.json("Sound/waves.json", {"wave_%06X" % k: v.hex() for k, v in s.waves.items()})
    out.json("Sound/players.json", s.players)
    out.json("Sound/voicegroups.json", {"voicegroup_%06X" % g: [
        {"type": v[0], "key": v[1], "length": v[2], "pan_sweep": v[3], "data": "0x%08X" % v[4],
         "adsr": list(v[5].to_bytes(4, "little"))} for v in voices] for g, voices in s.groups.items()})
    ids = {}
    for i, e in enumerate(s.table):
        ids.setdefault(e["header"], []).append(i)
    index = []
    for off, h in s.headers.items():
        name = "song_%03d" % ids[off][0]
        if h["tracks"]:
            with open(out.path("Sound/songs/%s.mid" % name), "wb") as f:
                f.write(m4a.to_midi(h))
        index.append(dict(name=name, song_ids=ids[off], rom_offset="0x%06X" % off, player=s.table[ids[off][0]]["player"],
                          tracks=h["tracks"], priority=h["priority"], reverb=h["reverb"], voicegroup=h["voicegroup"]))
    out.json("Sound/songs.json", index)


def main():
    parts = [p[0] for p in R.PACKS] + ["Tables", "Sound"]
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--rom", default="baserom.gba")
    ap.add_argument("--out", default="build/preview")
    ap.add_argument("parts", nargs="*", metavar="PART", help=" ".join(parts))
    args = ap.parse_args()
    for p in args.parts:
        if p not in parts:
            ap.error("unknown part " + p)
    rom, unknown = R.load(args.rom), []
    for name in args.parts or parts:
        out = Out(args.out)
        if name == "Tables":
            tables(out, rom)
        elif name == "Sound":
            sound(out, rom)
        else:
            pack(out, rom, name, unknown)
            out.json(name + "/manifest.json", out.manifest)
        print("%-20s %d files" % (name, len(out.manifest)), flush=True)
    if unknown:
        print("unknown files written as .bin:", *unknown, sep="\n  ")


if __name__ == "__main__":
    sys.exit(main())
