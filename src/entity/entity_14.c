#include "global.h"

s32 Entity14_IsPlayerInRange(struct Entity *self)
{
  if (Entity_FindTargetablePlayerInRadius(self, Entity_GetRange1(self)) != 0)
  {
    return 1;
  }
  return 0;
}

void Entity14_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity14Data *v0;
  v0 = ENTITY_DATA(arg1, Entity14Data);
  if (!(0x30 & ((u16) v0->flags)))
  {
    Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
  }
}

struct Entity *Entity14_SpawnVariant(struct Entity *self, s32 arg1, s32 arg2)
{
  struct Entity *temp_r0;
  struct Entity14Data *temp_r6;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->onHit = Entity14_OnHit;
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  temp_r0->state = 1;
  temp_r0->direction = Random_Next() & 6;
  temp_r6 = ENTITY_DATA(temp_r0, Entity14Data);
  temp_r6->animSet = &gEntity14AnimSet;
  ENTITY_DATA(temp_r0, Entity14Data)->timer = 0;
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, gEntity14AnimSet);
  temp_r6->flags = 0;
  if (Entity_GetHomeRange(temp_r0) < 0x8)
  {
    temp_r6->flags = 0x20;
    temp_r6->direction = Entity_GetHomeRange(temp_r0);
    temp_r0->direction = temp_r6->direction;
  }
  else
  {
    if (Entity_GetHomeRange(temp_r0) == 8)
    {
      temp_r6->flags = 0x10;
    }
  }
  return temp_r0;
}

struct Entity *Entity14_Spawn(struct Entity *self)
{
  return Entity14_SpawnVariant(self, 0x14, 0x14);
}
