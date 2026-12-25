#include "global.h"

void sub_0800B808(u8 *a)
{
  u16 m[4];
  s32 k;
  s32 t = M2C_FIELD(a, s32 *, 0x48);
  if (t <= 0xFF)
  {
    ((void (*)(s16 a, s16 b, void *c)) sub_08006C18)(t, t, m);
    k = ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) sub_08052C70)(m[0], m[1], m[2], m[3]);
    sub_08034868(M2C_FIELD(a, s32 *, 0x34), k, 0);
    sub_080357C8(M2C_FIELD(a, u8 **, 0x34), a + 4, M2C_FIELD(a, s8 *, 0x2F));
  }
  else
  {
    if (t > 0x100)
    {
      ((void (*)(s16 a, s16 b, void *c)) sub_08006C18)(t, t, m);
      k = ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) sub_08052C70)(m[0], m[1], m[2], m[3]);
      sub_08034868(M2C_FIELD(a, s32 *, 0x34), k, 1);
      sub_080357C8(M2C_FIELD(a, u8 **, 0x34), a + 4, M2C_FIELD(a, s8 *, 0x2F));
    }
    else
    {
      sub_080350BC(M2C_FIELD(a, u8 **, 0x34), a + 4, M2C_FIELD(a, s8 *, 0x2F));
    }
  }
}

void *sub_0800B89C(struct Entity *self)
{
  u8 *p;
  u8 *e = sub_08024654(162, 0, 1);
  if (e == 0)
  {
    return 0;
  }
  M2C_FIELD(e, void **, 0x3C) = sub_08024A98;
  sub_080410D0(e, 32, 16);
  sub_080346BC(M2C_FIELD(e, u8 **, 0x34));
  sub_080347BC(M2C_FIELD(e, s32 *, 0x34), M2C_FIELD(e, s8 *, 0x2F), 6);
  p = e + 0x44;
  e[0x2F] = ((u8 *) self)[0x2F];
  sub_08027B50(M2C_FIELD(e, s8 *, 0x2F), e + 4, 16, 1);
  M2C_FIELD(e, s32 *, 4) += self->posX;
  M2C_FIELD(e, s32 *, 8) += self->posY;
  M2C_FIELD(e, s32 *, 12) += self->posZ;
  M2C_FIELD(p, s16 *, 0) = 10;
  M2C_FIELD(p, u8 **, 8) = self;
  if (sub_08025044())
  {
    sub_08024164(e, 120);
  }
  return e;
}

void EntityA2_Update(struct Entity *p)
{
  u8 *q = ((u8 *) p) + 0x44;
  if (M2C_FIELD(M2C_FIELD(q, u8 **, 8), u16 *, 0) != 0x3903)
  {
    sub_080526B4((s32) p->stats);
    sub_080344B0((s32) p->sprite);
    sub_08052FE0(p);
    return;
  }
  if (M2C_FIELD(q, s16 *, 0) <= 0)
  {
    if (sub_08024218(p, ((M2C_FIELD(q, u16 *, 2) >> 3) & 1) == 0, 0))
    {
      M2C_FIELD(q, u16 *, 2) |= 8;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFF7;
    }
  }
  else
  {
    M2C_FIELD(q, s16 *, 0)--;
  }
  if (sub_08034824(p->sprite))
  {
    sub_080345E4(p->sprite);
  }
  if (M2C_FIELD(q, u16 *, 2) & 0x100)
  {
    sub_080526B4((s32) p->stats);
    sub_080344B0((s32) p->sprite);
    sub_08052FE0(p);
  }
}
