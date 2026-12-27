#!/usr/bin/env python3
"""Build the binary asset packs from the editable files in assets/.

usage: build.py [--assets assets] [--out build/assets] [--jobs 3] [--check baserom.gba]

Only changed files are converted and compressed again; results are kept in
OUT/cache.pickle.  OUT/stamp is touched when an output changes.  Every output has the exact size of its place in the ROM.  A pack that
outgrows its place keeps its header there and moves files to the free space behind the
maps (offsets in a pack are relative to the pack, so they can point there).
"""
import argparse
import hashlib
import json
import multiprocessing
import os
import pickle
import struct
import sys
import bytepair
import formats as F
import rom as R
import sound
import source as S
from source import SourceError, need

DEFAULTS = {"block_size": 5000, "threshold": 5, "max_chars": 200, "hash_size": 4096}
TABLES = [("growth", R.GROWTH, R.ENEMY_STATS), ("enemy_stats", R.ENEMY_STATS, R.PACKS[0][1])]
HERE = os.path.dirname(os.path.abspath(__file__))


def pack_slots():
    """{pack: (start, end)} without gaps, except that the maps end with the ROM."""
    starts = [p[1] for p in R.PACKS] + [R.ROM_END]
    return {p[0]: (a, b) for p, a, b in zip(R.PACKS, starts, starts[1:])}


def tool_version():
    h = hashlib.sha1()
    for name in ("source.py", "sound.py", "formats.py", "m4a.py", "bytepair.py", "rom.py", "charmap.txt"):
        with open(os.path.join(HERE, name), "rb") as f:
            h.update(f.read())
    return h.hexdigest()


def fingerprint(root):
    """Changes when a tool or a file below root changes."""
    h = hashlib.sha1(tool_version().encode())
    with open(os.path.abspath(__file__), "rb") as f:
        h.update(f.read())
    todo, seen = [root], []
    while todo:
        for e in os.scandir(todo.pop()):
            if e.name[0] == ".":
                continue
            if e.is_dir():
                todo.append(e.path)
            elif e.name not in ("stamp", "state"):
                s = e.stat()
                seen.append("%s %d %d" % (e.path, s.st_mtime_ns, s.st_size))
    h.update("\n".join(sorted(seen)).encode())
    return h.hexdigest()


def write_file(path, raw):
    with open(path, "wb") as f:
        f.write(raw)


class Cache:
    """files: {stem: (signature, bytes, warnings)}; streams: {key: compressed bytes}"""

    def __init__(self, path):
        self.path, self.old = path, {"files": {}, "streams": {}}
        self.new = {"version": tool_version(), "files": {}, "streams": {}}
        try:
            with open(path, "rb") as f:
                old = pickle.load(f)
            if old.get("version") == self.new["version"]:
                self.old = old
        except (OSError, EOFError, pickle.UnpicklingError, AttributeError):
            pass

    def save(self):
        os.makedirs(os.path.dirname(self.path), exist_ok=True)
        with open(self.path + ".tmp", "wb") as f:
            pickle.dump(self.new, f, pickle.HIGHEST_PROTOCOL)
        os.replace(self.path + ".tmp", self.path)


def stream_key(data, params):
    return hashlib.sha1(data).hexdigest(), tuple(params.values())


def run_job(job):
    """Pool worker.  Returns (key, result, warnings, error)."""
    kind, key, *args = job
    try:
        if kind == "stream":
            data, params = args
            return key, bytepair.encode(data, **params), [], None
        if kind == "sound":
            return key, sound.build(args[0]), [], None
        meta, stem, shared = args
        r = S.Reader(stem)
        r.shared = shared
        return key, S.finish(S.read_asset(r, meta), meta), r.warnings, None
    except (SourceError, OSError) as e:
        return key, None, [], "%s: %s" % (args[0] if kind == "sound" else args[1], e)


class Builder:
    def __init__(self, assets, cache, jobs):
        self.assets, self.cache, self.jobs, self.pool = assets, cache, jobs, None
        self.errors, self.warnings, self.count = [], [], 0

    def run(self, jobs):
        """Yield results; starts worker processes only for larger amounts of work."""
        self.count += len(jobs)
        if self.jobs < 2 or len(jobs) < 6:
            results = map(run_job, jobs)
        else:
            if self.pool is None:
                self.pool = multiprocessing.Pool(self.jobs)
            results = self.pool.imap_unordered(run_job, jobs, chunksize=max(1, min(8, len(jobs) // 40)))
        for key, result, warnings, error in results:
            if error:
                self.errors.append(error)
            else:
                yield key, result, warnings

    def stop_on_errors(self):
        if self.errors:
            if self.pool:
                self.pool.terminate()
            raise SystemExit("\n".join("assets: error: " + e for e in sorted(self.errors)))

    def convert(self, items):
        """items: (key, meta, stem, shared, extra signature) -> {key: bytes}"""
        out, jobs = {}, []
        sigs = {}
        for key, meta, stem, shared, extra in items:
            st = [(p, os.stat(p)) for p in (sound.source_files(stem) if meta is None else S.files(meta["type"], stem))]
            sig = sigs[key] = json.dumps(meta), extra, [(p, s.st_mtime_ns, s.st_size) for p, s in st]
            old = self.cache.old["files"].get(key)
            if old and old[0] == sig:
                self.cache.new["files"][key], out[key] = old, old[1]
                self.warnings += old[2]
            else:
                jobs.append(("sound", key, stem) if meta is None else ("file", key, meta, stem, shared))
        for key, data, warnings in self.run(jobs):
            out[key] = data
            self.warnings += warnings
            self.cache.new["files"][key] = sigs[key], data, warnings
        self.stop_on_errors()
        return out

    def compress(self, items):
        """items: (data, compress entry) -> {stream key: stream}"""
        jobs = {}
        for data, entry in items:
            params = {k: entry.get(k, v) for k, v in DEFAULTS.items()}
            key = stream_key(data, params)
            old = self.cache.old["streams"].get(key)
            if old is not None:
                self.cache.new["streams"][key] = old
            elif key not in self.cache.new["streams"]:
                jobs[key] = ("stream", key, data, params)
        for key, stream, _ in self.run(sorted(jobs.values(), key=lambda j: -len(j[2]))):
            self.cache.new["streams"][key] = stream

    def stream(self, data, entry):
        raw = self.cache.new["streams"][stream_key(data, {k: entry.get(k, v) for k, v in DEFAULTS.items()})]
        return S.finish(raw, entry)


def children(node):
    return [c for c in node["files"] if c and "same_as" not in c]


def walk_index(node, stem):
    """Yield (meta, stem, depth first level last) for all files below a container."""
    for c in children(node):
        path = stem + "/" + c["path"]
        if "files" in c:
            yield from walk_index(c, path)
        yield c, path


def build_container(node, blobs, moved=None):
    """blobs: bytes per slot.  moved: {slot: offset relative to the container} of files stored elsewhere."""
    files, kind = node["files"], node["kind"]
    order = node.get("order")                               # slot numbers in file order, if not ascending
    rank = {i: r for r, i in enumerate(order)} if order else {i: i for i in range(len(files))}
    places, full = [], []
    for i, f in enumerate(files):
        src = f["same_as"] if f and "same_as" in f else i
        places.append((rank[src] + 1, 0) if f else None)
        full.append(blobs[src] if f else None)
    n = len(files)
    size = {"offsets": 4 + 4 * n, "PF": 4 + 8 * n, "TP": 16 + 4 * n, "KW": 64 + 16 * n, "WMAP": 16 * n + 16}[kind]
    extra = {"ids": node.get("ids"), "end_entry": node.get("end_entry"),
             "empty_offsets": {int(k): v for k, v in node.get("empty_offsets", {}).items()}}
    here = [b if not moved or i not in moved else b"" for i, b in enumerate(full)] if moved else full
    out = bytearray(F.build_archive(F.Archive(kind, places, size, extra), here))
    for i, f in enumerate(files):
        src = f["same_as"] if f and "same_as" in f else i
        if moved and src in moved:
            at = {"offsets": 4 + 4 * i, "PF": 4 + 4 * n + 4 * i, "TP": 16 + 4 * i, "KW": 64 + 16 * i + 4,
                  "WMAP": 16 * i + 12}[kind]
            struct.pack_into("<I", out, at, moved[src] - (size if kind == "PF" else 0))
            if kind in ("PF", "WMAP"):
                struct.pack_into("<I", out, 4 + 4 * i if kind == "PF" else 16 * i + 8, len(full[i]))
    return bytes(out)


def load_index(assets, name):
    path = "%s/%s/index.json" % (assets, name)
    try:
        return S.load_json(path)
    except FileNotFoundError:
        raise SystemExit("assets: error: file is missing: " + path) from None
    except SourceError as e:
        raise SystemExit("assets: error: %s: %s" % (path, e)) from None


def shared_layout(shared, streams):
    """Offsets of the compressed shared tile sets, relative to their area."""
    pos, out = shared["start"], []
    for s in streams:
        pos += -pos % shared["align"]
        out.append(pos)
        pos += len(s)
    return out


def build_packs(b):
    """Return {pack: (index, {slot: file bytes}, tail bytes)}"""
    index = {name: load_index(b.assets, name) for name in pack_slots()}
    # shared tile sets first: maps contain their offsets, and pictures of maps use their tiles
    maps = index["MapsPack"]
    names = [s["path"] for s in maps["shared"]["files"]]
    raw = b.convert([("MapsPack/" + s["path"], s, "%s/MapsPack/%s" % (b.assets, s["path"]), {}, None)
                     for s in maps["shared"]["files"]])
    raw = [raw["MapsPack/" + n] for n in names]
    b.compress([(d, s["compress"]) for d, s in zip(raw, maps["shared"]["files"])])
    streams = [b.stream(d, s["compress"]) for d, s in zip(raw, maps["shared"]["files"])]
    offsets = shared_layout(maps["shared"], streams)
    shared = {n: (o, d) for n, o, d in zip(names, offsets, raw)}
    digest = {n: (o, hashlib.sha1(d).hexdigest()) for n, (o, d) in shared.items()}

    items, data, containers, texts = [], {}, [], {}
    for name, root in index.items():
        path = "%s/%s/texts.txt" % (b.assets, name)
        if os.path.exists(path):
            try:
                texts[name] = S.blocks_in(S.read_text_file(path))
            except SourceError as e:
                raise SystemExit("assets: error: %s: %s" % (path, e)) from None
        for meta, stem in walk_index(root, name):
            if "files" in meta:
                containers.append((stem, meta))
            elif meta["type"] == "text":
                key = stem.split("/", 1)[1]
                try:
                    need(key in texts.get(name, ()), "text is missing")
                    data[stem] = S.finish(S.text_in(texts[name][key]), meta)
                except SourceError as e:
                    b.errors.append("%s: %s: %s" % (path, key, e))
            elif meta["type"] == "value":
                data[stem] = struct.pack("<I", meta["value"])
            else:
                use = sig = None
                if meta["type"] == "map":
                    use = {}
                    try:
                        n = S.load_json("%s/%s/map.json" % (b.assets, stem))["shared_tileset"]
                    except (SourceError, KeyError, TypeError, OSError):
                        n = None                            # reported by the conversion
                    if n in shared:
                        use, sig = {n: shared[n]}, digest[n]
                items.append((stem, meta, b.assets + "/" + stem, use or {}, sig))
    data.update(b.convert(items))
    b.compress([(data[stem], m["compress"]) for name, root in index.items()
                for m, stem in walk_index(root, name) if "files" not in m and "compress" in m])
    for name, root in index.items():
        for meta, stem in walk_index(root, name):
            if "files" not in meta and "compress" in meta:
                data[stem] = b.stream(data[stem], meta["compress"])

    def blobs_of(node, stem):
        return {i: data[stem + "/" + c["path"]] for i, c in enumerate(node["files"]) if c and "same_as" not in c}

    for stem, node in containers:                           # inner containers come first
        out = S.finish(build_container(node, blobs_of(node, stem)), node)
        if "compress" in node:
            b.compress([(out, node["compress"])])
            out = b.stream(out, node["compress"])
        data[stem] = out
    b.stop_on_errors()
    tail = bytearray()
    for o, s in zip(offsets, streams):
        tail += bytes(o - len(tail)) + s
    return {name: (root, blobs_of(root, name), bytes(tail) if name == "MapsPack" else b"")
            for name, root in index.items()}


def place_packs(packs, messages):
    """Return {pack: bytes of its slot}; oversized packs use the space behind the maps."""
    slots, out = pack_slots(), {}
    root, blobs, tail = packs["MapsPack"]
    start, end = slots["MapsPack"]
    maps = bytearray(build_container(root, blobs) + tail)
    S.align(maps, 16)
    room = end - start
    for name, (root, blobs, _) in packs.items():
        if name == "MapsPack":
            continue
        a, z = slots[name]
        size, moved = z - a, {}
        raw = build_container(root, blobs)
        excess = len(raw) - size
        while len(raw) > size:
            left = {i: len(d) for i, d in blobs.items() if i not in moved}
            over = len(raw) - size
            fits = [i for i in left if left[i] >= over + 16]
            if not left:
                raise SystemExit("assets: error: the header of %s does not fit" % name)
            i = min(fits, key=left.get) if fits else max(left, key=left.get)
            moved[i] = start + len(maps) - a
            maps += blobs[i]
            S.align(maps, 16)
            raw = build_container(root, blobs, moved)
        if moved:
            messages.append("%s is %d bytes too large for its place; moved to the free space at the end of the ROM: %s"
                            % (name, excess, ", ".join(root["files"][i]["path"] for i in moved)))
        out[name] = raw + bytes(size - len(raw))
    if len(maps) > room:
        raise SystemExit("assets: error: maps and moved files need %d bytes, %d more than the %d available" %
                         (len(maps), len(maps) - room, room))
    out["MapsPack"] = bytes(maps) + bytes(room - len(maps))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--assets", default="assets")
    ap.add_argument("--out", default="build/assets")
    ap.add_argument("--jobs", type=int, default=3)
    ap.add_argument("--check", metavar="ROM", help="compare the result with this ROM")
    args = ap.parse_args()
    os.makedirs(args.out, exist_ok=True)
    state, stamp = args.out + "/state", args.out + "/stamp"
    sources = fingerprint(args.assets)                      # before reading: files may change during the build
    if not args.check and os.path.exists(state) and os.path.exists(stamp):
        with open(state) as f:
            if f.read() == sources + fingerprint(args.out):
                return
    cache = Cache(args.out + "/cache.pickle")
    b = Builder(args.assets, cache, args.jobs)
    messages = []
    out, start = {}, {}
    items = [("Sound", None, args.assets + "/Sound", None, None)]
    items += [("Tables/" + n, {"type": n}, "%s/Tables/%s" % (args.assets, n), None, None) for n, _, _ in TABLES]
    simple = b.convert(items)
    out["Sound"], start["Sound"] = simple["Sound"], sound.START
    for n, a, z in TABLES:
        raw = simple["Tables/" + n]
        if len(raw) > z - a:
            raise SystemExit("assets: error: Tables/%s.json needs %d bytes, %d are available" % (n, len(raw), z - a))
        out[n], start[n] = raw + bytes(z - a - len(raw)), a
    try:
        packs = build_packs(b)
    except (KeyError, TypeError, ValueError, IndexError, AttributeError, struct.error) as e:
        b.stop_on_errors()
        raise SystemExit("assets: error: bad or missing value in an index.json (%s: %s)" % (type(e).__name__, e)) from None
    out.update(place_packs(packs, messages))
    start.update({n: a for n, (a, z) in pack_slots().items()})
    if b.pool:
        b.pool.close()
    cache.save()
    changed = []
    for name, raw in out.items():
        path = "%s/%s.bin" % (args.out, name)
        try:
            with open(path, "rb") as f:
                same = f.read() == raw
        except FileNotFoundError:
            same = False
        if not same:
            write_file(path, raw)
            changed.append(name)
    if changed or not os.path.exists(stamp):
        write_file(stamp, b"")
    if not b.warnings and not messages:                     # else repeat them next time
        write_file(state, (sources + fingerprint(args.out)).encode())
    elif os.path.exists(state):
        os.remove(state)
    for w in b.warnings:
        print("assets: warning:", w)
    for m in messages:
        print("assets: note:", m)
    print("assets: %d files converted, packs written: %s" % (b.count, " ".join(changed) or "none"))
    if args.check:
        rom = R.load(args.check)
        for name, raw in out.items():
            a = start[name]
            if rom[a:a + len(raw)] != raw:
                n = next(i for i in range(len(raw)) if raw[i] != rom[a + i])
                raise SystemExit("assets: %s differs from the ROM at 0x%06X" % (name, a + n))
        print("assets: identical to the ROM")


if __name__ == "__main__":
    sys.exit(main())
