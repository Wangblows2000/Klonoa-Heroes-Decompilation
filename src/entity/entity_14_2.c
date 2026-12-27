#include "global.h"

void Entity14_State0(struct Entity *None)
{
}

void Entity14_State1(struct Entity *self, struct Entity2DData *data)
{
  struct Entity *p;
  if (data->flags & 0x10)
  {
    if (data->flags & 4)
    {
      data->direction = Entity_GetDirection8ToPlayer(self);
      self->state = 6;
    }
  }
  else
  {
    if (data->flags & 0x20)
    {
      if (data->flags & 4)
      {
        data->timer = 0;
        self->state = 7;
      }
      if (data->flags & 0x80)
      {
        p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
        if (p != 0)
        {
          data->targetX = p->posX + p->velX * 0x50 >> 8;
          data->targetY = p->posY >> 8;
          data->targetZ = p->posZ + p->velZ * 0x50 >> 8;
        }
      }
      else
      {
        if (data->flags & 0x140)
        {
          p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
          if (p != 0)
          {
            data->targetX = p->posX >> 8;
            data->targetY = p->posY >> 8;
            data->targetZ = p->posZ >> 8;
          }
        }
      }
    }
    else
    {
      self->state = 2;
    }
  }
}

void Entity14_State2(struct Entity *self, struct Entity2DData *data)
{
  data->flags &= ~0x1000;
  if (data->flags & 1)
  {
    if (Random_Next() & 1)
    {
      data->direction = ((u8) self->direction) + 2 & 6;
    }
    else
    {
      data->direction = ((u8) self->direction) - 2 & 6;
    }
  }
  else
  {
    if (data->flags & 2)
    {
      data->direction = Entity_GetDirectionToHome4(self);
      data->flags |= 0x1000;
    }
    else
    {
      if (data->flags & 4)
      {
        data->direction = Entity_GetDirection8ToPlayer(self);
        self->state = 6;
        return;
      }
      else
      {
        if (data->flags & 8)
        {
          data->direction = Entity_GetDirection4ToPlayer(self);
        }
        else
        {
          data->direction = Random_Next() & 6;
        }
      }
    }
  }
  data->direction = Entity_PickOpenDirection4(self->direction, data->direction, &self->posX);
  if (data->direction != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, data->animSet->idleAnim);
    self->state = 3;
    data->timer = 0x10;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 4;
  }
}

void Entity14_State3(struct Entity *self, struct Entity2DData *data)
{
  s32 temp_r0;
  if (self->direction == data->direction)
  {
    self->state = 4;
    return;
  }
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    data->timer = 0x10U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity14_State4(struct Entity *self, struct Entity2DData *data)
{
  s32 var_r0;
  s32 var_r0_2;
  Vec3_FromDirection(self->direction, &self->velX, 1, 2);
  var_r0 = self->velX * gTimeScale;
  if (var_r0 < 0)
  {
    var_r0 += 0xFF;
  }
  self->velX = var_r0 >> 8;
  var_r0_2 = self->velZ * gTimeScale;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xFF;
  }
  self->velZ = var_r0_2 >> 8;
  Sprite_SetAnim(self->sprite, self->direction, data->animSet->walkAnim);
  data->timer = (Random_Next() & 0x3F) + 0x3C;
  self->state = 5;
}

void Entity14_State5(struct Entity *self, struct Entity2DData *data)
{
  if (--data->timer <= 0)
  {
    self->state = 1;
  }
  else
  {
    if (((u16) data->flags) & 1)
    {
      self->state = 2;
    }
    else
    {
      if (((u16) data->flags) & 2)
      {
        if (!(((u16) data->flags) & 0x1000))
        {
          self->state = 2;
        }
      }
      else
      {
        if (((u16) data->flags) & 4)
        {
          data->direction = Entity_GetDirection8ToPlayer(self);
          self->state = 6;
        }
      }
    }
  }
}

void Entity14_State6(struct Entity *self, struct Entity2DData *data)
{
  struct Vec3 pos;
  struct Vec3 tmp;
  struct Entity *p;
  Sprite_SetAnim(self->sprite, self->direction, data->animSet->idleAnim);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->timer = 5;
  self->state = 7;
  p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (p == 0)
  {
    self->state = 2;
  }
  if (((u16) data->flags) & 0x80)
  {
    Entity_PredictPlayerPosClamped(self, &pos, Entity_GetRange1(self));
  }
  else
  {
    pos.x = p->posX;
    ((struct Entity *) &pos)->posX = p->posY;
    ((struct Entity *) &pos)->posY = p->posZ;
  }
  data->targetX = pos.x >> 8;
  data->targetY = ((struct Entity *) &pos)->posX >> 8;
  data->targetZ = ((struct Entity *) &pos)->posY >> 8;
  data->direction = Vec3_GetDirection8(&self->posX, &pos, &tmp);
}

void Entity14_State7(struct Entity *self, struct Entity2DData *data)
{
  struct Vec3 tmp;
  struct Vec3 pos;
  if (self->direction == data->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, data->animSet->attackAnim);
    data->timer = 40;
    self->state = 8;
    return;
  }
  if (((u16) data->flags) & 0x80)
  {
    Entity_PredictPlayerPosClamped(self, &pos, Entity_GetRange1(self));
    data->direction = Vec3_GetDirection8(&self->posX, &pos, &tmp);
    data->targetX = pos.x >> 8;
    data->targetY = ((struct Entity *) &pos)->posX >> 8;
    data->targetZ = ((struct Entity *) &pos)->posY >> 8;
  }
  if (--data->timer < 0)
  {
    data->timer = 5;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity14_State8(struct Entity *self, struct Entity14Info *data)
{
  struct Vec3 pos;
  struct Vec3 dst;
  struct EnemyStatsEntry *t;
  u8 a;
  s32 k = 0;
  data->timer -= 1;
  if (((u16) data->flags) & 0x100)
  {
    if (data->timer == 30)
    {
      k = 1;
    }
  }
  else
  {
    if (data->timer == 20)
    {
      k = 1;
    }
  }
  if (k != 0)
  {
    Vec3_FromDirection(self->direction, &pos, 8, 1);
    pos.x += self->posX;
    ((struct Entity *) &pos)->posX += 0x800;
    ((struct Entity *) &pos)->posX += self->posY;
    ((struct Entity *) &pos)->posY += self->posZ;
    t = EnemyStats_GetEntry(0, self->type);
    if (((u16) data->flags) & 0x100)
    {
      dst.x = data->targetX << 8;
      dst.y = data->targetY << 8;
      dst.z = data->targetZ << 8;
      ((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32)) Entity53_SpawnLobbed)(&pos, &dst, 32, 60, (s16) t->typeParam1, t->typeParam2, self->flags & 0xE00, 0x180);
    }
    else
    {
      if (((u16) data->flags) & 0xC0)
      {
        a = ArcTan2(data->targetX - (self->posX >> 8), data->targetZ - (self->posZ >> 8)) >> 8;
      }
      else
      {
        a = Direction_ToAngle(self->direction);
      }
      ((void *(*)(void *, s32, s32, s32, s32)) Entity50_SpawnAtAngle)(&pos, a, (s16) t->typeParam1, t->typeParam2, self->flags & 0xE00);
    }
    Entity_PlaySoundIfOnScreen(self, 0xAC);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (data->timer == 0)
  {
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, self->direction, *data->animSet);
    data->timer = 60;
    self->state = 9;
    self->substate = 1;
  }
}

void Entity14_State9(struct Entity *self, struct Entity2DData *data)
{
  u16 v0;
  s32 temp_r0;
  v0 = data->timer;
  temp_r0 = v0 - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 >= 0)
  {
    return;
  }
  self->state = self->substate;
  data->flags = -5 & data->flags;
}

void Entity14_State10(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity14_Update(struct Entity *self)
{
  struct Vec3 v;
  struct Vec3 z;
  s32 tmp;
  struct Entity *r;
  struct Entity14Data *q = ENTITY_DATA(self, Entity14Data);
  u8 *t = self->stats;
  if (!(q->flags & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 1, 1);
      }
    }
  }
  gEntity14StateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v.x = self->velX + self->accelX;
  ((struct Entity *) &v)->posX = self->velY + self->accelY;
  ((struct Entity *) &v)->posY = self->velZ + self->accelZ;
  z.x = 0;
  ((struct Entity *) &z)->posX = 0;
  ((struct Entity *) &z)->posY = 0;
  tmp = Vec3_GetDirection8(&z, &v, &z);
  if (MapCollision_TestDir(&self->posX, tmp) == 0)
  {
    self->posX += v.x;
    self->posY += ((struct Entity *) &v)->posX;
    self->posZ += ((struct Entity *) &v)->posY;
    q->flags &= ~1;
  }
  else
  {
    q->flags |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  if (!(((u16) q->flags) & 4))
  {
    if (Entity14_IsPlayerInRange(self) != 0)
    {
      q->flags |= 4;
    }
  }
  if (Entity_FindTargetablePlayerInRadius(self, Entity_GetRange2(self)) != 0)
  {
    q->flags |= 8;
  }
  else
  {
    q->flags &= ~8;
  }
  if (Entity_IsOutsideHomeRange(self, q->flags & 2) != 0)
  {
    q->flags |= 2;
  }
  else
  {
    q->flags &= ~2;
  }
  if (!(q->flags & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      q->flags |= 0x8000;
      self->state = 10;
    }
    if (self->flags & 0x80000)
    {
      q->flags |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
