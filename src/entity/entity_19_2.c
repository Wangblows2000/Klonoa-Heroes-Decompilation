#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_19_2", Entity19_State1);

void Entity19_State2(u8 *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x4C) & 1) {
        M2C_FIELD(arg0, s8 *, 2) = 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s8 *, 2) = 1;
    }
}

void Entity19_State3(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 < 0) {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
        M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
    }
}

void Entity19_State4(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_19_2", Entity19_Update);
