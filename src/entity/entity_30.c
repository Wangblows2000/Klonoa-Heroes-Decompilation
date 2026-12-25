#include "global.h"

void *sub_0800C54C(struct Entity *self, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r4;
  temp_r0 = ((void *(*)(s32, s32, s32)) sub_0800C44C)(self, arg1, 0x30);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r4 = temp_r0 + 0x44;
  M2C_FIELD(temp_r4, s32 **, 0xC) = gUnk_0825045B;
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), (s32) M2C_FIELD(gUnk_0825045B, u8 *, 2));
  M2C_FIELD(temp_r4, u16 *, 2) = (u16) (0x100 | M2C_FIELD(temp_r4, u16 *, 2));
  return temp_r0;
}

s32 Entity30_Spawn(struct Entity *self)
{
  return (s32) sub_0800C54C(self, 0x30);
}
