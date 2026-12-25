#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_31_2", Entity31_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_31_2", Entity31_State2);

void Entity31_State3(u8 *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x44) == 0x5E) {
        sub_08024B10(arg0, 0xBA);
    }
    if ((sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) && !(M2C_FIELD(arg0, s32 *, 0x4C) & 0x100)) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x100);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & 0xFFFFFEFF);
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
        M2C_FIELD(arg0, s8 *, 2) = 4;
    }
    if (sub_08006590(arg0, 0x2600 / (s32) gUnk_03003080) != NULL) {
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & 0xFFFFFEFF);
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 1);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s8 *, 2) = 5;
    }
}

void Entity31_State4(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 6);
        M2C_FIELD(arg0, s8 *, 2) = 1;
    }
}

void Entity31_State5(u8 *arg0) {
    s32 sp0[3];
    u8 *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0x7FFFFFFF);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u16 *, 0xC) == 4) {
        sub_08065D44(0xBB);
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        temp_r0 = sub_08006590(arg0, 0xB504);
        if (temp_r0 != NULL) {
            M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08053200(arg0 + 4, temp_r0 + 4, ((u8 *) sp0));
            sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0);
            M2C_FIELD(arg0, s8 *, 0x2F) = 0;
        }
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 9);
        M2C_FIELD(arg0, s32 *, 0x50) = 0xA;
        M2C_FIELD(arg0, s8 *, 2) = 6;
    }
}

void Entity31_State6(u8 *arg0) {
    s32 sp0[3];
    s32 temp_r0_2;
    u8 *temp_r0;

    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        temp_r0 = sub_08006590(arg0, 0xB504);
        if (temp_r0 != NULL) {
            M2C_FIELD(arg0, u8 *, 0x2F) = (u8) sub_08053200(arg0 + 4, temp_r0 + 4, ((u8 *) sp0));
            sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0);
            M2C_FIELD(arg0, u8 *, 0x2F) = 0U;
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x50) - 1;
        M2C_FIELD(arg0, s32 *, 0x50) = temp_r0_2;
        if (temp_r0_2 <= 0) {
            sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
            sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
            M2C_FIELD(arg0, s32 *, 0x44) = 0x78;
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x100);
            M2C_FIELD(arg0, s8 *, 2) = 7;
        }
    }
}

void Entity31_State7(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0 <= 0) {
        if (M2C_FIELD(arg0, s32 *, 0x4C) & 0x100) {
            sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & 0xFFFFFEFF);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r0 - 1);
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000000);
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 6);
        M2C_FIELD(arg0, s8 *, 2) = 1;
    }
}

void Entity31_State8(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_31_2", Entity31_Update);
