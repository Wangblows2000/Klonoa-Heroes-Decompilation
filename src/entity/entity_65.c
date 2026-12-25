#include "global.h"

void *sub_08017964(u8 *arg0, s32 arg1) {
    s16 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08024934(0x65, 0xB);
    if (temp_r0 == NULL) {
        return NULL;
    }
    if (0x10 & sub_08027CF4(M2C_FIELD(arg0, u8 *, 1))) {
        sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 1);
    } else {
        sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 2);
    }
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    temp_r0_2 = sub_0804E2B4(0, arg1);
    M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) M2C_FIELD(temp_r0_2, s16 *, 0x16);
    M2C_FIELD(temp_r0, void **, 0x48) = arg0;
    temp_r1 = M2C_FIELD(temp_r0_2, s16 *, 0x16);
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) temp_r1;
    M2C_FIELD(temp_r0, s32 *, 0x50) = (s32) M2C_FIELD(temp_r0_2, s16 *, 0x1E);
    if ((s32) temp_r1 < 0) {
        M2C_FIELD(temp_r0, s32 *, 0x4C) = 1;
    }
    sub_08034898((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 4);
    sub_08024B10(temp_r0, 0xB0);
    return temp_r0;
}

void *sub_080179F8(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = sub_08024934(0x65, 0xB);
    if (temp_r0 == NULL) {
        return NULL;
    }
    if (0x10 & sub_08027CF4(M2C_FIELD(arg0, u8 *, 1))) {
        sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 1);
    } else {
        sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 2);
    }
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
    M2C_FIELD(temp_r0, void **, 0x48) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x50) = arg2;
    if (arg1 < 0) {
        M2C_FIELD(temp_r0, s32 *, 0x4C) = 1;
    }
    sub_08034898((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 8);
    sub_08024B10(temp_r0, 0xB0);
    return temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_65", Entity65_Update);
