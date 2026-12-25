#include "global.h"

void sub_0800CFA0(s32 arg0, u8 *arg1, s32 arg2) {
    if (!(M2C_FIELD(arg1, s32 *, 0x4C) & 0x8000) && (sub_08024E94(arg1) > 8)) {
        if (M2C_FIELD(arg1, s32 *, 0x4C) & 0x10) {
            sub_08024D98((s32) arg1, arg2, 2, 1);
            return;
        }
        M2C_FIELD(arg1, s32 *, 0x48) = arg2;
        M2C_FIELD(arg1, s8 *, 2) = 0xF;
    }
}

void *sub_0800CFE0(s32 arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = sub_08024648(arg1, arg0);
  if (temp_r0 == 0)
  {
    v0 = 0;
    return v0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A24;
  M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = sub_0800CFA0;
  sub_080410D0((void *) temp_r0, 0x10, 0x20);
  sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 4);
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 5);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (sub_08054DF8() & 6);
  return (void *) temp_r0;
}

s32 Entity26_Spawn(s32 arg0) {
    return (s32) sub_0800CFE0(arg0, 0x26);
}

s32 sub_0800D050(u8 *arg0) {
    s32 sp0[3];
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;

    temp_r0 = sub_08006590(arg0, 0x28);
    if (temp_r0 != NULL) {
        temp_r5 = arg0 + 4;
        temp_r6 = temp_r0 + 4;
        if (!(1 & sub_08053200(temp_r5, temp_r6, ((u8 *) sp0)))) {
            M2C_FIELD(arg0, s32 *, 0x48) = sub_080532FC(temp_r5, temp_r6, ((u8 *) sp0));
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_26", Entity26_State1);

void Entity26_State2(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 5);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((0x7F & sub_08054DF8()) + 0x1E);
    M2C_FIELD(arg0, s8 *, 2) = 3;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void Entity26_State3(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s8 *, 2) = 1;
    }
    if (sub_0800D050(arg0) != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 0xC;
    }
}

void Entity26_State4(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 4);
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((0xFF & sub_08054DF8()) + 0x78);
    M2C_FIELD(arg0, s8 *, 2) = 5;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void Entity26_State5(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s8 *, 2) = 8;
    }
}

void Entity26_State6(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 1);
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((0xFF & sub_08054DF8()) + 0x78);
    M2C_FIELD(arg0, s8 *, 2) = 7;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void Entity26_State7(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s8 *, 2) = 1;
    }
    if (sub_0800D050(arg0) != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 0xC;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_26", Entity26_State8);

void Entity26_State9(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r2;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == (temp_r2 = M2C_FIELD(arg0, s32 *, 0x48)))
  {
    M2C_FIELD(arg0, s8 *, 2) = 0xA;
    return;
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0x10;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784(temp_r2, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void Entity26_State10(u8 *arg0) {
    s32 var_r0_2;
    s32 var_r0_3;
    s8 var_r0;

    if (sub_08024E94(arg0) <= 8) {
        var_r0 = 1;
    } else {
        M2C_FIELD(arg0, u8 *, 0x2F) = (u8) (6 & M2C_FIELD(arg0, u8 *, 0x2F));
        sub_08027B50((s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), arg0 + 0x10, 1, 4);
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
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((0x7F & sub_08054DF8()) + 0x3C);
        var_r0 = 0xB;
    }
    M2C_FIELD(arg0, s8 *, 2) = var_r0;
}

void Entity26_State11(u8 *arg0)
{
  s32 v0;
  s32 temp_r0;
  s32 temp_r1;
  s8 var_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 < 0x1)
  {
    var_r0 = 1;
    goto block_8;
  }
  if (sub_0800D050(arg0))
  {
    var_r0 = 0xC;
    goto block_8;
  }
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
  if ((1 & temp_r1) || (((v0 = 2) & temp_r1) && (!(0x40 & temp_r1))))
  {
    var_r0 = 8;
    block_8:
    M2C_FIELD(arg0, s8 *, 2) = var_r0;

  }
}

void Entity26_State12(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 5);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x10;
    M2C_FIELD(arg0, s8 *, 2) = 0xD;
}

void Entity26_State13(u8 *arg0)
{
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg0, s32 *, 0x48))
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x48), 6);
    M2C_FIELD(arg0, s32 *, 0x44) = 4;
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x10);
    M2C_FIELD(arg0, s8 *, 2) = 0xE;
    return;
  }
  M2C_FIELD(arg0, s32 *, 0x44) -= 1;
  if (M2C_FIELD(arg0, s32 *, 0x44) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0x10;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784(M2C_FIELD(arg0, s32 *, 0x48), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void Entity26_State14(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0) {
        sub_080241B8(arg0, 4);
        sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0);
        sub_08065D44(0xAA);
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 5);
        M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & ~0x10);
        M2C_FIELD(arg0, s8 *, 2) = 0x11;
        M2C_FIELD(arg0, s8 *, 3) = 1;
    }
}

void Entity26_State15(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 4;
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x20);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (0xB400 / (s32) gUnk_03003080);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_26", Entity26_State16);

void Entity26_State17(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
    }
}

void Entity26_State18(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_26", Entity26_Update);
