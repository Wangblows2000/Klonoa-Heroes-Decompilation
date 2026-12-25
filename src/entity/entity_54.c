#include "global.h"

void *sub_0801F0FC(u8 *arg0, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(0x54, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A98;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0x10);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) arg1;
  sub_08027B50(arg1, temp_r0 + 0x10, 3, 2);
  sub_08027B50((arg1 + 4) & 7, temp_r0 + 0x1C, 3, 0x78);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity54_Update(void *arg0)
{
  if (sub_08024218(arg0, (M2C_FIELD(arg0, s32 *, 0x4C) & 1) == 0, 0))
  {
    M2C_FIELD(arg0, s32 *, 0x4C) |= 1;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x4C) &= ~1;
  }
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 16);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 20);
  M2C_FIELD(arg0, s32 *, 12) += M2C_FIELD(arg0, s32 *, 24);
  M2C_FIELD(arg0, s32 *, 16) += M2C_FIELD(arg0, s32 *, 28);
  M2C_FIELD(arg0, s32 *, 20) += M2C_FIELD(arg0, s32 *, 32);
  M2C_FIELD(arg0, s32 *, 24) += M2C_FIELD(arg0, s32 *, 36);
  if ((--M2C_FIELD(arg0, s32 *, 0x44)) <= 0)
  {
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, s32 *, 0x34));
    sub_08052FE0((s32) arg0);
  }
  else
  {
    if ((*M2C_FIELD(arg0, s16 **, 0x38)) <= 0)
    {
      sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
      sub_080344B0(M2C_FIELD(arg0, s32 *, 0x34));
      sub_08052FE0((s32) arg0);
    }
  }
}
