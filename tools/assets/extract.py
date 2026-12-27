#!/usr/bin/env python3
"""Write the editable source tree of all assets.  build.py turns it back into binaries.

usage: extract.py [--rom baserom.gba] [--out assets] [--cache build/assets] [--jobs 3] [--force]

Every file is converted back right after it was written; if the result is not identical
to the ROM, the file is stored as .bin instead.  Compressed files are encoded again to
find the settings of the encoder; these streams go into the cache of build.py.
"""
import argparse
import multiprocessing
import os
import shutil
import sys
import bytepair
import build as B
import formats as F
import rom as R
import sound
import source as S

ROM = None
LEAVES = []         # (stem, parsed, data, shared, fallback palette, tile palettes); inherited by the workers


def rel_name(path):
    """Name of a file in its directory; first-level files have descriptive names."""
    last = path.rsplit("/", 1)[1]
    return "%s_%s" % (last, R.NAMES[path]) if path in R.NAMES else last


def leaf_job(n):
    stem, parsed, data, shared, palette, tile_palettes = LEAVES[n]
    w = S.Writer(stem)
    w.shared, w.fallback_palette, w.tile_palettes = shared, palette, tile_palettes
    return n, S.write_asset(w, parsed, data)


def stream_job(item):
    path, stream = item
    data = bytepair.decode(stream)[0]
    params = bytepair.find_params(stream)
    if params is None:
        raise SystemExit("%s: no encoder settings found" % path)
    return path, B.stream_key(data, params), params


def sound_job(root):
    sound.extract(ROM, root)
    if sound.build(root) != ROM[sound.START:sound.END]:
        raise SystemExit("Sound: rebuilt data differs")


class Packs:
    """Collects the leaves and builds the index of each pack."""

    def __init__(self, root):
        self.root, self.metas, self.streams, self.texts = root, [], [], {}

    def compress(self, node, slot, meta):
        """Entry of a compressed file; the encoder settings are added later."""
        if node.stream:
            meta["compress"] = S.fit(node.stream, slot)
            F.check(meta["compress"] is not None, node.path + ": data after the stream")
            self.streams.append((node.path, node.stream, meta["compress"]))

    def leaf(self, node, stem, slot, ctx):
        p = node.parsed
        key = stem.split("/", 1)[1]
        meta = {"path": key.rsplit("/", 1)[-1]}
        if p.type == "text":
            text = S.text_out(p["text"])
            extra = S.fit(S.text_in(text), node.data)
            F.check(extra is not None, node.path + ": text differs")
            self.texts.setdefault(stem.split("/")[0], []).append((key, text))
            meta.update(type="text", **extra)
        elif p.type == "value":
            meta.update(type="value", value=p["value"])
        else:
            LEAVES.append((self.root + "/" + stem, p, node.data, ctx.get("shared", {}),
                           ctx.get("palette"), ctx.get("tile_palettes")))
            self.metas.append(meta)
            if p.type == "graphics" and p["palette"]:
                ctx["palette"] = p["palette"]
        self.compress(node, slot, meta)
        return meta

    def container(self, node, stem, ctx, name=None):
        ar, files = node.archive, []
        meta = {"path": name or stem.rsplit("/", 1)[-1], "kind": ar.kind}
        seen = {}
        ctx.pop("palette", None)
        if ar.kind == "WMAP":
            ctx["palette"] = next(c.parsed["palette"] for (t, _), c in zip(ar.extra["ids"], node.children) if t == "BG0P")
        for i, (f, c) in enumerate(zip(ar.files, node.children)):
            if c is None:
                files.append(None)
            elif f in seen:
                files.append({"same_as": seen[f]})
            else:
                seen[f] = i
                slot, path = node.data[f[0]:f[1]], stem + "/" + rel_name(c.path)
                if c.children is None:
                    files.append(self.leaf(c, path, slot, ctx))
                else:
                    files.append(self.container(c, path, ctx))
                    self.compress(c, slot, files[-1])
        order = sorted(seen.values(), key=lambda i: ar.files[i])
        if order != sorted(order):
            meta["order"] = order + [i for i in range(len(files)) if i not in order]
        for k in ("ids", "end_entry", "empty_offsets"):
            if ar.extra and ar.extra.get(k):
                meta[k] = ar.extra[k]
        end = max(f[1] for f in seen)
        rest = node.data[end:]
        if len(rest) and name is None:
            F.check(not any(rest) and len(rest) <= 64, node.path + ": data after the last file")
            meta["tail"] = rest.hex()
        meta["files"] = files
        return meta


def map_shared(rom, node, packs, meta):
    """Shared tile sets after the maps, shown with the palettes of the first map that uses them."""
    base, shared = R.shared_tilesets(rom, node)
    names = {off: "shared/tileset_%02d" % i for i, off in enumerate(sorted(shared))}
    looks = {}
    for c in R.leaves(node):
        h = c.parsed["base"]["header"]
        off = h["shared_offset"]
        if off and off not in looks:
            entries = [e for l in c.parsed["layers"] if l for e in l["tilemap"]]
            looks[off] = c.parsed["base"]["palette"], S.display_palettes(entries, h["shared_length"] // 32)
    files, order = [], sorted(shared)
    ends = [base + o for o in order[1:]] + [shared[order[-1]].end]
    for off, end in zip(order, ends):
        c = shared[off]
        files.append(packs.leaf(c, "MapsPack/" + names[off], rom[base + off:end],
                                {"palette": looks[off][0], "tile_palettes": looks[off][1]}))
        files[-1]["path"] = names[off]
    meta["shared"] = {"start": order[0], "align": 1, "files": files}
    return {off: (names[off], c.data) for off, c in shared.items()}


def main():
    global ROM
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--rom", default="baserom.gba")
    ap.add_argument("--out", default="assets")
    ap.add_argument("--cache", default="build/assets", help="output directory of build.py")
    ap.add_argument("--jobs", type=int, default=3)
    ap.add_argument("--force", action="store_true", help="delete existing files and extract again")
    args = ap.parse_args()
    if os.path.exists(args.out + "/.complete") and not args.force:
        raise SystemExit("%s exists; delete it (or use --force) to discard your changes and extract again" % args.out)
    rom = ROM = R.load(args.rom)
    parts = ["Sound", "Tables"] + [p[0] for p in R.PACKS]
    if os.path.exists(args.out + "/.complete"):             # first, so that make repeats an interrupted extraction
        os.remove(args.out + "/.complete")
    for name in parts:
        shutil.rmtree(os.path.join(args.out, name), ignore_errors=True)
    packs, index = Packs(args.out), {}
    for name, start, end in R.PACKS:
        node, ctx = R.pack(rom, name), {}
        maps_meta = {}
        if name == "MapsPack":
            ctx["shared"] = map_shared(rom, node, packs, maps_meta)
        index[name] = {**packs.container(node, name, ctx, name), **maps_meta}
    tables = []
    for (name, a, b), parse in zip(B.TABLES, (F.parse_growth, F.parse_enemy_stats)):
        tables.append(len(LEAVES))
        p = parse(rom[a:b])
        LEAVES.append(("%s/Tables/%s" % (args.out, name), p, rom[a:b], {}, None, None))
    cache = B.Cache(args.cache + "/cache.pickle")
    with multiprocessing.Pool(args.jobs) as pool:           # the workers inherit LEAVES
        work = sorted(range(len(LEAVES)), key=lambda n: -len(LEAVES[n][2]))
        jobs = pool.imap_unordered(leaf_job, work, chunksize=2)
        snd = pool.apply_async(sound_job, (args.out + "/Sound",))
        encoded = pool.imap_unordered(stream_job, [(p, s) for p, s, _ in sorted(packs.streams, key=lambda x: -len(x[1]))])
        opaque = []
        for n, meta in jobs:
            if meta["type"] == "bin":
                opaque.append("%s.bin (%s)" % (LEAVES[n][0], meta["reason"]))
            if n < len(packs.metas):
                m = packs.metas[n]
                compress = m.pop("compress", None)
                m.update(meta)
                if compress is not None:
                    m["compress"] = compress
        snd.get()
        entries = {p: (s, m) for p, s, m in packs.streams}
        for path, key, params in encoded:
            stream, meta = entries[path]
            meta.update({k: v for k, v in params.items() if v != B.DEFAULTS[k]})
            cache.new["streams"][key] = stream              # equal to the output of the encoder
    for name, texts in packs.texts.items():
        S.write_text_file("%s/%s/texts.txt" % (args.out, name), S.blocks_out(texts))
    for name, meta in index.items():
        S.write_text_file("%s/%s/index.json" % (args.out, name), S.dumps(meta, 240) + "\n")
    cache.save()
    with open(args.out + "/.complete", "w") as f:
        f.write("written by extract.py\n")
    print("assets: extracted %d files to %s" % (len(LEAVES), args.out))
    for o in sorted(opaque):
        print("assets: not editable:", o)


if __name__ == "__main__":
    sys.exit(main())
