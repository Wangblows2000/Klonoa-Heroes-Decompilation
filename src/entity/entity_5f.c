#include "global.h"

void Entity5F_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

struct Entity *Entity5F_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity5F_OnHit;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 3);
  temp_r0->state = 1;
  temp_r0->posY = 0x800;
  return temp_r0;
}

struct Entity *Entity5F_Spawn(struct Entity *self)
{
  return Entity5F_SpawnType(self, 0x5F);
}
