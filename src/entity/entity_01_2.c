#include "global.h"

void Entity01_State0(void) {

}

s32 sub_08019084(u8 *arg0, s32 arg1) {
    s32 var_r0;

    if ((M2C_FIELD(arg0, u8 *, 1) == 1) || (sub_08024E94(arg0) <= 8)) {
        var_r0 = (s32) sub_08006590(arg0, 0x18);
    } else {
        var_r0 = sub_08024AB0(arg0);
    }
    if ((var_r0 != 0) && !(1 & sub_080066B8((s32) arg0))) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State1);

void Entity01_State2(s32 arg0, s32 arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (s32) M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 *, 0));
    M2C_FIELD(arg1, s16 *, 0) = (s16) ((sub_08054DF8() % 60) + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 3;
}

void Entity01_State3(u8 *arg0, u8 *arg1)
{
  if (((M2C_FIELD(arg1, u16 *, 0) -= 1) << 0x10) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 1;
  }
  if (sub_08006590(arg0, 0x18) != 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 8;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State5);

void Entity01_State6(u8 *arg0, u8 *arg1) {
    s32 var_r0_2;
    s32 var_r0_3;
    s8 var_r0;

    if (sub_08024E94(arg0) <= 8) {
        var_r0 = 1;
    } else {
        if ((M2C_FIELD(arg0, s32 *, 0x10) | M2C_FIELD(arg0, s32 *, 0x18)) == 0) {
            sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 8), u8 *, 1));
        }
        sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 4);
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x10) * gUnk_03003080;
        if (var_r0_2 < 0) {
            var_r0_2 += 0xFF;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0_2 >> 8);
        var_r0_3 = M2C_FIELD(arg0, s32 *, 0x18) * gUnk_03003080;
        if (var_r0_3 < 0) {
            var_r0_3 += 0xFF;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_3 >> 8);
        M2C_FIELD(arg1, s16 *, 0) = (s16) ((sub_08054DF8() & 0x7F) + 0x3C);
        var_r0 = 7;
    }
    M2C_FIELD(arg0, s8 *, 2) = var_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State7);

void Entity01_State8(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (s32) M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 *, 0));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0x10;
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066E8((s32) arg0);
    M2C_FIELD(arg0, s8 *, 2) = 9;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State9);

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State10);

void Entity01_State11(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r0_2;

    sub_08027B50((s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), arg0 + 0x10, 3, 1);
    var_r0 = M2C_FIELD(arg0, s32 *, 0x10) * gUnk_03003080;
    if (var_r0 < 0) {
        var_r0 += 0xFF;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 8);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) * gUnk_03003080;
    if (var_r0_2 < 0) {
        var_r0_2 += 0xFF;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 8);
    M2C_FIELD(arg1, s16 *, 0) = (s16) (((s32) (sub_08024E9C(arg0) << 8) / 768) + 8);
    M2C_FIELD(arg1, s16 *, 0) = (s16) ((s32) (M2C_FIELD(arg1, s16 *, 0) << 8) / (s32) gUnk_03003080);
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFFDF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg0, s8 *, 2) = 0xD;
    sub_08024B10(arg0, 0xAA);
}

void Entity01_State12(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if ((s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u8 *, 0xC) == 5) {
        sub_08027B50((s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), arg0 + 0x10, 3, 1);
        var_r0 = M2C_FIELD(arg0, s32 *, 0x10) * gUnk_03003080;
        if (var_r0 < 0) {
            var_r0 += 0xFF;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 8);
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) * gUnk_03003080;
        if (var_r0_2 < 0) {
            var_r0_2 += 0xFF;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 8);
        M2C_FIELD(arg1, s16 *, 0) = (s16) (((s32) (sub_08024E9C(arg0) << 8) / 768) + 8);
        M2C_FIELD(arg1, s16 *, 0) = (s16) ((s32) (M2C_FIELD(arg1, s16 *, 0) << 8) / (s32) gUnk_03003080);
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFFDF & M2C_FIELD(arg1, u16 *, 2));
        M2C_FIELD(arg0, s8 *, 2) = 0xE;
        sub_08024B10(arg0, 0xAA);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", sub_08019618);

void Entity01_State13(u8 *arg0, s32 arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
    sub_08019618(arg0, (void *) arg1);
}

void Entity01_State14(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x34);
    if ((M2C_FIELD(temp_r1, s8 *, 0xC) == 7) && ((s32) M2C_FIELD(arg1, s16 *, 0) > 0x18)) {
        sub_080345E4(temp_r1);
    } else {
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
    sub_08019618(arg0, arg1);
}

void Entity01_State15(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) < 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
  }
}

void Entity01_State16(u8 *arg0, u8 *arg1) {
    u8 *temp_r5;

    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg1, u8 *, 6));
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
    sub_08025158((s32) M2C_FIELD(arg1, u8 *, 6));
    M2C_FIELD(temp_r5, s16 *, 0x1E) = 0xFFFF;
    sub_080526B4((s32) M2C_FIELD(arg0, void **, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_Update);
