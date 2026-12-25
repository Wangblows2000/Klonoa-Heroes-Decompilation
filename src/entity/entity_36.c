#include "global.h"

void sub_08022138(s32 arg0, s32 arg1, s32 arg2) {
    sub_08024D98(arg1, arg2, 2, 1);
}

void *sub_0802214C(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r5;

    temp_r0 = sub_08024648(arg1, arg0);
    if (temp_r0 == 0) {
        return NULL;
    }
    sub_080410D0((void *) temp_r0, 8, 0x10);
    sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 2);
    temp_r5 = temp_r0 + 0x44;
    M2C_FIELD(temp_r5, s32 *, 8) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    if (sub_08024E94((void *) temp_r0) <= 8) {
        M2C_FIELD(temp_r5, s8 *, 5) = (s8) sub_08024E94((void *) temp_r0);
    } else {
        M2C_FIELD(temp_r5, s8 *, 5) = 9;
        M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_08022138;
    }
    return (void *) temp_r0;
}

s32 Entity36_Spawn(s32 arg0) {
    return (s32) sub_0802214C(arg0, 0x36);
}
