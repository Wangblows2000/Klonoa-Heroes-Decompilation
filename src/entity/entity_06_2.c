#include "global.h"

void Entity06_State0(struct Entity *None)
{
}

void Entity06_State1(struct Entity *self, struct Entity06Info *data)
{
  s32 v1;
  struct Entity06Info *v0;
  s32 d;
  s32 n;
  v0 = data;
  data->flags &= 0xFFEF;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self);
    }
    else
    {
      data->direction = Entity_GetDirection8ToPlayer(self);
      data->timer = 0x10;
      self->state = 2;
    }
    return;
  }
  if (v0->flags & 1)
  {
    d = v0->direction;
    v1 = ((Random_Next() & 1) ? (d - 2) : (d + 2)) & 6;
    v0->direction = v1;
    v0->flags |= 0x10;
  }
  else
  {
    if (v0->flags & 2)
    {
      v0->direction = Entity_GetDirectionToHome4(self);
      v0->flags |= 0x10;
    }
    else
    {
      if (0x40 & v0->flags)
      {
        self->state = 5;
        return;
      }
      else
      {
        v0->direction = Random_Next() & 6;
      }
    }
  }
  v0->direction = Entity_PickOpenDirection4(self->direction, v0->direction, &self->posX);
  if (v0->direction != self->direction)
  {
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim(self->sprite, self->direction, 2);
    v0->timer = 0x10;
    self->state = 2;
  }
  else
  {
    if (!(((u32) v0->flags) & 0x10))
    {
      self->velX = (self->velY = (self->velZ = 0));
      Sprite_SetAnim(self->sprite, self->direction, 2);
      v0->timer = 0xB4;
      self->state = 4;
    }
    else
    {
      self->state = 3;
    }
  }
}

void Entity06_State2(struct Entity *self, struct Entity06Info *data)
{
  s32 temp_r0;
  if (self->direction == data->direction)
  {
    self->state = 3;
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

void Entity06_State3(struct Entity *self, struct Entity06Info *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    self->state = 1;
    return;
  }
  Vec3_FromDirection(self->direction, &self->velX, 1, 4);
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->timer = (Random_Next() & 0x3F) + 0x3C;
  self->state = 4;
  Sprite_SetAnim(self->sprite, self->direction, 1);
}

void Entity06_State4(struct Entity *self, struct Entity06Info *data)
{
  data->timer -= 1;
  if (data->timer <= 0)
  {
    self->state = 1;
  }
  else
  {
    if (data->flags & 1)
    {
      self->state = 1;
    }
    else
    {
      if (data->flags & 2)
      {
        if (!(data->flags & 0x10))
        {
          self->state = 1;
        }
      }
      else
      {
        if (data->flags & 0x40)
        {
          if (!(data->flags & 0x10))
          {
            self->state = 5;
          }
        }
      }
    }
  }
}

void Entity06_State5(struct Entity *self, struct Entity06Info *data)
{
  data->direction = Entity_GetDirection8ToPlayer(self);
  data->timer = 8;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->state = 6;
}

void Entity06_State6(struct Entity *self, struct Entity06Info *data)
{
  s8 temp_r1;
  temp_r1 = self->direction;
  if (temp_r1 == data->direction)
  {
    Sprite_SetAnim(self->sprite, temp_r1, 5);
    data->timer = ScaleDurationByTimeScale(0x1E);
    self->state = 7;
    return;
  }
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    data->timer = 8U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity06_State7(struct Entity *self, struct Entity06Info *data)
{
  s32 temp_r0_2;
  s32 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (0 >= ((u16) temp_r0) << 0x10)
  {
    Vec3_FromDirection((s8) ((u8) self->direction), &self->velX, 2, 1);
    Vec3_ScaleXZByTimeScale(&self->velX);
    temp_r0_2 = Entity_GetRange1(self);
    data->timer = ScaleDurationByTimeScale(temp_r0_2 / 2);
    self->state = 8;
  }
  if (((s16) ((u16) data->timer)) == 8)
  {
    Entity_PlaySoundIfOnScreen(self, 0xAE);
  }
}

void Entity06_State8(struct Entity *self, struct Entity06Info *data)
{
  data->timer -= 1;
  if (((s32) data->timer) <= 0 || 1 & data->flags || Entity_CheckPlayerContact(self, 1, 0) != 0)
  {
    self->state = 9;
  }
}

void Entity06_State9(struct Entity *self, struct Entity06Info *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  data->timer = 4;
  self->state = 0xA;
  Entity_PlaySoundIfOnScreen(self, 0xAD);
}

void Entity06_State10(struct Entity *self, struct Entity06Info *data)
{
  if (--data->timer <= 0)
  {
    data->timer = 4;
    self->direction = ((u8) self->direction) - 1 & 7;
    Entity_CheckPlayerContact(self, 1, 0);
  }
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x1000, ScaleByTimeScale(8)) <= 7)
  {
    data->direction = Random_Next() & 6;
    data->direction = ((s32 (*)(s32, s32, void *)) Entity_PickOpenDirection4)(self->direction, data->direction, &self->posX);
    Sprite_SetAnim(self->sprite, self->direction, 2);
    data->flags |= 0x10;
    data->timer = 16;
    self->state = 2;
  }
}

void Entity06_State11(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity06_Update(struct Entity *self)
{
  struct Vec3 v;
  struct Vec3 z;
  s32 tmp;
  struct Entity *r;
  struct Entity06Data *q = ENTITY_DATA(self, Entity06Data);
  struct Entity06Stats *t = self->stats;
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
      q->flags |= 0x20;
    }
    else
    {
      q->flags &= 0xFFDF;
    }
  }
  gEntity06StateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v.x = self->velX + self->accelX;
  ((struct Entity *) &v)->posY = self->velZ + self->accelZ;
  z.x = 0;
  ((struct Entity *) &z)->posX = 0;
  ((struct Entity *) &z)->posY = 0;
  tmp = Vec3_GetDirection8(&z, &v, &z);
  if (MapCollision_TestDir(&self->posX, tmp) == 0)
  {
    self->posX += v.x;
    self->posZ += ((struct Entity *) &v)->posY;
    q->flags &= 0xFFFE;
  }
  else
  {
    q->flags |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= ScaleByTimeScale(24);
  if (self->posY < 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (q->flags & 2)) != 0)
  {
    q->flags |= 2;
  }
  else
  {
    q->flags &= 0xFFFD;
  }
  if (Entity_FindPlayerInRange1(self) != 0)
  {
    q->flags |= 0x40;
  }
  else
  {
    q->flags &= 0xFFBF;
  }
  if (!(q->flags & 0x8000))
  {
    if (t->gaugeTimer > 0)
    {
      t->gaugeTimer -= 1;
    }
    if (((s16) t->hp) <= 0)
    {
      t->gaugeTimer = 0;
      q->flags |= 0x8000;
      self->state = 11;
    }
    q->lastHp = t->hp;
    if (self->flags & 0x80000)
    {
      q->flags |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
