#include "global.h"

void *Entity18_SpawnVariant(struct Entity *self, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r4;
  temp_r0 = Entity14_SpawnVariant(self, arg1, 0x18);
  if (0 == temp_r0)
  {
    return 0;
  }
  temp_r4 = 0x44 + temp_r0;
  M2C_FIELD(temp_r4, u8 **, 0xC) = (u8 *) (&gEntity18AnimSet);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), (s32) gEntity18AnimSet);
  M2C_FIELD(temp_r4, u16 *, 2) |= 0x100;
  return temp_r0;
}

s32 Entity18_Spawn(struct Entity *self)
{
  return (s32) Entity18_SpawnVariant(self, 0x18);
}
