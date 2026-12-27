#include "data.h"

void *gEnemyAnimationsPackPtr = (void *)0x08399F10;
void *gGameplayPackPtr = (void *)0x088FDA70;

void (*gUnk_08251390[])(u8 *, u8 *) = {
    SpritePart_PaletteFixed,
    SpritePart_PaletteAllocated,
    SpritePart_PaletteMinus10,
    SpritePart_PaletteLoad,
};
