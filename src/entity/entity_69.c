#include "global.h"

void *sub_08001A40(u8 *arg0, u8 *arg1)
{
  s32 v0;
  u8 *temp_r0;
  temp_r0 = sub_08024888(0x69, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x56);
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), 0, 1);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
  v0 = M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (((s32) v0) >> 6);
  M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (((s32) M2C_FIELD(arg1, s32 *, 8)) >> 6);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  return temp_r0;
}

void Entity69_Update(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r2_2;
  temp_r0 = sub_08034824(M2C_FIELD(arg0, void **, 0x34));
  if (temp_r0 != 0)
  {
    sub_080344B0((u32) M2C_FIELD(arg0, void **, 0x34));
    sub_08052FE0((s32) arg0);
    return;
  }
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0xC) += M2C_FIELD(arg0, u32 *, 0x18);
  M2C_FIELD(arg0, s32 *, 0x14) += 1;
  temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x10) - M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(arg0, s32 *, 0x10) = temp_r2_2;
  M2C_FIELD(arg0, u32 *, 0x18) -= M2C_FIELD(arg0, s32 *, 0x24);
  if (0x7EU >= ((u32) (temp_r2_2 + 0x3F)))
  {
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
  }
  if (((u32) (M2C_FIELD(arg0, u32 *, 0x18) + 0x3FU)) <= 0x7EU)
  {
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
    M2C_FIELD(arg0, u32 *, 0x18) = temp_r0;
  }
}
