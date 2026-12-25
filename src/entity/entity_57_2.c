#include "global.h"

void *sub_08012FD0(u8 *arg0, s32 arg1)
{
  u8 *temp_r0_2;
  u8 *temp_r4;
  if (arg1 == 0)
  {
    arg1 = sub_08024648(0x57, 0);
  }
  else
  {
    arg1 = sub_08024648(0x9B, 0);
  }
  if (arg1 == 0)
  {
    return 0;
  }
  M2C_FIELD(arg1, void (**)(s32, s32, s32), 0x40) = sub_08012500;
  sub_080410D0((void *) arg1, 0x10, 0x10);
  sub_080346A0(M2C_FIELD(arg1, void **, 0x34), 2);
  sub_080347BC((s32) M2C_FIELD(arg1, void **, 0x34), (s32) M2C_FIELD(arg1, s8 *, 0x2F), 0xA);
  M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x30) | 0x100);
  M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(arg1, s8 *, 2) = 1;
  M2C_FIELD(arg1, s8 *, 3) = 1;
  M2C_FIELD(arg1, s8 *, 0x2F) = 0;
  temp_r4 = (arg1 + 0x15) + 0x2F;
  M2C_FIELD(temp_r4, void **, 4) = arg0;
  M2C_FIELD(temp_r4, s8 *, 0xC) = 4;
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(arg1, u8 *, 1));
  M2C_FIELD(temp_r4, u8 *, 0xE) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x15);
  M2C_FIELD(temp_r4, u8 *, 0xF) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x1D);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) arg1, 0x78);
  }
  return (void *) arg1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub2);

void Entity57_State2_Sub3(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 8);
    M2C_FIELD(arg0, s8 *, 3) = 4;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub5);

void Entity57_State2_Sub6(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    sub_080347BC(M2C_FIELD(arg0, u32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 9);
    M2C_FIELD(arg1, u16 *, 0) = 0x3C;
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub7);

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub8);

void Entity57_State2_Sub9(u8 *arg0) {
    if ((sub_08025044() == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x30) >= 0)) {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2);

void Entity57_Update(u8 *arg0) {
    gUnk_08250814[M2C_FIELD(arg0, u8 *, 2)](arg0);
}
