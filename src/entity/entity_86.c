#include "global.h"

void sub_08003710(u8 *arg0) {
    s32 temp_r3;
    s32 temp_r4;
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(temp_r2, s16 *, 0x2C) != 0) {
        temp_r4 = ((s32) M2C_FIELD(arg0, s32 *, 4) >> 8) - M2C_FIELD(gUnk_03005F60, s16 *, 0x62);
        if ((temp_r4 > -0x20) && (temp_r4 < (s32) (M2C_FIELD(gUnk_03003670, s16 *, 0xE4) + 0x20))) {
            temp_r3 = (((s32) M2C_FIELD(arg0, s32 *, 0xC) >> 8) - ((s32) M2C_FIELD(arg0, s32 *, 8) >> 8)) - M2C_FIELD(gUnk_03005F60, s16 *, 0x64);
            if ((temp_r3 > -0x20) && (temp_r3 < (s32) (M2C_FIELD(gUnk_03003670, s16 *, 0xE6) + 0x20))) {
                sub_080410D8((s32) M2C_FIELD(temp_r2, s16 *, 0), (s32) M2C_FIELD(temp_r2, s16 *, 2), temp_r4, temp_r3 - 0x10, (s32) (s8) M2C_FIELD(temp_r2, u8 *, 0x30));
            }
        }
    }
}

void sub_08003798(s32 arg0)
{
  u8 *v1;
  u8 *var_r4;
  u8 *v0;
  sub_080249C8((void *) arg0);
  var_r4 = gUnk_0203170C;
  do
  {
    v1 = gUnk_0203170C;
    v0 = v1 + 0x2A0;
    sub_080040E8(var_r4, v0);
    var_r4 += 0x54U;
  }
  while (((s32) var_r4) <= ((s32) (gUnk_0203170C + 0x24C)));
}

void sub_080037C4(void)
{
  u8 *v0;
  u8 *var_r4;
  var_r4 = gUnk_0203170C;
  do
  {
    v0 = gUnk_0203170C;
    sub_080040E8(var_r4, (s32) (v0 + 0x2A0));
    var_r4 += 0x54;
  }
  while (((s32) var_r4) <= ((s32) (gUnk_0203170C + 0x24C)));
}

void sub_080037EC(s32 arg0, s32 arg1, s32 arg2) {
    sub_08024D84(arg1, arg2, 4, 1);
}

void sub_08003800(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x44);
  if (M2C_FIELD(arg0, u8 *, 1) == 0x86)
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(temp_r2, s32 *, 4) + 0xFFFFED00);
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(temp_r2, s32 *, 4) + 0x1300);
  }
  M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(temp_r2, s32 *, 8) + 0xD00);
  M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
}

void Entity86_State1(u8 *arg0) {
    sub_08003800(arg0);
    if (M2C_FIELD(arg0, u8 *, 1) == 0x86) {
        if (4 & M2C_FIELD(gUnk_020316C0, u8 *, 7)) {
            M2C_FIELD(arg0, void (**)(s32), 0x3C) = sub_08003798;
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
            M2C_FIELD(arg0, s8 *, 2) = 2;
            sub_08065D44(0xD2);
        }
    } else if (8 & M2C_FIELD(gUnk_020316C0, u8 *, 7)) {
        M2C_FIELD(arg0, void (**)(s32), 0x3C) = sub_08003798;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
        M2C_FIELD(arg0, s8 *, 2) = 2;
        sub_08065D44(0xD2);
    }
}

void Entity86_State2(u8 *arg0) {
    s32 temp_r0;

    sub_08003800(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, void (**)(s32, s32, s32), 0x40) = sub_080037EC;
        if (M2C_FIELD(arg0, u8 *, 1) == 0x86) {
            sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (s32) M2C_FIELD(gUnk_08250104, u8 *, 2));
            sub_080345E4((void *) M2C_FIELD(arg0, s32 *, 0x34));
        } else {
            sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (s32) M2C_FIELD(gUnk_08250104, u8 *, 3));
        }
        sub_080346A0((void *) M2C_FIELD(arg0, s32 *, 0x34), 2);
        M2C_FIELD(arg0, s8 *, 2) = 3;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_86", Entity86_State3);

void Entity86_State4(u8 *arg0) {
    u8 *var_r4;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (temp_r0 - 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0x800) {
            M2C_FIELD(arg0, s32 *, 8) = 0x800;
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        if (M2C_FIELD(arg0, u8 *, 1) == 0x86) {
            sub_0800436C(arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
            sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
            M2C_FIELD(arg0, s8 *, 2) = 5;
            sub_08065D44(0xD4);
        } else {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
            M2C_FIELD(arg0, s8 *, 2) = 5;
        }
    }
    var_r4 = gUnk_0203170C;
    do {
        sub_080041B8(var_r4);
        var_r4 += 0x54;
    } while ((s32) var_r4 <= (s32) (gUnk_0203170C + 0x24C));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_86", Entity86_State6);

void Entity86_State7(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 0x2F) = 0U;
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08003710;
    M2C_FIELD(arg0, void (**)(), 0x40) = sub_08024D80;
    if (M2C_FIELD(arg0, u8 *, 1) == 0x86) {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (s32) M2C_FIELD(gUnk_08250104, u8 *, 0));
    } else {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (s32) M2C_FIELD(gUnk_08250104, u8 *, 1));
    }
    M2C_FIELD(arg0, s8 *, 2) = 1;
}

void Entity86_State8(u8 *arg0) {
    u8 *var_r4;

    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, void (**)(), 0x3C) = sub_080037C4;
    M2C_FIELD(arg0, s8 *, 2) = 9;
    var_r4 = gUnk_0203170C;
    do {
        sub_080041B8(var_r4);
        var_r4 += 0x54;
    } while ((s32) var_r4 <= (s32) (gUnk_0203170C + 0x24C));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_86", Entity86_State9);

INCLUDE_ASM("asm/nonmatchings/entity/entity_86", Entity86_State10);

void *sub_08003CBC(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = sub_08024648(0x86, 0);
    if (temp_r0 == 0) {
        return NULL;
    }
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08003710;
    M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
    sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7D);
    sub_080346BC((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 1);
    sub_080410D0((void *) temp_r0, 8, 8);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
    M2C_FIELD(temp_r0, void **, 0x44) = arg0;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0xFFFFEE00);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 0xE00);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    if (sub_08025044() != 0) {
        sub_08024164((void *) temp_r0, 0x78);
    }
    return (void *) temp_r0;
}

void Entity86_State5(u8 *arg0) {
    u8 *var_r4;
    s32 temp_r0;

    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
        if (temp_r0 <= 0) {
            M2C_FIELD(gUnk_020316C0, s32 *, 0x48) = 1;
            M2C_FIELD(arg0, s8 *, 2) = 6;
        }
    }
    var_r4 = gUnk_0203170C;
    do {
        sub_080041B8(var_r4);
        var_r4 += 0x54;
    } while ((s32) var_r4 <= (s32) (gUnk_0203170C + 0x24C));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_86", Entity86_Update);
