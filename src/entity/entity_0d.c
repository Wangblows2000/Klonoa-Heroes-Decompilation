#include "global.h"

void sub_08017274(struct Entity *self, void (**arg1)(u8 *, u8 *))
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  u8 *r;
  struct Stats *t;
  u8 *q = ((u8 *) self) + 0x44;
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    r = sub_08024218(self, (M2C_FIELD(q, u16 *, 2) & 0x10) == 0, &tmp);
    if (r != 0)
    {
      sub_0804779C(r, tmp, 1, 1);
      if (sub_08024E94(self) > 8)
      {
        sub_08024D98((s32) self, (tmp + 4) & 7, 2, 1);
      }
    }
  }
  arg1[self->state](self, q);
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
  tmp = sub_08053200(z, v, z);
  if (sub_080511E0((s32) (((u8 *) self) + 4), tmp) == 0)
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
  sub_08024DB8((s32) (((u8 *) self) + 0x1C), 0x20);
  if (((((u8) (self->type - 13)) > 1) && (self->type != 66)) || (((r = sub_08006590(self, 0xB504)) != 0) && (sub_0802451C(self, r + 4) == 0)))
  {
    M2C_FIELD(q, s16 *, 8) -= 1;
    if (M2C_FIELD(q, s16 *, 8) <= 0)
    {
      self->state = 5;
    }
  }
  if (sub_080244D4(self, M2C_FIELD(q, s16 *, 2) & 2) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~2;
  }
  if (sub_08016D64((s32) self) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 4;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~4;
  }
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    t = self->stats;
    if (t->unk_2C != 0)
    {
      t->unk_2C -= 1;
    }
    if (t->unk_00 <= 0)
    {
      t->unk_2C = 0;
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      self->state = 8;
    }
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      sub_080009A0(self);
    }
  }
}

s32 Entity0D_Spawn(struct Entity *self)
{
  return (s32) sub_08016CA4(self, 0xD, 0xD);
}
