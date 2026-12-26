#include "global.h"

s32 Entity3B_IsAtHome(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r2;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(self->stats, void **, 0x20);
  temp_r2 = (((s32) self->posX) >> 8) - M2C_FIELD(temp_r3, s16 *, 4);
  temp_r0 = (((s32) self->posZ) >> 8) - M2C_FIELD(temp_r3, s16 *, 6);
  if (((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) <= 0xFF)
  {
    return 1;
  }
  return 0;
}

s32 Entity3B_IsPlayerInRange(struct Entity *self)
{
  if (Entity_FindTargetablePlayerInRadius((void *) self, Entity_GetRange1((void *) self)) != 0)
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
        data->unk_04 = Entity_GetDirection8ToPlayer((s32) self);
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
      data->unk_04 = (((u8) self->direction) + 2) & 6;
    }
    else
    {
      data->unk_04 = (((u8) self->direction) - 2) & 6;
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
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  if (data->unk_04 != self->direction)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 2);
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
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 2U;
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity3B_State3(struct Entity *self, struct Entity3BData *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    ((u8 *) self)[2] = 1;
    return;
  }
  if (data->unk_02 & 8)
  {
    Vec3_FromDirection(self->direction, ((u8 *) self) + 0x10, 7, 5);
    data->unk_00 = (Random_Next() & 15) + 10;
    Sprite_SetAnim((s32) self->sprite, self->direction, 1);
  }
  else
  {
    Vec3_FromDirection(self->direction, ((u8 *) self) + 0x10, 4, 5);
    data->unk_00 = (Random_Next() & 63) + 60;
    Sprite_SetAnim((s32) self->sprite, self->direction, 0);
  }
  Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
  data->unk_00 = ScaleDurationByTimeScale(data->unk_00);
  ((u8 *) self)[2] = 4;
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
        if (MapCollision_TestDir((s32) (((u8 *) self) + 4), self->direction) != 0)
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
  s32 pos[3];
  u8 *t = M2C_FIELD(self->stats, u8 **, 0x20);
  s32 n = ScaleDurationByTimeScale(60);
  self->velX = ((M2C_FIELD(t, s16 *, 4) << 8) - self->posX) / n;
  self->velZ = (((M2C_FIELD(t, s16 *, 6) + 2) << 8) - self->posZ) / n;
  n /= 2;
  self->velY = 0x4000 / n;
  self->accelY = (-self->velY) / n;
  Sprite_SetAnim((s32) self->sprite, self->direction, 2);
  data->unk_00 = 4;
  data->unk_02 |= 0x400;
  self->state = 6;
  pos[0] = M2C_FIELD(t, s16 *, 4) << 8;
  pos[1] = M2C_FIELD(t, s8 *, 3) << 8;
  pos[2] = M2C_FIELD(t, s16 *, 6) << 8;
  data->unk_08 = Entity8E_Spawn((u8 *) pos);
  self->flags |= 0x80000000;
}

void Entity3B_State6(struct Entity *self, struct Entity3BData *data)
{
  u8 *temp_r1;
  if (((data->unk_00 = ((u16) data->unk_00) - 1) << 0x10) <= 0)
  {
    data->unk_00 = 4U;
    self->direction = (((u8) self->direction) + 1) & 7;
  }
  if ((self->posY > 0x1000) || (self->velY >= 0))
  {
    return;
  }
  temp_r1 = data->unk_08;
  if (temp_r1 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x44) = 1;
  }
  Entity_Destroy(self);
}

void Entity3B_State7(struct Entity *self, struct Entity3BData *data)
{
  u8 *temp_r1;
  temp_r1 = data->unk_08;
  if (temp_r1 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x44) = 1;
  }
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

void Entity3B_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  u8 *r;
  struct Stats *t;
  u8 *q = ((u8 *) self) + 0x44;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8400))
  {
    r = Entity_CheckPlayerContact(self, 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 1);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled((s32) self, (tmp + 4) & 7, 2, 1);
      }
    }
  }
  gEntity3BStateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 0x400))
  {
    v[0] = self->velX + self->accelX;
    v[1] = self->velY + self->accelY;
    v[2] = self->velZ + self->accelZ;
    z[0] = 0;
    z[1] = 0;
    z[2] = 0;
    tmp = Vec3_GetDirection8(z, v, z);
    if (MapCollision_TestDir((s32) (((u8 *) self) + 4), tmp) == 0)
    {
      self->posX += v[0];
      self->posY += v[1];
      self->posZ += v[2];
      M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) |= 1;
    }
    Vec3_DecayByTimeScale((s32) (((u8 *) self) + 0x1C), 0x20);
  }
  else
  {
    self->posX += self->velX;
    self->posY += self->velY;
    self->posZ += self->velZ;
    self->velY += self->accelY;
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 4))
  {
    if (Entity3B_IsPlayerInRange((s32) self) != 0)
    {
      M2C_FIELD(q, u16 *, 2) |= 4;
    }
  }
  else
  {
    if (M2C_FIELD(q, s16 *, 6) > 0)
    {
      M2C_FIELD(q, s16 *, 6) -= 1;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) |= 8;
    }
  }
  if (M2C_FIELD(q, u16 *, 2) & 8)
  {
    if (Entity3B_IsAtHome(self) != 0)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x10;
    }
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (M2C_FIELD(q, u16 *, 2) & 2)) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFFD;
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    t = self->stats;
    if (t->unk_2C != 0)
    {
      t->unk_2C -= 1;
    }
    if (t->unk_00 <= 0)
    {
      t->unk_2C = 0;
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      self->state = 7;
    }
    if (self->flags & 0x80000)
    {
      if (!(M2C_FIELD(q, u16 *, 2) & 0x400))
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        Entity97_SpawnOrRemove(self);
      }
    }
  }
}
