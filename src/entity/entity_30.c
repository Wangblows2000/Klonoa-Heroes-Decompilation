#include "global.h"

struct Entity *Entity30_SpawnVariant(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  struct Entity30Data *temp_r4;
  temp_r0 = ((void *(*)(s32, s32, s32)) Entity2D_SpawnVariant)(self, arg1, 0x30);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r4 = ENTITY_DATA(temp_r0, Entity30Data);
  temp_r4->unk_0C = gEntity30AnimSet;
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), M2C_FIELD(gEntity30AnimSet, u8 *, 2));
  temp_r4->unk_02 = 0x100 | temp_r4->unk_02;
  return temp_r0;
}

struct Entity *Entity30_Spawn(struct Entity *self)
{
  return Entity30_SpawnVariant(self, 0x30);
}
