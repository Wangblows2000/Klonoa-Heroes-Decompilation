# Klonoa Heroes: Densetsu no Star Medal

A matching decompilation of the Japanese GBA release (`AK7J`).
The build produces `klonoaheroes.gba`, SHA-1 `323465c8a36517a1e8b0dde2d500bbcd4c396d4e`.

No game data is stored here. You need your own copy of the ROM.

## Build

Requirements: `make`, a C preprocessor, `arm-none-eabi` binutils, Python 3 and [agbcc](https://github.com/pret/agbcc).

1. Put the original ROM at `baserom.gba`.
2. Build agbcc, then run its `./install.sh <path to this repo>`. It installs to `tools/agbcc`.
3. Run `make -j4`. It builds the ROM and checks its SHA-1.
4. Run `make report` for matching statistics (also written to `docs/progress.md`).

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
