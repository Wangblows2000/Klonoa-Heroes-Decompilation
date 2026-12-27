# Asset formats

Data formats of Klonoa Heroes (`AK7J`), little endian unless noted. The starting point was
[BinarySerializer.Klonoa](https://github.com/BinarySerializer/BinarySerializer.Klonoa) and
[KlonoaHeroesPatcher](https://github.com/RayCarrot/KlonoaHeroesPatcher) by RayCarrot (both MIT licensed).
Every structure below was checked on all of its instances in the ROM: `tools/assets/roundtrip.py` decodes
each file, serialises the decoded fields and compares the result with the ROM.

Fields named `unknown_XX` round-trip, but their meaning is not established.

## Tools

| Command | Result |
|---|---|
| `make` | extracts to `assets/` if that is missing, builds the changed packs, links and checks the ROM |
| `make mod` | the same without insisting on the checksum |
| `make extract` | deletes `assets/` and extracts again: **changes are lost** |
| `make preview` | assembled animation frames, maps and MIDI files in `build/preview/`, only for viewing |
| `make check-assets` | rebuilds every container from the parsed fields, prints coverage |
| `tools/assets/make_layout.py --data2 data/data2.s` | writes `layout.json` (regions, files, existing symbols) |

All need Python 3 and Pillow. `assets/` and `build/` are game content and must not be committed.

## Editing assets

`extract.py` converts every file back right after writing it; a file that does not come out identical is stored as
`.bin`. **At present there is none**: all files from 0x259E00 on and the sound data have an editable form. The fields
named `unknown_XX` and the hexadecimal strings in it are lossless, but not understood.
`build.py` writes `build/assets/*.bin`, which `data/data2.s` and `data/rodata2.s` include. It computes all
offsets, lengths, counts, tile maps and compressed streams; `index.json` of a pack lists the files of its archives.

| Files | Contents |
|---|---|
| `<Pack>/texts.txt` | short texts, each after a line `=== name` |
| `StoryPack/*cutscenes*/**.txt`, `11_world_names` | scripts: commands with labels, then the texts |
| `*.png` | pictures and tile sheets, 8-bit indexed. 4bpp: palette number * 16 + colour |
| `*.pal` | palettes (JASC). The colours in the PNG are only for display; edit this file |
| `MapsPack/map_*/layerN.png`, `map.json` | BG layers; enemies, objects, collision |
| `MapsPack/shared/*.png` | tile sets that several maps use |
| animations: `.png`, `.json` | sheet of the objects in number order, rows of up to 256 pixels; frames, animations, groups |
| `Tables/`, `ItemsPack/`, other `.json` | tables |
| `Sound/samples/*.wav`, `samples.json` | 8-bit samples; loop start, frequency (1/1024 Hz). A wav with another rate brings its own |
| `Sound/songs/*.txt` | event lists, see below |
| `Sound/voicegroups.json`, `waves.json`, `songs.json` | instruments, programmable waves, song table |

- Text: a line feed is the line break command, `[Name]` and `[Name:n]` are the commands listed under Text,
  `[#0E7]` is a glyph without a unique character. The end code is implied. Only characters in `charmap.txt` exist.
- Pictures with `"tilemap": "auto"` and map layers are cut into tiles again. An 8x8 tile must use one palette, and a
  map can have 1024 different tiles including its shared set. `original_entries` keeps choices of the original tool
  that do not follow from the picture; they are ignored where the picture has changed.
- 20 pictures (`"tilemap": "json"`) and 8 maps (`"tileset": "png"`) have an order of tiles that does not follow from
  the picture. They are stored as tile sheet and tile map.
- Keep the PNG files indexed. True colour works if the file has its own palette, but equal colours cannot be told apart.
- Songs: `WAIT n`, `NOTEn key velocity gate`, `TIE`, `EOT` and the m4a commands; missing note arguments repeat the last
  ones. Repeated commands use running status, `!` writes the command again, `~` uses running status after a label.

Size: every pack has a fixed place, because the code contains addresses. A pack that becomes too large moves files to
the free space behind the maps (about 175 KB, which larger maps use too); `build.py` prints a note. The sound data, the voice
groups, the two tables and the text fields of items have no such reserve. `build.py` stops with the number of missing
bytes. It does not know the limits of video memory and of the decompression buffers; it warns if a picture needs more
tiles than the original, or if a cutscene text has more than 28 characters in a line or 4 lines in a box.
Tile sheets keep their width; a map layer has the size of the map, or 256x256 pixels if it repeats.

## ROM map

| Range | Contents |
|---|---|
| 0x068024-0x06AE60 | small tables (opaque here); enemy types at 0x068720 |
| 0x06AE60-0x24FF50 | sound data |
| 0x24FF50-0x252CC8 | libc strings, function pointer tables, initialised data (opaque here) |
| 0x252CC8-0x259E00 | zero fill |
| 0x259E00 | character growth table (`HG`) |
| 0x25A2B0 | enemy stat table (`TD`) |
| 0x25C880 | items pack |
| 0x267940 | menu pack |
| 0x28FD20 | UI pack |
| 0x2F9870 | world map pack |
| 0x399F10 | enemy animations pack |
| 0x73D350 | story pack |
| 0x8FDA70 | gameplay pack |
| 0xB30FD0-0xFD543C | maps pack |
| 0xFD543C-0x1000000 | zero fill |

`tools/assets/layout.json` has the exact regions and the first-level files of each pack. The code refers to
pack headers through one symbol per offset entry (`gUnk_0828FD24` = offset of UI file 0), so a split of
`data2.s` must keep these symbols. The file lists them as `pack + offset`.

## Archives

Files start on 4-byte boundaries and are zero padded. Text files may be padded with the bytes `00 02`.
Offset 0 marks an empty slot. Several slots can share one file.

| Kind | Header |
|---|---|
| offsets | `u32 count; u32 offset[count]`, relative to the archive. File size = distance to the next offset |
| `Pf` | `"Pf"; u16 count; u32 size[count]; u32 offset[count]`, relative to the end of the header |
| `TP` | `"TP\0\0"; u32 count; u32 table = 0x10; u32 header_size; u32 offset[count]` |
| `KW` | `"KW\0\0"; u32 count; u32 table = 0x40; u32 header_size; u32 shared_data; zero to 0x40`, then per map `u8 id[3]; u8 1; u32 offset; u32 0[2]` |
| world map | entries `char tag[4]; s32 id; u32 size; u32 offset`, ended by tag `FFFFFFFF`; files on 16-byte boundaries. Searched by `sub_08027D24(tag, id)` |

The third header word of `TP` and `KW` is the size of the whole header, not of the offset table.

## Byte-pair compression

Decoder: `sub_0804E428` (0x0804E428). 513 streams.

    u32 total_size            including this header
    u32 decompressed_size
    blocks until total_size:
      pair table: until 256 codes are defined
        u8 c                  c > 127: skip c - 127 literal codes (stop at 256), then one entry follows
                              c <= 127: c + 1 entries follow
        entry: u8 left; u8 right only if left != code
      u16 size (big endian)
      u8 packed[size]         a code with left != code expands to left, right (recursively)

This is the output format of Philip Gage's "compress" program (C Users Journal, February 1994).
`bytepair.encode` follows his algorithm, including the 4096-entry hash table whose slot order decides ties.
It reproduces all streams byte for byte. Encoder settings (block size, pair threshold, maximum distinct bytes
per block, hash size) are found by `bytepair.find_params`; 5000/5/200/4096 fits all but 16 streams.

## Graphics (`CT`)

| Offset | Type | Field |
|---|---|---|
| 0x00 | char[2] | `CT` |
| 0x02 | u16 | width in pixels |
| 0x04 | u16 | height in pixels |
| 0x06 | u8 | bits per pixel, 4 or 8 |
| 0x07 | u8 | number of 16-colour palettes (0: palette comes from another file) |
| 0x08 | u32 | palette offset |
| 0x0C | u16, u16 | number of tiles, bytes per tile (named tile set width, height in `formats.py`) |
| 0x10 | u32, u32 | tile set length, offset |
| 0x18 | u32, u32 | tile map length (0: none), offset |

Accessors: `sub_0804E54C`-`sub_0804E58C`. The tile map is a GBA text map (u16), or an affine map (u8) if its
length equals the number of cells. Palette numbers in a map can be palette RAM slots instead of indices into
the file. Without a tile map the tiles are in object order for the given width; the large pictures in the UI and
place name files consist of several objects, so their PNGs show the pieces.

## Animations (`AN`)

| Structure | Fields |
|---|---|
| `AN\0\0` | u16 palettes; u16 groups; u32 palette offset; u32 group table offset; u32 tile set offset; 12 zero bytes |
| `AD` (group) | u16 count (always 8); u32 base; 8 zero bytes; s32 offset[count] relative to base, -1 = none. One entry per direction |
| `AF` (animation) | u16 frames; u32 table offset; 8 zero bytes; table of u32 frame offsets |
| `AS` (frame) | u8 duration in frames; u8 sprites; u32 sprite offset; 8 zero bytes |

Offsets in the group table are relative to the file, the others to their own structure. A sprite is 16 bytes:
`s8 x, y; u16 attr0, attr1, attr2; u8 palette (low 4 bits: mode 0-3, unknown; high 4 bits: index);
u8 palette_slot; u16 length; u32 offset` into the tile set. The length equals the object size in all sprites.

## Maps (`KM`)

212 compressed maps, id = three bytes in the `KW` entry. Header (0x40 bytes): `"KM\0\0"`, 12 zero bytes,
then u32 offsets to: enemies (`TK`, may be 0), objects (`KE`), base layer (`KS`), 0, four tile layers (`KS`, may be 0).

`KS` layer, offsets relative to the layer:

| Offset | Type | Field |
|---|---|---|
| 0x04 | u32 x4 | tile map, palette (256 colours), tile set, collision offset; 0 = none |
| 0x14 | u16, u16 | width, height in pixels |
| 0x18 | u32 x3 | tile map, tile set, collision length |
| 0x24 | u32, u32 | shared tile set: offset from the shared data of the pack, decompressed length |
| 0x2C | u16, u16 | layer (10 = base, else BG 1-3), priority |
| 0x38 | u16 x4 | unknown; not zero in 169 of the tile layers |

The base layer holds the palette, tiles and collision. Tile numbers count through the shared tile set first and
continue in the map's own tiles. The 47 shared tile sets are byte-pair streams after the last map.
Collision is one byte per 32x32 pixels; the values are not decoded. Layers smaller than the map repeat
(assumed from the lava and water layers).

`TK`: `"TK"; u16 count; u16 unknown[4] (constant); u32 offset`, then 32 bytes per enemy:
`s16 type; u8 unknown; u8 z; s16 x, y; u8 unknown[22]; s16 0`. All 4945 positions lie inside their maps.

`KE`: `"KE\0\0"; u32 unknown[3] (constant); u16 width, height, depth, count; u32 index offset; u32 list offset`.
The index map has one byte per 32x32 pixels (not 8x8 as in BinarySerializer) and gives the object
number of the cell; object 0 is an empty record. An object is 16 bytes: `s16 type (0-15), x, z, y; u8 data[8]`.

## Text

A list of s16 values. Values >= 0 are glyph numbers of the font (UI pack file 15, 32 glyphs of 8x16 per row).
`tools/assets/charmap.txt` maps them to characters. The table is from KlonoaHeroesPatcher; entries 0x040, 0x135
and 0x155 were corrected from the glyphs. Glyphs 0x0ED-0x0FF are empty.
Some menu texts use the glyphs for the heart (0x0BA) and the note (0x0BB) at positions where a number or item name appears.

| Value | Command | Value | Command |
|---|---|---|---|
| -1 | end | -8 n | blank space of n pixels |
| -2 | clear box | -9 | prompt |
| -3 | line break | -10 | pause |
| -4 n | speaker n | -12 n | speed |
| -7 n, -13 n | unknown, one argument | -5, -6, -11, -14, -15 | unknown |

`HM` (gameplay file 23) is a table: `"HM\0\0"; u16 count; u16 offset; u16 unknown[3]; u16 record size; 16 zero bytes`.

## Items

Files 0-4 of the items pack: `u16 count; u16 count`, then fixed records. The key item file holds 12 records with a
count of 8. Common start: `char type[2]` (character `K G P A`, category `W D A I E`), `u8 digits[3]`,
`u8 0`, `u16 unknown`. Type and digits give the item id that the code writes as a string (`GW015`).

| Category | Fields (text length in halfwords) | Size |
|---|---|---|
| W | name 9, u16 AT, u16 SP, description 17, u32 price, shop text 26 | 0x78 |
| D | name 9, u16 DF, u16 AG, description 17, u32 price, shop text 26 | 0x78 |
| A | name 9, u16 icon, s16 AT SP DF AG HP, u16 unknown, u32 price, description 17, u16 unknown, shop text 24 | 0x80 |
| I | name 9, u16 icon, description 18, u32 price, shop text 24 | 0x74 |
| E | name 9, u16 icon, description 20, shop text 24 | 0x74 |

File 5 has 27 lists: `char id[4]; u16 count; u8 entry[count][6]`. The entries are not decoded; the pack suggests
that they are shop stock lists.

## Cutscenes

Story pack files 3, 10, 11 and 14; 124 scripts. Command: `u8 secondary; u8 primary; s16 args[]`, padded to 4 bytes.
Handlers are in four tables, listed at 0x0825135C:

| Primary | Handler table | Commands |
|---|---|---|
| 0 | 0x08251080 | 58 |
| 1 | 0x08251168 | 90 |
| 2 | 0x0825133C | 8 |
| 3 | 0x082512D0 | 27 |

Argument counts are in `formats.COMMAND_ARGS`. Commands 0-17 and 0-55 have one argument, not two as in
BinarySerializer: their handlers `sub_0802FBFC` and `sub_0803059C` advance the script pointer by 4 bytes.
With these counts every script parses exactly up to its text area, and all 15019 jump targets are the start of a command.
Jump arguments are in words relative to the command. 0-54 stores a target that 0-55 jumps to.
The table entries of 1-5, 1-6 and 1-7 are null. Known commands: 0-0 start a parallel context, 0-1/0-2 end,
0-3 wait, 0-4 call, 0-5 return, 0-7 jump, 0-9/52/53/57 and 3-20/21 conditional jumps, 0-10 text, 0-11 wait for text,
0-56 file reference (name from BinarySerializer), 3-24 text from a list. The other names in the JSON are `Cmd_primary_secondary`.

Text arguments point to `u32 rel` (always 1), the text is `rel` words after it. For 3-24 it is an offsets archive of
texts and the second argument is the index. Offset 0 is an empty entry. Five text records have no reference.

## World map files

| Tag | Contents |
|---|---|
| BG0B | u16 tile count; at 0x0C four u8: tile and count for BG0W, tile and count for BG0V; tile maps at 0x10; 4bpp tiles at 0x1B90 (`sub_08029188`, `sub_08029720`) |
| BG0P, OBJP | 16-colour palettes (OBJP: 48) |
| BG0W, BG0V | 16 tiles each, copied over the tiles named in BG0B |
| OBJ4 | u8 width, height, attr0 >> 8, attr1 >> 8, tile count, OBJP palette index; palette at 0x10; tiles at 0x30 (`sub_08027E00`) |
| T2VA | 16-byte nodes: s8 id, required progress, action, argument, neighbours up, down, left, right; s16 x, y; s16 unknown[2]. Negative id ends the list (`sub_0802C16C`) |
| T2S4 | rows of four s16; id 0 has 160 rows. Meaning unknown |
| TEST, WMAP | `CT` graphics, 8bpp affine |
| VMAP | compressed: 256 colours, then 44x64 linear 8bpp tiles (352x512 pixels) |

## Tables

`HG` (0x259E00): u16 characters; u16 unknown; u32 stride 0x180; u16 64, 2 (experience table); u16 unknown[2];
u16 steps 16; u16 unknown; u16 columns 4, rows 2; u32 data offset. Per character: u16 experience[64]
(`sub_0803FE2C` uses levels below 60), s16 stats[16][2][4] (`sub_0803FE5C`). The columns are not named.

`TD` (0x25A2B0): u16 unknown; u16 count 200; u16 stride 0x30; u32 offset 0x10. Entry: s16 HP; three s16 stats and a
u8 that `sub_0804E308` copies to the entity stats at 0x14, 0x18, 0x1A, 0x30; packed nibbles at 0x09
(`sub_0804E2C8`); s16 chance at 0x0C compared with a random number (`sub_0804E360`); s8[8] at 0x10 and 0x18; the rest is unknown.

Enemy types (0x068720): 182 entries of two function pointers, u8 file in the enemy animations pack,
u8 direction (3 bits) and group (5 bits), u8 unknown, u8 flags. Group numbers of 8 entries exceed their file.

Menu pack files 8/5 and 11/3: `u32 count; u8 entry[count][4]`. Bestiary entries (`Pf`): u32, u32, name, picture, text.

## Sound

Standard m4a data. Player table 0x06D39C (11 players), song table 0x06D420 (991 entries, 432 song headers, 14
of them without tracks), voice groups from 0x06AE60, 22 programmable waves at 0x06D23C, then songs, samples and tracks up to 0x24FF50.
All 169 samples are uncompressed 8-bit PCM. MIDI files use 24 ticks per quarter; `GOTO` becomes the markers `[` and `]`.
Track echo, LFO settings and voices are not converted; `voicegroups.json` has the voices.

## Save data

Not covered. The only evidence in the data is the SDK string `EEPROM_V122` at 0x06AB04.
