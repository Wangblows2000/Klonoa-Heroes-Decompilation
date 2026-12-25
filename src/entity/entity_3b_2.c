#include "global.h"

s32 sub_08015E80(struct Entity *self)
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

s32 sub_08015EB8(struct Entity *self)
{
  if (sub_08006590((void *) self, sub_08024E9C((void *) self)) != 0)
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
  if (sub_08024E94(self) <= 8)
  {
    if (data->unk_02 & 0x10)
    {
      self->state = 5;
    }
    else
    {
      if (sub_08024E94(self) <= 7)
      {
        self->direction = sub_08024E94(self);
      }
      else
      {
        data->unk_04 = sub_080066B8((s32) self);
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
    if (sub_08054DF8() & 1)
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
      data->unk_04 = sub_080242C8(self);
      data->unk_02 |= 0x100;
    }
    else
    {
      if (data->unk_02 & 8)
      {
        data->unk_04 = sub_080242C8(self);
        data->unk_02 |= 0x200;
      }
      else
      {
        data->unk_04 = sub_08054DF8() & 6;
      }
    }
  }
  data->unk_04 = sub_080243C0(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  if (data->unk_04 != self->direction)
  {
    sub_080347BC((s32) self->sprite, self->direction, 2);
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
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity3B_State3(struct Entity *self, struct Entity3BData *data)
{
  if (sub_08024E94(self) <= 8)
  {
    ((u8 *) self)[2] = 1;
    return;
  }
  if (data->unk_02 & 8)
  {
    sub_08027B50(self->direction, ((u8 *) self) + 0x10, 7, 5);
    data->unk_00 = (sub_08054DF8() & 15) + 10;
    sub_080347BC((s32) self->sprite, self->direction, 1);
  }
  else
  {
    sub_08027B50(self->direction, ((u8 *) self) + 0x10, 4, 5);
    data->unk_00 = (sub_08054DF8() & 63) + 60;
    sub_080347BC((s32) self->sprite, self->direction, 0);
  }
  sub_08024DE0(((u8 *) self) + 0x10);
  data->unk_00 = sub_08024E28(data->unk_00);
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
        if (sub_080511E0((s32) (((u8 *) self) + 4), self->direction) != 0)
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
  s32 n = sub_08024E28(60);
  self->velX = ((M2C_FIELD(t, s16 *, 4) << 8) - self->posX) / n;
  self->velZ = (((M2C_FIELD(t, s16 *, 6) + 2) << 8) - self->posZ) / n;
  n /= 2;
  self->velY = 0x4000 / n;
  self->accelY = (-self->velY) / n;
  sub_080347BC((s32) self->sprite, self->direction, 2);
  data->unk_00 = 4;
  data->unk_02 |= 0x400;
  self->state = 6;
  pos[0] = M2C_FIELD(t, s16 *, 4) << 8;
  pos[1] = M2C_FIELD(t, s8 *, 3) << 8;
  pos[2] = M2C_FIELD(t, s16 *, 6) << 8;
  data->unk_08 = sub_08000A88((u8 *) pos);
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
  sub_08024E68(self);
}

void Entity3B_State7(struct Entity *self, struct Entity3BData *data)
{
  u8 *temp_r1;
  temp_r1 = data->unk_08;
  if (temp_r1 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x44) = 1;
  }
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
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
    r = sub_08024218(self, 0, &tmp);
    if (r != 0)
    {
      sub_0804779C(r, tmp, 1, 1);
      if (sub_08024E94(self) > 8)
      {
        sub_08024D98((s32) self, (tmp + 4) & 7, 2, 1);
      }
    }
  }
  gUnk_0825095C[self->state](self, q);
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
    tmp = sub_08053200(z, v, z);
    if (sub_080511E0((s32) (((u8 *) self) + 4), tmp) == 0)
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
    sub_08024DB8((s32) (((u8 *) self) + 0x1C), 0x20);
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
    if (sub_08015EB8((s32) self) != 0)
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
    if (sub_08015E80(self) != 0)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x10;
    }
  }
  if (sub_080244D4(self, (u16) (M2C_FIELD(q, u16 *, 2) & 2)) != 0)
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
        sub_080009A0(self);
      }
    }
  }
}
