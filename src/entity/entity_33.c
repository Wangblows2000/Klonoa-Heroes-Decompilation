#include "global.h"

struct Entity *Entity33_SpawnVariant(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  s16 var_r1;
  struct EnemyStatsEntry *temp_r0_2;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(temp_r0, 8, 1);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 0);
  temp_r0->direction = 0;
  temp_r0->state = 1;
  ENTITY_DATA(temp_r0, Entity33Data)->timer = 0xF0;
  temp_r0_2 = EnemyStats_GetEntry(0, temp_r0->type);
  if (((s16) temp_r0_2->typeParam1) < 0)
  {
    var_r1 = (u8) EntityType_GetDirection(temp_r0->type);
    ENTITY_DATA(temp_r0, Entity33Data)->child = Entity6C_SpawnForParent(temp_r0, var_r1, 0x64);
  }
  else
  {
    var_r1 = (u8) EntityType_GetDirection(temp_r0->type);
    ENTITY_DATA(temp_r0, Entity33Data)->child = Entity6C_SpawnForParent(temp_r0, var_r1, (s16) temp_r0_2->typeParam1);
  }
  Sprite_SetPriorityOffset(temp_r0->sprite, 4);
  return temp_r0;
}

struct Entity *Entity33_Spawn(struct Entity *self)
{
  return Entity33_SpawnVariant(self, 0x33);
}
