#include "global.h"

void sub_0801475C(s32 arg0, s32 arg1, s32 arg2) {
    sub_08024D98(arg1, arg2, 2, 1);
}

void *sub_08014770(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = sub_08024648(arg1, arg0);
    if (temp_r0 == 0) {
        return NULL;
    }
    if (sub_08024E94((void *) temp_r0) > 8) {
        M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_0801475C;
    }
    sub_080410D0((void *) temp_r0, 8, 0x10);
    sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 2);
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 3);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    return (void *) temp_r0;
}

s32 Entity37_Spawn(s32 arg0) {
    return (s32) sub_08014770(arg0, 0x37);
}
