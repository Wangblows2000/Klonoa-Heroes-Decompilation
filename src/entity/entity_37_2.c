#include "global.h"

u8 *Entity37_FindTargetInTerritory(struct Entity *self)
{
  s32 a;
  s32 b;
  u8 *p;
  a = ((u16) Entity_GetRange1(self)) | 0x80000;
  b = 0;
  while ((p = ((u8 *(*)(u8 *, u8 *, s32 *, s32, s32 *)) Collision_NextByCategory)(self, ((u8 *) self) + 4, &a, 5, &b)) != 0)
  {
    if ((((p[1] == 1) || (p[1] == 2)) && (!(M2C_FIELD(p, u32 *, 0x30) & 1))) && (Entity_IsPointOutsideHomeRange(self, p + 4) == 0))
    {
      return p;
    }
  }

  return 0;
}

void *Entity37_FindTarget(struct Entity *self)
{
  s16 v0;
  s32 v1;
  u8 *p;
  s32 n;
  u32 r;
  v0 = Entity_GetRange1(self);
  r = 0x80000U | ((u16) v0);
  n = 0;
  while (0 != (p = Collision_NextByCategory(self, 4 + ((u8 *) self), &r, 5, &n)))
  {
    if (1 >= ((u8) (v1 = M2C_FIELD(p, volatile u8 *, 1) - 1)))
    {
      if (!(M2C_FIELD(p, s32 *, 0x30) & 1U))
      {
        return p;
      }
    }
  }

  return 0;
}

s32 Entity37_GetTargetDirection(struct Entity *self, struct Entity37Data *data)
{
  s32 sp0[3];
  u8 *temp_r1;
  temp_r1 = data->unk_08;
  if ((M2C_FIELD(temp_r1, u8 *, 0) == 5) && (((u32) ((u8) (M2C_FIELD(temp_r1, u8 *, 1) - 1))) <= 1U))
  {
    return Vec3_GetDirection4(((u8 *) self) + 4, temp_r1 + 4, (u8 *) sp0);
  }
  return -1;
}

s32 Entity_IsInFront(u8 *arg0, u8 *arg1)
{
  switch (M2C_FIELD(arg0, s8 *, 0x2F))
  {
    case 0:
      if ((M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) < 0)
    {
      return 1;
    }
      break;

    case 2:
      if ((M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) > 0)
    {
      return 1;
    }
      break;

    case 4:
      if ((M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) > 0)
    {
      return 1;
    }
      break;

    case 6:
      if ((M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) < 0)
    {
      return 1;
    }
      break;

  }

  return 0;
}

s32 Entity37_IsTargetInReach(struct Entity *self, u8 *arg1)
{
  s32 x;
  s32 z;
  s32 r;
  x = (M2C_FIELD(arg1, s32 *, 4) - self->posX) >> 8;
  x = x * x;
  z = (M2C_FIELD(arg1, s32 *, 0xC) - self->posZ) >> 8;
  z = z * z;
  r = Entity_GetRange2(self);
  r = r * r;
  if ((x + z) >= r)
  {
    r = 0;
  }
  else
  {
    r = 1;
  }
  return r;
}

void Entity37_State0(struct Entity *None)
{
}

void Entity37_State1(struct Entity *self, struct Entity37Data *data)
{
  s32 pos[3];
  s32 d;
  s32 v;
  u8 *p;
  M2C_FIELD(data, s16 *, 2) &= ~0x10;
  if (Entity_GetHomeRange(self) <= 8)
  {
    p = Entity37_FindTarget((s32) self);
    if (p != 0)
    {
      data->unk_08 = p;
      self->state = 6;
      Sprite_SetAnim((s32) self->sprite, self->direction, 6);
      return;
    }
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self) & 6;
    }
    if (M2C_FIELD(self->sprite, s8 *, 0x10) != 3)
    {
      Sprite_SetAnim((s32) self->sprite, self->direction, 3);
    }
    data->unk_02 |= 0x40;
    return;
  }
  if (data->unk_02 & 1)
  {
    d = data->unk_04;
    v = ((Random_Next() & 1) ? (d - 2) : (d + 2)) & 6;
    data->unk_04 = v;
    data->unk_02 |= 0x10;
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_04 = Entity_GetDirectionToHome4(self);
      data->unk_02 |= 0x10;
    }
    else
    {
      if (data->unk_02 & 0x40)
      {
        data->unk_04 = Entity37_GetTargetDirection((s32) self, data);
        if (data->unk_04 == (-1))
        {
          M2C_FIELD(data, s16 *, 2) &= ~0x40;
          data->unk_04 = Random_Next() & 6;
        }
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
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim((s32) self->sprite, self->direction, 3);
    if (data->unk_02 & 0x40)
    {
      data->unk_00 = 8;
    }
    else
    {
      data->unk_00 = 16;
    }
    self->state = 2;
  }
  else
  {
    self->state = 3;
  }
}

void Entity37_State2(struct Entity *self, struct Entity37Data *data)
{
  struct Entity37Data *v0;
  v0 = data;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  v0->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    if (0x40 & data->unk_02)
    {
      data->unk_00 = 8;
    }
    else
    {
      data->unk_00 = 0x10;
    }
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity37_State3(struct Entity *self, struct Entity37Data *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    ((u8 *) self)[2] = 1;
    return;
  }
  if (data->unk_02 & 0x40)
  {
    Vec3_FromDirection(self->direction, ((u8 *) self) + 0x10, 3, 2);
    Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
    data->unk_00 = ScaleDurationByTimeScale((Random_Next() & 0x7F) + 60);
    ((u8 *) self)[2] = 5;
  }
  else
  {
    Vec3_FromDirection(self->direction, ((u8 *) self) + 0x10, 1, 2);
    Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
    data->unk_00 = ScaleDurationByTimeScale((Random_Next() & 0x7F) + 60);
    ((u8 *) self)[2] = 4;
  }
  Sprite_SetAnim((s32) self->sprite, self->direction, 2);
}

void Entity37_State4(struct Entity *self, struct Entity37Data *data)
{
  if ((--data->unk_00) <= 0)
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (data->unk_02 & 1)
    {
      ((u8 *) self)[2] = 1;
    }
    else
    {
      if (data->unk_02 & 2)
      {
        if (!(data->unk_02 & 0x10))
        {
          ((u8 *) self)[2] = 1;
        }
      }
      else
      {
        if (data->unk_02 & 0x40)
        {
          if (!(data->unk_02 & 0x10))
          {
            ((u8 *) self)[2] = 1;
          }
        }
      }
    }
  }
}

void Entity37_State5(struct Entity *self, struct Entity37Data *data)
{
  u8 *p = data->unk_08;
  if (((p[0] == 5) && ((p[1] == 1) || (p[1] == 2))) && (!(M2C_FIELD(p, u32 *, 0x30) & 1)))
  {
    if (Entity37_IsTargetInReach(self, p))
    {
      self->velX = (self->velY = (self->velZ = 0));
      ((u8 *) self)[2] = 6;
      Sprite_SetAnim((s32) self->sprite, self->direction, 6);
    }
    else
    {
      if (IsPointInDirection4(((u8 *) self) + 4, data->unk_08 + 4, self->direction))
      {
        ((u8 *) self)[2] = 1;
      }
      else
      {
        if (data->unk_02 & 1)
        {
          ((u8 *) self)[2] = 1;
        }
      }
    }
  }
  else
  {
    M2C_FIELD(data, s16 *, 2) &= ~0x40;
    ((u8 *) self)[2] = 1;
  }
}

void Entity37_State6(struct Entity *self, struct Entity37Data *data)
{
  s32 temp_r0;
  s32 temp_r5;
  u8 *temp_r4;
  if (Sprite_IsAnimDone(self->sprite))
  {
    temp_r4 = data->unk_08;
    if (((M2C_FIELD(temp_r4, u8 *, 0) == 5) && (((u32) ((u8) (M2C_FIELD(temp_r4, u8 *, 1) - 1))) <= 1U)) && ((temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x30), temp_r5 = temp_r0 & 1, temp_r5 == 0)))
    {
      M2C_FIELD(temp_r4, s32 *, 0x30) = (s32) (temp_r0 | 1);
      M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (((s32) (self->posX - M2C_FIELD(temp_r4, s32 *, 4))) / 60);
      M2C_FIELD(temp_r4, s32 *, 0x1C) = temp_r5;
      M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) ((0x4000 - M2C_FIELD(temp_r4, s32 *, 8)) / 0x10);
      M2C_FIELD(temp_r4, s32 *, 0x20) = -0x22;
      M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (((s32) (self->posZ - M2C_FIELD(temp_r4, s32 *, 0xC))) / 60);
      M2C_FIELD(temp_r4, s32 *, 0x24) = temp_r5;
      M2C_FIELD(temp_r4, s32 *, 0x44) = 3;
      M2C_FIELD(data->unk_08, s32 *, 0x48) = (s32) ((0x3F & Random_Next()) + 0x1A4);
      M2C_FIELD(data->unk_08, s32 *, 0x4C) = 1;
      Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
      data->unk_02 = (u16) (0x80 | data->unk_02);
      Entity_PlaySoundIfOnScreen(self, 0xC2);
      self->state = 7;
    }
    else
    {
      self->state = 1;
    }
  }
}

void Entity37_State7(struct Entity *self, struct Entity37Data *data)
{
  u8 *p = data->unk_08;
  s32 dx;
  s32 dz;
  if ((M2C_FIELD(p, u8 *, 0) == 5) && (((u8) (M2C_FIELD(p, u8 *, 1) - 1)) <= 1))
  {
    if ((M2C_FIELD(p, s32 *, 0x14) <= 0) && (M2C_FIELD(p, s32 *, 8) <= 0xFFF))
    {
      dx = (M2C_FIELD(p, s32 *, 4) - self->posX) >> 8;
      dz = (M2C_FIELD(p, s32 *, 0xC) - self->posZ) >> 8;
      if (((dx * dx) + (dz * dz)) <= 0xFF)
      {
        Entity_PlaySoundIfOnScreen(self, 0xC3);
        M2C_FIELD(data->unk_08, s32 *, 0x48) = 0;
      }
      else
      {
        M2C_FIELD(p, s32 *, 0x30) &= ~1;
      }
      M2C_FIELD(data, s16 *, 2) &= ~0x80;
      self->state = 1;
      data->unk_08 = 0;
    }
  }
  else
  {
    self->state = 1;
  }
}

void Entity37_State8(struct Entity *self, struct Entity37Data *data)
{
  if (0x80 & data->unk_02)
  {
    M2C_FIELD(data->unk_08, s32 *, 0x44) = 3;
    M2C_FIELD(data->unk_08, s32 *, 0x48) = (s32) ((0x3F & Random_Next()) + 0x1A4);
    M2C_FIELD(data->unk_08, s32 *, 0x4C) = 1;
    M2C_FIELD(data->unk_08, s32 *, 0x30) = (s32) (M2C_FIELD(data->unk_08, s32 *, 0x30) & (~1));
  }
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

void Entity37_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  u8 *r;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *t = self->stats;
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, (M2C_FIELD(q, u16 *, 2) & 0x20) == 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled((s32) self, (tmp + 4) & 7, 2, 1);
      }
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
    {
      M2C_FIELD(q, s16 *, 2) &= ~0x20;
    }
  }
  gEntity37StateFuncs[self->state](self, q);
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
  if (Entity_IsOutsideHomeRange(self, 0) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~2;
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 2))
  {
    if (!(M2C_FIELD(q, u16 *, 2) & 0x40))
    {
      M2C_FIELD(q, u8 **, 8) = Entity37_FindTargetInTerritory(self);
      if (M2C_FIELD(q, u8 **, 8) != 0)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x40;
      }
    }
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
      self->state = 8;
    }
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
