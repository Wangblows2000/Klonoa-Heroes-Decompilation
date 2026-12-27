#include "global.h"

void Entity36_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

struct Entity *Entity36_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  struct Entity36Data *temp_r5;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 2);
  temp_r5 = ENTITY_DATA(temp_r0, Entity36Data);
  temp_r5->projectile = 0;
  temp_r0->direction = 0;
  temp_r0->state = 1;
  if (Entity_GetHomeRange(temp_r0) <= 8)
  {
    temp_r5->fixedDirection = Entity_GetHomeRange(temp_r0);
  }
  else
  {
    temp_r5->fixedDirection = 9;
    temp_r0->onHit = Entity36_OnHit;
  }
  return temp_r0;
}

struct Entity *Entity36_Spawn(struct Entity *self)
{
  return Entity36_SpawnType(self, 0x36);
}
