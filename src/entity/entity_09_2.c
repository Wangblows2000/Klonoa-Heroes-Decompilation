#include "global.h"

void *sub_080003FC(u8 *arg0, s32 arg1)
{
  u8 *var_r0;
  var_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  if (0xA == M2C_FIELD(arg0, u8 *, 1))
  {
    var_r0 = Entity09_Spawn(var_r0);
  }
  else
  {
    var_r0 = sub_08018FC0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), 1);
  }
  if (var_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(var_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(var_r0, u32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(var_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(var_r0, u8 *, 0x2F) = (u8) M2C_FIELD(arg0, u8 *, 0x2F);
  return var_r0;
}

void Entity09_State16(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (s32) M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u8 *, 0));
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg1, s8 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void Entity09_State17(u8 *arg0, u8 *arg1)
{
  u16 v0;
  s32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, s8 *, 4))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    return;
  }
  v0 = M2C_FIELD(arg1, u16 *, 0);
  temp_r0 = v0 - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if ((temp_r0 << 0x10) == 0)
  {
    M2C_FIELD(arg1, u16 *, 0) = 8U;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, s8 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void Entity09_State18(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    if ((M2C_FIELD(arg0, u8 *, 1) == 0xA) && (!(0x4000 & M2C_FIELD(arg1, u16 *, 2))))
    {
      sub_080003FC(arg0, (s32) arg1);
      M2C_FIELD(arg1, u16 *, 2) = (u16) (0x4000 | M2C_FIELD(arg1, u16 *, 2));
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), 0, (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 8), u8 *, 3));
    sub_08034898((void *) M2C_FIELD(arg0, s32 *, 0x34), 1);
    M2C_FIELD(arg1, u16 *, 0) = 0x3CU;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void Entity09_State19(u8 *arg0, u8 *arg1)
{
  s32 v0;
  v0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = v0;
  if (((M2C_FIELD(arg0, u8 *, 1) == 9) && (((s16) v0) == 0x14)) && (!(0x4000 & M2C_FIELD(arg1, u16 *, 2))))
  {
    sub_080003FC(arg0, arg1);
    M2C_FIELD(arg1, u16 *, 2) = 0x4000 | M2C_FIELD(arg1, u16 *, 2);
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    if (M2C_FIELD(arg0, s32 *, 0x3C))
    {
      sub_08024B10(arg0, 0xB4);
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  }
  if (M2C_FIELD(arg1, s16 *, 0) > 0)
  {
    return;
  }
  sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
  sub_080344B0(M2C_FIELD(arg0, void **, 0x34));
  sub_08052FE0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_09_2", Entity09_Update);
