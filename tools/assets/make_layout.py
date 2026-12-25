#!/usr/bin/env python3
"""Write layout.json: the ordered regions of the asset area 0x252CC8-0x1000000.

usage: make_layout.py [--rom baserom.gba] [--data2 data/data2.s] [--out layout.json]

With --data2, symbols that the assembly file already defines are listed with their region
("symbols"), because code refers to them and a split must keep them.
"""
import argparse
import json
import re
import sys
import rom as R

SYMBOLS = {"ItemsPack": "gItemsPack", "MenuPack": "gMenuPack", "UIPack": "gUIPack",
           "WorldMapPack": "gWorldMapPack", "EnemyAnimationsPack": "gEnemyAnimationsPack",
           "StoryPack": "gStoryPack", "GameplayPack": "gGameplayPack", "MapsPack": "gMapsPack"}
EVIDENCE = {
    "gCharacterGrowthTable": "HG header; read by sub_0803FE2C (experience) and sub_0803FE5C (stats)",
    "gEnemyStatTable": "TD header, 200 * 0x30; read by sub_0804E2B4, sub_0804E308 (HP to entity stats)",
    "gItemsPack": "offset archive; item names decode with the font table",
    "gMenuPack": "Pf archive with bestiary, tutorials, cutscene viewer",
    "gUIPack": "offset archive with fonts, icons, shop and save windows",
    "gWorldMapPack": "tag table searched by sub_08027D24",
    "gEnemyAnimationsPack": "TP archive of AN files, index = byte 8 of the enemy type table 0x08068720",
    "gStoryPack": "offset archive with cutscene scripts, portraits, backgrounds",
    "gGameplayPack": "TP archive with player sprites, HUD, title screen",
    "gMapsPack": "KW archive of KM maps, followed by the shared tile sets",
}


def first_level(rom, node, shared=None):
    """Header and direct files of a pack, tiling the pack without gaps."""
    out = [["header", node.start, node.start + node.archive.header_size, "archive_header", False]]
    seen = set()
    for c in sorted((c for c in node.children if c), key=lambda c: c.start):
        if id(c) in seen:
            continue
        seen.add(id(c))
        name = c.path.split("/", 1)[1]
        name = "%s_%s" % (name, R.NAMES[c.path]) if c.path in R.NAMES else name
        kind = c.parsed.type if c.parsed else "archive_" + c.archive.kind
        out.append([name, node.start + c.start, node.start + c.start + c.used, kind, bool(c.stream)])
    for off, c in sorted((shared or {}).items()):
        out.append(["shared_tileset_%06X" % off, c.start, c.start + c.used, "tiles4", True])
    end = node.start + node.used if not shared else out[-1][2]
    for a, b in zip(out, out[1:] + [[None, end]]):      # alignment belongs to the file before it
        assert a[2] <= b[1] and not any(rom[a[2]:b[1]]), a
        a[2] = b[1]
    return [dict(name=n, start="0x%06X" % a, end="0x%06X" % b, type=t, **({"compressed": True} if z else {}))
            for n, a, b, t, z in out], end


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--rom", default="baserom.gba")
    ap.add_argument("--data2")
    ap.add_argument("--out", default="layout.json")
    args = ap.parse_args()
    rom = R.load(args.rom)
    known = [("gCharacterGrowthTable", R.GROWTH, 0x25A2A0, "table", None),
             ("gEnemyStatTable", R.ENEMY_STATS, 0x25C840, "table", None)]
    for name, start, end in R.PACKS:
        node = R.walk(rom, name, start, end)
        shared = R.shared_tilesets(rom, node)[1] if name == "MapsPack" else None
        files, stop = first_level(rom, node, shared)
        stop = (stop + 3) & ~3
        files[-1]["end"] = "0x%06X" % stop
        known.append((SYMBOLS[name], start, stop, "pack_" + node.archive.kind, files))
    regions, pos = [], R.ASSETS_START
    for name, start, end, kind, files in known + [(None, R.ROM_END, R.ROM_END, None, None)]:
        if start > pos:
            assert not any(rom[pos:start]), "gap at 0x%X is not empty" % pos
            regions.append(dict(name="fill_%08X" % (R.BASE + pos), start="0x%06X" % pos, end="0x%06X" % start,
                                type="fill" if start - pos >= 0x100 else "padding", fill_byte=0))
        if name:
            r = dict(name=name, start="0x%06X" % start, end="0x%06X" % end, type=kind, evidence=EVIDENCE[name])
            if files:
                r["files"] = files
            regions.append(r)
            pos = end
    pos = R.ASSETS_START
    for r in regions:
        assert int(r["start"], 16) == pos
        pos = int(r["end"], 16)
    assert pos == R.ROM_END
    if args.data2:
        text = open(args.data2).read()
        for m in re.finditer(r"^(g\w+_(08[0-9A-F]{6})):", text, re.M):
            at = int(m.group(2), 16) - R.BASE
            r = next(r for r in regions if int(r["start"], 16) <= at < int(r["end"], 16))
            off = at - int(r["start"], 16)
            item = {"existing": m.group(1), "expression": "%s + 0x%X" % (r["name"], off) if off else r["name"]}
            if r["type"] == "pack_offsets" and off < int(r["files"][0]["end"], 16) - int(r["start"], 16):
                item["meaning"] = "file count" if not off else "offset of file %d" % (off // 4 - 1)
            r.setdefault("symbols", []).append(item)
    with open(args.out, "w") as f:
        json.dump(regions, f, indent=1)
        f.write("\n")
    for r in regions:
        print(r["start"], r["end"], "%-14s" % r["type"], r["name"], len(r.get("files", ())), "files")


if __name__ == "__main__":
    sys.exit(main())
