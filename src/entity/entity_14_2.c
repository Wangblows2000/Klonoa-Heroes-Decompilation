#include "global.h"

void Entity14_State0(struct Entity *None)
{
}

void Entity14_State1(struct Entity *self, struct Entity2DData *data)
{
  struct Entity *p;
  if (data->unk_02 & 0x10)
  {
    if (data->unk_02 & 4)
    {
      data->unk_0A = Entity_GetDirection8ToPlayer(self);
      self->state = 6;
    }
  }
  else
  {
    if (data->unk_02 & 0x20)
    {
      if (data->unk_02 & 4)
      {
        data->unk_00 = 0;
        self->state = 7;
      }
      if (data->unk_02 & 0x80)
      {
        p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
        if (p != 0)
        {
          data->unk_04 = p->posX + p->velX * 0x50 >> 8;
          data->unk_06 = p->posY >> 8;
          data->unk_08 = p->posZ + p->velZ * 0x50 >> 8;
        }
      }
      else
      {
        if (data->unk_02 & 0x140)
        {
          p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
          if (p != 0)
          {
            data->unk_04 = p->posX >> 8;
            data->unk_06 = p->posY >> 8;
            data->unk_08 = p->posZ >> 8;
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
  data->unk_02 &= ~0x1000;
  if (data->unk_02 & 1)
  {
    if (Random_Next() & 1)
    {
      data->unk_0A = ((u8) self->direction) + 2 & 6;
    }
    else
    {
      data->unk_0A = ((u8) self->direction) - 2 & 6;
    }
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_0A = Entity_GetDirectionToHome4(self);
      data->unk_02 |= 0x1000;
    }
    else
    {
      if (data->unk_02 & 4)
      {
        data->unk_0A = Entity_GetDirection8ToPlayer(self);
        self->state = 6;
        return;
      }
      else
      {
        if (data->unk_02 & 8)
        {
          data->unk_0A = Entity_GetDirection4ToPlayer(self);
        }
        else
        {
          data->unk_0A = Random_Next() & 6;
        }
      }
    }
  }
  data->unk_0A = Entity_PickOpenDirection4(self->direction, data->unk_0A, &self->posX);
  if (data->unk_0A != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, data->unk_0C->unk_00);
    self->state = 3;
    data->unk_00 = 0x10;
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
  if (self->direction == data->unk_0A)
  {
    self->state = 4;
    return;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = Direction_StepToward(data->unk_0A, self->direction);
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
  Sprite_SetAnim(self->sprite, self->direction, data->unk_0C->unk_01);
  data->unk_00 = (Random_Next() & 0x3F) + 0x3C;
  self->state = 5;
}

void Entity14_State5(struct Entity *self, struct Entity2DData *data)
{
  if (--data->unk_00 <= 0)
  {
    self->state = 1;
  }
  else
  {
    if (((u16) data->unk_02) & 1)
    {
      self->state = 2;
    }
    else
    {
      if (((u16) data->unk_02) & 2)
      {
        if (!(((u16) data->unk_02) & 0x1000))
        {
          self->state = 2;
        }
      }
      else
      {
        if (((u16) data->unk_02) & 4)
        {
          data->unk_0A = Entity_GetDirection8ToPlayer(self);
          self->state = 6;
        }
      }
    }
  }
}

void Entity14_State6(struct Entity *self, struct Entity2DData *data)
{
  s32 pos[3];
  s32 tmp[3];
  struct Entity *p;
  Sprite_SetAnim(self->sprite, self->direction, data->unk_0C->unk_00);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 5;
  self->state = 7;
  p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (p == 0)
  {
    self->state = 2;
  }
  if (((u16) data->unk_02) & 0x80)
  {
    Entity_PredictPlayerPosClamped(self, pos, Entity_GetRange1(self));
  }
  else
  {
    M2C_FIELD((struct Entity *) pos, s32 *, 0) = p->posX;
    ((struct Entity *) pos)->posX = p->posY;
    ((struct Entity *) pos)->posY = p->posZ;
  }
  data->unk_04 = M2C_FIELD((struct Entity *) pos, s32 *, 0) >> 8;
  data->unk_06 = ((struct Entity *) pos)->posX >> 8;
  data->unk_08 = ((struct Entity *) pos)->posY >> 8;
  data->unk_0A = Vec3_GetDirection8(&self->posX, pos, tmp);
}

void Entity14_State7(struct Entity *self, struct Entity2DData *data)
{
  s32 tmp[3];
  s32 pos[3];
  if (self->direction == data->unk_0A)
  {
    Sprite_SetAnim(self->sprite, self->direction, data->unk_0C->unk_02);
    data->unk_00 = 40;
    self->state = 8;
    return;
  }
  if (((u16) data->unk_02) & 0x80)
  {
    Entity_PredictPlayerPosClamped(self, pos, Entity_GetRange1(self));
    data->unk_0A = Vec3_GetDirection8(&self->posX, pos, tmp);
    data->unk_04 = M2C_FIELD((struct Entity *) pos, s32 *, 0) >> 8;
    data->unk_06 = ((struct Entity *) pos)->posX >> 8;
    data->unk_08 = ((struct Entity *) pos)->posY >> 8;
  }
  if (--data->unk_00 < 0)
  {
    data->unk_00 = 5;
    self->direction = Direction_StepToward(data->unk_0A, self->direction);
  }
}

void Entity14_State8(struct Entity *self, struct Entity14Info *data)
{
  s32 pos[3];
  struct Vec3 dst;
  struct EnemyStatsInfo *t;
  u8 a;
  s32 k = 0;
  data->unk_00 -= 1;
  if (((u16) data->unk_02) & 0x100)
  {
    if (data->unk_00 == 30)
    {
      k = 1;
    }
  }
  else
  {
    if (data->unk_00 == 20)
    {
      k = 1;
    }
  }
  if (k != 0)
  {
    Vec3_FromDirection(self->direction, pos, 8, 1);
    M2C_FIELD((struct Entity *) pos, s32 *, 0) += self->posX;
    ((struct Entity *) pos)->posX += 0x800;
    ((struct Entity *) pos)->posX += self->posY;
    ((struct Entity *) pos)->posY += self->posZ;
    t = EnemyStats_GetEntry(0, self->type);
    if (((u16) data->unk_02) & 0x100)
    {
      dst.x = data->unk_04 << 8;
      dst.y = data->unk_06 << 8;
      dst.z = data->unk_08 << 8;
      ((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32)) Entity53_SpawnLobbed)(pos, &dst, 32, 60, M2C_FIELD(t, s16 *, 0x16), t->unk_1E, self->flags & 0xE00, 0x180);
    }
    else
    {
      if (((u16) data->unk_02) & 0xC0)
      {
        a = ArcTan2(data->unk_04 - (self->posX >> 8), data->unk_08 - (self->posZ >> 8)) >> 8;
      }
      else
      {
        a = Direction_ToAngle(self->direction);
      }
      ((void *(*)(void *, s32, s32, s32, s32)) Entity50_SpawnAtAngle)(pos, a, M2C_FIELD(t, s16 *, 0x16), t->unk_1E, self->flags & 0xE00);
    }
    Entity_PlaySoundIfOnScreen(self, 0xAC);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (data->unk_00 == 0)
  {
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, self->direction, *data->unk_0C);
    data->unk_00 = 60;
    self->state = 9;
    self->substate = 1;
  }
}

void Entity14_State9(struct Entity *self, struct Entity2DData *data)
{
  u16 v0;
  s32 temp_r0;
  v0 = data->unk_00;
  temp_r0 = v0 - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 >= 0)
  {
    return;
  }
  self->state = self->substate;
  data->unk_02 = -5 & data->unk_02;
}

void Entity14_State10(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity14_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  struct Entity *r;
  struct Entity14Data *q = ENTITY_DATA(self, Entity14Data);
  u8 *t = self->stats;
  if (!(q->unk_02 & 0x8000))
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
    q->unk_02 &= ~1;
  }
  else
  {
    q->unk_02 |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  if (!(((u16) q->unk_02) & 4))
  {
    if (Entity14_IsPlayerInRange(self) != 0)
    {
      M2C_FIELD(q, u16 *, 2) |= 4;
    }
  }
  if (Entity_FindTargetablePlayerInRadius(self, Entity_GetRange2(self)) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 8;
  }
  else
  {
    q->unk_02 &= ~8;
  }
  if (Entity_IsOutsideHomeRange(self, q->unk_02 & 2) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    q->unk_02 &= ~2;
  }
  if (!(q->unk_02 & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      q->unk_02 |= 0x8000;
      self->state = 10;
    }
    if (self->flags & 0x80000)
    {
      q->unk_02 |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
