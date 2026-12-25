#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_2d_2", Entity2D_State8);

void Entity2D_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  u8 *r;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *t = self->stats;
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    r = sub_08024218(self, 0, &tmp);
    if (r != 0)
    {
      sub_0804779C(r, tmp, 1, 2);
      if (sub_08024E94(self) > 8)
      {
        sub_08024D98((s32) self, (tmp + 4) & 7, 1, 1);
      }
    }
  }
  gUnk_0825056C[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[2] = self->velZ + self->accelZ;
  tmp = sub_08007A34((u8 *) v);
  sub_08027B50(tmp, z, 16, 1);
  z[0] += self->posX + v[0];
  z[2] += self->posZ + v[2];
  if (sub_08006ED4(z[0], z[2]) == 0)
  {
    self->posX += v[0];
    self->posZ += v[2];
    M2C_FIELD(q, s16 *, 2) &= ~1;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) |= 1;
  }
  sub_08024DB8((s32) (((u8 *) self) + 0x1C), 0x20);
  if (!(M2C_FIELD(q, u16 *, 2) & 4))
  {
    if (sub_0800D814((s32) self) != 0)
    {
      M2C_FIELD(q, u16 *, 2) |= 4;
    }
  }
  if (sub_08006590(self, sub_08024EA4(self)) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 8;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~8;
  }
  if (sub_080244D4(self, M2C_FIELD(q, s16 *, 2) & 2) != 0)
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
      sub_080009A0(self);
    }
  }
}
