#!/usr/bin/env python3
"""Parse every asset container, serialise it again and compare with the ROM.

usage: roundtrip.py [--rom baserom.gba] [--no-encode] [PACK ...]

Leaf files are rebuilt from their decoded fields, compressed files are encoded again
(bytepair.encode, not a copy of the stream), archives get newly computed offset tables.
Any difference is an error.  --no-encode copies the compressed streams (faster).
"""
import argparse
import collections
import sys
import bytepair
import formats as F
import m4a
import rom as R

UNSEEN, STRUCT, PAD, OPAQUE, FILL = range(5)
KIND = {F.STRUCT: STRUCT, F.PAD: PAD, F.OPAQUE: OPAQUE}


class Checker:
    def __init__(self, rom, encode):
        self.rom, self.encode = rom, encode
        self.cover = bytearray(len(rom))
        self.files, self.params, self.archives = collections.Counter(), collections.Counter(), collections.Counter()
        self.inner_opaque = 0

    def mark(self, a, b, kind):
        self.cover[a:b] = bytes([kind]) * (b - a)

    def region(self, reg):
        """Mark a Region that lies directly in the ROM."""
        reg.finish()
        self.mark(reg.start, reg.end, STRUCT)
        for a, b, kind in reg.gaps:
            self.mark(a, b, KIND[kind])
        for off, (raw, kind) in reg.pieces.items():
            if kind != F.STRUCT:
                self.mark(off, off + len(raw), KIND[kind])

    def rebuild(self, node, base):
        """Return the rebuilt bytes of a file.  base: ROM address of the parent, or None."""
        at = None if base is None else base + node.start
        inner = None if node.stream else at
        if at is not None:
            self.mark(at, at + node.used, STRUCT)
            self.mark(at + node.used, at + node.end - node.start, PAD)
        if node.children is not None:
            done, blobs = {}, []
            for c in node.children:
                if c is not None and id(c) not in done:
                    done[id(c)] = self.rebuild(c, inner)
                blobs.append(done[id(c)] if c is not None else None)
            out = F.build_archive(node.archive, blobs)
            self.archives[node.archive.kind] += 1
            rest = node.data[len(out):]
            if node.archive.kind != "KW":
                if any(rest):
                    raise SystemExit("%s: data after the last file" % node.path)
                out += bytes(rest)
        else:
            p = node.parsed
            out = p.rebuilt
            self.files[p.type] += 1
            if inner is not None:
                for a, b, kind in p.gaps:
                    self.mark(inner + a, inner + b, KIND[kind])
            else:
                self.inner_opaque += p.stats[F.OPAQUE]
        if out != node.data[:len(out)]:
            raise SystemExit("%s: rebuilt file differs" % node.path)
        if node.stream:
            if self.encode:
                p = bytepair.find_params(node.stream)
                if p is None:
                    raise SystemExit("%s: no encoder parameters" % node.path)
                self.params[tuple(p.values())] += 1
                out = bytepair.encode(out[:len(node.data)], **p)
            else:
                out = node.stream
            if out != node.stream:
                raise SystemExit("%s: compressed stream differs" % node.path)
        # zero bytes up to the end of the slot (word alignment, included in PF file sizes)
        return out + bytes(node.end - node.start - len(out))


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--rom", default="baserom.gba")
    ap.add_argument("--no-encode", action="store_true")
    ap.add_argument("packs", nargs="*", metavar="PACK", help=" ".join(p[0] for p in R.PACKS) + " (default: all)")
    args = ap.parse_args()
    rom = R.load(args.rom)
    ck = Checker(rom, not args.no_encode)
    for name, start, end in R.PACKS:
        if args.packs and name not in args.packs:
            continue
        node = R.walk(rom, name, start, end)
        out = ck.rebuild(node, 0)
        stop = start + node.used
        if name == "MapsPack":
            base, shared = R.shared_tilesets(rom, node)
            image = bytearray(out[:base - start])
            for off, s in shared.items():
                image += bytes(base + off - start - len(image))
                image += ck.rebuild(s, 0)
                stop = s.start + s.used
            out = bytes(image)
            ck.mark(node.start + node.used, end, UNSEEN)
            for s in shared.values():
                ck.mark(s.start, s.start + s.used, STRUCT)
            pos = node.start + node.used
            for s in shared.values():
                ck.mark(pos, s.start, PAD)
                pos = s.start + s.used
        if out[:stop - start] != rom[start:stop]:
            raise SystemExit("%s differs from the ROM" % name)
        if any(rom[stop:end]):
            raise SystemExit("%s: data after the pack" % name)
        ck.mark(stop, end, PAD if end - stop < 16 or name == "ItemsPack" else FILL)
        print("%-20s 0x%06X-0x%06X  ok  %d bytes" % (name, start, stop, stop - start), flush=True)
    if not args.packs:
        ck.region(_table(rom, R.GROWTH, R.ENEMY_STATS, F.parse_growth))
        ck.region(_table(rom, R.ENEMY_STATS, 0x25C840, F.parse_enemy_stats))
        p = F.parse_enemy_types(rom, R.ENEMY_TYPES)
        ck.mark(R.ENEMY_TYPES, R.ENEMY_TYPES + len(p["entries"]) * 12, STRUCT)
        snd = m4a.Sound(rom)
        ck.region(snd.reg)
        ck.region(snd.vreg)
        print("sound                0x%06X-0x%06X  ok  %d songs, %d samples" %
              (m4a.VOICES_START, m4a.SOUND_END, len(snd.headers), len(snd.samples)))
        for a, b in ((R.ASSETS_START, R.GROWTH), (0x25C840, 0x25C880), (0x28FD14, 0x28FD20)):
            if any(rom[a:b]):
                raise SystemExit("0x%X: expected fill" % a)
            ck.mark(a, b, FILL if b - a >= 16 else PAD)
        ck.mark(R.RODATA_START, R.ENEMY_TYPES, OPAQUE)
        for i in range(R.RODATA_START, R.ASSETS_START):
            if ck.cover[i] == UNSEEN:
                ck.cover[i] = OPAQUE
    print("\nfiles:", dict(ck.files))
    print("archives:", dict(ck.archives))
    if ck.params:
        print("compressed streams (block size, threshold, max chars, hash size):")
        for k, n in ck.params.most_common():
            print("  %-24s %d" % (k, n))
    names = {STRUCT: "parsed structurally", PAD: "alignment padding", OPAQUE: "opaque", FILL: "unused fill",
             UNSEEN: "not checked"}
    for title, a, b in (("rodata/data 0x068024-0x252CC8", R.RODATA_START, R.ASSETS_START),
                        ("assets      0x252CC8-0x1000000", R.ASSETS_START, R.ROM_END),
                        ("total       0x068024-0x1000000", R.RODATA_START, R.ROM_END)):
        c = collections.Counter(ck.cover[a:b])
        print("\n" + title)
        for k in (STRUCT, PAD, OPAQUE, FILL, UNSEEN):
            if c[k]:
                print("  %-20s %9d  %6.2f%%" % (names[k], c[k], 100 * c[k] / (b - a)))
    print("\nopaque bytes inside decompressed files:", ck.inner_opaque)


def _table(rom, start, end, parser):
    """Run a parser and return a Region at the ROM position."""
    p = parser(rom[start:end])
    reg = F.Region(rom, start, end)
    pos = start
    for a, b, kind in p.gaps + [(end - start, end - start, None)]:
        reg.put(pos, p.rebuilt[pos - start:a])
        pos = start + b
    return reg


if __name__ == "__main__":
    sys.exit(main())
