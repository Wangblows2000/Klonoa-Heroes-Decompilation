#include "global.h"

void *sub_080343D0(s32 arg0)
{
  return gUnk_0825138C + M2C_FIELD((arg0 * 4) + (gUnk_0825138C + M2C_FIELD(gUnk_0825138C, s32 *, 8)), s32 *, 0);
}

void *sub_080343E8(s32 arg0)
{
  return gUnk_08251388 + M2C_FIELD((arg0 * 4) + (gUnk_08251388 + M2C_FIELD(gUnk_08251388, s32 *, 8)), s32 *, 0);
}

void *sub_08034400(u8 *arg0, s32 arg1)
{
  return arg0 + M2C_FIELD((arg1 * 4) + (arg0 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0);
}

void sub_08034410(void)
{
  volatile u32 t;
  volatile u32 *d;
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = (u32) gUnk_03000078;
  d[2] = 0x85000012;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = (u32) gUnk_02035EC0;
  d[2] = 0x850001F8;
  d[2];
  gUnk_030000C2 = 0;
  gUnk_030000C0 = 0;
}

void *sub_08034460(void)
{
  u8 *p = gUnk_03000078;
  s32 i;
  volatile u32 t;
  volatile u32 *d;
  for (i = 0; i < 72; i++, p++)
  {
    if ((*p) == 0)
    {
      *p = 1;
      t = 0;
      d = (volatile u32 *) 0x40000D4;
      d[0] = (u32) (&t);
      d[1] = (u32) ((u8 (*)[28]) (&gUnk_02035EC0))[i];
      d[2] = 0x85000007;
      d[2];
      return ((u8 (*)[28]) (&gUnk_02035EC0))[i];
    }
  }

  return 0;
}

u32 sub_080344B0(u32 arg0)
{
  u32 i;
  if (arg0 >= ((u32) gUnk_02035EC0))
  {
    if (arg0 < ((u32) (gUnk_02035EC0 + 0x7E0)))
    {
      i = (arg0 - ((u32) gUnk_02035EC0)) / 28;
      gUnk_03000078[i] = 0;
      return 0;
    }
    return arg0;
  }
}

s32 sub_080344E8(Spr_0344E8 *p, s32 a, u32 b, s32 c)
{
    Hd_0344E8 *h;
    u8 *t, *q;
    p->f14 &= 0xFF5F;
    h = p->f0;
    if (b < h->f6) {
        p->fC = c;
        p->fD = 0;
        p->fE = a & 7;
        p->f10 = b;
    } else {
        p->fC = 0;
        p->fD = 0;
        p->fE = a & 7;
        p->f10 = 0;
    }
    t = (u8 *)h + h->fC;
    q = (u8 *)h + ((s32 *)t)[p->f10];
    t = q + 16;
    q = q + ((An0_0344E8 *)q)->f4;
    q = q + ((s32 *)t)[p->fE];
    p->f4 = q;
    t = q + ((An0_0344E8 *)q)->f4;
    q = q + ((s32 *)t)[p->fC];
    p->f8 = q;
}

s32 sub_08034568(Sprite_034568 *p, s32 a, u32 b)
{
    SprHd_034568 *h;
    u8 *t, *q;
    Anim_034568 *n;
    p->f14 &= 0xFFDF;
    h = p->f0;
    p->fE = a & 7;
    if (b < h->f6)
        p->f10 = b;
    else
        p->f10 = 0;
    t = (u8 *)h + h->fC;
    q = (u8 *)h + ((s32 *)t)[p->f10];
    t = q + 16;
    q = q + ((Anim_034568 *)q)->f4;
    n = (Anim_034568 *)(q + ((s32 *)t)[p->fE]);
    p->f4 = n;
    if (p->fC >= n->f2)
        p->fC = 0;
    t = (u8 *)n + n->f4;
    p->f8 = (Frame_034568 *)((u8 *)n + ((s32 *)t)[p->fC]);
}

void sub_080345E4(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0x20 | arg0->unk_14);
}

void sub_080345F0(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0xFFDF & arg0->unk_14);
}

s32 sub_08034600(u8 *arg0)
{
  if (0x20 & M2C_FIELD(arg0, u16 *, 0x14))
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void sub_08034618(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0x100 | arg0->unk_14);
}

void sub_08034628(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0xFEFF & arg0->unk_14);
}

void sub_08034638(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x400 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_08034648(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFBFF & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_08034658(void)
{
  gUnk_03003670.unk_11E = 1;
}

void sub_0803466C(void)
{
  gUnk_03003670.unk_11E = 0;
}

void sub_08034680(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0x200 | arg0->unk_14);
}

void sub_08034690(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFDFF & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080346A0(struct Sprite *arg0, s32 arg1)
{
  arg0->unk_12 = (u8) ((0xF8 & arg0->unk_12) | (arg1 & 7));
}

void sub_080346B0(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 0x12) = (u8) (3 | M2C_FIELD(arg0, u8 *, 0x12));
}

void sub_080346BC(struct Sprite *arg0)
{
  arg0->unk_12 = (u8) (0xF8 & arg0->unk_12);
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_0346C8;
typedef struct Ent_s0346C8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0346C8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0346C8;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0346C8;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0346C8;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0346C8 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x1E]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0346C8 *pl; u8 p138[8]; Key_0346C8 k[3]; s32 f158; u8 p15C[0x3A]; u8 f196; } Game_0346C8;

void sub_080346C8(s32 x, s32 y, u32 k)
{
    if ((*(Game_0346C8 *) &gUnk_03003670).f11E == 1) {
        switch (k) {
        case 1:
        default:
            sub_080528F0(0x39E, 3, x - 8, y - 4, 0x4000, y);
            break;
        case 2:
            sub_080528F0(0x39C, 3, x - 8, y - 4, 0x4000, y);
            break;
        case 3:
            sub_080528F0(0x394, 3, x - 16, y - 8, 0x80004000, y);
            break;
        case 4:
            sub_080528F0(0x3A0, 3, x - 16, y - 16, 0x80000000, y);
            break;
        }
    } else {
        switch (k) {
        case 1:
        default:
            sub_08052870(0x39E, 3, x - 8, y - 4, 0x4000, y);
            break;
        case 2:
            sub_08052870(0x39C, 3, x - 8, y - 4, 0x4000, y);
            break;
        case 3:
            sub_08052870(0x394, 3, x - 16, y - 8, 0x80004000, y);
            break;
        case 4:
            sub_08052870(0x3A0, 3, x - 16, y - 16, 0x80000000, y);
            break;
        }
    }
}

s32 sub_080347BC(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  return sub_080344E8((void *) arg0, arg1, (u32) arg2, 0);
}

void sub_080347C8(u8 *arg0, s32 arg1)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0);
  s32 *q;
  arg0[14] = arg1 & 7;
  q = (s32 *) (p + M2C_FIELD(p, s32 *, 12));
  p += q[M2C_FIELD(arg0, s8 *, 16)];
  q = (s32 *) (p + 16);
  p += M2C_FIELD(p, s32 *, 4);
  p += q[M2C_FIELD(arg0, s8 *, 14)];
  M2C_FIELD(arg0, u8 **, 4) = p;
  q = (s32 *) (p + M2C_FIELD(p, s32 *, 4));
  p += q[M2C_FIELD(arg0, s8 *, 12)];
  M2C_FIELD(arg0, u8 **, 8) = p;
}

void sub_0803480C(u8 *arg0, s32 arg1)
{
  void *v0;
  v0 = M2C_FIELD(arg0, void **, 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
  M2C_FIELD(arg0, void **, 8) = M2C_FIELD(arg0, void **, 4) + M2C_FIELD((M2C_FIELD(arg0, s8 *, 0xC) * 4) + v0, s32 *, 0);
}

s32 sub_08034824(struct Sprite *arg0)
{
  if ((0x80 & arg0->unk_14) && (arg0->unk_0D == (((s8) M2C_FIELD(arg0->unk_08, u8 *, 2)) - 1)))
  {
    return 1;
  }
  return 0;
}

s32 sub_08034850(u8 *arg0)
{
  if (0x40 & M2C_FIELD(arg0, u16 *, 0x14))
  {
    return 1;
  }
  return 0;
}

s32 sub_08034868(s32 arg0, s32 arg1, s32 arg2)
{
  *((s16 *) (&gUnk_030000C0)) = arg1 << 9;
  if (arg2)
  {
    *((s16 *) (&gUnk_030000C2)) = 0x300;
  }
  else
  {
    *((s16 *) (&gUnk_030000C2)) = 0x100;
  }
}

void sub_08034898(struct Sprite *arg0, s32 arg1)
{
  arg0->unk_18 = (s8) arg1;
}

void sub_0803489C(u8 *arg0, s32 arg1)
{
  s32 v2;
  u8 *v1;
  u8 v0;
  u8 *temp_r2;
  u8 *temp_r2_2;
  temp_r2 = M2C_FIELD(arg0, void **, 8);
  v0 = M2C_FIELD(temp_r2 + M2C_FIELD(temp_r2, u32 *, 4), u8 *, 8);
  v2 = ((u8) v0) >> 4;
  temp_r2_2 = M2C_FIELD(arg0, void **, 0);
  v1 = (M2C_FIELD(temp_r2_2, s32 *, 8) + temp_r2_2) + (v2 << 5);
  sub_08054FA8(arg1, 1, v1);
}

void sub_080348C0(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFFEF & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080348D0(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x10 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080348DC(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFFF7 & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080348EC(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (8 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080348F8(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 9);
}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034900);

void sub_08034980(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg0, s8 *, 0xF) = (s8) (M2C_FIELD(arg1, u8 *, 9) - 0xA);
}

void sub_08034988(u8 *arg0, u8 *arg1)
{
  s32 v = arg1[9];
  s32 n;
  u8 *p;
  arg0[15] = v;
  if ((v == 1) && (M2C_FIELD(arg0, u16 *, 20) & 16))
  {
    return;
  }
  if ((v == 2) && (M2C_FIELD(arg0, u16 *, 20) & 8))
  {
    return;
  }
  if (v == 3)
  {
    if (M2C_FIELD(arg0, u16 *, 20) & 16)
    {
      return;
    }
    v = 6;
    arg0[15] = v;
  }
  if (v == 1)
  {
    n = ((arg1[8] >> 4) + arg0[22]) + arg0[23];
  }
  else
  {
    n = arg1[8] >> 4;
  }
  p = M2C_FIELD(arg0, u8 **, 0);
  sub_08054FA8(v, 1, (u16 *) ((p + M2C_FIELD(p, s32 *, 8)) + (n * 32)));
}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_080349F0);

void sub_08034A28(u8 *arg0, s32 arg1)
{
  s32 n;
  s32 i;
  u8 *p;
  u8 *h;
  struct B
  {
    u8 a : 4;
    u8 b : 4;
  };
  if (arg0[23] == 0)
  {
    arg0[23] = arg1;
  }
  n = 0;
  h = M2C_FIELD(arg0, u8 **, 8);
  p = h + M2C_FIELD(h, s32 *, 4);
  for (i = 0; i < ((s8) M2C_FIELD(arg0, u8 **, 8)[3]); i++, p += 16)
  {
    if ((p[8] & 15) == 1)
    {
      s32 k = ((p[8] >> 4) & 15) + arg0[22];
      s32 q = M2C_FIELD(arg0, s32 *, 0);
      q += M2C_FIELD(q, s32 *, 8);
      q += k * 32;
      sub_08054EE4(arg0[23], q, n);
      n++;
    }
  }

}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034A94);

void sub_08034B2C(Spr_034B2C *p, s32 b)
{
    Pa_034B2C *o;
    Fr_034B2C *fr;
    u8 *s;
    s32 i, j, n, m, f, t;
    if (p->f17 == 0)
        p->f17 = b;
    fr = p->f8;
    o = (Pa_034B2C *)((u8 *)fr + fr->f4);
    m = ((s32 (*)(s32)) sub_08054F2C)(p->f17);
    n = 0;
    for (i = 0; i < 8; i++)
        gUnk_030000C8[i] |= 0xFF;
    for (i = 0; i < p->f8->f3; i++, o++) {
        if ((o->f8 & 15) == 1) {
            f = 1;
            t = ((o->f8 >> 4) & 15) + p->f16;
            for (j = 0; j < 8 && gUnk_030000C8[j] != 0xFF; j++) {
                if (gUnk_030000C8[j] == t) {
                    f = 0;
                    break;
                }
            }
            if (f == 1) {
                s = p->f0;
                s += *(s32 *)(s + 8);
                s += t * 32;
                sub_08054FA8(m + n, 1, (u16 *)s);
                gUnk_030000C8[n] = t;
                n++;
            }
        }
    }
}

void sub_08034BF8(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
  M2C_FIELD(arg0, s8 *, 0x17) = (s8) arg2;
}

void sub_08034C00(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
  if (1 == arg2)
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 3;
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 0;
  }
}

void sub_08034C18(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
  M2C_FIELD(arg0, s8 *, 0x17) = 0;
}

void sub_08034C20(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0) = arg1;
  M2C_FIELD(arg0, s8 *, 0x13) = 0;
}

void sub_08034C28(u8 *arg0, s32 arg1, s32 arg2)
{
  if (M2C_FIELD(arg0, u8 *, 0x17) == 0)
  {
    M2C_FIELD(arg0, u8 *, 0x17) = (u8) arg1;
  }
  M2C_FIELD(arg0, void **, 0) = (void *) (gUnk_08251388 + M2C_FIELD((arg1 * 4) + (gUnk_08251388 + M2C_FIELD(gUnk_08251388, s32 *, 8)), s32 *, 0));
  M2C_FIELD(arg0, s8 *, 0x13) = (s8) arg1;
  sub_080344E8(arg0, 0, (u32) arg2, 0);
  sub_08034A28(arg0, (s32) M2C_FIELD(arg0, u8 *, 0x17));
}

void sub_08034C6C(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  if (arg0->unk_17 == 0)
  {
    arg0->unk_17 = (u8) arg1;
  }
  arg0->unk_00 = (void *) (gUnk_08251388 + M2C_FIELD((arg1 * 4) + (gUnk_08251388 + M2C_FIELD(gUnk_08251388, s32 *, 8)), s32 *, 0));
  arg0->unk_13 = (s8) arg1;
  sub_080344E8(arg0, 0, 0U, 0);
  sub_08034A94(arg0, (s32) arg0->unk_17, (u32) arg2);
}

void sub_08034CB0(s32 arg0, s32 arg1)
{
  sub_08034C28((void *) arg0, arg1, 0);
}

void sub_08034CBC(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, void **, 0) = (void *) (gUnk_0825138C + M2C_FIELD((arg1 * 4) + (gUnk_0825138C + M2C_FIELD(gUnk_0825138C, s32 *, 8)), s32 *, 0));
  M2C_FIELD(arg0, s8 *, 0x13) = (s8) arg1;
  sub_080344E8(arg0, 0, (u32) arg2, 0);
}
