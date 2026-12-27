#include "global.h"

struct Entity *Entity37_FindTargetInTerritory(struct Entity *self)
{
  s32 a;
  s32 b;
  struct Entity *p;
  a = ((u16) Entity_GetRange1(self)) | 0x80000;
  b = 0;
  while ((p = ((u8 *(*)(u8 *, u8 *, s32 *, s32, s32 *)) Collision_NextByCategory)(self, &self->posX, &a, 5, &b)) != 0)
  {
    if ((p->type == 1 || p->type == 2) && !(((u32) p->flags) & 1) && Entity_IsPointOutsideHomeRange(self, &p->posX) == 0)
    {
      return p;
    }
  }

  return 0;
}

struct Entity *Entity37_FindTarget(struct Entity *self)
{
  s16 v0;
  s32 v1;
  struct Entity *p;
  s32 n;
  u32 r;
  v0 = Entity_GetRange1(self);
  r = 0x80000U | ((u16) v0);
  n = 0;
  while (0 != (p = Collision_NextByCategory(self, &self->posX, &r, 5, &n)))
  {
    if (1 >= ((u8) (v1 = M2C_FIELD(p, volatile u8 *, 1) - 1)))
    {
      if (!(p->flags & 1U))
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
  struct Entity *temp_r1;
  temp_r1 = data->unk_08;
  if (temp_r1->active == 5 && ((u32) ((u8) (temp_r1->type - 1))) <= 1U)
  {
    return Vec3_GetDirection4(&self->posX, &temp_r1->posX, sp0);
  }
  return -1;
}

s32 Entity_IsInFront(struct EntityInfo3 *arg0, u8 *arg1)
{
  switch (arg0->unk_2F)
  {
    case 0:
      if (M2C_FIELD(arg1, s32 *, 0xC) - arg0->unk_0C < 0)
    {
      return 1;
    }
      break;

    case 2:
      if (M2C_FIELD(arg1, s32 *, 4) - arg0->unk_04 > 0)
    {
      return 1;
    }
      break;

    case 4:
      if (M2C_FIELD(arg1, s32 *, 0xC) - arg0->unk_0C > 0)
    {
      return 1;
    }
      break;

    case 6:
      if (M2C_FIELD(arg1, s32 *, 4) - arg0->unk_04 < 0)
    {
      return 1;
    }
      break;

  }

  return 0;
}

s32 Entity37_IsTargetInReach(struct Entity *self, struct Entity *arg1)
{
  s32 x;
  s32 z;
  s32 r;
  x = arg1->posX - self->posX >> 8;
  x = x * x;
  z = arg1->posZ - self->posZ >> 8;
  z = z * z;
  r = Entity_GetRange2(self);
  r = r * r;
  if (x + z >= r)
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
  struct Entity *p;
  M2C_FIELD(data, s16 *, 2) &= ~0x10;
  if (Entity_GetHomeRange(self) <= 8)
  {
    p = Entity37_FindTarget(self);
    if (p != 0)
    {
      data->unk_08 = p;
      self->state = 6;
      Sprite_SetAnim(self->sprite, self->direction, 6);
      return;
    }
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self) & 6;
    }
    if (self->sprite->unk_10 != 3)
    {
      Sprite_SetAnim(self->sprite, self->direction, 3);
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
        data->unk_04 = Entity37_GetTargetDirection(self, data);
        if (data->unk_04 == -1)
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
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, &self->posX);
  if (data->unk_04 != self->direction)
  {
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim(self->sprite, self->direction, 3);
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
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity37_State3(struct Entity *self, struct Entity37Data *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    self->state = 1;
    return;
  }
  if (data->unk_02 & 0x40)
  {
    Vec3_FromDirection(self->direction, &self->velX, 3, 2);
    Vec3_ScaleXZByTimeScale(&self->velX);
    data->unk_00 = ScaleDurationByTimeScale((Random_Next() & 0x7F) + 60);
    self->state = 5;
  }
  else
  {
    Vec3_FromDirection(self->direction, &self->velX, 1, 2);
    Vec3_ScaleXZByTimeScale(&self->velX);
    data->unk_00 = ScaleDurationByTimeScale((Random_Next() & 0x7F) + 60);
    self->state = 4;
  }
  Sprite_SetAnim(self->sprite, self->direction, 2);
}

void Entity37_State4(struct Entity *self, struct Entity37Data *data)
{
  if (--data->unk_00 <= 0)
  {
    self->state = 1;
  }
  else
  {
    if (data->unk_02 & 1)
    {
      self->state = 1;
    }
    else
    {
      if (data->unk_02 & 2)
      {
        if (!(data->unk_02 & 0x10))
        {
          self->state = 1;
        }
      }
      else
      {
        if (data->unk_02 & 0x40)
        {
          if (!(data->unk_02 & 0x10))
          {
            self->state = 1;
          }
        }
      }
    }
  }
}

void Entity37_State5(struct Entity *self, struct Entity37Data *data)
{
  struct Entity *p = data->unk_08;
  if (p->active == 5 && (p->type == 1 || p->type == 2) && !(((u32) p->flags) & 1))
  {
    if (Entity37_IsTargetInReach(self, p))
    {
      self->velX = (self->velY = (self->velZ = 0));
      self->state = 6;
      Sprite_SetAnim(self->sprite, self->direction, 6);
    }
    else
    {
      if (IsPointInDirection4(&self->posX, &data->unk_08->posX, self->direction))
      {
        self->state = 1;
      }
      else
      {
        if (data->unk_02 & 1)
        {
          self->state = 1;
        }
      }
    }
  }
  else
  {
    M2C_FIELD(data, s16 *, 2) &= ~0x40;
    self->state = 1;
  }
}

void Entity37_State6(struct Entity *self, struct Entity37Data *data)
{
  s32 temp_r0;
  s32 temp_r5;
  struct Entity *temp_r4;
  if (Sprite_IsAnimDone(self->sprite))
  {
    temp_r4 = data->unk_08;
    if (temp_r4->active == 5 && ((u32) ((u8) (temp_r4->type - 1))) <= 1U && ((temp_r0 = temp_r4->flags, temp_r5 = temp_r0 & 1, temp_r5 == 0)))
    {
      temp_r4->flags = temp_r0 | 1;
      temp_r4->velX = (self->posX - temp_r4->posX) / 60;
      temp_r4->accelX = temp_r5;
      temp_r4->velY = (0x4000 - temp_r4->posY) / 0x10;
      temp_r4->accelY = -0x22;
      temp_r4->velZ = (self->posZ - temp_r4->posZ) / 60;
      temp_r4->accelZ = temp_r5;
      M2C_FIELD(ENTITY_DATA(temp_r4, Entity37Data), s32 *, 0) = 3;
      M2C_FIELD(ENTITY_DATA(data->unk_08, Entity37Data), s32 *, 4) = (0x3F & Random_Next()) + 0x1A4;
      ENTITY_DATA(data->unk_08, Entity37Data)->unk_08 = 1;
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
      data->unk_02 = 0x80 | data->unk_02;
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
  struct Entity *p = data->unk_08;
  s32 dx;
  s32 dz;
  if (p->active == 5 && ((u8) (p->type - 1)) <= 1)
  {
    if (p->velY <= 0 && p->posY <= 0xFFF)
    {
      dx = p->posX - self->posX >> 8;
      dz = p->posZ - self->posZ >> 8;
      if (dx * dx + dz * dz <= 0xFF)
      {
        Entity_PlaySoundIfOnScreen(self, 0xC3);
        M2C_FIELD(ENTITY_DATA(data->unk_08, Entity37Data), s32 *, 4) = 0;
      }
      else
      {
        p->flags &= ~1;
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
  if (0x80 & ((struct Entity37Data_old *) data)->unk_02)
  {
    M2C_FIELD(((struct Entity37Data_old *) data)->unk_08, s32 *, 0x44) = 3;
    M2C_FIELD(((struct Entity37Data_old *) data)->unk_08, s32 *, 0x48) = (0x3F & Random_Next()) + 0x1A4;
    M2C_FIELD(((struct Entity37Data_old *) data)->unk_08, s32 *, 0x4C) = 1;
    M2C_FIELD(((struct Entity37Data_old *) data)->unk_08, s32 *, 0x30) = M2C_FIELD(((struct Entity37Data_old *) data)->unk_08, s32 *, 0x30) & ~1;
  }
  Enemy_DropRewards(self, &self->posX, ((struct Entity_old *) self)->type);
  Entity_Destroy(self);
}

void Entity37_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  struct Entity *r;
  struct Entity37Data *q = ENTITY_DATA(self, Entity37Data);
  u8 *t = self->stats;
  if (!(((s16) q->unk_02) & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, (q->unk_02 & 0x20) == 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 2, 1);
      }
      q->unk_02 |= 0x20;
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
    M2C_FIELD(q, s16 *, 2) &= ~1;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  if (Entity_IsOutsideHomeRange(self, 0) != 0)
  {
    q->unk_02 |= 2;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~2;
  }
  if (!(q->unk_02 & 2))
  {
    if (!(q->unk_02 & 0x40))
    {
      q->unk_08 = Entity37_FindTargetInTerritory(self);
      if (q->unk_08 != 0)
      {
        q->unk_02 |= 0x40;
      }
    }
  }
  if (!(((s16) q->unk_02) & 0x8000))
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
