#include "global.h"

void sub_08017738(u8 *arg0) {
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x30) & 0x80)) {
        sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    }
}

void *sub_0801775C(u8 *arg0, s32 arg1) {
    s16 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08024934(0x67, 0xF);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08017738;
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 6);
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
    sub_08065D44(0xBF);
    return temp_r0;
}

void Entity67_Update(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r7;
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x48);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x30) & 0x80;
    if (temp_r1 == 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x44);
        temp_r3 = temp_r2 - 1;
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r3;
        if (M2C_FIELD(temp_r0, u8 *, 0) == 1) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
            temp_r7 = M2C_FIELD(arg0, s32 *, 0x4C);
            if (temp_r3 < temp_r7) {
                temp_r4 = M2C_FIELD(arg0, s32 *, 0x50);
                temp_r1_2 = ((s32) (temp_r4 * temp_r2) / temp_r7) - ((s32) (temp_r3 * temp_r4) / temp_r7);
                if (temp_r1_2 > 0) {
                    sub_0803F868(temp_r0, temp_r1_2);
                }
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x44) = temp_r1;
        }
        if (((s32) M2C_FIELD(arg0, s32 *, 0x44) % 60) == 0) {
            sub_08024B10((void *) arg0, 0xBE);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0) {
            sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
            sub_08052FE0(arg0);
        }
    }
}
