#include "global.h"

void sub_0801FD28(s32 arg0, u8 *arg1, s32 arg2) {
    u8 *temp_r5;

    temp_r5 = arg1 + 0x44;
    sub_08024D98((s32) arg1, arg2, 3, 1);
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r5, s8 *, 8) = 0;
    M2C_FIELD(temp_r5, s8 *, 9) = 0;
}

void *sub_0801FD4C(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u16 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r5;

    temp_r0 = sub_08024648(arg1, arg0);
    if (temp_r0 == 0) {
        return NULL;
    }
    if (sub_08024E94((void *) temp_r0) > 8) {
        M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = sub_0801FD28;
    }
    sub_080410D0((void *) temp_r0, 8, 0x10);
    sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 3);
    temp_r5 = temp_r0 + 0x44;
    M2C_FIELD(temp_r0, s16 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (sub_08054DF8() & 6);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    temp_r0_2 = sub_0804E2B4(0, arg1);
    temp_r1 = M2C_FIELD(temp_r0_2, u16 *, 0x16);
    M2C_FIELD(temp_r5, u16 *, 0xC) = temp_r1;
    M2C_FIELD(temp_r5, u16 *, 0xE) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x1E);
    if ((s32) (s16) temp_r1 <= 2) {
        M2C_FIELD(temp_r5, u16 *, 0xC) = 0x78U;
    }
    if ((s32) (s16) M2C_FIELD(temp_r5, u16 *, 0xE) <= 2) {
        M2C_FIELD(temp_r5, u16 *, 0xE) = 0x78U;
    }
    return (void *) temp_r0;
}

s32 Entity1C_Spawn(s32 arg0) {
    return (s32) sub_0801FD4C(arg0, 0x1C);
}
