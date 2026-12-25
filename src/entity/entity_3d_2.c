#include "global.h"

s32 sub_08000CBC(u8 *arg0) {
    s16 temp_r1;
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x38);
    temp_r1 = M2C_FIELD(temp_r0, s16 *, 2);
    return ((s32) ((temp_r1 - M2C_FIELD(temp_r0, s16 *, 0)) * 0x300) / temp_r1) + 0x200;
}

void sub_08000CE0(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 5))) < 0x5c)
  {
    M2C_FIELD(arg0, u8 *, 5) = M2C_FIELD(arg0, u8 *, 5) + 8;
  }
  else
  {
    M2C_FIELD(arg0, u8 *, 5) = 0x64;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", sub_08000CFC);

void sub_08000D90(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r0_3;
  s32 var_r4;
  u16 temp_r0_2;
  var_r4 = sub_08000CBC(arg0);
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
  temp_r0_2 = Sqrt((temp_r0 * temp_r0) + (M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 0x18)));
  if (var_r4 < 0)
  {
    var_r4 += 0x3F;
  }
  temp_r0_3 = ((s32) ((((s32) temp_r0_2) / ((s32) (var_r4 >> 6))) * 6)) / 10;
  M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x10) * temp_r0_3));
  M2C_FIELD(arg1, s32 *, 4) = 0;
  M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(arg0 + 0x18, s32 *, 0x0) * temp_r0_3));
}

void sub_08000DF0(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    u16 temp_r4;

    temp_r6 = sub_08000CBC(arg0);
    temp_r5 = M2C_FIELD(arg2, s32 *, 0) - M2C_FIELD(arg0, s32 *, 4);
    temp_r2 = temp_r5 >> 8;
    temp_r1 = M2C_FIELD(arg2, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0xC);
    temp_r1_2 = temp_r1 >> 8;
    temp_r4 = Sqrt((temp_r2 * temp_r2) + (temp_r1_2 * temp_r1_2));
    M2C_FIELD(arg1, s16 *, 6) = (s16) ((s32) (temp_r4 - ((s32) (temp_r6 * 0xF) >> 8)) / (s32) (temp_r6 >> 8));
    temp_r4_2 = temp_r4 << 8;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((s32) ((s32) (temp_r5 * temp_r6) / temp_r4_2) / 30);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) ((s32) (temp_r1 * temp_r6) / temp_r4_2) / 30);
}

void Entity3D_State0(void) {

}

void Entity3D_State1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x96;
    M2C_FIELD(arg0, s8 *, 2) = 0x16;
    M2C_FIELD(arg0, s8 *, 3) = 2;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State2);

void Entity3D_State3(u8 *arg0, u8 *arg1)
{
  s32 v0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, s8 *, 4))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
    return;
  }
  v0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = v0;
  if (((s32) (v0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, s8 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    M2C_FIELD(arg1, u16 *, 0) = 0x10U;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State4);

void Entity3D_State5(u8 *arg0, u8 *arg1) {
    sub_08000DF0(arg0, arg1, arg0 + 0x1C);
    M2C_FIELD(arg1, s16 *, 0) = 0x5A;
    M2C_FIELD(arg0, s8 *, 2) = 6;
    M2C_FIELD(arg0, s8 *, 3) = 7;
    sub_08024B10(arg0, 0xCC);
}

void Entity3D_State6(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg1, u16 *, 0) = 0x1EU;
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
    sub_08024B10(arg0, 0xCC);
  }
  if (!(0x20 & M2C_FIELD(arg1, u16 *, 0)))
  {
    sub_08000CE0(arg1);
    if (1 & M2C_FIELD(arg1, u16 *, 0))
    {
      sub_08000CFC(arg0, arg1);
    }
  }
  else
  {
    M2C_FIELD(arg1, u8 *, 5) = (u8) (M2C_FIELD(arg1, u8 *, 5) - 7);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State7);

void Entity3D_State8(u8 *arg0, u8 *arg1)
{
  s32 sp0[3];
  s32 var_r7;
  s32 temp_r0_2;
  s32 temp_r0;
  var_r7 = 0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if ((temp_r0 << 0x10) <= 0)
  {
    var_r7 = 1;
  }
  sub_08000D90(arg0, (u8 *) sp0);
  if (sub_080511E0((u8 *) sp0, M2C_FIELD(arg0, s8 *, 0x2F)) != 0)
  {
    var_r7 = 1;
  }
  if (0 != var_r7)
  {
    if (M2C_FIELD(arg1, s16 *, 0xA) <= 0)
    {
      temp_r0_2 = sub_080067BC(sub_080066B8(arg0), M2C_FIELD(arg0, s8 *, 0x2F));
      M2C_FIELD(arg1, s8 *, 4) = temp_r0_2;
      if (0 != (temp_r0_2 << 0x18))
      {
        M2C_FIELD(arg1, s8 *, 4) = (M2C_FIELD(arg1, s8 *, 4) * 2) + M2C_FIELD(arg0, u8 *, 0x2F);
      }
      else
      {
        M2C_FIELD(arg1, s8 *, 4) = M2C_FIELD(arg0, u8 *, 0x2F) + 2;
      }
      M2C_FIELD(arg1, s8 *, 4) = (s8) (7 & M2C_FIELD(arg1, u8 *, 4));
    }
    else
    {
      M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066B8(arg0);
    }
    M2C_FIELD(arg1, u16 *, 0) = 0x50U;
    M2C_FIELD(arg0, s8 *, 2) = 9;
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State9);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State12);

void Entity3D_State13(u8 *arg0, u8 *arg1) {
    sub_08000DF0(arg0, arg1, arg0 + 0x1C);
    M2C_FIELD(arg1, s16 *, 0) = 0x1E;
    M2C_FIELD(arg0, s8 *, 2) = 7;
    sub_08024B10(arg0, 0xCC);
}

void Entity3D_State10(u8 *arg0, u8 *arg1) {
    s32 sp0[3];
    u8 *temp_r0;

    temp_r0 = sub_08006590(arg0, 0xB504);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg1, s8 *, 4) = (s8) sub_08053200(arg0 + 4, temp_r0 + 4, ((u8 *) sp0));
        M2C_FIELD(arg1, s16 *, 0) = 0x10;
        M2C_FIELD(arg1, s16 *, 8) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
        M2C_FIELD(arg0, s8 *, 2) = 3;
        M2C_FIELD(arg0, s8 *, 3) = 0xB;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State11);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State14);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State15);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State16);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State17);

void Entity3D_State18(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x10;
    M2C_FIELD(arg1, s16 *, 6) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 3;
    M2C_FIELD(arg0, s8 *, 3) = 0x13;
}

void Entity3D_State19(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x5A;
    M2C_FIELD(arg0, s8 *, 2) = 6;
    M2C_FIELD(arg0, s8 *, 3) = 0x14;
}

void Entity3D_State20(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 1;
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
    M2C_FIELD(arg1, s16 *, 8) = 4;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State21);

void Entity3D_State22(u8 *arg0, u8 *arg1)
{
  u16 v0;
  v0 = M2C_FIELD(arg1, u16 *, 0);
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if (((v0 - 1) << 0x10) > 0)
  {
    return;
  }
  M2C_FIELD(arg0, u8 *, 2) = M2C_FIELD(arg0, u8 *, 3);
}

void Entity3D_State23(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0xF0;
    M2C_FIELD(arg0, s8 *, 2) = 0x18;
    sub_08065D44(0x108);
    sub_08023FB0((s32) M2C_FIELD(arg0, u8 *, 1));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State24);

void Entity3D_State25(u8 *arg0, u8 *arg1) {
    if (sub_08025044() != 0) {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), 0xAB);
    } else {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_080344B0(M2C_FIELD(arg1, u32 *, 0xC));
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_Update);
