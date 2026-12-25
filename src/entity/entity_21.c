#include "global.h"

void sub_08004F74(s32 arg0, s32 arg1, s32 arg2)
{
  sub_08024D98(arg1, arg2, 2, 1);
}

s32 sub_08004F88(struct Entity *self, struct Entity21Data *data)
{
  u8 *temp_r0;
  if (0x20 & data->unk_02)
  {
    temp_r0 = sub_08006590((void *) self, sub_08024E9C((void *) self));
    if ((temp_r0 != 0) && ((sub_08024E94((void *) self) <= 8) || (sub_0802451C((void *) self, temp_r0 + 4) == 0)))
    {
      return 1;
    }
  }
  return 0;
}

void *sub_08004FCC(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  u8 *temp_r1;
  temp_r0 = sub_08024648(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (sub_08024E94((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_08004F74;
  }
  sub_080410D0((void *) temp_r0, 8, 0x10);
  sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 2);
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, s8 *, 0xA) = 1;
  M2C_FIELD(temp_r1, s16 *, 8) = 0xB4;
  M2C_FIELD(temp_r0, s16 *, 0x44) = 0;
  M2C_FIELD(temp_r1, s16 *, 2) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (sub_08054DF8() & 6);
  return (void *) temp_r0;
}

s32 Entity21_Spawn(struct Entity *self)
{
  return (s32) sub_08004FCC(self, 0x21);
}
