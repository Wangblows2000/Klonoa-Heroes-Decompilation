# Klonoa Heroes: Densetsu no Star Medal

A matching decompilation of the Japanese GBA release (`AK7J`).
The build produces `klonoaheroes.gba`, SHA-1 `323465c8a36517a1e8b0dde2d500bbcd4c396d4e`.

## Progress

<!-- dashboard:start -->

_Verified progress, updated 2026-12-27 11:11:27Z. Regenerate with `make report`._

| Module | Matched code | Bytes | Functions | Remaining |
| ------ | ------------ | ----- | --------- | --------- |
| Enemies, bosses and spawned entities | `████████████████████` 100.00% | 124,560 / 124,560 | 1,167 / 1,167 | 0 |
| Objects and effects | `████████████████████` 100.00% | 20,148 / 20,148 | 180 / 180 | 0 |
| Player characters | `████████████████████` 100.00% | 64,652 / 64,652 | 706 / 706 | 0 |
| Menus | `████████████████████` 100.00% | 112,280 / 112,280 | 643 / 643 | 0 |
| Story, cutscenes and world map | `████████████████████` 100.00% | 50,800 / 50,800 | 443 / 443 | 0 |
| Engine and game flow | `████████████████████` 100.00% | 39,460 / 39,460 | 448 / 448 | 0 |
| SDK (sound, EEPROM, BIOS, startup) | `████████████████████` 100.00% | 10,268 / 10,268 | 158 / 158 | 0 |
| C runtime (libgcc, libc) | `████████████████████` 100.00% | 3,660 / 3,660 | 108 / 108 | 0 |
| **Total** | `████████████████████` 100.00% | 425,828 / 425,828 | 3,853 / 3,853 | 0 |

- ROM SHA-1: **OK, byte-identical**
- Data and layout after the code: **OK**
- Functions with an evidence-based name: 3,655 / 3,655 (100.0%)
- "Matched" means compiled from source and identical to the original. Assembly that was hand-written in the original (startup, BIOS wrappers, sound mixer) is counted under SDK.

<!-- dashboard:end -->

No game data is stored here. You need your own copy of the ROM.

## Build

Requirements: `make`, a C preprocessor, `arm-none-eabi` binutils, Python 3 with Pillow and [agbcc](https://github.com/pret/agbcc).

1. Put the original ROM at `baserom.gba`.
2. Build agbcc, then run its `./install.sh <path to this repo>`. It installs to `tools/agbcc`.
3. Run `make -j4`. It builds the ROM and checks its SHA-1.
4. Run `make report` for matching statistics (also written to `docs/progress.md` and the table above).
5. The first `make` extracts graphics, animations, maps, text, tables and sound to `assets/` (about half a minute) and builds the ROM from these files. Edit them and run `make mod` for a changed ROM. Editing and formats: [docs/formats.md](docs/formats.md).

## English version

The build can apply the English fan translation by the KMC (Klonoa Mega Chat) Translation team. The patch is their work and is not
stored here. Get the release (tested: 1.1.9; see [GameBrew](https://www.gamebrew.org/wiki/Klonoa_Heroes_-_Densetsu_no_Star_Medal_GBA)) and save
the `.zip` in this folder as `english.zip`, or the unpacked patch under the name from the table.

| Command | Patch, if not `english.zip` | Result |
|---|---|---|
| `make ENGLISH=1` | `english.bps` | `klonoaheroes_en.gba`, normal saves |
| `make ENGLISH=sram` | `english_sram.bps` | `klonoaheroes_en_sram.gba`, SRAM saves for flash carts |

- `ENGLISH_PATCH=<file>` uses another file. Any BPS patch for the original ROM works.
- `klonoaheroes.gba` is still built and checked first. `tools/patch.py` checks the patch's own checksums, and for release 1.1.9 also the MD5 from its readme.
- `make mod ENGLISH=1` combines the translation with your own changes, if they fit in their original place. The translation uses the free space at the
  end of the ROM, so changes that move files there stop with an error. Changes to a file that the translation replaces have no effect in the English ROM.

## Layout

| Path | Contents |
|---|---|
| `src/` | C source by subsystem: `entity`, `object`, `effect`, `player`, `menu`, `story`, `cutscene`, `worldmap`, `engine`, `game`, `lib`; `data` holds state tables, parameters and strings. Link order is in `ld_script.ld` |
| `asm/` | Cartridge header, startup code, BIOS call wrappers and the hand-written sound mixer, which were assembly in the original too |
| `data/` | Sound data and asset packs |
| `include/` | Types, prototypes and variables |
| `tools/assets/` | Asset extraction, asset build and round-trip check |
| `tools/patch.py` | Applies a BPS patch such as the English translation |
| `tools/save.py` | Shows, checks and edits save files ([docs/save.md](docs/save.md)) |
| `docs/` | Progress, matching notes, symbol evidence, asset and save formats, struct fields, verification |

Functions still named `sub_XXXXXXXX` and variables named `gUnk_XXXXXXXX` have no established purpose yet. `docs/symbols.md` gives the evidence for each recovered name. File boundaries are inferred, so some files hold more than their name says.
