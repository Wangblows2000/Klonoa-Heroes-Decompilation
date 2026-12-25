#include "global.h"

s32 sub_08002E90(s32 arg0) {
    s32 temp_r0;
    u8 *temp_r1;
    u8 *temp_r4;

    temp_r0 = sub_08024648(0x7D, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08001CD0;
    M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
    sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7D);
    sub_080346BC((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 2);
    sub_080410D0((void *) temp_r0, 0xC, 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
    temp_r4 = temp_r0 + 0x44;
    M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
    temp_r1 = arg0 + 0x44;
    M2C_FIELD(temp_r1, s32 *, 4) = temp_r0;
    M2C_FIELD(temp_r4, s16 *, 0xC) = 0xC00;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(temp_r1, s16 *, 0xC));
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r4, s16 *, 8) = (s16) ((sub_08054DF8() % 60) + 0xF0);
    sub_08034898((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 4);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    if (sub_08025044() != 0) {
        sub_08024164((void *) temp_r0, 0x78);
    }
    return temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d_2", Entity7D_Update);
