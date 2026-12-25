#include "global.h"

void *sub_08001B04(u8 *a, u8 *b, s32 c)
{
  s32 v[3];
  u8 *p;
  if (c == 61)
  {
    p = (u8 *) sub_08024648(86, 0);
  }
  else
  {
    p = (u8 *) sub_08024648(149, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void **, 0x3C) = sub_08024A98;
  sub_08034CB0(M2C_FIELD(p, s32 *, 0x34), 86);
  sub_080410D0(p, 8, 8);
  sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 1);
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
  M2C_FIELD(p, s32 *, 0x30) = (M2C_FIELD(p, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000;
  M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 0);
  M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 4);
  M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 8);
  M2C_FIELD(p, s32 *, 16) = M2C_FIELD(b, s32 *, 0);
  M2C_FIELD(p, s32 *, 20) = M2C_FIELD(b, s32 *, 4);
  M2C_FIELD(p, s32 *, 24) = M2C_FIELD(b, s32 *, 8);
  M2C_FIELD(p, s32 *, 28) = M2C_FIELD(a, s32 *, 0);
  M2C_FIELD(p, s32 *, 32) = M2C_FIELD(a, s32 *, 4);
  M2C_FIELD(p, s32 *, 36) = M2C_FIELD(a, s32 *, 8);
  v[0] = (v[1] = (v[2] = 0));
  M2C_FIELD(p, s8 *, 0x2F) = sub_08053200(v, p + 0x10, v);
  M2C_FIELD(p, s32 *, 0x44) = 8;
  if (sub_08025044())
  {
    sub_08024164(p, 120);
  }
  return p;
}

void sub_08001BC4(struct Entity *self)
{
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

void Entity56_Update(struct Entity *self)
{
  if ((sub_08024218(self, 1, 0) != 0) || (sub_08006ED4(self->posX, self->posZ) == 2))
  {
    sub_08001BC4(self);
    return;
  }
  self->posX = (s32) (self->posX + self->velX);
  self->posY = (s32) (self->posY + self->velY);
  self->posZ = (s32) (self->posZ + self->velZ);
  if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
  {
    sub_08001BC4(self);
  }
}
