#include "global.h"

void Entity21_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

s32 Entity21_IsPlayerInRange(struct Entity *self, struct Entity21Data *data)
{
  struct Entity *temp_r0;
  if (0x20 & data->flags)
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius(self, Entity_GetRange1(self));
    if (temp_r0 != 0 && (Entity_GetHomeRange(self) <= 8 || Entity_IsPointOutsideHomeRange(self, &temp_r0->posX) == 0))
    {
      return 1;
    }
  }
  return 0;
}

struct Entity *Entity21_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  struct Entity21Data *temp_r1;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity21_OnHit;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 2);
  temp_r1 = ENTITY_DATA(temp_r0, Entity21Data);
  temp_r1->statusFlags = 1;
  temp_r1->spawnTimer = 0xB4;
  ENTITY_DATA(temp_r0, Entity21Data)->timer = 0;
  temp_r1->flags = 0;
  temp_r0->state = 1;
  temp_r0->direction = Random_Next() & 6;
  return temp_r0;
}

struct Entity *Entity21_Spawn(struct Entity *self)
{
  return Entity21_SpawnType(self, 0x21);
}
