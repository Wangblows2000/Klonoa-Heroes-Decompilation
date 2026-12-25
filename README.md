# Klonoa Heroes: Densetsu no Star Medal

A matching decompilation of the Japanese GBA release (`AK7J`).
The build produces `klonoaheroes.gba`, SHA-1 `323465c8a36517a1e8b0dde2d500bbcd4c396d4e`.

## Progress

<!-- dashboard:start -->

_Verified progress, updated 2026-12-25 15:03:12Z. Regenerate with `make report`._

| Module | Matched code | Bytes | Functions | Remaining |
| ------ | ------------ | ----- | --------- | --------- |
| Entities | `█████████░░░░░░░░░░░` 48.99% | 61,024 / 124,560 | 915 / 1,167 | 252 |
| Engine | `██████░░░░░░░░░░░░░░` 31.03% | 89,188 / 287,340 | 1,799 / 2,420 | 621 |
| SDK (sound, EEPROM, BIOS, startup) | `████████████████████` 100.00% | 10,268 / 10,268 | 158 / 158 | 0 |
| C runtime (libgcc, libc) | `████████████████████` 100.00% | 3,660 / 3,660 | 108 / 108 | 0 |
| **Total** | `███████░░░░░░░░░░░░░` 38.54% | 164,140 / 425,828 | 2,980 / 3,853 | 873 |

- ROM SHA-1: **OK, byte-identical**
- Data and layout after the code: **OK**
- Functions with an evidence-based name: 948 / 3,655 (25.9%)
- "Matched" means compiled from source and identical to the original. The rest is linked in as disassembly.

<!-- dashboard:end -->

No game data is stored here. You need your own copy of the ROM.

## Build

Requirements: `make`, a C preprocessor, `arm-none-eabi` binutils, Python 3 and [agbcc](https://github.com/pret/agbcc).

1. Put the original ROM at `baserom.gba`.
2. Build agbcc, then run its `./install.sh <path to this repo>`. It installs to `tools/agbcc`.
3. Run `make -j4`. It builds the ROM and checks its SHA-1.
4. Run `make report` for matching statistics (also written to `docs/progress.md` and the table above).

## Layout

| Path | Contents |
|---|---|
| `src/` | C source in original link order (`ld_script.ld`) |
| `asm/` | Startup code, BIOS call wrappers, hand-written assembly |
| `asm/nonmatchings/` | Functions with no matching C yet, spliced in with `INCLUDE_ASM` |
| `data/` | Read-only and initialised data with symbols |
| `include/` | Types, prototypes and variables |
| `docs/` | Progress and technical notes |

Functions still named `sub_XXXXXXXX` and variables named `gUnk_XXXXXXXX` have no established purpose yet.
