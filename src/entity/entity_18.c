#include "global.h"

struct Entity *Entity18_SpawnVariant(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  struct Entity18Data *temp_r4;
  temp_r0 = Entity14_SpawnVariant(self, arg1, 0x18);
  if (0 == temp_r0)
  {
    return 0;
  }
  temp_r4 = ENTITY_DATA(temp_r0, Entity18Data);
  temp_r4->unk_0C = &gEntity18AnimSet;
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), gEntity18AnimSet);
  temp_r4->unk_02 |= 0x100;
  return temp_r0;
}

struct Entity *Entity18_Spawn(struct Entity *self)
{
  return Entity18_SpawnVariant(self, 0x18);
}
