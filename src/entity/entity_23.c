#include "global.h"

void sub_0801645C(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;

    temp_r4 = arg1 + 0x44;
    if (!(0x80 & M2C_FIELD(temp_r4, u16 *, 2))) {
        sub_08024D98(arg1, arg2, 2, 1);
        M2C_FIELD(temp_r4, u16 *, 2) = (u16) (0x10 | M2C_FIELD(temp_r4, u16 *, 2));
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23", sub_08016488);

INCLUDE_ASM("asm/nonmatchings/entity/entity_23", sub_080164BC);

s32 Entity23_Spawn(s32 arg0) {
    return (s32) sub_080164BC(arg0, 0x23);
}
