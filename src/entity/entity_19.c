#include "global.h"

void sub_08021910(s32 arg0, u8 *arg1, s32 arg2) {
    sub_08024D98((s32) arg1, arg2, 3, 1);
    M2C_FIELD(arg1, s8 *, 0x2F) = (s8) ((arg2 + 4) & 7);
    M2C_FIELD(arg1, s32 *, 0x50) = 0x10;
    M2C_FIELD(arg1, s32 *, 0x44) = 0x14;
    M2C_FIELD(arg1, s8 *, 2) = 3;
    M2C_FIELD(arg1, s8 *, 3) = 1;
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg1, s32 *, 0x34), (s32) M2C_FIELD(arg1, s8 *, 0x2F), 1);
}

s32 sub_08021958(u8 *arg0) {
    s32 sp0[3];
    u8 *temp_r2;
    u8 *temp_r5;
    u8 *var_r0;

    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x4C) & 4) {
        var_r0 = sub_08006590(arg0, M2C_FIELD(temp_r2, s32 *, 0x10));
    } else {
        var_r0 = sub_08006590(arg0, M2C_FIELD(temp_r2, s32 *, 0xC));
    }
    if (var_r0 != NULL) {
        temp_r5 = var_r0 + 4;
        if (sub_0802451C(arg0, temp_r5) == 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = sub_08053200(arg0 + 4, temp_r5, ((u8 *) sp0));
            return 1;
        }
    }
    return 0;
}

void *sub_080219AC(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = sub_08024648(arg1, arg0);
    if (temp_r0 == 0) {
        return NULL;
    }
    if (sub_08024E94((void *) temp_r0) > 8) {
        M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = sub_08021910;
    }
    sub_080410D0((void *) temp_r0, 8, 0x10);
    sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (sub_08054DF8() & 7);
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    return (void *) temp_r0;
}

s32 Entity19_Spawn(s32 arg0) {
    return (s32) sub_080219AC(arg0, 0x19);
}
