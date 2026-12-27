#include "global.h"

void Entity_OnHitNone(void)
{
}

void Entity_SetKnockback(struct Entity *self, s32 arg1, s32 arg2, s32 arg3)
{
  Vec3_FromDirection(arg1, &self->accelX, arg2, arg3);
}

void Entity_SetKnockbackScaled(struct Entity *self, s32 arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  s32 v0;
  v0 = gTimeScale * arg2;
  v1 = 8;
  v2 = arg3 << v1;
  Vec3_FromDirection(arg1, &self->accelX, v0, v2);
}

void Vec3_DecayByTimeScale(struct Vec3 *arg0, s32 arg1)
{
  arg1 = arg1 * gTimeScaleFriction / 0x100;
  VecXZ_ClampAndDecelerate(arg0, 0x800, arg1);
}

void Vec3_ScaleXZByTimeScale(struct Vec3 *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  var_r0 = arg0->x * gTimeScale;
  if (var_r0 < 0)
  {
    var_r0 += 0xFF;
  }
  arg0->x = var_r0 >> 8;
  var_r0_2 = arg0->z * gTimeScale;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xFF;
  }
  arg0->z = var_r0_2 >> 8;
}

s32 ScaleByTimeScale(s32 arg0)
{
  s32 var_r0;
  var_r0 = arg0 * gTimeScale;
  if (var_r0 < 0)
  {
    var_r0 += 0xFF;
  }
  return var_r0 >> 8;
}

s32 ScaleDurationByTimeScale(s32 arg0)
{
  return (arg0 << 8) / gTimeScale;
}

void Entity_StoreHpToPlacement(struct Entity *self)
{
  struct Stats *temp_r0;
  struct Entity *temp_r4;
  temp_r0 = self->stats;
  temp_r4 = temp_r0->placementOrCharacterRecord;
  if (((s32) ((s16) ((u16) temp_r0->hp))) > 0)
  {
    M2C_FIELD(temp_r4, u16 *, 0x1E) = temp_r0->hp;
    return;
  }
  KillCount_AddEnemy(self->type);
  M2C_FIELD(temp_r4, u16 *, 0x1E) = 0xFFFFU;
}

void Entity_Destroy(struct Entity *self)
{
  struct Sprite *temp_r0;
  if (((s32) self->stats) != 0)
  {
    Entity_StoreHpToPlacement(self);
    StatsPool_Free(self->stats);
  }
  temp_r0 = self->sprite;
  if (temp_r0 != 0)
  {
    Sprite_Free(temp_r0);
  }
  Entity_Clear(self);
}

s32 Entity_GetHomeRange(struct Entity *self)
{
  return self->stats->placementOrCharacterRecord->posY;
}

s32 Entity_GetRange1(struct Entity *self)
{
  return self->stats->placementOrCharacterRecord->posZ;
}

s32 Entity_GetRange2(struct Entity *self)
{
  return self->stats->placementOrCharacterRecord->velX;
}

struct Entity *Entity8C_Spawn(struct Vec3 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, struct Entity *arg6, s32 arg7)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffectAnim(arg2, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->type = 0x8C;
  temp_r0->callback = Entity_DrawSprite2;
  temp_r0->onHit = Entity_OnHitNone;
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, arg4);
  temp_r0->direction = arg1;
  ENTITY_DATA(temp_r0, Entity8CData)->removeRequested = 0;
  ENTITY_DATA(temp_r0, Entity8CData)->loopCount = arg5;
  ENTITY_DATA(temp_r0, Entity8CData)->followTarget = arg6;
  ENTITY_DATA(temp_r0, Entity8CData)->lifeTimer = arg7;
  if (arg7 == 0)
  {
    ENTITY_DATA(temp_r0, Entity8CData)->lifeTimer = -1;
  }
  temp_r0->posX = arg0->x;
  temp_r0->posY = arg0->y;
  temp_r0->posZ = arg0->z;
  if (ENTITY_DATA(temp_r0, Entity8CData)->followTarget != 0)
  {
    temp_r0->velX = arg0->x - arg6->posX;
    temp_r0->velY = arg0->y - arg6->posY;
    temp_r0->velZ = arg0->z - arg6->posZ;
  }
  return temp_r0;
}

void Entity8C_Update(struct Entity *self)
{
  struct Entity *t;
  if (ENTITY_DATA(self, Entity8CData)->loopCount == 0)
  {
    if (Sprite_IsAnimDone(self->sprite) != 0)
    {
      Sprite_Free(self->sprite);
      Entity_Clear(self);
      return;
    }
  }
  else
  {
    if (ENTITY_DATA(self, Entity8CData)->loopCount > 0)
    {
      if (Sprite_IsAnimDone(self->sprite) != 0)
      {
        ENTITY_DATA(self, Entity8CData)->loopCount -= 1;
      }
    }
  }
  if (ENTITY_DATA(self, Entity8CData)->removeRequested != 0 || ENTITY_DATA(self, Entity8CData)->lifeTimer >= 0 && --ENTITY_DATA(self, Entity8CData)->lifeTimer == 0)
  {
    Sprite_Free(self->sprite);
    Entity_Clear(self);
    return;
  }
  t = ENTITY_DATA(self, Entity8CData)->followTarget;
  if (t != 0)
  {
    self->posX = t->posX + self->velX;
    self->posY = t->posY + self->velY;
    self->posZ = t->posZ + self->velZ;
  }
  else
  {
    self->posX += self->velX;
    self->posY += self->velY;
    self->posZ += self->velZ;
    self->velX += self->accelX;
    self->velY += self->accelY;
    self->velZ += self->accelZ;
  }
}
