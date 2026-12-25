"""Byte-pair (BPE) codec used for compressed files.

The stream is the output of Philip Gage's public "compress" program (C Users Journal,
February 1994) behind an 8-byte header.  The decoder is in the ROM at 0x0804E428.
encode() reimplements Gage's algorithm including its hash table, because the pair order
depends on hash slot order; with the right parameters it reproduces the ROM streams.

Stream: u32 total size including header, u32 decompressed size, then blocks of
  pair table  runs until code 256: count byte c.  c > 127 skips c - 127 literal codes,
              then one entry follows; otherwise c + 1 entries follow.
              Entry: left byte, and right byte only if left != code.
  u16 BE      number of packed bytes, followed by these bytes.
"""
import struct


class FormatError(ValueError):
    pass


def decode(data, off=0):
    """Return (decompressed, end offset of the stream, list of decompressed block sizes)."""
    if len(data) - off < 12:
        raise FormatError("too short")
    total, size = struct.unpack_from("<II", data, off)
    end = off + total
    if not 12 <= total <= len(data) - off or not size:
        raise FormatError("bad byte-pair header")
    pos, out, blocks = off + 8, bytearray(), []
    try:
        while pos < end:
            left, right, code = list(range(256)), [0] * 256, 0
            while code < 256:
                run = data[pos]
                pos += 1
                if run > 127:
                    code += run - 127
                    run = 0
                    if code == 256:
                        break
                for _ in range(run + 1):
                    left[code] = data[pos]
                    pos += 1
                    if left[code] != code:
                        right[code] = data[pos]
                        pos += 1
                    code += 1
            packed = data[pos] << 8 | data[pos + 1]
            pos += 2
            if pos + packed > end:
                raise FormatError("block overruns stream")
            start = len(out)
            cache = {}
            for b in data[pos:pos + packed]:
                s = cache.get(b)
                if s is None:
                    buf, stack = bytearray(), [b]
                    while stack:
                        c = stack.pop()
                        if left[c] == c:
                            buf.append(c)
                        else:
                            stack += (right[c], left[c])
                            if len(stack) > 256:
                                raise FormatError("cyclic pair table")
                    s = cache[b] = bytes(buf)
                out += s
                if len(out) > size:
                    raise FormatError("output too long")
            pos += packed
            blocks.append(len(out) - start)
    except IndexError:
        raise FormatError("bad byte-pair data") from None
    if len(out) != size:
        raise FormatError("size mismatch")
    return bytes(out), pos, blocks


def encode_blocks(data, block_size=5000, threshold=5, max_chars=200, hash_size=4096):
    """Yield the encoded blocks of data (no header)."""
    pos, eof, mask = 0, False, hash_size - 1
    while not eof:
        hl, hr, count = [-1] * hash_size, [-1] * hash_size, [0] * hash_size

        def slot(a, b):
            i = (a ^ (b << 5)) & mask
            while (hl[i] != a or hr[i] != b) and count[i]:
                i = (i + 1) & mask
            hl[i], hr[i] = a, b
            return i

        left, right, buf, used = list(range(256)), [0] * 256, bytearray(), 0
        while len(buf) < block_size and used < max_chars:
            if pos >= len(data):
                eof = True
                break
            c = data[pos]
            pos += 1
            if buf:
                a = buf[-1]                         # slot() inlined, this loop is hot
                i = (a ^ (c << 5)) & mask
                while (hl[i] != a or hr[i] != c) and count[i]:
                    i = (i + 1) & mask
                hl[i], hr[i] = a, c
                if count[i] < 255:
                    count[i] += 1
            buf.append(c)
            if not right[c]:
                right[c] = 1
                used += 1
        code = 256
        while True:
            code -= 1
            while code >= 0 and not (left[code] == code and not right[code]):
                code -= 1
            best = max(count)
            if code < 0 or best < threshold or best < 3:
                break
            i = count.index(best)
            l, r = hl[i], hr[i]
            last, q, packed, pair = len(buf) - 1, 0, bytearray(), bytes((l, r))
            while True:
                j = buf.find(pair, q)
                if j < 0:
                    break
                packed += buf[q:j]
                if packed:
                    i = slot(packed[-1], l)
                    if count[i] > 1:
                        count[i] -= 1
                    i = slot(packed[-1], code)
                    if count[i] < 255:
                        count[i] += 1
                packed.append(code)
                q = j + 2
                if q <= last:
                    i = slot(r, buf[q])
                    if count[i] > 1:
                        count[i] -= 1
                    i = slot(code, buf[q])
                    if count[i] < 255:
                        count[i] += 1
            packed += buf[q:]
            buf = packed
            left[code], right[code] = l, r
            count[slot(l, r)] = 1
        out, c = bytearray(), 0
        while c < 256:
            if c == left[c]:
                n = 0
                while n < 127 and c < 256 and c == left[c]:
                    n += 1
                    c += 1
                out.append(n + 127)
                if c == 256:
                    break
                n = 0
            else:
                n, c0 = 0, c
                c += 1
                while (n < 127 and c < 256 and c != left[c]) or \
                      (n < 125 and c < 254 and c + 1 != left[c + 1]):
                    n += 1
                    c += 1
                out.append(n)
                c = c0
            for _ in range(n + 1):
                out.append(left[c])
                if left[c] != c:
                    out.append(right[c])
                c += 1
        out += struct.pack(">H", len(buf)) + bytes(buf)
        yield bytes(out)


def encode(data, **params):
    body = b"".join(encode_blocks(data, **params))
    return struct.pack("<II", len(body) + 8, len(data)) + body


def find_params(stream):
    """Find encoder parameters that reproduce the stream exactly, or None."""
    data, end, blocks = decode(stream)
    body = stream[8:end]
    pos, uniq = 0, []
    for n in blocks:
        uniq.append(len(set(data[pos:pos + n])))
        pos += n
    limits = [200] if max(uniq) <= 200 else [220]
    if len(blocks) > 1 and max(uniq) not in limits:
        limits.append(max(uniq))
    sizes = [n for n in (5000, 3000, 4000, 6000, 7500) if n >= max(blocks)]
    for hash_size in (4096, 8192):
        for max_chars in limits:
            for size in sizes:
                for threshold in (5, 3, 4):
                    pos, sizes_ok = 0, True
                    p = dict(block_size=size, threshold=threshold,
                             max_chars=max_chars, hash_size=hash_size)
                    for chunk in encode_blocks(data, **p):
                        if body[pos:pos + len(chunk)] != chunk:
                            sizes_ok = False
                            break
                        pos += len(chunk)
                    if sizes_ok and pos == len(body):
                        return p
    return None
