#include "global.h"

void *sub_0800D938(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r4;
  temp_r0 = sub_0800D858(arg0, arg1, 0x18);
  if (0 == temp_r0)
  {
    return 0;
  }
  temp_r4 = 0x44 + temp_r0;
  M2C_FIELD(temp_r4, u8 **, 0xC) = (u8 *) (&gUnk_082504FC);
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), (s32) gUnk_082504FC);
  M2C_FIELD(temp_r4, u16 *, 2) |= 0x100;
  return temp_r0;
}

s32 Entity18_Spawn(s32 arg0) {
    return (s32) sub_0800D938(arg0, 0x18);
}
