#include "global.h"

void *sub_08012A60(u8 *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r4;
  if (arg1 == 0)
  {
    temp_r0 = sub_08024648(0x58, 0);
  }
  else
  {
    temp_r0 = sub_08024648(0x9C, 0);
  }
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_08012500;
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 2);
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 7);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r0, s8 *, 3) = (M2C_FIELD(temp_r0, s8 *, 2) = 1);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  v0 = 0x2F;
  temp_r4 = (temp_r0 + v0) + 0x15;
  M2C_FIELD(temp_r4, void **, 4) = arg0;
  M2C_FIELD(temp_r4, s8 *, 0xC) = 4;
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD((temp_r0 + v0) + 0x15, u8 *, 0xE) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x15);
  M2C_FIELD(temp_r4, u8 *, 0xF) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x1D);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_58", Entity58_State2_Sub1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_58", Entity58_State2_Sub2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_58", Entity58_State2_Sub3);

void Entity58_State2_Sub4(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 6);
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_58", Entity58_State2_Sub5);

void Entity58_State2_Sub6(u8 *arg0, u8 *arg1)
{
  s32 v0;
  if (((M2C_FIELD(arg1, s16 *, 0) -= 1) << 0x10) < 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 1;
    v0 = 0x7FFFFFFF & M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (v0 & 0xFFEFFFFF);
  }
  if (((s32) ((s16) M2C_FIELD(arg1, s16 *, 0))) <= 0x3B)
  {
    if (M2C_FIELD(arg0, s32 *, 0x44) & 2)
    {
      M2C_FIELD(arg0, void (**)(void *), 0x3C) = 0;
    }
    else
    {
      M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A98;
    }
  }
}

void Entity58_State2_Sub7(u8 *arg0) {
    if ((sub_08025044() == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x30) >= 0)) {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_58", Entity58_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_58", Entity58_Update);
