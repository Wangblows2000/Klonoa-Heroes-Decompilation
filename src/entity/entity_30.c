#include "global.h"

void *Entity30_SpawnVariant(struct Entity *self, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r4;
  temp_r0 = ((void *(*)(s32, s32, s32)) Entity2D_SpawnVariant)(self, arg1, 0x30);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r4 = temp_r0 + 0x44;
  M2C_FIELD(temp_r4, s32 **, 0xC) = gEntity30AnimSet;
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), (s32) M2C_FIELD(gEntity30AnimSet, u8 *, 2));
  M2C_FIELD(temp_r4, u16 *, 2) = (u16) (0x100 | M2C_FIELD(temp_r4, u16 *, 2));
  return temp_r0;
}

s32 Entity30_Spawn(struct Entity *self)
{
  return (s32) Entity30_SpawnVariant(self, 0x30);
}
