#include "global.h"

void Entity14_State0(struct Entity *None)
{
}

void Entity14_State1(struct Entity *self, struct Entity14Data *data)
{
  u8 *p;
  if (data->unk_02 & 0x10)
  {
    if (data->unk_02 & 4)
    {
      data->unk_0A = Entity_GetDirection8ToPlayer((s32) self);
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
          data->unk_04 = (M2C_FIELD(p, s32 *, 4) + (M2C_FIELD(p, s32 *, 0x10) * 0x50)) >> 8;
          data->unk_06 = M2C_FIELD(p, s32 *, 8) >> 8;
          data->unk_08 = (M2C_FIELD(p, s32 *, 0xC) + (M2C_FIELD(p, s32 *, 0x18) * 0x50)) >> 8;
        }
      }
      else
      {
        if (data->unk_02 & 0x140)
        {
          p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
          if (p != 0)
          {
            data->unk_04 = M2C_FIELD(p, s32 *, 4) >> 8;
            data->unk_06 = M2C_FIELD(p, s32 *, 8) >> 8;
            data->unk_08 = M2C_FIELD(p, s32 *, 0xC) >> 8;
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

void Entity14_State2(struct Entity *self, struct Entity14Data *data)
{
  data->unk_02 &= ~0x1000;
  if (data->unk_02 & 1)
  {
    if (Random_Next() & 1)
    {
      data->unk_0A = (((u8) self->direction) + 2) & 6;
    }
    else
    {
      data->unk_0A = (((u8) self->direction) - 2) & 6;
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
        data->unk_0A = Entity_GetDirection8ToPlayer((s32) self);
        self->state = 6;
        return;
      }
      else
      {
        if (data->unk_02 & 8)
        {
          data->unk_0A = Entity_GetDirection4ToPlayer((s32) self);
        }
        else
        {
          data->unk_0A = Random_Next() & 6;
        }
      }
    }
  }
  data->unk_0A = Entity_PickOpenDirection4(self->direction, data->unk_0A, (s32) (((u8 *) self) + 4));
  if (data->unk_0A != self->direction)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, *data->unk_0C);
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

void Entity14_State3(struct Entity *self, struct Entity14Data *data)
{
  s32 temp_r0;
  if (self->direction == data->unk_0A)
  {
    self->state = 4;
    return;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = (s8) Direction_StepToward(data->unk_0A, self->direction);
  }
}

void Entity14_State4(struct Entity *self, struct Entity14Data *data)
{
  s32 var_r0;
  s32 var_r0_2;
  Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 1, 2);
  var_r0 = self->velX * gTimeScale;
  if (var_r0 < 0)
  {
    var_r0 += 0xFF;
  }
  self->velX = (s32) (var_r0 >> 8);
  var_r0_2 = self->velZ * gTimeScale;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xFF;
  }
  self->velZ = (s32) (var_r0_2 >> 8);
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, (s32) M2C_FIELD(data->unk_0C, u8 *, 1));
  data->unk_00 = (s16) ((Random_Next() & 0x3F) + 0x3C);
  self->state = 5;
}

void Entity14_State5(struct Entity *self, struct Entity14Data *data)
{
  if ((--data->unk_00) <= 0)
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (((u16) data->unk_02) & 1)
    {
      ((u8 *) self)[2] = 2;
    }
    else
    {
      if (((u16) data->unk_02) & 2)
      {
        if (!(((u16) data->unk_02) & 0x1000))
        {
          ((u8 *) self)[2] = 2;
        }
      }
      else
      {
        if (((u16) data->unk_02) & 4)
        {
          ((u8 *) data)[0xA] = Entity_GetDirection8ToPlayer((s32) self);
          ((u8 *) self)[2] = 6;
        }
      }
    }
  }
}

void Entity14_State6(struct Entity *self, struct Entity14Data *data)
{
  s32 pos[3];
  s32 tmp[3];
  u8 *p;
  Sprite_SetAnim((s32) self->sprite, self->direction, data->unk_0C[0]);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 5;
  ((u8 *) self)[2] = 7;
  p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (p == 0)
  {
    ((u8 *) self)[2] = 2;
  }
  if (((u16) data->unk_02) & 0x80)
  {
    Entity_PredictPlayerPosClamped(self, pos, Entity_GetRange1(self));
  }
  else
  {
    pos[0] = M2C_FIELD(p, s32 *, 4);
    pos[1] = M2C_FIELD(p, s32 *, 8);
    pos[2] = M2C_FIELD(p, s32 *, 0xC);
  }
  data->unk_04 = pos[0] >> 8;
  data->unk_06 = pos[1] >> 8;
  data->unk_08 = pos[2] >> 8;
  ((u8 *) data)[0xA] = Vec3_GetDirection8(((u8 *) self) + 4, pos, tmp);
}

void Entity14_State7(struct Entity *self, struct Entity14Data *data)
{
  s32 tmp[3];
  s32 pos[3];
  if (self->direction == ((u8 *) data)[0xA])
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, data->unk_0C[2]);
    data->unk_00 = 40;
    ((u8 *) self)[2] = 8;
    return;
  }
  if (((u16) data->unk_02) & 0x80)
  {
    Entity_PredictPlayerPosClamped(self, pos, Entity_GetRange1(self));
    ((u8 *) data)[0xA] = Vec3_GetDirection8(((u8 *) self) + 4, pos, tmp);
    data->unk_04 = pos[0] >> 8;
    data->unk_06 = pos[1] >> 8;
    data->unk_08 = pos[2] >> 8;
  }
  if ((--data->unk_00) < 0)
  {
    data->unk_00 = 5;
    ((u8 *) self)[0x2F] = Direction_StepToward(((u8 *) data)[0xA], self->direction);
  }
}

void Entity14_State8(struct Entity *self, struct Entity14Data *data)
{
  s32 pos[3];
  s32 dst[3];
  u8 *t;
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
    pos[0] += self->posX;
    pos[1] += 0x800;
    pos[1] += self->posY;
    pos[2] += self->posZ;
    t = EnemyStats_GetEntry(0, self->type);
    if (((u16) data->unk_02) & 0x100)
    {
      dst[0] = data->unk_04 << 8;
      dst[1] = data->unk_06 << 8;
      dst[2] = data->unk_08 << 8;
      ((void *(*)(void *, void *, s32, s32, s32, s32, s32, s32)) Entity53_SpawnLobbed)(pos, dst, 32, 60, M2C_FIELD(t, s16 *, 0x16), M2C_FIELD(t, s16 *, 0x1E), self->flags & 0xE00, 0x180);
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
      ((void *(*)(void *, s32, s32, s32, s32)) Entity50_SpawnAtAngle)(pos, a, M2C_FIELD(t, s16 *, 0x16), M2C_FIELD(t, s16 *, 0x1E), self->flags & 0xE00);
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
    Sprite_SetAnim((s32) self->sprite, self->direction, *data->unk_0C);
    data->unk_00 = 60;
    self->state = 9;
    self->substate = 1;
  }
}

void Entity14_State9(struct Entity *self, struct Entity14Data *data)
{
  u16 v0;
  s32 temp_r0;
  v0 = (u16) data->unk_00;
  temp_r0 = v0 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) >= 0)
  {
    return;
  }
  self->state = (u8) self->substate;
  data->unk_02 = (u16) ((-5) & data->unk_02);
}

void Entity14_State10(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

void Entity14_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  u8 *r;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *t = self->stats;
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled((s32) self, (tmp + 4) & 7, 1, 1);
      }
    }
  }
  gEntity14StateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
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
    M2C_FIELD(q, s16 *, 2) &= ~1;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) |= 1;
  }
  Vec3_DecayByTimeScale((s32) (((u8 *) self) + 0x1C), 0x20);
  if (!(M2C_FIELD(q, u16 *, 2) & 4))
  {
    if (Entity14_IsPlayerInRange((s32) self) != 0)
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
    M2C_FIELD(q, s16 *, 2) &= ~8;
  }
  if (Entity_IsOutsideHomeRange(self, M2C_FIELD(q, s16 *, 2) & 2) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~2;
  }
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      self->state = 10;
    }
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
