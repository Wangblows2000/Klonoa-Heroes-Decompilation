#include "global.h"

void Entity37_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

struct Entity *Entity37_SpawnVariant(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity37_OnHit;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadow(temp_r0->sprite, 2);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 3);
  temp_r0->state = 1;
  return temp_r0;
}

struct Entity *Entity37_Spawn(struct Entity *self)
{
  return Entity37_SpawnVariant(self, 0x37);
}
