#include "global.h"

s32 sub_08017860(u8 *arg0)
{
  if (((M2C_FIELD(arg0, s32 *, 0x30) & 1) || (sub_080245B4((s32) arg0) == (-1))) || (sub_0801775C(arg0, 0xF) != 0))
  {
    return 1;
  }
  return 0;
}

s32 sub_08017894(u8 *arg0)
{
  if (((M2C_FIELD(arg0, s32 *, 0x30) & 1) || (sub_080245B4((s32) arg0) == (-1))) || (sub_0801775C(arg0, 0x10) != 0))
  {
    return 1;
  }
  return 0;
}

s32 sub_080178C8(u8 *arg0)
{
  if (((M2C_FIELD(arg0, s32 *, 0x30) & 1) || (sub_080245B4((s32) arg0) == (-1))) || (sub_0801775C(arg0, 0x43) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity0B_Spawn(struct Entity *self)
{
  return (s32) sub_08016CA4(self, 0xB, 0xB);
}
