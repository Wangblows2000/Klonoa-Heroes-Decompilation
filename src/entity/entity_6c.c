#include "global.h"

struct GC_00BF88 { u8 p[228]; s16 w, h; };
struct G_00BF88 { u8 p[0x62]; s16 x, y; };

void sub_0800BF88(u8 *a)
{
  s32 v[3];
  s32 t;
  s32 y = ((M2C_FIELD(a, s32 *, 12) >> 8) - (M2C_FIELD(a, s32 *, 8) >> 8)) - (*((struct G_00BF88 *) (&gUnk_03005F60))).y;
  if (y <= ((*((struct GC_00BF88 *) (&gUnk_03003670))).h + 64))
  {
    t = y - 32;
    if (t > 32)
    {
      sub_08034898(M2C_FIELD(a, u8 **, 0x34), (t > 47) ? (-48) : (-t));
    }
    else
    {
      sub_08034898(M2C_FIELD(a, u8 **, 0x34), -32);
    }
    v[0] = M2C_FIELD(a, s32 *, 4) + (gUnk_0825043C[0] << 8);
    v[1] = M2C_FIELD(a, s32 *, 8);
    v[2] = M2C_FIELD(a, s32 *, 12) + (gUnk_0825043C[1] << 8);
    sub_080347BC(M2C_FIELD(a, s32 *, 0x34), 0, 3);
    sub_08035278(M2C_FIELD(a, u8 **, 0x34), v, 0, 96);
    v[0] = M2C_FIELD(a, s32 *, 4) + (gUnk_0825043C[2] << 8);
    v[2] = M2C_FIELD(a, s32 *, 12) + (gUnk_0825043C[3] << 8);
    sub_080347BC(M2C_FIELD(a, s32 *, 0x34), 0, 2);
    sub_08035278(M2C_FIELD(a, u8 **, 0x34), v, 0, 96);
    if (y <= (*((struct GC_00BF88 *) (&gUnk_03003670))).h)
    {
      t = y + 32;
      if (t > 32)
      {
        sub_08034898(M2C_FIELD(a, u8 **, 0x34), (t > 47) ? (-48) : (-t));
      }
      else
      {
        sub_08034898(M2C_FIELD(a, u8 **, 0x34), -32);
      }
      v[0] = M2C_FIELD(a, s32 *, 4) + (gUnk_0825043C[4] << 8);
      v[2] = M2C_FIELD(a, s32 *, 12) + (gUnk_0825043C[5] << 8);
      sub_080347BC(M2C_FIELD(a, s32 *, 0x34), 0, 1);
      sub_08035278(M2C_FIELD(a, u8 **, 0x34), v, 0, 96);
      v[0] = M2C_FIELD(a, s32 *, 4) + (gUnk_0825043C[6] << 8);
      v[2] = M2C_FIELD(a, s32 *, 12) + (gUnk_0825043C[7] << 8);
      sub_080347BC(M2C_FIELD(a, s32 *, 0x34), 0, 0);
      sub_08035278(M2C_FIELD(a, u8 **, 0x34), v, 0, 96);
    }
  }
}

u8 *sub_0800C0E4(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *p;
  u8 *s;
  if (p)
  {
    p = sub_08053034();
  }
  else
  {
    p = sub_08053034();
  }
  if (p != 0)
  {
    sub_08052FE0((s32) p);
    M2C_FIELD(p, u8 **, 0x34) = (s = sub_08034460());
    if (s != 0)
    {
      M2C_FIELD(p, u8 *, 0) = 3;
      M2C_FIELD(p, u8 *, 1) = 0x6C;
      M2C_FIELD(p, void **, 0x3C) = sub_0800BF88;
      M2C_FIELD(p, void **, 0x40) = sub_08024D80;
      sub_08034BF8(s, arg1, 0x6C);
      sub_08034C6C(M2C_FIELD(p, u8 **, 0x34), 0x6C, 1);
      sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 3);
      M2C_FIELD(p, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
      M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
      M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xC);
      do
      {
        M2C_FIELD(p, u8 **, 0x44) = arg0;
        M2C_FIELD(p, s32 *, 0x48) = arg2;
        M2C_FIELD(p, s32 *, 0x4C) = 8;
        sub_08034898(M2C_FIELD(p, u8 **, 0x34), -8);
      }
      while (0);
      return p;
    }
  }
  return 0;
}

void sub_0800C170(struct Sprite *arg0)
{
  u16 b[16];
  s32 i;
  s32 k = ((s32 (*)(s32)) sub_08054F2C)(((u8 *) arg0)[0x17]);
  for (i = 10; i < 16; i++)
  {
    b[i] = sub_08054F80((k * 16) + i, 1);
  }

  for (i = 0; i < 5; i++)
  {
    sub_08054F94(((k * 16) + 0x10B) + i, b[i + 10]);
  }

  sub_08054F94((k * 16) + 0x10A, b[15]);
}

struct GC_00C1C8 { u8 p[228]; s16 w, h; };
struct G_00C1C8 { u8 p[0x62]; s16 x, y; };

void Entity6C_Update(struct Entity *a)
{
  s32 v[3];
  s32 x;
  s32 z;
  u8 *t;
  u8 *o = ENTITY_DATA(a, Entity6CData)->unk_00;
  if (((o[0] != 3) || ((o[1] != 51) && (o[1] != 52))) || (a->flags & 0x80000))
  {
    sub_080344B0((s32) a->sprite);
    sub_08052FE0(a);
    return;
  }
  if (ENTITY_DATA(a, Entity6CData)->unk_0C > 0)
  {
    ENTITY_DATA(a, Entity6CData)->unk_0C--;
  }
  else
  {
    t = sub_08006590(a, 64);
    if (t)
    {
      v[0] = a->posX - M2C_FIELD(t, s32 *, 4);
      v[1] = 0;
      v[2] = a->posZ - M2C_FIELD(t, s32 *, 12);
      if (v[2] < 0)
      {
        s32 x = v[0] >> 8;
        s32 z = v[2] >> 8;
        if (((x * x) + (((z * z) * 256) / 125)) <= 0xFFF)
        {
          sub_080077A0(v);
          v[0] = (v[0] * ENTITY_DATA(a, Entity6CData)->unk_04) / 100;
          v[2] = (v[2] * ENTITY_DATA(a, Entity6CData)->unk_04) / 100;
          sub_0803F6B0(t, v);
        }
      }
      else
      {
        sub_080077A0(v);
        v[0] = (v[0] * ENTITY_DATA(a, Entity6CData)->unk_04) / 100;
        v[2] = (v[2] * ENTITY_DATA(a, Entity6CData)->unk_04) / 100;
        sub_0803F6B0(t, v);
      }
    }
  }
  x = (a->posX >> 8) - (*((struct G_00C1C8 *) (&gUnk_03005F60))).x;
  if ((x >= (-64)) && (x <= ((*((struct GC_00C1C8 *) (&gUnk_03003670))).w + 64)))
  {
    x = ((a->posZ >> 8) - (a->posY >> 8)) - (*((struct G_00C1C8 *) (&gUnk_03005F60))).y;
    if ((x >= (-64)) && (x <= ((*((struct GC_00C1C8 *) (&gUnk_03003670))).h + 64)))
    {
      if ((--ENTITY_DATA(a, Entity6CData)->unk_08) <= 0)
      {
        ENTITY_DATA(a, Entity6CData)->unk_08 = 8;
        sub_0800C170(a->sprite);
      }
    }
  }
}
