#include "global.h"

void sub_0800C314(u8 *arg0)
{
  sub_08034C6C(M2C_FIELD(arg0, void **, 0), 0x33, 1);
  sub_080347BC((s32) M2C_FIELD(arg0, void **, 0), 0, 3);
  sub_08034C6C(M2C_FIELD(arg0, void **, 4), 0x6C, 1);
  sub_080347BC((s32) M2C_FIELD(arg0, void **, 4), 0, 3);
  sub_08034898(M2C_FIELD(arg0, void **, 4), -0x28);
  M2C_FIELD(arg0, s32 *, 0x80) = 8;
}

void sub_0800C358(u8 *arg0)
{
  sub_08034BF8(M2C_FIELD(arg0, void **, 0), 1, 0x33);
  sub_08034C6C(M2C_FIELD(arg0, void **, 0), 0x33, 1);
  sub_080347BC((s32) M2C_FIELD(arg0, void **, 0), 0, 4);
  sub_08034BF8(M2C_FIELD(arg0, void **, 4), 1, 0x6C);
  sub_08034C6C(M2C_FIELD(arg0, void **, 4), 0x6C, 1);
  sub_080347BC((s32) M2C_FIELD(arg0, void **, 4), 0, 3);
  sub_08034898(M2C_FIELD(arg0, void **, 4), -0x28);
  M2C_FIELD(arg0, s32 *, 0x80) = 8;
}

void sub_0800C3B0(u8 *a, u8 *b)
{
  s8 d[4];
  s32 v[3];
  s32 i;
  memcpy(d, gUnk_0806833C, 4);
  v[0] = M2C_FIELD(b, s32 *, 0);
  v[1] = M2C_FIELD(b, s32 *, 4);
  v[2] = M2C_FIELD(b, s32 *, 8);
  sub_080350BC(M2C_FIELD(a, u8 **, 0), v, 0);
  for (i = 0; i < 4; i++)
  {
    v[0] = M2C_FIELD(b, s32 *, 0) + (((s8 (*)[2]) (&gUnk_0825043C))[i][0] << 8);
    v[2] = M2C_FIELD(b, s32 *, 8) + (((s8 (*)[2]) (&gUnk_0825043C))[i][1] << 8);
    sub_080347BC(M2C_FIELD(a, s32 *, 4), 0, d[i]);
    sub_080350BC(M2C_FIELD(a, u8 **, 4), v, 0);
  }

  if ((--M2C_FIELD(a, s32 *, 0x80)) == 0)
  {
    M2C_FIELD(a, s32 *, 0x80) = 8;
    sub_0800C170(M2C_FIELD(a, u8 **, 4));
  }
}

void *sub_0800C44C(s32 a, s32 b)
{
  u8 *q;
  s32 z;
  u8 *p = (u8 *) sub_08024648(b, a);
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void **, 0x3C) = sub_08024A24;
  M2C_FIELD(p, void **, 0x40) = sub_0800D834;
  sub_080410D0(p, 24, 16);
  sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 4);
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  q = p + 0x44;
  M2C_FIELD(q, u8 **, 12) = gUnk_08250458;
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), gUnk_08250458[2]);
  z = 0;
  p[2] = 1;
  M2C_FIELD(p, s8 *, 0x2F) = sub_08054DF8() & 6;
  M2C_FIELD(q, s16 *, 2) = z;
  if (sub_08024E94(p) <= 7)
  {
    M2C_FIELD(q, s16 *, 2) = 0x20;
    M2C_FIELD(p, s8 *, 0x2F) = (M2C_FIELD(q, s8 *, 10) = sub_08024E94(p));
  }
  else
  {
    if (sub_08024E94(p) == 8)
    {
      M2C_FIELD(q, s16 *, 2) = 0x10;
    }
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 0x20))
  {
    if (sub_08024EA4(p) == 1)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x40;
    }
    else
    {
      if (sub_08024EA4(p) == 2)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x80;
      }
    }
  }
  return p;
}

s32 Entity2D_Spawn(struct Entity *self)
{
  return (s32) ((void *(*)(s32, s32, s32)) sub_0800C44C)(self, 0x2D, 0x2D);
}
