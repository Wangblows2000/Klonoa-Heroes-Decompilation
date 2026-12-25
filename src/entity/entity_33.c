#include "global.h"

void *sub_0800BCE8(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  s16 var_r1;
  u8 *temp_r0_2;
  temp_r0 = sub_08024648(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  sub_080410D0(temp_r0, 8, 1);
  sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC(M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0xF0;
  temp_r0_2 = sub_0804E2B4(0, M2C_FIELD(temp_r0, u8 *, 1));
  if (M2C_FIELD(temp_r0_2, s16 *, 0x16) < 0)
  {
    var_r1 = (u8) sub_08027CC0(M2C_FIELD(temp_r0, u8 *, 1));
    M2C_FIELD(temp_r0, void **, 0x4C) = sub_0800C0E4((void *) temp_r0, var_r1, 0x64);
  }
  else
  {
    var_r1 = (u8) sub_08027CC0(M2C_FIELD(temp_r0, u8 *, 1));
    M2C_FIELD(temp_r0, void **, 0x4C) = sub_0800C0E4((void *) temp_r0, var_r1, M2C_FIELD(temp_r0_2, s16 *, 0x16));
  }
  sub_08034898(M2C_FIELD(temp_r0, void **, 0x34), 4);
  return (void *) temp_r0;
}

s32 Entity33_Spawn(struct Entity *self)
{
  return (s32) sub_0800BCE8(self, 0x33);
}
