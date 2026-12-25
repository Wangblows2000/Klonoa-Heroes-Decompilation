#include "global.h"

s32 sub_08002628(void)
{
  return gUnk_020316C0.unk_24;
}

void sub_08002634(struct Entity *self)
{
  u8 *a = M2C_FIELD((u8 *) (&gUnk_020316C0), u8 **, 0x24);
  u8 *b = a + 0x44;
  u8 *c = M2C_FIELD(b, u8 **, 4);
  M2C_FIELD(self, u8 **, 0x44) = a;
  M2C_FIELD(self, u8 **, 0x48) = M2C_FIELD(b, u8 **, 4);
  M2C_FIELD(c, u8 **, 0x44) = self;
  M2C_FIELD(b, u8 **, 4) = self;
}

void sub_08002650(struct Entity *a, u8 *b, s32 c)
{
  s32 v[3];
  s32 x;
  s32 z;
  s32 y;
  u8 *q;
  if (b)
  {
    x = (M2C_FIELD(b, s32 *, 4) - a->posX) / 64;
    z = (M2C_FIELD(b, s32 *, 12) - a->posZ) / 64;
    a->velX += x;
    a->velZ += z;
    sub_08007840(((u8 *) a) + 16, 0x200, 8);
    if ((a->velX == 0) && (x == 0))
    {
      a->posX = M2C_FIELD(b, s32 *, 4);
    }
    else
    {
      a->posX += a->velX;
    }
    if ((a->velZ == 0) && (z == 0))
    {
      a->posZ = M2C_FIELD(b, s32 *, 12);
    }
    else
    {
      a->posZ += a->velZ;
    }
    v[0] = M2C_FIELD(b, s32 *, 4) - a->posX;
    v[2] = M2C_FIELD(b, s32 *, 12) - a->posZ;
    if (sub_080077F4(v, c) > c)
    {
      a->posX = M2C_FIELD(b, s32 *, 4) - v[0];
      a->posZ = M2C_FIELD(b, s32 *, 12) - v[2];
    }
    a->posY += a->velY;
    a->velY -= 32;
    q = b + 0x44;
    y = M2C_FIELD(b, s32 *, 8) + M2C_FIELD(q, s16 *, 12);
    if (a->posY <= y)
    {
      a->velY = (y - a->posY) / 4;
      if (a->velY <= 32)
      {
        a->velY = 0;
        a->posY = y;
      }
    }
  }
  else
  {
    sub_08034898(a->sprite, 0);
    a->posY += a->velY;
    a->velY -= 32;
    if (a->posY <= 0)
    {
      a->posY = 0;
      a->velY = (-a->velY) / 2;
      if (a->velY <= 32)
      {
        a->velX = 0;
        a->velY = 0;
        a->velZ = 0;
      }
    }
  }
}

void *sub_08002764(u8 *a)
{
  u8 *q;
  u8 *s;
  s32 f;
  void *r;
  u8 *p = (u8 *) sub_08024648(133, 0);
  if (p)
  {
    M2C_FIELD(p, void **, 0x3C) = sub_08001CD0;
    M2C_FIELD(p, void **, 0x40) = sub_08024D80;
    sub_08034CB0(M2C_FIELD(p, s32 *, 0x34), 127);
    sub_080346BC(M2C_FIELD(p, u8 **, 0x34));
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 1);
    sub_080410D0(p, 8, 8);
    f = M2C_FIELD(p, s32 *, 0x30);
    f &= 0xFF7FFFFF;
    f |= 0x100000;
    f |= 0x20000;
    f |= 0x80000000;
    f |= 0x100;
    M2C_FIELD(p, s32 *, 0x30) = f;
    q = p + 0x44;
    M2C_FIELD(q, u8 **, 0) = a;
    s = a + 0x44;
    M2C_FIELD(s, u8 **, 4) = p;
    M2C_FIELD(q, s16 *, 12) = 0x1000;
    M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 4);
    M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 8) + M2C_FIELD(s, s16 *, 12);
    M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 12);
    sub_08034898(M2C_FIELD(p, u8 **, 0x34), 1);
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity85_Update(struct Entity *self)
{
  u8 *p = ((u8 *) self) + 0x44;
  u8 *q = ENTITY_DATA(self, Entity85Data)->unk_00 + 0x44;
  u8 t;
  sub_08002650(self, ENTITY_DATA(self, Entity85Data)->unk_00, 0x80);
  self->posZ = M2C_FIELD(ENTITY_DATA(self, Entity85Data)->unk_00, s32 *, 0xC);
  p[14] = (ArcTan2(M2C_FIELD(ENTITY_DATA(self, Entity85Data)->unk_00, s32 *, 4) - self->posX, M2C_FIELD(q, s16 *, 0xC)) >> 8) - 0x40;
  t = ENTITY_DATA(self, Entity85Data)->unk_00[0x2F];
  ((u8 *) self)[0x2F] = t;
}
