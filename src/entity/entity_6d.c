#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_6d", sub_0801C510);

void Entity6D_State1(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8) + 0x2000;
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    if (temp_r0 > 0x10000) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
}

void Entity6D_State2(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A98;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void Entity6D_State3(u8 *arg0) {
    s32 sp0[3];
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8) + 0xFFFFE000;
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    if (temp_r0 <= 0x20) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        temp_r0_2 = sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0);
        if (temp_r0_2 != NULL) {
            sub_0804779C(temp_r0_2, sub_08053200(arg0 + 4, temp_r0_2 + 4, ((u8 *) sp0)), 2, 1);
        }
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 1);
        sub_08065D44(0xF0);
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void Entity6D_State4(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
        sub_080344B0((u32) M2C_FIELD(arg0, void **, 0x34));
        sub_08052FE0((s32) arg0);
    }
}

void Entity6D_Update(u8 *arg0) {
    gUnk_08250C7C[M2C_FIELD(arg0, u8 *, 2)](arg0);
}
