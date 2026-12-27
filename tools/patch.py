#!/usr/bin/env python3
"""Apply a BPS patch, for example the English fan translation, to the built ROM.

  patch.py ROM PATCH OUT [--merge ORIGINAL] [--variant regular|sram]

PATCH is a .bps file or a .zip archive with one .bps file per variant.

Without --merge the ROM must be the one the patch was made for. With --merge, ROM may be a changed build
of ORIGINAL: the patch is applied to ORIGINAL, and its changes are combined with the changes in ROM.
"""
import argparse
import hashlib
import os
import sys
import zipfile
import zlib

MAX_ROM = 32 << 20

# MD5 of the published patches: (release, variant, MD5 of the patched ROM), from the Readme.txt of the release
KNOWN = {
    'b1dd24809e7767239cb62393eb861b45':
        ('English translation 1.1.9', 'regular', '32afdd172d30d7e52c195a655fe06ddf'),
    'd6e7d73c75c27e7dd1d5fbb63d030fe8':
        ('English translation 1.1.9, SRAM saves', 'sram', 'e9951288fff886a41bf1873a22b8de3e'),
}


class PatchError(Exception):
    pass


def crc(b):
    return zlib.crc32(b)


def read_patch(path, variant):
    """Return a patch file, or the patch of this variant from a .zip release."""
    if not zipfile.is_zipfile(path):
        with open(path, 'rb') as f:
            return f.read()
    with zipfile.ZipFile(path) as z:
        found = [i for i in z.infolist() if i.filename.lower().endswith('.bps')]
        if len(found) > 1:
            found = [i for i in found if ('sram' in os.path.basename(i.filename).lower()) == (variant == 'sram')]
        if len(found) != 1:
            raise PatchError('cannot tell which .bps file of the archive to use, unpack it')
        if found[0].file_size > 2 * MAX_ROM:
            raise PatchError('the patch in the archive is too large')
        return z.read(found[0])


def apply_bps(source, patch):
    """Return the patched copy of source. Checks all three checksums of the patch."""
    if patch[:4] != b'BPS1' or len(patch) < 19:
        raise PatchError('not a BPS patch (.7z archives must be unpacked)')
    if crc(patch[:-4]) != int.from_bytes(patch[-4:], 'little'):
        raise PatchError('the patch file is damaged')
    if crc(source) != int.from_bytes(patch[-12:-8], 'little'):
        raise PatchError('the patch was made for another ROM')
    pos, end = 4, len(patch) - 12

    def number():
        nonlocal pos
        value, shift = 0, 1
        while True:
            if pos >= end:
                raise PatchError('the patch file ends too early')
            byte = patch[pos]
            pos += 1
            value += (byte & 0x7F) * shift
            if byte & 0x80:
                return value
            shift <<= 7
            value += shift

    def offset():
        n = number()
        return -(n >> 1) if n & 1 else n >> 1

    source_size, target_size = number(), number()
    if source_size != len(source):
        raise PatchError('the patch was made for a ROM of another size')
    if target_size > MAX_ROM:
        raise PatchError('the patched ROM would be larger than 32 MB')
    metadata = number()
    pos += metadata
    out = bytearray()
    source_pos = target_pos = 0
    while pos < end:
        n = number()
        action, length = n & 3, (n >> 2) + 1
        if len(out) + length > target_size:
            raise PatchError('the patch writes past the end of the ROM')
        if action == 0:         # same place in the source
            data = source[len(out):len(out) + length]
        elif action == 1:       # new data
            data = patch[pos:min(pos + length, end)]
            pos += length
        elif action == 2:       # elsewhere in the source
            source_pos += offset()
            if source_pos < 0:
                raise PatchError('the patch reads outside the ROM')
            data = source[source_pos:source_pos + length]
            source_pos += length
        else:                   # earlier output, may overlap what is being written
            target_pos += offset()
            if not 0 <= target_pos < len(out):
                raise PatchError('the patch reads outside the ROM')
            step = len(out) - target_pos
            data = bytes(out[target_pos:target_pos + length])
            if step < length:
                data = (data * (length // step + 1))[:length]
            target_pos += length
        if len(data) != length:
            raise PatchError('the patch reads outside the ROM')
        out += data
    if len(out) != target_size or crc(out) != int.from_bytes(patch[-8:-4], 'little'):
        raise PatchError('the result has the wrong checksum')
    return bytes(out)


def merge(original, changed, patched):
    """Combine two changed copies of original. The same word must not be changed in two ways."""
    size = max(len(changed), len(patched))
    base, a, b = (x.ljust(size, b'\0') for x in (original, changed, patched))
    out = bytearray(b)
    conflicts = []
    for block in range(0, size, 0x1000):
        stop = min(block + 0x1000, size)
        if a[block:stop] == base[block:stop]:
            continue
        for i in range(block, stop, 4):
            word = a[i:i + 4]
            if word == base[i:i + 4]:
                continue
            if b[i:i + 4] == base[i:i + 4]:
                out[i:i + 4] = word
            elif b[i:i + 4] != word:
                if conflicts and i - conflicts[-1][1] <= 0x40:
                    conflicts[-1][1] = i + 4
                else:
                    conflicts.append([i, i + 4])
    if conflicts:
        places = ', '.join('0x%06X-0x%06X' % (x, y - 1) for x, y in conflicts[:8])
        more = ' and %d more' % (len(conflicts) - 8) if len(conflicts) > 8 else ''
        raise PatchError('your changes and the patch both change %s%s' % (places, more))
    return bytes(out)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('rom')
    p.add_argument('patch')
    p.add_argument('out')
    p.add_argument('--merge', metavar='ORIGINAL', help='unchanged ROM; ROM may then contain changes')
    p.add_argument('--variant', choices=('regular', 'sram'), help='stop if PATCH is known to be the other variant')
    args = p.parse_args()
    try:
        with open(args.rom, 'rb') as f:
            rom = f.read()
        patch = read_patch(args.patch, args.variant)
        name, variant, md5 = KNOWN.get(hashlib.md5(patch).hexdigest(), (None, None, None))
        if name and args.variant and variant != args.variant:
            raise PatchError('this is the patch "%s", not the %s variant' % (name, args.variant))
        original = rom
        if args.merge:
            with open(args.merge, 'rb') as f:
                original = f.read()
        result = apply_bps(original, patch)
        if md5 and hashlib.md5(result).hexdigest() != md5:
            raise PatchError('the result is not the published ROM')
        changed = rom != original
        if changed:
            result = merge(original, rom, result)
        with open(args.out + '.tmp', 'wb') as f:
            f.write(result)
        os.replace(args.out + '.tmp', args.out)
    except (OSError, zipfile.BadZipFile, RuntimeError, NotImplementedError, PatchError) as e:
        sys.exit('%s: %s' % (args.patch, e))
    print('%s: OK (%s%s)' % (args.out, name or 'patch not in the list of known releases, its own checksums match',
                             ', combined with your changes' if changed else ''))


if __name__ == '__main__':
    main()
