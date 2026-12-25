#include "global.h"

s32 sub_0800D814(struct Entity *self)
{
  if (sub_08006590((void *) self, sub_08024E9C(self)) != 0)
  {
    return 1;
  }
  return 0;
}

void sub_0800D834(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = 0x44 + arg1;
  if (!(0x30 & M2C_FIELD(v0, u16 *, 2)))
  {
    sub_08024D98(arg1, arg2, 2, 1);
  }
}

void *sub_0800D858(struct Entity *self, s32 arg1, s32 arg2)
{
  s32 temp_r0;
  u8 *temp_r6;
  temp_r0 = sub_08024648(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_0800D834;
  sub_080410D0((void *) temp_r0, 8, 0x10);
  sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
  M2C_FIELD(temp_r0, u8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (sub_08054DF8() & 6);
  temp_r6 = temp_r0 + 0x44;
  M2C_FIELD(temp_r6, u8 **, 0xC) = (u8 *) (&gUnk_082504F8);
  M2C_FIELD(temp_r0, s16 *, 0x44) = 0;
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), (s32) gUnk_082504F8);
  M2C_FIELD(temp_r6, s16 *, 2) = 0;
  if (sub_08024E94((void *) temp_r0) < 0x8)
  {
    M2C_FIELD(temp_r6, s16 *, 2) = 0x20;
    M2C_FIELD(temp_r6, s8 *, 0xA) = (s8) sub_08024E94((void *) temp_r0);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = M2C_FIELD(temp_r6, s8 *, 0xA);
  }
  else
  {
    if (sub_08024E94((void *) temp_r0) == 8)
    {
      M2C_FIELD(temp_r6, s16 *, 2) = 0x10;
    }
  }
  return (void *) temp_r0;
}

s32 Entity14_Spawn(struct Entity *self)
{
  return (s32) sub_0800D858(self, 0x14, 0x14);
}
