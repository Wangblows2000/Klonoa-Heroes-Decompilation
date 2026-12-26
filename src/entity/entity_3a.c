#include "global.h"

typedef struct St_s0198F8 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_0198F8;
typedef struct Ent_s0198F8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0198F8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0198F8;
typedef struct Sc_s0198F8 { u8 p[98]; s16 x, y; } Sc_0198F8;
typedef struct Gx_s0198F8 { u8 p[230]; s16 h; } Gx_0198F8;

void sub_080198F8(void *e) {
    s32 z, x, y;
    sub_08034B2C(((Ent_0198F8 *) e)->spr, ((Ent_0198F8 *) e)->f1);
    z = ((Ent_0198F8 *) e)->z >> 8;
    y = z - (((Ent_0198F8 *) e)->y >> 8) - (*(Sc_0198F8 *) &gUnk_03005F60).y;
    if (y < -32) {
        x = (((Ent_0198F8 *) e)->x >> 8) - (*(Sc_0198F8 *) &gUnk_03005F60).x;
        y = z - (*(Sc_0198F8 *) &gUnk_03005F60).y;
        ((void (*)(u8 *, s32, s16, s16)) sub_08035080)(((Ent_0198F8 *) e)->spr, ((Ent_0198F8 *) e)->dir, x, y);
    } else if (y > (*(Gx_0198F8 *) &gUnk_03003670).h + 64) {
        x = (((Ent_0198F8 *) e)->x >> 8) - (*(Sc_0198F8 *) &gUnk_03005F60).x;
        y = z - (*(Sc_0198F8 *) &gUnk_03005F60).y;
        ((void (*)(u8 *, s32, s16, s16)) sub_08035080)(((Ent_0198F8 *) e)->spr, ((Ent_0198F8 *) e)->dir, x, y);
    } else sub_08035278(((Ent_0198F8 *) e)->spr, &((Ent_0198F8 *) e)->x, ((Ent_0198F8 *) e)->dir, 64);
}

void sub_08019988(u8 *arg0)
{
  u16 m[4];
  s32 s;
  sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, u8 *, 0x1));
  if (M2C_FIELD(arg0, s32 *, 0x44) != 0)
  {
    s16 *t = gUnk_0806A82C;
    s = t[((M2C_FIELD(arg0, s32 *, 0x44) << 8) / 80) & 0xFF] >> 4;
    if (s != 0x100)
    {
      sub_08006C18(s, 0x100, m);
      s = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(m[0], m[1], m[2], m[3]);
      sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), s, 0);
      sub_080357C8(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
    }
    else
    {
      sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

s32 sub_08019A18(u8 *arg0)
{
  s32 y = ((M2C_FIELD(arg0, s32 *, 0xC) >> 8) - (M2C_FIELD(arg0, s32 *, 0x8) >> 8)) - gUnk_03005F60.unk_64;
  switch (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), s8 *, 0x10))
  {
    case 0:

    case 2:

    case 4:

    case 6:

    case 7:

    case 11:

    case 12:

    case 13:

    case 15:

    case 16:

    case 17:

    case 18:

    case 19:
      def:
    if ((y < (-0x20)) || (y > (gUnk_03003670.unk_E6 + 0x40)))
    {
      return 0;
    }

      break;

    case 10:
      if ((((u8) M2C_FIELD(arg0, s8 *, 0x2F)) <= 1) || (M2C_FIELD(arg0, s8 *, 0x2F) == 7))
    {
      if ((y < (-0x34)) || (y > (gUnk_03003670.unk_E6 + 0x40)))
      {
        return 0;
      }
    }
    else
    {
      if (((u8) (M2C_FIELD(arg0, s8 *, 0x2F) - 3)) <= 2)
      {
        if ((y < (-0x10)) || (y > (gUnk_03003670.unk_E6 + 0x48)))
        {
          return 0;
        }
      }
      else
      {
        goto def;
      }
    }
      break;

    case 1:

    case 3:
      if ((y < (-0x20)) || (y > (gUnk_03003670.unk_E6 + 0x48)))
    {
      return 0;
    }
      break;

    case 5:

    case 8:

    case 9:
      if ((y < (-0x40)) || (y > (gUnk_03003670.unk_E6 + 0x40)))
    {
      return 0;
    }
      break;

  }

  return 1;
}

void sub_08019B24(void *arg0)
{
  if (sub_08019A18(arg0))
  {
    sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, u8 *, 1));
    sub_08035278(M2C_FIELD(arg0, void **, 0x34), ((u8 *) arg0) + 4, M2C_FIELD(arg0, s8 *, 0x2F), 80);
  }
  else
  {
    s32 x = (M2C_FIELD(arg0, s32 *, 4) >> 8) - gUnk_03005F60.unk_62;
    s32 y = (M2C_FIELD(arg0, s32 *, 12) >> 8) - gUnk_03005F60.unk_64;
    ((void (*)(void *, s32, s16, s16)) sub_08035080)(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), x, y);
  }
}

void sub_08019B8C(void)
{
}

s32 sub_08019B90(void)
{
  return 0;
}

s32 Entity3A_Spawn(struct Entity *self)
{
  if (sub_08025064(58))
  {
    u8 *p = (u8 *) sub_08024648(58, self);
    if (p)
    {
      u32 z;
      u32 k = 0;
      p[2] = 1;
      p[3] = 1;
      {
        void *d = (u8 *) (&gUnk_020316C0);
        volatile u32 *r;
        z = k;
        r = (volatile u32 *) 0x40000D4;
        r[0] = (u32) (&z);
        r[1] = (u32) d;
        r[2] = 0x850000AD;
        r[2];
      }
      sub_08024034();
      sub_08023FEC();
      return (s32) p;
    }
  }
  return 0;
}
