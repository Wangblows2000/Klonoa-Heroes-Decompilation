#include "global.h"

void sub_080135D8(s32 arg0, u8 *arg1, s32 arg2) {
    sub_08024D84((s32) arg1, arg2, 3, 1);
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0) = 1;
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0x2C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_59", sub_080135FC);

INCLUDE_ASM("asm/nonmatchings/entity/entity_59", Entity59_Update);
