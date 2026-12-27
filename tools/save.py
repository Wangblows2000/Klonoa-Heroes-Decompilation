#!/usr/bin/env python3
"""Decode, check and edit a Klonoa Heroes EEPROM save (8 KiB .sav).  Layout: docs/save.md.

usage: save.py info   FILE [--slot N] [--rom baserom.gba] [--all]
       save.py verify FILE
       save.py set    FILE [-o OUT] [--rom baserom.gba] [--money N] [--level C=N]
                      [--exp C=N] [--hp C=N] [--gauge C=N]

C is klonoa, guntz or pango (or 0, 1, 2).  "set" edits the slot the game would load. Without -o
it first copies FILE to FILE.bak, replacing an older FILE.bak.
"""
import argparse
import os
import struct
import sys

EEPROM_SIZE = 0x2000
SIGNATURE = 0x71050702
SLOTS, SLOT_START, SLOT_SIZE = 2, 0x20, 0xCB0
CHECKED, ROWS = 0xCA0, 0xCA          # 0xCA rows of 16 bytes, one sum per column
HEADER, SECTION_BYTES = 0x60, 0xAC0
WORLD_MAP, INVENTORY = 0xB20, 0xB30
SECTIONS = (("map flags", 0x800), ("event flags", 0x80), ("scene flags", 0x40), ("variables", 0x200))
NAMES = ("klonoa", "guntz", "pango")
MAX_LEVEL, MAX_MONEY = 60, 9999999
AILMENTS = ((0x80000000, "poison"), (0x40000000, "stats 75%"), (0x20000000, "no charging"))
GROWTH, ITEMS = 0x259E00, 0x25C884
RECORDS = 253                        # map flag records 253 and 254 are working copies


class SaveError(Exception):
    pass


def swap(data):
    """The game stores every 8-byte EEPROM block back to front."""
    return b"".join(data[i:i + 8][::-1] for i in range(0, len(data), 8))


def u8(d, o):
    return d[o]


def u16(d, o):
    return struct.unpack_from("<H", d, o)[0]


def u32(d, o):
    return struct.unpack_from("<I", d, o)[0]


class Save:
    def __init__(self, raw):
        if len(raw) != EEPROM_SIZE:
            raise SaveError("file is %d bytes, expected %d (64 Kbit EEPROM)" % (len(raw), EEPROM_SIZE))
        self.data = bytearray(swap(raw))
        self.signature = u32(self.data, 0)
        self.counters = [u32(self.data, 8 * (i + 1)) for i in range(SLOTS)]

    def active(self):
        """Slot chosen by Save_Load: remainder of the highest counter."""
        top = max(self.counters)
        if top == 0xFFFFFFFF and 0 in self.counters:
            top = 0                  # the counter has wrapped around
        return top % SLOTS           # the game divides signed, see docs/save.md

    def slot(self, n):
        o = SLOT_START + n * SLOT_SIZE
        return bytes(self.data[o:o + SLOT_SIZE])

    def put_slot(self, n, body):
        body = bytes(body[:CHECKED]) + checksum(body)
        o = SLOT_START + n * SLOT_SIZE
        self.data[o:o + SLOT_SIZE] = body

    def raw(self):
        return swap(bytes(self.data))


def checksum(s):
    return bytes(sum(s[c:CHECKED:16]) & 0xFF for c in range(16))


def sections(s):
    """{name: (offset, size)} from the offset table, checked against the shuffle byte."""
    out, pos, order = {}, HEADER, u8(s, 0x12)
    for i, (name, size) in enumerate(SECTIONS):
        out[name] = (u32(s, 0x50 + 4 * i) * 4, size)
    if order < 4:
        for i in range(4):
            name, size = SECTIONS[(order + i) % 4]
            if out[name][0] != pos:
                raise SaveError("section table does not match section order %d" % order)
            pos += size
    else:
        raise SaveError("bad section order %d" % order)
    return out


def problems(s):
    out = []
    if checksum(s) != s[CHECKED:]:
        out.append("checksum")
    if u16(s, 0) != 0x10:
        out.append("version word is 0x%X, not 0x10" % u16(s, 0))
    if u16(s, 2) != HEADER or u16(s, 4) != SECTION_BYTES:
        out.append("header or section size")
    try:
        sections(s)
    except SaveError as e:
        out.append(str(e))
    if s[WORLD_MAP:WORLD_MAP + 4] != b"AMSD":
        out.append("no AMSD tag (the game resets the world map)")
    return out


class Rom:
    """Item names and experience table; nothing is stored in this repository."""
    SIZES = {"W": 0x78, "D": 0x78, "A": 0x80, "I": 0x74, "E": 0x74}

    def __init__(self, path):
        with open(path, "rb") as f:
            self.d = f.read()
        if self.d[0xAC:0xB0] != b"AK7J" or self.d[GROWTH:GROWTH + 4] != b"HG\0\0":
            raise SaveError("%s is not the Klonoa Heroes ROM" % path)
        self.chars = {}
        here = os.path.dirname(os.path.abspath(__file__))
        try:
            with open(os.path.join(here, "assets", "charmap.txt"), encoding="utf-8") as f:
                for line in f:
                    if line[0] != "#":
                        k, _, v = line.rstrip("\n").partition("=")
                        self.chars[int(k, 16)] = v
        except OSError:
            pass

    def item(self, kind, index):
        k = "WDAIE".index(kind)
        base = ITEMS + u32(self.d, ITEMS + 4 * k)
        if index >= u16(self.d, base - 4):
            return "invalid index %d" % index
        o = base + index * self.SIZES[kind]
        code = "%s%d%d%d" % (self.d[o:o + 2].decode("ascii"), *self.d[o + 2:o + 5])
        name = ""
        for g in struct.unpack_from("<9h", self.d, o + 8):
            if g < 0:
                break
            name += self.chars.get(g, "?")
        return "%s %s" % (code, name)

    def exp_needed(self, who, level):
        stride, start = u32(self.d, GROWTH + 8), u32(self.d, GROWTH + 0x1C)
        return u16(self.d, GROWTH + start + stride * who + 2 * level)


def item(rom, kind, index):
    return rom.item(kind, index) if rom else "%s#%d" % (kind, index)


def bits(data):
    return [i for i in range(len(data) * 8) if data[i >> 3] >> (i & 7) & 1]


def scenes(data):
    """Scene flags as world-part-index.  Byte 7 of a group belongs to worlds 11 and up."""
    out = []
    for b in bits(data):
        group, part = divmod(b >> 3, 8)
        out.append("%d-%d" % (group + 11, b & 7) if part == 7 else "%d-%d-%d" % (group + 1, part, b & 7))
    return out


def clock(frames):
    return "%d:%05.2f" % (frames // 3600, frames % 3600 / 60)


def base_max_hp(who, level):
    return (level * 10 + 90, level * 5 + 250, level * 15 + 80)[who]


def info(save, n, rom, everything):
    s = save.slot(n)
    p = print
    bad = problems(s)
    p("slot %d%s  counter %d  %s" % (n, " (active)" if n == save.active() else "", save.counters[n],
                                    "OK" if not bad else "INVALID: " + "; ".join(bad)))
    if bad:
        return
    sec = {k: s[o:o + z] for k, (o, z) in sections(s).items()}
    p("progress        world %d stage %d step 0x%X" % (s[6], s[7], u16(s, 8)))
    d = tuple(s[0x14:0x18])
    p("continue at     %s" % ("world map" if d[0] == 0 else "ending" if d[0] == 20 else "map %d-%d-%d, entrance %d" % d))
    p("money           %d" % u32(s, 0xC))
    members = s[0xB]
    p("party           %s%s" % (", ".join(NAMES[i] for i in range(3) if members >> i & 1),
                              "" if members < 16 else "  (stored: %s)" % ", ".join(
                                  NAMES[i] for i in range(3) if members >> 4 >> i & 1)))
    p("last character  %s" % (NAMES[s[0x13]] if s[0x13] < 3 else s[0x13]))
    p("skills          %s  flag 0x80: %d" % (" ".join("%s=%d" % (NAMES[i], s[0xA] >> 2 * i & 3) for i in range(3)), s[0xA] >> 7))
    p("options         buttons %d, messages %s, frame %d" % (s[0x11] & 15, "on" if s[0x11] >> 4 else "off", s[0x10]))
    p("section order   %d (%s)" % (s[0x12], ", ".join(SECTIONS[(s[0x12] + i) % 4][0] for i in range(4))))

    inv = s[INVENTORY:CHECKED]
    accessories = struct.unpack_from("<30H", inv, 4)
    n_acc = u16(inv, 2) - 1
    for i in range(3):
        o = 0x20 + 16 * i
        level, exp, hp, gauge = struct.unpack_from("<4H", s, o)
        flags = u32(s, o + 8)
        need = "/%d" % rom.exp_needed(i, level) if rom and level < MAX_LEVEL else ""
        p("%-7s level %d  exp %d%s  hp %d  gauge %d/%d  medal %d%s" % (
            NAMES[i], level, exp, need, hp, gauge, level * 10 + 200, s[o + 12],
            "".join("  " + t for m, t in AILMENTS if flags & m)))
        c = inv[0xAC + 0x40 * i:]
        at, sp, df, ag, free, wcur, wn = struct.unpack_from("<7H", c, 0)
        p("        points AT %d SP %d DF %d AG %d, free %d" % (at, sp, df, ag, free))
        for label, kind, cur, count, at_ in (("weapons", "W", wcur, wn, 0x10),
                                             ("armor", "D", u16(c, 0x24), u16(c, 0x26), 0x28)):
            ids = struct.unpack_from("<10H", c, at_)[:count]
            p("        %-7s %s" % (label, ", ".join(("*" if j == cur else "") + item(rom, kind, v) for j, v in enumerate(ids))))
        worn = [u16(c, 0x3C + 2 * j) for j in range(2)]
        p("        worn    %s" % ", ".join("-" if not w else item(rom, "A", accessories[w - 1]) if w <= 30 else "?%d" % w for w in worn))
    p("accessories     %s" % (", ".join(item(rom, "A", v) for v in accessories[:n_acc]) or "none"))
    p("consumables     %s" % (", ".join("%s x%d" % (item(rom, "I", i), q) for i, q in enumerate(inv[0xA4:0xAB]) if q) or "none"))
    p("key items       %s" % (", ".join("%s x%d" % (item(rom, "E", u16(inv, 0x44 + 2 * i)), inv[0x84 + i])
                                       for i in range(min(u16(inv, 0x40), 32))) or "none"))

    w = u32(s, WORLD_MAP + 4)
    p("world map       cursor %d-%d, reached %d-%d, flags 0x%X" % (w >> 8 & 255, w & 255, w >> 24 & 15, w >> 16 & 255, w >> 28))
    p("event flags     %s" % (" ".join(map(str, bits(sec["event flags"]))) or "none"))
    p("scenes seen     %s" % (" ".join(scenes(sec["scene flags"])) or "none"))
    v = struct.unpack("<256H", sec["variables"])
    kills = [(i, x) for i, x in enumerate(v[:170]) if x]
    p("kill counters   %d types, %d kills" % (len(kills), sum(x & 0x7FFF for _, x in kills)))
    if everything:
        for i, x in kills:
            p("    type 0x%02X  %d%s" % (i, x & 0x7FFF, " new" if x >> 15 else ""))
    for i in range(8):
        t = v[170 + 2 * i] | v[171 + 2 * i] << 16
        if t or v[202] >> i & 1:
            p("time attack %d   %s%s" % (i + 1, clock(t) if t else "-", "  cleared" if v[202] >> i & 1 else ""))
    p("boss timer      %s" % clock(v[188] | v[189] << 16))
    p("dolls given     %d    topics known %d" % (v[200], v[201]))
    other = [(i, x) for i, x in enumerate(v) if x and (190 <= i < 200 or i > 202)]
    if other:
        p("other variables %s" % ", ".join("%d=%d" % t for t in other))
    m = sec["map flags"]
    recs = [m[i:i + 8] for i in range(0, RECORDS * 8, 8)]
    known = [r for r in recs if r[0]]
    touched = [r for r in known if any(r[2:])]
    p("map flags       %d maps, %d changed" % (len(known), len(touched)))
    if everything:
        for r in touched:
            p("    %d-%d-%d  %s" % (r[0], r[1] >> 4, r[1] & 15, r[2:].hex(" ")))


def need_signature(save):
    if save.signature != SIGNATURE:
        raise SaveError("no save: signature is 0x%08X, not 0x%08X" % (save.signature, SIGNATURE))


def verify(save):
    ok = save.signature == SIGNATURE
    print("signature 0x%08X %s" % (save.signature, "OK" if ok else "BAD (the game sees no save)"))
    for n in range(SLOTS):
        s = save.slot(n)
        active = n == save.active()
        empty = len(set(s)) == 1
        bad = [] if empty and not active else problems(s)
        print("slot %d counter %d%s: %s" % (n, save.counters[n], " (active)" if active else "",
              "never written" if empty else "OK" if not bad else "BAD " + "; ".join(bad)))
        if active and bad:
            ok = False
    return ok


def per_character(text):
    who, _, value = text.partition("=")
    who = who.lower()
    if who in NAMES:
        who = NAMES.index(who)
    elif who in ("0", "1", "2"):
        who = int(who)
    else:
        raise argparse.ArgumentTypeError("character must be klonoa, guntz or pango")
    try:
        return who, int(value, 0)
    except ValueError:
        raise argparse.ArgumentTypeError("expected NAME=NUMBER")


def in_range(what, value, low, high):
    if not low <= value <= high:
        raise SaveError("%s must be %d to %d" % (what, low, high))


def edit(save, a, rom):
    n = save.active()
    s = bytearray(save.slot(n))
    bad = problems(s)
    if bad:
        raise SaveError("slot %d is not valid: %s" % (n, "; ".join(bad)))
    if a.money is not None:
        in_range("money", a.money, 0, MAX_MONEY)
        struct.pack_into("<I", s, 0xC, a.money)
    for who, level in a.level:
        in_range("level", level, 1, MAX_LEVEL)
        o = INVENTORY + 0xAC + 0x40 * who
        spent = sum(struct.unpack_from("<4H", s, o))
        if spent > level:
            raise SaveError("%s has %d points assigned, the level cannot be lower" % (NAMES[who], spent))
        struct.pack_into("<H", s, o + 8, level - spent)         # unassigned points
        r = 0x20 + 16 * who
        old = u16(s, r)
        struct.pack_into("<2H", s, r, level, 0)                 # experience counts from the level's start
        if level < old:                                         # maximum HP and gauge shrink too
            struct.pack_into("<2H", s, r + 4, min(u16(s, r + 4), base_max_hp(who, level)),
                             min(u16(s, r + 6), level * 10 + 200))
    for who, exp in a.exp:
        level = u16(s, 0x20 + 16 * who)
        if not rom:
            raise SaveError("--exp needs the ROM for the experience table (--rom)")
        in_range("%s's experience at level %d" % (NAMES[who], level), exp, 0,
                 rom.exp_needed(who, level) - 1 if level < MAX_LEVEL else 0)
        struct.pack_into("<H", s, 0x22 + 16 * who, exp)
    for who, hp in a.hp:
        level = u16(s, 0x20 + 16 * who)
        in_range("%s's hp" % NAMES[who], hp, 1, base_max_hp(who, level))
        struct.pack_into("<H", s, 0x24 + 16 * who, hp)
    for who, gauge in a.gauge:
        level = u16(s, 0x20 + 16 * who)
        in_range("%s's gauge" % NAMES[who], gauge, 0, level * 10 + 200)
        struct.pack_into("<H", s, 0x26 + 16 * who, gauge)
    save.put_slot(n, s)
    return n


def main():
    ap = argparse.ArgumentParser(description="Klonoa Heroes save tool", epilog="Layout: docs/save.md")
    sub = ap.add_subparsers(dest="cmd", required=True)
    q = sub.add_parser("info", help="decode and print")
    q.add_argument("--slot", type=int, choices=range(SLOTS), help="default: the slot the game loads")
    q.add_argument("--all", action="store_true", help="also list kill counters and map flags")
    e = sub.add_parser("set", help="change fields and fix the checksum")
    e.add_argument("-o", "--output")
    e.add_argument("--money", type=int)
    for name in ("level", "exp", "hp", "gauge"):
        e.add_argument("--" + name, type=per_character, action="append", default=[], metavar="C=N")
    v = sub.add_parser("verify", help="check signature and checksums")
    for x in (q, e, v):
        x.add_argument("file")
    for x in (q, e):
        x.add_argument("--rom", help="item names and experience table (default: baserom.gba if present)")
    a = ap.parse_args()
    try:
        with open(a.file, "rb") as f:
            raw = f.read()
        save = Save(raw)
        if a.cmd == "verify":
            return 0 if verify(save) else 1
        need_signature(save)
        default = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "baserom.gba")
        rom = Rom(a.rom) if a.rom else Rom(default) if os.path.exists(default) else None
        if a.cmd == "info":
            info(save, save.active() if a.slot is None else a.slot, rom, a.all)
            return 0
        if a.money is None and not (a.level or a.exp or a.hp or a.gauge):
            raise SaveError("nothing to change")
        n = edit(save, a, rom)
        if not a.output:
            with open(a.file + ".bak", "wb") as f:
                f.write(raw)
        with open(a.output or a.file, "wb") as f:
            f.write(save.raw())
        print("slot %d updated in %s" % (n, a.output or a.file))
        return 0
    except (OSError, SaveError) as err:
        print("save.py: %s" % err, file=sys.stderr)
        return 2


if __name__ == "__main__":
    sys.exit(main())
