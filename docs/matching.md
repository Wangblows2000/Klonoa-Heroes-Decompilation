# Matching notes

Every game function is compiled from C and is byte-identical to the original. No function is spliced in as disassembly.

## Compilers

| Code | Compiler and flags |
|---|---|
| Game | `agbcc -mthumb-interwork -O2 -fhex-asm` |
| `src/lib/m4a.c` | `old_agbcc`, same flags |
| `src/lib/agb_eeprom.c` | `agbcc -O1 -fprologue-bugfix` |
| libgcc, libc | archives built with agbcc |

## Assembly that remains

- `asm/`: cartridge header, startup and interrupt dispatcher, BIOS call wrappers, sound mixer. These were assembly in the original.
- Two `swi 0x2` in `GameModeStage_Init` and one `swi 0x2A` in `m4a.c`, which the original has inline.
- `__asm__("name")` after a declaration is not code. It gives a second C type to an existing symbol.

## Matches with artificial source

The bytes match, but the source is unlikely to be what the developers wrote:

- `Character_GetExpForLevel`: tests a variable that is never set, with two identical arms, to reproduce a register that is saved but never used. The comment above it gives plain equivalent code.
- `Entity6C_SpawnForParent`, `SpritePart_ApplyPalette`, `CutsceneSprite_GetAffineScreenPos`: conditions whose arms are identical.
- `FormatDecimalAscii`, `Text_FormatNumber`: `i++; j = i; i--;` instead of `j = i + 1`.
- `StoryBg_Load`, `Bg_QueueCopyTilemapRect`, `Tilemap_CopyRect`, `Entity37_FindTarget`: odd temporaries, parameter types or a volatile read.

Others may exist: many matches came from automated search and agents, and were checked by bytes, not by style.

## Limits

- `M2C_FIELD(ptr, type *, offset)` (about 640 uses, 10,500 at first) marks an access that does not fit the shared struct types in `include/structs.h`. Those types come from tracing how pointers flow between functions. [structs.md](structs.md) gives the evidence for each named field; 30 fields that the game never reads are still `unk_XX`.
- Some objects have more than one struct (`...Work`, `...Info`, `...Record` views of the same memory), and some offsets hold different types in different functions. Those accesses cast the field.
- The debug text functions and seven Guntz substates are empty in the ROM. Their names come from their callers, tables and arguments; six `..._UnusedStub` functions have no caller and are named only by position.
- Asset packs and sound data are built from the files in `assets/` by `tools/assets/build.py`.
- `src/data/*.c` does not include `variables.h`: the matching code needs most tables declared as byte arrays there.
- File names and boundaries are inferred.
