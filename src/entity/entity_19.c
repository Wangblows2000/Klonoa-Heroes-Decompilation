#include "global.h"

void Entity19_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 3, 1);
  arg1->direction = arg2 + 4 & 7;
  ENTITY_DATA(arg1, Entity19Data)->unk_0C = 0x10;
  ENTITY_DATA(arg1, Entity19Data)->unk_00 = 0x14;
  arg1->state = 3;
  arg1->substate = 1;
  arg1->velZ = 0;
  arg1->velY = 0;
  arg1->velX = 0;
  Sprite_SetAnim(M2C_FIELD(arg1, s32 *, 0x34), arg1->direction, 1);
}

s32 Entity19_FindPlayerInHome(struct Entity *self)
{
  s32 sp0[3];
  u8 *temp_r2;
  struct Entity *temp_r5;
  struct Entity *var_r0;
  temp_r2 = ((struct Entity19Stats *) self->stats)->unk_20;
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 4)
  {
    var_r0 = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(temp_r2, s32 *, 0x10));
  }
  else
  {
    var_r0 = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(temp_r2, s32 *, 0xC));
  }
  if (var_r0 != 0)
  {
    temp_r5 = &var_r0->posX;
    if (Entity_IsPointOutsideHomeRange(self, temp_r5) == 0)
    {
      ENTITY_DATA(self, Entity19Data)->unk_04 = Vec3_GetDirection8(&self->posX, temp_r5, sp0);
      return 1;
    }
  }
  return 0;
}

struct Entity *Entity19_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity19_OnHit;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 0);
  temp_r0->direction = Random_Next() & 7;
  ENTITY_DATA(temp_r0, Entity19Data)->unk_00 = 0;
  temp_r0->state = 1;
  return temp_r0;
}

struct Entity *Entity19_Spawn(struct Entity *self)
{
  return Entity19_SpawnType(self, 0x19);
}
