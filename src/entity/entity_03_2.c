#include "global.h"

void Entity03_State0(struct Entity *None)
{
}

void Entity03_State1(struct Entity *self, struct Entity03Data *data)
{
  s32 t;
  data->unk_02 &= ~0x10;
  if (sub_08024E94(self) <= 8)
  {
    if (sub_08024E94(self) <= 7)
    {
      self->direction = sub_08024E94(self);
    }
    else
    {
      data->unk_04 = sub_080066B8((s32) self);
      data->unk_00 = 0x10;
      self->state = 2;
    }
    return;
  }
  if (data->unk_02 & 1)
  {
    data->unk_04 = (data->unk_04 + ((sub_08054DF8() & 1) ? (-2) : (2))) & 6;
    data->unk_02 = 0x10 | data->unk_02;
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_04 = sub_080242C8(self);
      data->unk_02 |= 0x10;
    }
    else
    {
      if (data->unk_02 & 0x40)
      {
        self->state = 5;
        return;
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
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    sub_080347BC((s32) self->sprite, self->direction, 2);
    data->unk_00 = 0x10;
    self->state = 2;
  }
  else
  {
    if (!(data->unk_02 & 0x10))
    {
      self->velZ = 0;
      self->velY = 0;
      self->velX = 0;
      sub_080347BC((s32) self->sprite, self->direction, 2);
      data->unk_00 = 0xB4;
      self->state = 4;
    }
    else
    {
      self->state = 3;
    }
  }
}

void Entity03_State2(struct Entity *self, struct Entity03Data *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity03_State3(struct Entity *self, struct Entity03Data *data)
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

void Entity03_State4(struct Entity *self, struct Entity03Data *data)
{
  if ((--data->unk_00) <= 0)
  {
    self->state = 1;
    return;
  }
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

void Entity03_State5(struct Entity *self, struct Entity03Data *data)
{
  data->unk_04 = (s16) sub_080066B8((s32) self);
  data->unk_00 = 8;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->state = 6;
}

void Entity03_State6(struct Entity *self, struct Entity03Data *data)
{
  s8 temp_r1;
  temp_r1 = self->direction;
  if (temp_r1 == data->unk_04)
  {
    sub_080347BC((s32) self->sprite, (s32) temp_r1, 0);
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

void Entity03_State7(struct Entity *self, struct Entity03Data *data)
{
  s32 temp_r0;
  u32 temp_r0_2;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    sub_08027B50((s32) self->direction, (u32) (((u8 *) self) + 0x10), 2, 1);
    sub_08024DE0(((u8 *) self) + 0x10);
    temp_r0_2 = sub_08024E9C(self);
    data->unk_00 = sub_08024E28(((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
    self->state = 8;
  }
  if (((s16) ((u16) data->unk_00)) == 8)
  {
    sub_08024B10(self, 0xAE);
  }
}

void Entity03_State8(struct Entity *self, struct Entity03Data *data)
{
  s8 var_r0;
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if ((temp_r0 << 0x10) <= 0)
  {
    var_r0 = 0xA;
    goto block_5;
  }
  if ((1 & data->unk_02) || (sub_08024218(self, 1, 0) != 0))
  {
    var_r0 = 9;
    block_5:
    self->state = var_r0;

  }
}

void Entity03_State9(struct Entity *self)
{
  sub_080347BC((s32) self->sprite, self->direction, 2);
  sub_08027B50((self->direction + 4) & 7, (((u8 *) self) + 0x2F) - 0x1F, 2, 3);
  sub_08024DE0((((u8 *) self) + 0x2F) - 0x1F);
  self->velY = sub_08024E10(0x200);
  self->state = 0xA;
}

void Entity03_State10(struct Entity *self, struct Entity03Data *data)
{
  if (((s32) self->posY) <= 0)
  {
    data->unk_04 = (s16) (sub_08054DF8() & 6);
    data->unk_04 = (s16) sub_080243C0((s32) self->direction, (s32) data->unk_04, (s32) (((u8 *) self) + 4));
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    sub_080347BC((s32) self->sprite, (s32) self->direction, 2);
    data->unk_02 = (u16) (0x10 | data->unk_02);
    data->unk_00 = 0x10;
    self->state = 2;
  }
}

void Entity03_State11(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

void Entity03_Update(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *s = self->stats;
  if (!(M2C_FIELD(q, u16 *, 0x2) & 0x8000))
  {
    t = sub_08024218(self, 0, &d);
    if (t != 0)
    {
      sub_0804779C(t, d, 1, 2);
      if (sub_08024E94(self) > 8)
      {
        sub_08024D98((s32) self, (d + 4) & 7, 2, 1);
      }
      M2C_FIELD(q, u16 *, 0x2) |= 0x20;
    }
    else
    {
      M2C_FIELD(q, u16 *, 0x2) &= ~0x20;
    }
  }
  gUnk_08250E78[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[2] = self->velZ + self->accelZ;
  w[0] = 0;
  w[1] = 0;
  w[2] = 0;
  d = sub_08053200(w, v, w);
  if (sub_080511E0((s32) (((u8 *) self) + 4), d) == 0)
  {
    self->posX += v[0];
    self->posZ += v[2];
    M2C_FIELD(q, u16 *, 0x2) &= ~1;
  }
  else
  {
    M2C_FIELD(q, u16 *, 0x2) |= 1;
  }
  sub_08024DB8((s32) (((u8 *) self) + 0x1C), 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= sub_08024E10(0x18);
  if (self->posY < 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (sub_080244D4(self, (u16) (M2C_FIELD(q, u16 *, 0x2) & 2)) != 0)
  {
    M2C_FIELD(q, u16 *, 0x2) |= 2;
  }
  else
  {
    M2C_FIELD(q, u16 *, 0x2) &= ~2;
  }
  if (sub_08024AB0(self) != 0)
  {
    M2C_FIELD(q, u16 *, 0x2) |= 0x40;
  }
  else
  {
    M2C_FIELD(q, u16 *, 0x2) &= ~0x40;
  }
  if (!(M2C_FIELD(q, u16 *, 0x2) & 0x8000))
  {
    if (M2C_FIELD(s, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(s, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(s, s16 *, 0x0) <= 0)
    {
      M2C_FIELD(s, s16 *, 0x2C) = 0;
      M2C_FIELD(q, u16 *, 0x2) |= 0x8000;
      self->state = 0xB;
    }
    M2C_FIELD(q, u16 *, 0x8) = M2C_FIELD(s, u16 *, 0x0);
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, u16 *, 0x2) |= 0x8000;
      sub_080009A0(self);
    }
  }
}
