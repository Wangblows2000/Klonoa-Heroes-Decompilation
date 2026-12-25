#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e", sub_080116E4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e", sub_08011760);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e", sub_0801193C);

void sub_080119B0(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;

    temp_r4 = arg1 + 0x44;
    if (!(0x60 & M2C_FIELD(temp_r4, u16 *, 2))) {
        sub_08024D84(arg1, arg2, 4, 1);
        M2C_FIELD(temp_r4, s8 *, 0xE) = 8;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e", sub_080119D8);

s32 Entity3E_Spawn(s32 arg0) {
    return (s32) sub_080119D8(arg0, 0x3E);
}
