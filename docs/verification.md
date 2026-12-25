# Verification

`make` compares the built ROM with `checksum.sha1`; `make report` compares every function and the data byte for byte.

The rebuilt ROM was also run in mGBA with the headless driver in `tools/emu/headless.c` (link with `-lmgba`):

    headless klonoaheroes.gba test.sav tools/emu/save.txt

Each script line is `frames keys [screenshot.ppm]`, with keys as a hex GBA key mask.

| Script | Start with | Checked in the screenshots |
|---|---|---|
| `save.txt` | no save file | Boot, title, new game, intro text, world map, pause menu, saving to EEPROM (8 KiB) |
| `continue.txt` | the save above | "Continue" appears on the title menu and loads the world map |
| `battle.txt` | the save above | Vision 1 cutscene and skip, walking, attacks, enemies, damage to the player and to an enemy |

Not tested in the emulator: later stages, bosses, link cable, sound output. The ROM is identical to the original, so no difference is expected there.
