"""ROM map and recursive pack walker."""
import hashlib
import struct
import bytepair
from bytepair import FormatError
import formats as F

BASE = 0x08000000
SHA1 = "323465c8a36517a1e8b0dde2d500bbcd4c396d4e"
RODATA_START, ASSETS_START, ROM_END = 0x68024, 0x252CC8, 0x1000000
ENEMY_TYPES = 0x68720
GROWTH, ENEMY_STATS = 0x259E00, 0x25A2B0

# (name, start, start of the next object); pack starts are literals in the code or data
PACKS = [
    ("ItemsPack", 0x25C880, 0x267940),
    ("MenuPack", 0x267940, 0x28FD14),
    ("UIPack", 0x28FD20, 0x2F9870),
    ("WorldMapPack", 0x2F9870, 0x399F10),
    ("EnemyAnimationsPack", 0x399F10, 0x73D350),
    ("StoryPack", 0x73D350, 0x8FDA70),
    ("GameplayPack", 0x8FDA70, 0xB30FD0),
    ("MapsPack", 0xB30FD0, 0x1000000),
]

# Names of files directly below a pack.  Evidence: the decoded text or the extracted picture.
NAMES = {
    "ItemsPack/0": "weapons", "ItemsPack/1": "armor", "ItemsPack/2": "accessories", "ItemsPack/3": "consumables",
    "ItemsPack/4": "key_items", "ItemsPack/5": "item_lists",
    "MenuPack/3": "bestiary_ui", "MenuPack/4": "bestiary", "MenuPack/8": "tutorials", "MenuPack/9": "mamett_house",
    "MenuPack/10": "momett_house", "MenuPack/11": "cutscene_viewer",
    "UIPack/15": "font_0", "UIPack/16": "font_1", "UIPack/17": "font_2", "UIPack/18": "character_art",
    "UIPack/19": "character_names", "UIPack/22": "digits", "UIPack/24": "weapon_art", "UIPack/25": "armor_art",
    "UIPack/26": "weapon_icons", "UIPack/27": "armor_icons", "UIPack/28": "accessory_icons",
    "UIPack/29": "consumable_icons", "UIPack/30": "key_item_icons", "UIPack/73": "level_up",
    "UIPack/74": "hero_medals", "UIPack/75": "status_names", "UIPack/77": "save_ui",
    "StoryPack/0": "backgrounds", "StoryPack/1": "vignettes", "StoryPack/2": "portraits", "StoryPack/3": "cutscenes",
    "StoryPack/4": "speaker_names", "StoryPack/5": "text_box", "StoryPack/6": "place_names",
    "StoryPack/7": "fullscreen_vignettes", "StoryPack/8": "text_prompt", "StoryPack/9": "portraits_2",
    "StoryPack/10": "cutscenes_2", "StoryPack/11": "world_names", "StoryPack/14": "cutscenes_3",
    "GameplayPack/1": "klonoa", "GameplayPack/2": "guntz", "GameplayPack/3": "pango", "GameplayPack/9": "doors",
    "GameplayPack/12": "pause_menu", "GameplayPack/15": "hud", "GameplayPack/21": "shop_backgrounds",
    "GameplayPack/24": "start_menu", "GameplayPack/25": "transition_klonoa", "GameplayPack/35": "level_titles",
    "GameplayPack/43": "level_portraits", "GameplayPack/45": "music_player",
}


def load(path):
    rom = open(path, "rb").read()
    if len(rom) != ROM_END or hashlib.sha1(rom).hexdigest() != SHA1:
        raise SystemExit("%s is not the expected ROM (SHA-1 %s)" % (path, SHA1))
    return rom


class Node:
    """One file.  start/end are ROM offsets, or offsets in the parent's decompressed data."""

    def __init__(self, path, start, end, packed):
        self.path, self.start, self.end, self.packed = path, start, end, packed
        self.archive = self.children = self.parsed = self.stream = None
        self.data = None                # decompressed or raw bytes of this file
        self.used = 0                   # length without trailing alignment


def try_unpack(data):
    if data[:2] in (b"CT", b"Pf", b"AN", b"TP"):
        return None
    try:
        out, end, blocks = bytepair.decode(data)
    except FormatError:
        return None
    if len(data) - end >= 16 or any(data[end:]):
        return None
    return out, end


def walk(data, path, start, end, packed=False, leaf=None):
    """Parse the file data[start:end] recursively."""
    node = Node(path, start, end, packed)
    raw = data[start:end]
    un = try_unpack(raw)
    if un:
        node.stream, node.used = raw[:un[1]], un[1]
        raw = un[0]
        packed = True
    node.data = raw
    ar = None if leaf or raw[:2] in (b"CT", b"AN", b"HM", b"KM") else F.open_archive(raw)
    if ar:
        node.archive, node.children = ar, []
        seen = {}
        for i, f in enumerate(ar.files):
            if f is None:
                node.children.append(None)
            elif f in seen:
                node.children.append(seen[f])           # slot shares another slot's file
            else:
                name, fn = str(i), None
                if ar.kind == "WMAP":
                    name = "%s_%d" % tuple(ar.extra["ids"][i])
                    fn = F.WORLD[ar.extra["ids"][i][0]]
                elif ar.kind == "KW":
                    name = "map_%02d_%02d_%02d" % tuple(ar.extra["ids"][i])
                child = seen[f] = walk(raw, path + "/" + name, f[0], f[1], packed, fn)
                node.children.append(child)
        ends = [f[0] + c.used for f, c in zip(ar.files, node.children) if c]
        inner = max(ends + [ar.header_size])
    else:
        node.parsed = leaf(raw) if leaf else F.parse_leaf(raw, path)
        gaps = node.parsed.gaps
        inner = gaps[-1][0] if gaps and gaps[-1][1] == len(raw) and gaps[-1][2] == F.PAD else len(raw)
        inner = min(len(raw), (inner + 3) & ~3)
    if not node.stream:
        node.used = inner
    return node


def leaves(node):
    """Distinct leaf files below node."""
    if node.children is None:
        yield node
        return
    seen = set()
    for c in node.children:
        if c is not None and id(c) not in seen:
            seen.add(id(c))
            yield from leaves(c)


def nodes(node):
    yield node
    seen = set()
    for c in node.children or ():
        if c is not None and id(c) not in seen:
            seen.add(id(c))
            yield from nodes(c)


def pack(rom, name):
    n, start, end = next(p for p in PACKS if p[0] == name)
    return walk(rom, n, start, end)


def shared_tilesets(rom, maps):
    """Byte-pair tile sets after the last map: {offset relative to the shared area: Node}."""
    base = maps.start + maps.archive.extra["shared"]
    refs = {}
    for c in leaves(maps):
        p = c.parsed
        for lay in [p["base"]] + p["layers"]:
            if lay and lay["header"]["shared_offset"]:
                refs[lay["header"]["shared_offset"]] = lay["header"]["shared_length"]
    out, order = {}, sorted(refs)
    for a, b in zip(order, order[1:] + [None]):
        start = base + a
        if b is None:
            b = struct.unpack_from("<I", rom, start)[0] + a
        node = walk(rom, "MapsPack/shared_%06X" % a, start, base + b, False, F.parse_wm_tiles)
        if len(node.data) != refs[a]:
            raise FormatError("shared tileset size")
        out[a] = node
    return base, out
