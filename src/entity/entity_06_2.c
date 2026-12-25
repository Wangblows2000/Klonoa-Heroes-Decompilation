#include "global.h"

void Entity06_State0(struct Entity *None)
{
}

void Entity06_State1(struct Entity *self, struct Entity06Data *data)
{
  s32 v1;
  struct Entity06Data *v0;
  s32 d;
  s32 n;
  v0 = data;
  data->unk_02 &= 0xFFEF;
  if (sub_08024E94(self) <= 8)
  {
    if (sub_08024E94(self) <= 7)
    {
      self->direction = sub_08024E94(self);
    }
    else
    {
      data->unk_04 = sub_080066B8(self);
      data->unk_00 = 0x10;
      self->state = 2;
    }
    return;
  }
  if (v0->unk_02 & 1)
  {
    d = v0->unk_04;
    v1 = ((sub_08054DF8() & 1) ? (d - 2) : (d + 2)) & 6;
    v0->unk_04 = v1;
    v0->unk_02 |= 0x10;
  }
  else
  {
    if (v0->unk_02 & 2)
    {
      v0->unk_04 = sub_080242C8(self);
      v0->unk_02 |= 0x10;
    }
    else
    {
      if (0x40 & v0->unk_02)
      {
        self->state = 5;
        return;
      }
      else
      {
        v0->unk_04 = sub_08054DF8() & 6;
      }
    }
  }
  v0->unk_04 = sub_080243C0(M2C_FIELD(((u8 *) self) + 0x20, s8 *, 0xf), v0->unk_04, 4 + ((u8 *) self));
  if (v0->unk_04 != self->direction)
  {
    self->velX = (self->velY = (self->velZ = 0));
    sub_080347BC((s32) self->sprite, self->direction, 2);
    v0->unk_00 = 0x10;
    self->state = 2;
  }
  else
  {
    if (!(((u32) v0->unk_02) & 0x10))
    {
      self->velX = (self->velY = (self->velZ = 0));
      sub_080347BC((s32) self->sprite, self->direction, 2);
      v0->unk_00 = 0xB4;
      self->state = 4;
    }
    else
    {
      self->state = 3;
    }
  }
}

void Entity06_State2(struct Entity *self, struct Entity06Data *data)
{
  s32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) M2C_FIELD(((u8 *) self) + 0x2c, s8 *, 0x3));
  }
}

void Entity06_State3(struct Entity *self, struct Entity06Data *data)
{
  if (sub_08024E94(self) <= 8)
  {
    self->state = 1;
    return;
  }
  sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 4);
  sub_08024DE0(((u8 *) self) + 0x10);
  data->unk_00 = (sub_08054DF8() & 0x3F) + 0x3C;
  self->state = 4;
  sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
}

void Entity06_State4(struct Entity *self, struct Entity06Data *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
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
            self->state = 5;
          }
        }
      }
    }
  }
}

void Entity06_State5(struct Entity *self, struct Entity06Data *data)
{
  data->unk_04 = (s16) sub_080066B8((s32) self);
  data->unk_00 = 8;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->state = 6;
}

void Entity06_State6(struct Entity *self, struct Entity06Data *data)
{
  s8 temp_r1;
  temp_r1 = self->direction;
  if (temp_r1 == data->unk_04)
  {
    sub_080347BC((s32) self->sprite, (s32) temp_r1, 5);
    data->unk_00 = (u16) sub_08024E28(0x1E);
    self->state = 7;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity06_State7(struct Entity *self, struct Entity06Data *data)
{
  s32 temp_r0_2;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (0 >= ((s32) (((u16) temp_r0) << 0x10)))
  {
    sub_08027B50((s32) ((s8) ((u8) self->direction)), 0x10 + ((u8 *) self), 2, 1);
    sub_08024DE0(((u8 *) self) + 0x10);
    temp_r0_2 = (u32) sub_08024E9C(self);
    data->unk_00 = (u16) sub_08024E28(temp_r0_2 / 2);
    self->state = 8;
  }
  if (((s16) ((u16) data->unk_00)) == 8)
  {
    sub_08024B10(self, 0xAE);
  }
}

void Entity06_State8(struct Entity *self, struct Entity06Data *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((((s32) data->unk_00) <= 0) || (1 & data->unk_02)) || (sub_08024218(self, 1, 0) != 0))
  {
    self->state = 9;
  }
}

void Entity06_State9(struct Entity *self, struct Entity06Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  data->unk_00 = 4;
  self->state = 0xA;
  sub_08024B10(self, 0xAD);
}

void Entity06_State10(struct Entity *self, struct Entity06Data *data)
{
  if ((--data->unk_00) <= 0)
  {
    data->unk_00 = 4;
    ((u8 *) self)[0x2F] = (((u8 *) self)[0x2F] - 1) & 7;
    sub_08024218(self, 1, 0);
  }
  if (sub_08007840(((u8 *) self) + 0x10, 0x1000, sub_08024E10(8)) <= 7)
  {
    data->unk_04 = sub_08054DF8() & 6;
    data->unk_04 = ((s32 (*)(s32, s32, void *)) sub_080243C0)(self->direction, data->unk_04, ((u8 *) self) + 4);
    sub_080347BC((s32) self->sprite, self->direction, 2);
    data->unk_02 |= 0x10;
    data->unk_00 = 16;
    ((u8 *) self)[2] = 2;
  }
}

void Entity06_State11(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

void Entity06_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  u8 *r;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *t = self->stats;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    r = sub_08024218(self, 0, &tmp);
    if (r != 0)
    {
      sub_0804779C(r, tmp, 1, 2);
      if (sub_08024E94(self) > 8)
      {
        sub_08024D98((s32) self, (tmp + 4) & 7, 1, 1);
      }
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFDF;
    }
  }
  gUnk_08250828[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[2] = self->velZ + self->accelZ;
  z[0] = 0;
  z[1] = 0;
  z[2] = 0;
  tmp = sub_08053200(z, v, z);
  if (sub_080511E0((s32) (((u8 *) self) + 4), tmp) == 0)
  {
    self->posX += v[0];
    self->posZ += v[2];
    M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) |= 1;
  }
  sub_08024DB8((s32) (((u8 *) self) + 0x1C), 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= sub_08024E10(24);
  if (self->posY < 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (sub_080244D4(self, (u16) (M2C_FIELD(q, u16 *, 2) & 2)) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFFD;
  }
  if (sub_08024AB0(self) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 0x40;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFBF;
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      self->state = 11;
    }
    M2C_FIELD(q, u16 *, 8) = M2C_FIELD(t, u16 *, 0);
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      sub_080009A0(self);
    }
  }
}
