#include "global.h"

void Entity1C_OnHitKnockback(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity1CData *temp_r5;
  temp_r5 = ENTITY_DATA(arg1, Entity1CData);
  Entity_SetKnockbackScaled(arg1, arg2, 3, 1);
  arg1->velZ = 0;
  arg1->velX = 0;
  temp_r5->blockedDirs = 0;
  temp_r5->checkDir = 0;
}

struct Entity *Entity1C_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  u16 temp_r1;
  struct EnemyStatsEntry *temp_r0_2;
  struct Entity1CData *temp_r5;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity1C_OnHitKnockback;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 3);
  temp_r5 = ENTITY_DATA(temp_r0, Entity1CData);
  ENTITY_DATA(temp_r0, Entity1CData)->timer = 0;
  temp_r0->direction = Random_Next() & 6;
  temp_r0->state = 1;
  temp_r0_2 = EnemyStats_GetEntry(0, arg1);
  temp_r1 = temp_r0_2->typeParam1;
  temp_r5->jumpDuration = temp_r1;
  temp_r5->waitDuration = (u16) temp_r0_2->typeParam2;
  if (((s32) ((s16) temp_r1)) <= 2)
  {
    temp_r5->jumpDuration = 0x78U;
  }
  if (((s32) ((s16) temp_r5->waitDuration)) <= 2)
  {
    temp_r5->waitDuration = 0x78U;
  }
  return temp_r0;
}

struct Entity *Entity1C_Spawn(struct Entity *self)
{
  return Entity1C_SpawnType(self, 0x1C);
}
