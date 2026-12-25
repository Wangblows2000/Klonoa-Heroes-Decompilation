#include "global.h"

void *sub_0800E61C(s32 *arg0, s32 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7)
{
  s32 d[3];
  s16 n;
  u8 *t;
  void *r;
  u8 *p = sub_08024770(0x53, 0);
  if (p != 0)
  {
    M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
    M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
    sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 1);
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, 1);
    sub_080410D0(p, 8, 0x10);
    M2C_FIELD(p, s32 *, 0x30) &= 0xFF7FFFFF;
    M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
    n = (arg3 << 8) / gUnk_03003080;
    d[0] = arg1[0] - arg0[0];
    d[2] = arg1[2] - arg0[2];
    sub_080077F4(d, 0x8000);
    M2C_FIELD(p, s32 *, 4) = arg0[0];
    M2C_FIELD(p, s32 *, 8) = arg0[1];
    M2C_FIELD(p, s32 *, 0xC) = arg0[2];
    M2C_FIELD(p, s32 *, 0x10) = d[0] / n;
    M2C_FIELD(p, s32 *, 0x18) = d[2] / n;
    M2C_FIELD(p, s32 *, 0x14) = (arg2 << 9) / (n / 2);
    M2C_FIELD(p, s32 *, 0x20) = M2C_FIELD(p, s32 *, 0x14) / (n / 2);
    M2C_FIELD(p, s32 *, 0x48) = arg7;
    t = M2C_FIELD(p, u8 **, 0x38);
    M2C_FIELD(t, u16 *, 0x14) = (M2C_FIELD(t, u16 *, 0x16) = arg4);
    M2C_FIELD(t, u16 *, 0x1A) = arg5;
    M2C_FIELD(p, s32 *, 0x30) |= arg6;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void *sub_0800E734(s32 *arg0, s32 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, u8 *arg6)
{
  s16 n;
  s32 id;
  u8 *t;
  u8 *p;
  void *r;
  n = M2C_FIELD(arg6, u8 *, 1);
  switch (((u8 (*)(u8)) sub_08027CC0)(n))
  {
    case 0:

    default:
      id = 146;
      break;

    case 1:
      id = 147;
      break;

    case 2:
      id = 148;
      break;

  }

  p = sub_08024648(id, 0);
  if (p)
  {
    M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
    M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
    sub_080410D0(p, 8, 0x10);
    sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 1);
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
    M2C_FIELD(p, s32 *, 0x30) &= -0x800001;
    M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
    t = M2C_FIELD(p, u8 **, 0x38);
    M2C_FIELD(t, u16 *, 0x14) = (M2C_FIELD(t, u16 *, 0x16) = arg4);
    M2C_FIELD(t, u16 *, 0x1A) = arg5;
    M2C_FIELD(p, s32 *, 0x30) |= M2C_FIELD(arg6, s32 *, 0x30) & 0xE00;
    n = (arg3 << 8) / gUnk_03003080;
    M2C_FIELD(p, s32 *, 4) = arg0[0];
    M2C_FIELD(p, s32 *, 8) = arg0[1];
    M2C_FIELD(p, s32 *, 0xC) = arg0[2];
    M2C_FIELD(p, s32 *, 0x10) = (arg1[0] - M2C_FIELD(p, s32 *, 4)) / n;
    M2C_FIELD(p, s32 *, 0x18) = (arg1[2] - M2C_FIELD(p, s32 *, 0xC)) / n;
    M2C_FIELD(p, s32 *, 0x14) = (arg2 << 9) / (n / 2);
    M2C_FIELD(p, s32 *, 0x20) = M2C_FIELD(p, s32 *, 0x14) / (n / 2);
    M2C_FIELD(p, s32 *, 0x48) = 0x100;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity53_Update(struct Entity *self)
{
  s16 *q;
  if (((u8 *) self)[0] == 0)
  {
    return;
  }
  q = self->stats;
  if (sub_08024218(self, 1, 0) == 0)
  {
    if (((((u32) sub_08006ED4(self->posX, self->posZ)) > 1) && (self->posY <= 0x7FF)) || (self->posY < 0))
    {
      sub_080410D0(self, (s16) (ENTITY_DATA(self, Entity53Data)->unk_04 >> 4), 32);
      sub_08024218(self, 1, 0);
    }
    else
    {
      goto move;
    }
  }
  sub_08024B10(self, 0xB9);
  sub_08007B04(((u8 *) self) + 4, ENTITY_DATA(self, Entity53Data)->unk_04);
  sub_0800E58C(self);
  return;
  move:
  self->posX += self->velX;

  self->posY += self->velY;
  self->posZ += self->velZ;
  self->velY -= self->accelY;
  if ((*q) <= 0)
  {
    sub_0800E58C(self);
  }
}
