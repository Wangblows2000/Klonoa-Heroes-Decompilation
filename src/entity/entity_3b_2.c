#include "global.h"

s32 Entity3B_IsAtHome(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r2;
  struct Entity3BInfo *temp_r3;
  temp_r3 = ((struct Entity3BStats *) self->stats)->unk_20;
  temp_r2 = (self->posX >> 8) - temp_r3->unk_04;
  temp_r0 = (self->posZ >> 8) - temp_r3->unk_06;
  if (temp_r2 * temp_r2 + temp_r0 * temp_r0 <= 0xFF)
  {
    return 1;
  }
  return 0;
}

s32 Entity3B_IsPlayerInRange(struct Entity *self)
{
  if (Entity_FindTargetablePlayerInRadius(self, Entity_GetRange1(self)) != 0)
  {
    return 1;
  }
  return 0;
}

void Entity3B_State0(struct Entity *None)
{
}

void Entity3B_State1(struct Entity *self, struct Entity3BData *data)
{
  data->unk_02 &= 0xFCFF;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (data->unk_02 & 0x10)
    {
      self->state = 5;
    }
    else
    {
      if (Entity_GetHomeRange(self) <= 7)
      {
        self->direction = Entity_GetHomeRange(self);
      }
      else
      {
        data->unk_04 = Entity_GetDirection8ToPlayer(self);
        self->state = 2;
        data->unk_00 = 2;
      }
    }
    return;
  }
  if (data->unk_02 & 0x10)
  {
    self->state = 5;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    return;
  }
  if (data->unk_02 & 1)
  {
    if (Random_Next() & 1)
    {
      data->unk_04 = ((u8) self->direction) + 2 & 6;
    }
    else
    {
      data->unk_04 = ((u8) self->direction) - 2 & 6;
    }
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_04 = Entity_GetDirectionToHome4(self);
      data->unk_02 |= 0x100;
    }
    else
    {
      if (data->unk_02 & 8)
      {
        data->unk_04 = Entity_GetDirectionToHome4(self);
        data->unk_02 |= 0x200;
      }
      else
      {
        data->unk_04 = Random_Next() & 6;
      }
    }
  }
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, &self->posX);
  if (data->unk_04 != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, 2);
    self->state = 2;
    data->unk_00 = 2;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 3;
  }
}

void Entity3B_State2(struct Entity *self, struct Entity3BData *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 2U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity3B_State3(struct Entity *self, struct Entity3BData *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    self->state = 1;
    return;
  }
  if (data->unk_02 & 8)
  {
    Vec3_FromDirection(self->direction, &self->velX, 7, 5);
    data->unk_00 = (Random_Next() & 15) + 10;
    Sprite_SetAnim(self->sprite, self->direction, 1);
  }
  else
  {
    Vec3_FromDirection(self->direction, &self->velX, 4, 5);
    data->unk_00 = (Random_Next() & 63) + 60;
    Sprite_SetAnim(self->sprite, self->direction, 0);
  }
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->unk_00 = ScaleDurationByTimeScale(data->unk_00);
  self->state = 4;
}

void Entity3B_State4(struct Entity *self, struct Entity3BData *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    self->state = 1;
  }
  else
  {
    if (data->unk_02 & 0x10)
    {
      self->state = 5;
      self->velX = 0;
      self->velY = 0;
      self->velZ = 0;
    }
    else
    {
      if (data->unk_02 & 1)
      {
        if (MapCollision_TestDir(&self->posX, self->direction) != 0)
        {
          self->state = 1;
        }
      }
      else
      {
        if (data->unk_02 & 2)
        {
          if (!(data->unk_02 & 0x100))
          {
            self->state = 1;
          }
        }
        else
        {
          if (data->unk_02 & 8)
          {
            if (!(data->unk_02 & 0x100))
            {
              if (!(data->unk_02 & 0x200))
              {
                self->state = 1;
              }
            }
          }
        }
      }
    }
  }
}

void Entity3B_State5(struct Entity *self, struct Entity3BData *data)
{
  struct Vec3 pos;
  struct Entity3BInfo *t = ((struct Entity3BStats *) self->stats)->unk_20;
  s32 n = ScaleDurationByTimeScale(60);
  self->velX = ((t->unk_04 << 8) - self->posX) / n;
  self->velZ = ((t->unk_06 + 2 << 8) - self->posZ) / n;
  n /= 2;
  self->velY = 0x4000 / n;
  self->accelY = -self->velY / n;
  Sprite_SetAnim(self->sprite, self->direction, 2);
  data->unk_00 = 4;
  data->unk_02 |= 0x400;
  self->state = 6;
  pos.x = t->unk_04 << 8;
  pos.y = t->unk_03 << 8;
  pos.z = t->unk_06 << 8;
  data->unk_08 = Entity8E_Spawn(&pos);
  self->flags |= 0x80000000;
}

void Entity3B_State6(struct Entity *self, struct Entity3BData *data)
{
  struct Entity *temp_r1;
  if ((data->unk_00 = ((u16) data->unk_00) - 1) << 0x10 <= 0)
  {
    data->unk_00 = 4U;
    self->direction = ((u8) self->direction) + 1 & 7;
  }
  if (self->posY > 0x1000 || self->velY >= 0)
  {
    return;
  }
  temp_r1 = data->unk_08;
  if (temp_r1 != 0)
  {
    M2C_FIELD(ENTITY_DATA(temp_r1, Entity3BData), s32 *, 0) = 1;
  }
  Entity_Destroy(self);
}

void Entity3B_State7(struct Entity *self, struct Entity3BData *data)
{
  struct Entity *temp_r1;
  temp_r1 = data->unk_08;
  if (temp_r1 != 0)
  {
    M2C_FIELD(ENTITY_DATA(temp_r1, Entity3BData), s32 *, 0) = 1;
  }
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity3B_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  struct Entity *r;
  struct Entity3BStats *t;
  struct Entity3BData *q = ENTITY_DATA(self, Entity3BData);
  if (!(q->unk_02 & 0x8400))
  {
    r = Entity_CheckPlayerContact(self, 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 1);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 2, 1);
      }
    }
  }
  gEntity3BStateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  if (!(q->unk_02 & 0x400))
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = self->velX + self->accelX;
    ((struct Entity *) v)->posX = self->velY + self->accelY;
    ((struct Entity *) v)->posY = self->velZ + self->accelZ;
    M2C_FIELD((struct Entity *) z, s32 *, 0) = 0;
    ((struct Entity *) z)->posX = 0;
    ((struct Entity *) z)->posY = 0;
    tmp = Vec3_GetDirection8(z, v, z);
    if (MapCollision_TestDir(&self->posX, tmp) == 0)
    {
      self->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
      self->posY += ((struct Entity *) v)->posX;
      self->posZ += ((struct Entity *) v)->posY;
      q->unk_02 &= 0xFFFE;
    }
    else
    {
      q->unk_02 |= 1;
    }
    Vec3_DecayByTimeScale(&self->accelX, 0x20);
  }
  else
  {
    self->posX += self->velX;
    self->posY += self->velY;
    self->posZ += self->velZ;
    self->velY += self->accelY;
  }
  if (!(q->unk_02 & 4))
  {
    if (Entity3B_IsPlayerInRange(self) != 0)
    {
      q->unk_02 |= 4;
    }
  }
  else
  {
    if (q->unk_06 > 0)
    {
      q->unk_06 -= 1;
    }
    else
    {
      q->unk_02 |= 8;
    }
  }
  if (q->unk_02 & 8)
  {
    if (Entity3B_IsAtHome(self) != 0)
    {
      q->unk_02 |= 0x10;
    }
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (q->unk_02 & 2)) != 0)
  {
    q->unk_02 |= 2;
  }
  else
  {
    q->unk_02 &= 0xFFFD;
  }
  if (!(q->unk_02 & 0x8000))
  {
    t = self->stats;
    if (t->unk_2C != 0)
    {
      t->unk_2C -= 1;
    }
    if (t->unk_00 <= 0)
    {
      t->unk_2C = 0;
      q->unk_02 |= 0x8000;
      self->state = 7;
    }
    if (self->flags & 0x80000)
    {
      if (!(q->unk_02 & 0x400))
      {
        q->unk_02 |= 0x8000;
        Entity97_SpawnOrRemove(self);
      }
    }
  }
}
