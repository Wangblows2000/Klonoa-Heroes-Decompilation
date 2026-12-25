#include "global.h"

void sub_08005A0C(s32 arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024AB0((void *) arg0);
  if ((temp_r0 != 0) && (sub_080245E8(sub_080245B4(temp_r0), 0) == 0))
  {
    M2C_FIELD(arg1, u16 *, 2) = 0x40 | M2C_FIELD(arg1, u16 *, 2);
  }
  else
  {
    M2C_FIELD(arg1, u16 *, 2) = 0xFFBF & M2C_FIELD(arg1, u16 *, 2);
  }
  if (sub_080244D4((void *) arg0, (s32) ((u16) (2 & M2C_FIELD(arg1, u16 *, 2)))) != 0)
  {
    M2C_FIELD(arg1, u16 *, 2) = 2 | M2C_FIELD(arg1, u16 *, 2);
  }
  else
  {
    M2C_FIELD(arg1, u16 *, 2) = 0xFFFD & M2C_FIELD(arg1, u16 *, 2);
  }
}

void *sub_08005A6C(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08006590(arg0, 0x28);
    if ((temp_r0 != NULL) && (sub_0802451C(arg0, temp_r0 + 4) == 0) && (((u32) ((M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(temp_r0, s32 *, 4)) + 0x7FF) <= 0xFFEU) || ((u32) ((M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(temp_r0, s32 *, 0xC)) + 0x7FF) <= 0xFFEU))) {
        return temp_r0;
    }
    return NULL;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_62_2", sub_08005ABC);

void sub_08005B50(u8 *arg0, s32 arg1) {
    u8 *temp_r4;

    temp_r4 = arg0 + 0x44;
    if (arg1 != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        sub_080345E4(M2C_FIELD(temp_r4, void **, 0xC));
        return;
    }
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    sub_080345F0(M2C_FIELD(temp_r4, void **, 0xC));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_62_2", sub_08005B7C);

void Entity62_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_62_2", Entity62_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_62_2", Entity62_State2);

void Entity62_State3(u8 *arg0) {
    s32 temp_r4;
    u32 temp_r0;

    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08005B50(arg0, 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0) {
        temp_r0 = (u32) sub_08024E28(0x10);
        temp_r4 = (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - ((s32) (0x1000 / temp_r4) / temp_r4));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 1;
    sub_08005B50(arg0, 0);
    sub_08005ABC(arg0, 8);
}

void Entity62_State4(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r0;
    s8 var_r0_2;
    u8 *temp_r0;

    temp_r0 = sub_08006590(arg0, 0x28);
    if (temp_r0 != NULL) {
        temp_r6 = sub_08024E28(0x28);
        temp_r1 = ((s32) (M2C_FIELD(arg0, u8 *, 0x2F) << 0x18) >> 0x19) & 1;
        if (temp_r1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(temp_r0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) / temp_r6);
            var_r0 = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
            var_r0 = (s32) (M2C_FIELD(temp_r0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) / temp_r6;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
        sub_08005ABC(arg0, 0xA);
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (0x6000 / (s32) ((s32) (temp_r6 + ((u32) temp_r6 >> 0x1F)) >> 1));
        var_r0_2 = 5;
    } else {
        var_r0_2 = 2;
    }
    M2C_FIELD(arg0, s8 *, 2) = var_r0_2;
}

void Entity62_State5(u8 *arg0, u8 *arg1) {
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 temp_r0;
    u8 *temp_r2;

    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08005B50(arg0, 1);
    }
    temp_r4 = sub_08024E28(0x28);
    temp_r0 = (u32) sub_08024E28(0x28);
    temp_r4_2 = (s32) (0x6000 / (s32) ((s32) (temp_r4 + ((u32) temp_r4 >> 0x1F)) >> 1)) / (s32) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_r0_2 > 0) && (temp_r0_2 < temp_r4_2)) {
        sub_08005B50(arg0, 0);
        sub_08005ABC(arg0, 1);
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0x80 | M2C_FIELD(arg1, u16 *, 2));
    }
    if (0x100 & M2C_FIELD(arg1, u16 *, 2)) {
        temp_r2 = M2C_FIELD(arg1, void **, 8);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(temp_r2, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) >> 2);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(temp_r2, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) >> 2);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - temp_r4_2);
        return;
    }
    sub_08024B10(arg0, 0xB8);
    if (0x100 & M2C_FIELD(arg1, u16 *, 2)) {
        M2C_FIELD(arg0, s8 *, 2) = 7;
    } else {
        M2C_FIELD(arg0, s8 *, 2) = 6;
        M2C_FIELD(arg1, s16 *, 0) = 0x3C;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFF7F & M2C_FIELD(arg1, u16 *, 2));
}

void Entity62_State6(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_08005B50(arg0, 1);
  }
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 1;
    sub_08005B50(arg0, 0);
    sub_08005ABC(arg0, 8);
  }
}

void Entity62_State7(u8 *arg0, u8 *arg1)
{
  s32 sp0[3];
  s32 var_r0;
  u8 *temp_r0;
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(arg1, void **, 8);
  M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
  M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
  temp_r0 = sub_08005B7C((s32) arg0, sub_08024EA4(arg0));
  if (temp_r0 != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 8);
    var_r0 = M2C_FIELD(arg0, s32 *, 0xC);
  }
  M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
  sub_08005ABC(arg0, 3);
  sub_08005B50(arg0, 1);
  M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080532FC(arg0 + 4, arg0 + 0x1C, (u8 *) sp0);
  M2C_FIELD(arg0, s8 *, 0x2F) = M2C_FIELD(arg1, s8 *, 4);
  M2C_FIELD(arg1, u16 *, 2) = (u16) (0x200 | M2C_FIELD(arg1, u16 *, 2));
  M2C_FIELD(arg0, s8 *, 2) = 8;
  sub_08065D44(0x2AC);
}

void Entity62_State8(u8 *arg0) {
    sub_08005B50(arg0, 0);
    M2C_FIELD(arg0, s8 *, 2) = 9;
}

void Entity62_State9(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    u8 *temp_r1;

    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08005B50(arg0, 1);
    }
    temp_r0 = (s32) (0x2800 - M2C_FIELD(arg0, s32 *, 8)) >> 5;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    if (temp_r0 > 0x300) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0x300;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) <= 0xFF) {
        sub_08005ABC(arg0, 5);
        sub_08005B50(arg0, 0);
        M2C_FIELD(arg0, s8 *, 2) = 0xA;
        M2C_FIELD(arg1, s16 *, 0) = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
    temp_r1 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}

void Entity62_State10(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3;
    u8 *temp_r1;

    if ((s32) (s16) M2C_FIELD(arg1, u16 *, 0) <= 0x2FF) {
        M2C_FIELD(arg1, u16 *, 0) = (u16) (M2C_FIELD(arg1, u16 *, 0) + 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x1C) - M2C_FIELD(arg0, s32 *, 4)) >> 5);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0xC)) >> 5);
    if ((sub_08007840(arg0 + 0x10, (s32) (s16) M2C_FIELD(arg1, u16 *, 0), 2) <= 7) && ((s32) M2C_FIELD(arg0, s32 *, 8) > 0x2700)) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg1, u16 *, 0) = 0U;
        M2C_FIELD(arg0, s8 *, 2) = 0xB;
        sub_08064B94(0x2AC);
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    temp_r0 = (s32) (0x2800 - temp_r3) >> 5;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    if (temp_r0 > 0x300) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0x300;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r3 + M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
    temp_r1 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_r1, s32 *, 4) = temp_r2;
    M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}

void Entity62_State11(u8 *arg0, u8 *arg1) {
    s32 sp0[3];
    s32 temp_r0;
    s32 temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14) - sub_08024E10(0x20);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    temp_r2 = M2C_FIELD(arg1, void **, 8);
    temp_r0 = M2C_FIELD(temp_r2, s32 *, 8) + temp_r1;
    M2C_FIELD(temp_r2, s32 *, 8) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(temp_r2, s32 *, 8) = 0;
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFEFF & M2C_FIELD(arg1, u16 *, 2));
        sub_0803F484(temp_r2);
        sub_08024608(sub_080245B4((s32) M2C_FIELD(arg1, void **, 8)), 0, 0);
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0x400 | M2C_FIELD(arg1, u16 *, 2));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r1_2, s16 *, 4) << 8);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r1_2, s8 *, 3) << 8);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r1_2, s16 *, 6) << 8);
        M2C_FIELD(arg1, s16 *, 0) = 0;
        M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_080532FC(arg0 + 4, arg0 + 0x1C, ((u8 *) sp0));
        M2C_FIELD(arg0, s8 *, 2) = 0xC;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_62_2", Entity62_State12);

void Entity62_State13(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, u8 *, 4))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
  }
  else
  {
    temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
    M2C_FIELD(arg1, u16 *, 0) = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      M2C_FIELD(arg1, u16 *, 0) = 4U;
      M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, u8 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

void Entity62_State14(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
  }
}

void Entity62_State15(u8 *arg0, u8 *arg1) {
    u32 temp_r0;

    if (0x100 & M2C_FIELD(arg1, u16 *, 2)) {
        sub_08024608(sub_080245B4(M2C_FIELD(arg1, s32 *, 8)), 0, 0);
    }
    temp_r0 = M2C_FIELD(arg1, u32 *, 0xC);
    if (temp_r0 != 0) {
        sub_080344B0(temp_r0);
        M2C_FIELD(arg1, u32 *, 0xC) = 0U;
    }
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_62_2", Entity62_Update);
