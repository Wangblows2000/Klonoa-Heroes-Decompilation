#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_08008DC0);

void sub_08008E74(s32 arg0, s32 arg1) {
    u8 *temp_r1;

    temp_r1 = arg1 + 0x44;
    M2C_FIELD(temp_r1, u16 *, 2) = (u16) (0x40 | M2C_FIELD(temp_r1, u16 *, 2));
}

void *Entity39_Spawn(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    if ((sub_08025064(0x39) == 0) || (temp_r0 = sub_08024654(0x39, (void *) arg0, 3), (temp_r0 == NULL))) {
        return NULL;
    }
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08008DC0;
    M2C_FIELD(temp_r0, void (**)(s32, s32), 0x40) = sub_08008E74;
    sub_080410D0(temp_r0, 0x20, 0x10);
    sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 4);
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 3);
    sub_080345E4(M2C_FIELD(temp_r0, void **, 0x34));
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s8 *, 3) = 1;
    sub_08024D20(temp_r0, 0x38U, 0x28U, 0x28U, 0x28);
    temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
    if (sub_08025044() != 0) {
        sub_08024164(temp_r0, 0x78);
    }
    sub_08024FF0(temp_r0, 0);
    sub_0803466C();
    sub_08024034();
    return temp_r0;
}

void Entity39_State1_Sub2(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 5);
  }
}

void Entity39_State2_Sub21(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (M2C_FIELD(arg1, s16 *, 0) <= 0)
  {
    if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, u8 *, 4))
    {
      M2C_FIELD(arg0, u8 *, 3) = M2C_FIELD(arg1, u8 *, 5);
      return;
    }
    M2C_FIELD(arg1, s16 *, 0) = 8U;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784(M2C_FIELD(arg1, u8 *, 4), M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void Entity39_State0(void) {

}

void Entity39_State1_Sub1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x96;
    M2C_FIELD(arg0, s8 *, 3) = 2;
    M2C_FIELD(arg1, s8 *, 5) = 3;
}

void Entity39_State1_Sub3(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 1;
}

void Entity39_State1(u8 *arg0, s32 arg1) {
    gUnk_0825029C[M2C_FIELD(arg0, u8 *, 3)](arg0, (void *) arg1);
}

void Entity39_State2_Sub1(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s8 var_r0;

    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
    sub_080345E4((void *) M2C_FIELD(arg0, s32 *, 0x34));
    sub_08034628((void *) M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xDFFF & M2C_FIELD(arg1, u16 *, 2));
    temp_r0 = sub_08054DF8() % 100;
    if (temp_r0 <= 0x27) {
        var_r0 = 2;
    } else if (temp_r0 <= 0x4F) {
        var_r0 = 7;
    } else {
        M2C_FIELD(arg1, s8 *, 0xA) = 1;
        var_r0 = 0xD;
    }
    M2C_FIELD(arg0, s8 *, 3) = var_r0;
}

void Entity39_State2_Sub2(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066B8((s32) arg0);
    M2C_FIELD(arg0, s8 *, 3) = 0x15;
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg1, s8 *, 5) = 3;
}

void Entity39_State2_Sub3(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg1, s8 *, 6) = 8;
    M2C_FIELD(arg1, s8 *, 8) = 0;
    M2C_FIELD(arg1, s8 *, 7) = 0;
    sub_08054EB4();
    sub_08034C6C(M2C_FIELD(arg0, void **, 0x34), 0x39, 3);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s8 *, 3) = 4;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State2_Sub4);

void Entity39_State2_Sub5(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  if (0x8000 & M2C_FIELD(arg1, u16 *, 2))
  {
    M2C_FIELD(arg0, s8 *, 2) = 0x13;
    return;
  }
  temp_r0 = M2C_FIELD(arg1, u8 *, 9) - 1;
  M2C_FIELD(arg1, u8 *, 9) = temp_r0;
  if (((s32) (temp_r0 << 0x18)) < 0)
  {
    M2C_FIELD(arg1, u16 *, 2) &= 0xEFFF;
    M2C_FIELD(arg0, s8 *, 3) = 6;
    M2C_FIELD(arg1, u16 *, 0) = 0xF0;
    return;
  }
  M2C_FIELD(arg1, s8 *, 0xA) = 5;
  M2C_FIELD(arg0, u8 *, 3) = 0xD;
}

void Entity39_State2_Sub6(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  if (0 >= ((s32) M2C_FIELD(arg1, s8 *, 8)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 0x14;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    M2C_FIELD(arg1, u16 *, 0) = 0x14U;
  }
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 0x14;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    M2C_FIELD(arg1, u16 *, 0) = 0x14U;
  }
}

void Entity39_State2_Sub7(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066B8((s32) arg0);
    M2C_FIELD(arg0, s8 *, 3) = 0x15;
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg1, s8 *, 5) = 8;
}

void Entity39_State2_Sub8(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s8 *, 7) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 9;
    sub_08054EB4();
    sub_08034C6C(M2C_FIELD(arg0, void **, 0x34), 0x39, 3);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
}

void Entity39_State2_Sub9(u8 *arg0, u8 *arg1) {
    u32 var_r4;

    M2C_FIELD(arg1, u8 *, 8) = 0U;
    var_r4 = 0;
    do {
        if (sub_0800AC04(arg0 + 4, (s32) arg0, var_r4) != NULL) {
            M2C_FIELD(arg1, u8 *, 8) = (u8) (M2C_FIELD(arg1, u8 *, 8) + 1);
        }
        var_r4 += 1;
    } while ((s32) var_r4 <= 5);
    M2C_FIELD(arg1, s16 *, 0) = 0xF0;
    M2C_FIELD(arg0, s8 *, 3) = 0xA;
}

void Entity39_State2_Sub10(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  if (M2C_FIELD(arg1, u8 *, 7) == 5)
  {
    M2C_FIELD(arg0, s8 *, 3) = 0x15;
    M2C_FIELD(arg1, s8 *, 4) = 0;
    M2C_FIELD(arg1, s8 *, 5) = 0xB;
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0x2000 | M2C_FIELD(arg1, u16 *, 2));
    return;
  }
  if (((s32) M2C_FIELD(arg1, s8 *, 8)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 0x14;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    M2C_FIELD(arg1, s16 *, 0) = 0x14;
  }
  if (M2C_FIELD(arg1, s16 *, 0) == 0x8C)
  {
    sub_08065D44(0xE4);
  }
  temp_r0 = ((u16) M2C_FIELD(arg1, s16 *, 0)) - 1;
  M2C_FIELD(arg1, s16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 0x14;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    M2C_FIELD(arg1, s16 *, 0) = 0x14;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State2_Sub11);

void Entity39_State2_Sub12(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 * 0x10000)) <= 0)
  {
    M2C_FIELD(arg1, s8 *, 7) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 0x14;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    M2C_FIELD(arg1, u16 *, 0) = 0x14U;
  }
  if (((s16) M2C_FIELD(arg1, u16 *, 0)) == 0x82)
  {
    sub_08065D44(0xE7);
  }
}

void Entity39_State2_Sub13(u8 *arg0, u8 *arg1)
{
  u8 temp_r2;
  M2C_FIELD(arg1, u8 *, 4) = (u8) sub_080066B8((s32) arg0);
  temp_r2 = M2C_FIELD(arg1, u8 *, 4);
  if (((u32) (((temp_r2 - ((s8) M2C_FIELD(arg0, u8 *, 0x2F))) & 7) - 3)) > 2U)
  {
    M2C_FIELD(arg1, u16 *, 2) = 0xFF7F & M2C_FIELD(arg1, u16 *, 2);
  }
  else
  {
    M2C_FIELD(arg1, u8 *, 4) = (u8) ((temp_r2 + 4) & 7);
    M2C_FIELD(arg1, u16 *, 2) = 0x80 | M2C_FIELD(arg1, u16 *, 2);
  }
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s8 *, 3) = 0x15;
  M2C_FIELD(arg1, s16 *, 0) = 8;
  M2C_FIELD(arg1, s8 *, 5) = 0xE;
}

void Entity39_State2_Sub14(u8 *arg0, u8 *arg1) {
    if (0x80 & M2C_FIELD(arg1, u16 *, 2)) {
        sub_08027B50((s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), arg0 + 0x10, 1, 1);
        sub_08034628(M2C_FIELD(arg0, void **, 0x34));
    } else {
        sub_08027B50(((s8) M2C_FIELD(arg0, u8 *, 0x2F) + 4) & 7, arg0 + 0x10, 1, 1);
        sub_08034618(M2C_FIELD(arg0, void **, 0x34));
    }
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s8 *, 3) = 0xF;
}

void Entity39_State2_Sub15(u8 *arg0, u8 *arg1) {
    if (sub_08007840(arg0 + 0x10, 0x400, 8) <= 7) {
        if (0x80 & M2C_FIELD(arg1, u16 *, 2)) {
            sub_08034618(M2C_FIELD(arg0, void **, 0x34));
        } else {
            sub_08034628(M2C_FIELD(arg0, void **, 0x34));
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s8 *, 3) = 0x10;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State2_Sub16);

void Entity39_State2_Sub17(u8 *arg0, u8 *arg1) {
    if (0x80 & M2C_FIELD(arg1, u16 *, 2)) {
        sub_08027B50((s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), arg0 + 0x10, 3, 2);
        sub_08034628(M2C_FIELD(arg0, void **, 0x34));
    } else {
        sub_08027B50(((s8) M2C_FIELD(arg0, u8 *, 0x2F) + 4) & 7, arg0 + 0x10, 3, 2);
        sub_08034618(M2C_FIELD(arg0, void **, 0x34));
    }
    M2C_FIELD(arg0, s8 *, 3) = 0x12;
}

void Entity39_State2_Sub18(u8 *arg0, u8 *arg1) {
    if (sub_08007840(arg0 + 0x10, 0x400, 4) <= 3) {
        M2C_FIELD(arg0, s8 *, 3) = 0x14;
        M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 0xA);
        M2C_FIELD(arg1, s16 *, 0) = 0x14;
    }
}

void Entity39_State2_Sub19(u8 *arg0, u8 *arg1) {
    sub_08064B94(0x10A);
    M2C_FIELD(arg1, s8 *, 7) = 1;
    M2C_FIELD(arg0, s8 *, 2) = 3;
    M2C_FIELD(arg0, s8 *, 3) = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_08009514);

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_080095EC);

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State2);

void Entity39_State3_Sub1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s8 *, 4) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg1, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, u8 *, 3) = 0x1CU;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000000);
}

void Entity39_State3_Sub2(u8 *arg0) {
    sub_08034628(M2C_FIELD(arg0, void **, 0x34));
    sub_08054EB4();
    sub_08034C6C(M2C_FIELD(arg0, void **, 0x34), 0x39, 3);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
    sub_08065D44(0x107);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub4);

void Entity39_State3_Sub5(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r0 = sub_0800B89C(arg0);
    M2C_FIELD(arg1, void **, 0xC) = temp_r0;
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, s8 *, 3) = 4;
        return;
    }
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
    M2C_FIELD(arg1, s16 *, 0) = 0x1E;
    M2C_FIELD(arg0, s8 *, 3) = 6;
    sub_08065D44(0x106);
}

void Entity39_State3_Sub6(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  u8 *temp_r1;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) < 0x1)
  {
    temp_r1 = M2C_FIELD(arg1, void **, 0xC);
    M2C_FIELD(temp_r1, u16 *, 0x46) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x46) | 0x100U);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0xA);
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 5);
  }
}

void Entity39_State3_Sub7(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 5);
    M2C_FIELD(arg0, s8 *, 3) = 8;
    sub_08065D44(0xE9);
}

void Entity39_State3_Sub8(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08064B94(0xE9);
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xB);
        M2C_FIELD(arg1, s8 *, 4) = (s8) sub_08006718((s32) arg0);
        M2C_FIELD(arg1, s16 *, 0) = 0x384;
        M2C_FIELD(arg0, s8 *, 3) = 9;
        sub_08065D44(0xEA);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub9);

void Entity39_State3_Sub10(u8 *arg0, u8 *arg1) {
    s32 temp_r1;
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    var_r0 = sub_08054DF8();
    temp_r1 = var_r0;
    if (temp_r1 < 0) {
        var_r0 = temp_r1 + 3;
    }
    M2C_FIELD(arg1, s8 *, 9) = (s8) ((temp_r1 - ((var_r0 >> 2) * 4)) + 8);
    M2C_FIELD(arg1, s8 *, 6) = 4;
    M2C_FIELD(arg1, s8 *, 0xA) = 0;
    M2C_FIELD(arg1, s8 *, 7) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0xB;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub11);

void Entity39_State3_Sub12(u8 *arg0, u8 *arg1) {
    if (M2C_FIELD(arg1, u8 *, 6) != 0) {
        sub_08054DF8();
        if (sub_0800B9C8(arg0, 0) != NULL) {
            M2C_FIELD(arg1, u8 *, 0xA) = (u8) (M2C_FIELD(arg1, u8 *, 0xA) + 1);
        }
        M2C_FIELD(arg1, u8 *, 6) = (u8) (M2C_FIELD(arg1, u8 *, 6) - 1);
        sub_08065D44(0x10A);
    }
    sub_08027B50((s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), arg0 + 0x10, 3, 1);
    M2C_FIELD(arg1, s16 *, 0) = 0x14;
    M2C_FIELD(arg0, s8 *, 3) = 0xD;
}

void Entity39_State3_Sub13(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x18) = 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r0_2 = M2C_FIELD(arg1, u8 *, 9) - 1;
    M2C_FIELD(arg1, u8 *, 9) = temp_r0_2;
    if ((temp_r0_2 << 0x18) <= 0)
    {
      M2C_FIELD(arg1, s8 *, 7) = 4;
      M2C_FIELD(arg0, s8 *, 3) = 0xE;
    }
    else
    {
      M2C_FIELD(arg0, s8 *, 3) = 0xB;
    }
  }
}

void Entity39_State3_Sub14(u8 *arg0, u8 *arg1) {
    if (M2C_FIELD(arg1, s8 *, 0xA) == 0) {
        M2C_FIELD(arg0, s8 *, 3) = 0x1B;
        M2C_FIELD(arg1, s8 *, 5) = 4;
        M2C_FIELD(arg1, s16 *, 0) = 0x78;
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xA);
        sub_08064B94(0x10A);
        M2C_FIELD(arg1, s8 *, 7) = 3;
    }
}

void Entity39_State3_Sub15(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s8 *, 7) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0x78;
    M2C_FIELD(arg1, s8 *, 9) = 0;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(arg1, u16 *, 2) | 0x10);
    M2C_FIELD(arg1, s8 *, 5) = 0x10;
    M2C_FIELD(arg0, s8 *, 3) = 0x1B;
    sub_0800A444((s32) arg0);
}

void Entity39_State3_Sub16(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08006604(arg0, 0xB504);
  if ((temp_r0 != 0) && (M2C_FIELD(arg0, s32 *, 0xC) < ((s32) M2C_FIELD(temp_r0, s32 *, 0xC))))
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0xFFFFFF00;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0x100;
  }
  M2C_FIELD(arg0, s8 *, 3) = 0x11;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_08009C14);

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub17);

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub18);

void Entity39_State3_Sub19(u8 *arg0, u8 *arg1) {
    if (1 & M2C_FIELD(arg1, u16 *, 2)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x18) < 0) {
            sub_0800A534((s32) M2C_FIELD(arg0, s32 *, 4) >> 0xD, ((s32) M2C_FIELD(arg0, s32 *, 0xC) >> 0xD) - 1, 4);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s8 *, 3) = 0x14;
        sub_08064B94(0xE8);
        return;
    }
    sub_0800A534((s32) M2C_FIELD(arg0, s32 *, 4) >> 0xD, (s32) M2C_FIELD(arg0, s32 *, 0xC) >> 0xD, 2);
}

void Entity39_State3_Sub20(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08006604(arg0, 0xB504);
  if ((temp_r0 != 0) && (((s32) M2C_FIELD(arg0, s32 *, 4)) < ((s32) M2C_FIELD(temp_r0, s32 *, 4))))
  {
    M2C_FIELD(arg0, s32 *, 0x10) = 0xFFFFFF00;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x10) = 0x100;
  }
  M2C_FIELD(arg0, s8 *, 3) = 0x15;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_08009DF4);

void Entity39_State3_Sub21(u8 *arg0, u8 *arg1)
{
  s32 v0;
  s32 temp_r0;
  u8 *var_r1;
  if (1 & M2C_FIELD(arg1, u16 *, 2))
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0x16;
  }
  var_r1 = sub_08006604(arg0, 0xB504);
  v0 = 0xFFFFFF00;
  if (((var_r1 == 0) || ((temp_r0 = sub_08009DF4(M2C_FIELD(arg0, s32 *, 4), (M2C_FIELD(var_r1, s32 *, 0xC) & 0xFFFFE000) + 0x1000, 2) - M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x18) = temp_r0, var_r1 = (void *) v0, temp_r0 < v0))) || ((var_r1 = (void *) 0x100, temp_r0 > 0x100)))
  {
    M2C_FIELD(arg0, s32 *, 0x18) = var_r1;
  }
}

void Entity39_State3_Sub22(u8 *arg0)
{
  s32 temp_r0;
  s32 v0;
  s32 var_r1;
  temp_r0 = sub_08009DF4(M2C_FIELD(arg0 + 0x4, s32 *, 0x0), (M2C_FIELD(arg0, s32 *, 0xC) & 0xFFFFE000) + 0x1000, 2) - M2C_FIELD(arg0, s32 *, 0xC);
  v0 = 0xFFFFFF00;
  M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
  var_r1 = -0x100;
  if ((temp_r0 < v0) || ((var_r1 = 0x100, temp_r0 > 0x100)))
  {
    M2C_FIELD(arg0, s32 *, 0x18) = var_r1;
  }
  if (M2C_FIELD(arg0, s32 *, 0x18) == 0)
  {
    if (((s32) (((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8)) < ((s32) (((s32) (M2C_FIELD(gUnk_03003670, s16 *, 8) + (((u32) M2C_FIELD(gUnk_03003670, s16 *, 8)) >> 0x1F))) >> 1)))
    {
      M2C_FIELD(arg0, s32 *, 0x10) = 0x400;
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 0x10) = 0xFFFFFC00;
    }
    M2C_FIELD(arg0, s8 *, 3) = 0x17;
    sub_08065D44(0xE8);
  }
}

void Entity39_State3_Sub23(u8 *arg0, u8 *arg1) {
    if (1 & M2C_FIELD(arg1, u16 *, 2)) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s8 *, 3) = 0x18;
        sub_08064B94(0xE8);
        return;
    }
    sub_0800A534((s32) M2C_FIELD(arg0, s32 *, 4) >> 0xD, (s32) M2C_FIELD(arg0, s32 *, 0xC) >> 0xD, 1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub24);

void Entity39_State3_Sub25(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFFEF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg0, s8 *, 3) = 7;
}

void Entity39_State3_Sub26(void) {

}

void Entity39_State3_Sub28(u8 *arg0, u8 *arg1)
{
  if (((s32) ((M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1) << 0x10)) <= 0)
  {
    if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, u8 *, 4))
    {
      M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 5);
      return;
    }
    else
    {
      M2C_FIELD(arg1, u16 *, 0) = 6U;
      M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, u8 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3);

void Entity39_State4_Sub1(u8 *arg0, u8 *arg1) {
    sub_08064B94(0xE9);
    sub_08064B94(0xEA);
    sub_08064B94(0xE8);
    sub_08064B94(0x10A);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    M2C_FIELD(arg1, s8 *, 7) = 3;
    M2C_FIELD(arg0, s8 *, 3) = 2;
    sub_08024060();
}

void Entity39_State4_Sub2(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0xF0;
    M2C_FIELD(arg0, s8 *, 3) = 3;
    sub_08065D44(0x108);
    sub_08023FB0((s32) M2C_FIELD(arg0, u8 *, 1));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State4_Sub3);

void Entity39_State4_Sub4(u8 *arg0) {
    if (sub_08025044() != 0) {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), 0xB1);
    } else {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_08052FE0((s32) arg0);
}

void Entity39_State4(u8 *arg0, s32 arg1) {
    gUnk_08250378[M2C_FIELD(arg0, u8 *, 3)](arg0, (void *) arg1);
}

void Entity39_Update(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x44;
  gUnk_0825038C[M2C_FIELD(arg0, u8 *, 2)](arg0, (s32) temp_r5);
  if (M2C_FIELD(arg0, u8 *, 0) != 0)
  {
    M2C_FIELD(temp_r5, u16 *, 2) = (u16) (0xFFBF & M2C_FIELD(temp_r5, u16 *, 2));
  }
}
