# Save format

The cartridge has a 64 Kbit (8 KiB) serial EEPROM, addressed as 0x400 blocks of 8 bytes (`EEPROMConfigure(0x40)`).
Code: `Save_*` in `src/menu/result_save.c`, `src/menu/inventory.c`, `src/engine/system.c` and
`src/game/progress.c`, `WorldMapSave_*` in `src/worldmap/world_map.c`, driver in `src/lib/agb_eeprom.c`.

    tools/save.py info   game.sav [--slot N] [--rom baserom.gba] [--all]
    tools/save.py verify game.sav
    tools/save.py set    game.sav --money 5000 --level klonoa=12 --hp klonoa=200 [-o new.sav]

The ROM is optional; it supplies item names and the experience table.

## Byte order

`EEPROMRead` and `EEPROMWrite` transfer the last halfword of a block first, most significant bit first. An
emulator that stores the bits in the order they arrive (checked: mGBA) therefore has **each 8-byte block
reversed** in the `.sav` file. All offsets below are after reversing every block; values are little endian.

## File

| Offset | Block | Contents |
|---|---|---|
| 0x0000 | 0 | u32 signature 0x71050702; the other 4 bytes are not used |
| 0x0008 | 1 | u32 counter of slot 0; the other 4 bytes are not used |
| 0x0010 | 2 | u32 counter of slot 1; the other 4 bytes are not used |
| 0x0018 | 3 | not used |
| 0x0020 | 4 | slot 0, 0xCB0 bytes (0x196 blocks) |
| 0x0CD0 | 0x19A | slot 1, 0xCB0 bytes |
| 0x1980 | 0x330 | not used |

- **Exists** (`Save_CheckExists`): only the signature is tested. Deleting a save (`Save_EraseHeader`) clears block 0.
- **Save** (`Save_Write`): without a signature it writes one, sets both counters to 0 and uses slot 0. Otherwise
  the new counter is the highest counter + 1, and slot and counter position are `counter % 2`, so the two slots
  alternate. The signature and the counter are written before the slot. Only the slot is read back and
  compared (up to 16 attempts); the signature and the counters are not.
- **Load** (`Save_Load`): the slot is `highest counter % 2`. If the highest is 0xFFFFFFFF and the other is 0, the
  counter counts as wrapped and slot 0 is used. `DivRem` is signed, so odd counters from 0x80000001 up would give
  slot -1; that needs 2^31 saves.
- The checksum is tested after the data was copied to RAM. If it is wrong, "Continue" shows a message that the save
  is damaged. **The other slot is not tried.**

## Slot

| Offset | Size | Contents |
|---|---|---|
| 0x000 | 0x60 | progress header |
| 0x060 | 0xAC0 | four sections in one of four orders |
| 0xB20 | 0x10 | world map: "AMSD", u32 state, 8 bytes not written (0) |
| 0xB30 | 0x170 | inventory and equipment |
| 0xCA0 | 0x10 | checksum |

Checksum: byte `i` is the 8-bit sum of the bytes `i`, `i + 0x10`, `i + 0x20`, ... below 0xCA0 (202 rows).

### Progress header

| Offset | Type | Contents |
|---|---|---|
| 0x00 | u16 | 0x10; anything else is rejected |
| 0x02 | s16 | 0x60, size of this header |
| 0x04 | s16 | 0xAC0, size of the sections |
| 0x06 | u8 | story world (`gProgressWorld`); 11 ending, 20 final. World, stage and step above 9-0-0 is post-game |
| 0x07 | u8 | story stage |
| 0x08 | u16 | story step. In worlds 3 and 5 one bit per finished stage (stages playable in any order) |
| 0x0A | u8 | skills: 2 bits per character from bit 0; 0x80 is an attack mode flag set by `Player_SelectAttackTable` |
| 0x0B | u8 | available characters, bits 0-2; the high nibble keeps the full party while the story limits it |
| 0x0C | s32 | money; `Money_Add` limits it to 9999999 |
| 0x10 | u8 | option: window frame 0-10 |
| 0x11 | u8 | options: bits 0-3 button setting (0: L switches the character; 1: R), bits 4-7 popup messages on (1) or off (0) |
| 0x12 | u8 | section order 0-3 |
| 0x13 | u8 | last active character |
| 0x14 | u8[4] | where "Continue" goes: world, stage, area, entrance. World 0: world map; 20: ending |
| 0x18 | u32[2] | 0 |
| 0x20 | 3 x 0x10 | character records: Klonoa, Guntz, Pango |
| 0x50 | s32[4] | position of sections 0-3, in 32-bit words from the slot start |

Character record:

| Offset | Type | Contents |
|---|---|---|
| 0x0 | u16 | level, 1-60 |
| 0x2 | u16 | experience since the last level-up |
| 0x4 | u16 | HP |
| 0x6 | u16 | special gauge, maximum `level * 10 + 200` |
| 0x8 | u32 | ailments: 0x80000000 loses 1% HP per second, 0x20000000 blocks charging, 0x40000000 makes AT, SP, DF and AG count 75% in `Battle_CalcPlayerHitEnemy` and `Battle_CalcEnemyHitPlayer` |
| 0xC | u8 | hero medal, 0 (none) to 5 |
| 0xD | u8[3] | padding, uninitialised stack bytes |

Maximum HP, maximum gauge, needed experience and all attack values are recalculated after loading. The maximum
HP without accessories is `level * 10 + 90` (Klonoa), `level * 5 + 250` (Guntz), `level * 15 + 80` (Pango).

### Sections

The order is a random rotation chosen at each save (`Random_Next() & 3`): order `n` stores sections
`n, n + 1, n + 2, n + 3` (modulo 4). Loading uses only the position table at 0x50.

| Section | Size | RAM | Contents |
|---|---|---|---|
| 0 | 0x800 | `gMapFlags` | 8-byte record per map |
| 1 | 0x80 | `gEventFlags` | event flags; only 0-30 are ever used |
| 2 | 0x40 | `gSeenEventFlags` | cutscenes seen |
| 3 | 0x200 | `gGlobalVars` | 256 halfwords |

**Map flags.** One record per map, in the order of the maps pack. Records 253 (0x7E8) and 254 (0x7F0) are
working copies of the current map and are 0 outside a stage. `n` counts the objects of that kind in the map.

| Byte | Contents |
|---|---|
| 0 | world |
| 1 | stage << 4, area |
| 2 | working byte for section reward keys |
| 3 | bit `n`: placed item or money `n` taken |
| 4 | bit `n`: locked door `n` opened |
| 5 | keys used on doors, low and high nibble for the two kinds of key |
| 6 | section clear rewards: bit `7 - n` reward `n` taken; bits 0-3 keys from rewards |
| 7 | bit `n`: contents of item box `n` taken |

**Event flags.** Bit `f & 31` of word `f >> 5`. Set by cutscene scripts. Setting 0, 1, 4, 6, 7, 9, 10, 11 or 12
advances the story step at one particular story position (`EventFlags_Set`); 4 and 28 also give a key item.

**Cutscenes seen.** Byte `(world - 1) * 8 + part`, bit `index`, for worlds 1-8 (parts 0-6). Worlds 11 and up use
byte 7 of the groups: `(world - 11) * 8 + 7`. These bits also unlock the tutorials and the event replay list.

**Variables** (halfword index):

| Index | Contents |
|---|---|
| 0-169 | defeated enemies by entity type, maximum 9999; bit 15 marks a type as new until it was reported |
| 170-185 | best times of the 8 time attack courses: low and high halfword, in frames; 0 is none |
| 186-187 | time attack menu state |
| 188-189 | boss timer in frames |
| 200 | dolls given in the doll exchange |
| 201 | number of tutorial topics already announced |
| 202 | bit per time attack course that was cleared |
| others | no code that writes them was found |

### World map

The u32 at 0xB24 (`gWorldMapProgress`) starts as 0x91020101:

| Bits | Contents |
|---|---|
| 0-7 | node the player stands on |
| 8-15 | world the player stands in |
| 16-23 | node reached |
| 24-27 | world reached (10 after the story) |
| 28 | set from the start. If bits 28-31 are all 0, the game resets the value |
| 29 | post-game map was initialised |
| 31 | a new world was reached; cleared the first time its map is loaded, which then leaves through `WorldMap_RequestExit(9, 0)` |
| 30 | set together with bit 31 and again on entering world 6; delays the map start once; until then map exits of kind 8 are drawn differently and use `WorldMap_RequestExit(9, 1)` (not in world 5) |

Without the "AMSD" tag the value is reset, the rest of the save is still used.

### Inventory

Item values are indices into the lists of the items pack. Offsets from 0xB30:

| Offset | Type | Contents |
|---|---|---|
| 0x00 | u16 | character shown in the menu |
| 0x02 | u16 | number of accessories + 1 |
| 0x04 | u16[30] | accessories |
| 0x40 | u16 | number of key item kinds |
| 0x42 | u16 | total number of consumables |
| 0x44 | u16[32] | key items |
| 0x84 | u8[32] | key item counts |
| 0xA4 | u8[8] | count of each consumable (7 exist; limits 10, 5, 3, 10, 10, 5, 3) |
| 0xAC | 3 x 0x40 | equipment of Klonoa, Guntz, Pango |
| 0x16C | u16[2] | 0 |

Equipment:

| Offset | Type | Contents |
|---|---|---|
| 0x00 | u16[4] | points put into AT, SP, DF, AG |
| 0x08 | u16 | free points. The menus recalculate it as level - AT - SP - DF - AG; in a new game it is the level |
| 0x0A | u16 | equipped weapon, position in the list below |
| 0x0C | u16 | number of weapons |
| 0x0E | u16 | padding, not written |
| 0x10 | u16[10] | weapons |
| 0x24 | u16 | equipped armor, position in the list below |
| 0x26 | u16 | number of armor pieces |
| 0x28 | u16[10] | armor |
| 0x3C | u16[2] | worn accessories: position in the accessory list counted from 1, 0 is none |

## Checked

A save written by the game in mGBA was decoded and its checksum matched. `save.py set` changed money, level, HP and
experience; the game loaded the file and showed the new level, HP and money on the world map and the free points in
the equipment menu. Saving again in the game wrote slot 1 with counter 1 and a new section order, and the values
were kept. With one byte of that slot changed, the game reported a damaged save although slot 0 was intact.

The game wrote section orders 1 and 2 itself; files rearranged to orders 0 and 3 loaded with an identical world map
screen. No save from later in the game was available: flags, records, key items and accessories come from the code.
