#include "global.h"

void sub_08044E54(u8 *arg0)
{
  gUnk_08251BF8[M2C_FIELD(arg0, u8 *, 1)](arg0);
}

void sub_08044E6C(void)
{
  sub_080550D8(0x04000008, 0x1F08U);
  sub_080550D8(0x0400000A, 0x1D05U);
  sub_080550D8(0x0400000C, 0x1C06U);
  sub_080550D8(0x04000000, 0x1760U);
}

void sub_08044EB0(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(arg0, u8 *, 1) - 0x30;
  if (M2C_FIELD(arg0, u8 *, 2) == 0x30)
  {
    sub_08063000(0, 0x4000);
  }
  else
  {
    sub_08063000(temp_r5, 0x4000);
  }
  sub_08063108(temp_r5, 0x1C, 1, 0x100, 6);
  sub_0804530C(arg0, 0xE, 0, 0x1D, 0x1C, 0xA, 1, 1, 0, 0, (s32) ((u8 *) (&gUnk_020316C0)));
  if (((s8) ((u8) gUnk_03003670.unk_107)) == 0)
  {
    sub_080424A0(arg0);
    sub_08044E6C();
    return;
  }
  sub_08042450();
  sub_080550D8(0x04000054, 0x10U);
  sub_080550D8(0x04000040, 0xF0U);
  sub_080550D8(0x04000044, 0xA0U);
  sub_080550D8(0x04000048, 0x3FU);
  sub_080550D8(0x04000050, 0xFFU);
  sub_08044E6C();
}

void sub_08044F84(void)
{
  s32 i;
  s32 j;
  s32 a;
  u8 *f;
  u8 *q;
  u8 *r;
  f = sub_080343D0(0x18);
  q = sub_08034400(f, 1);
  sub_0804E428((u32 *) q, (s32) gUnk_02000000);
  q = gUnk_02000000;
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 8, 0, 1);
  ((s32 (*)(u8 *a, s32 b, s32 c, s32 d)) sub_0804E6A0)(q, 0x40, 8, 1);
  sub_0804E760(q, 1, 0, 0x1F, 0, 0);
  sub_080550D8(0x0400000C, 0x1F81);
  sub_080550D8(0x04000018, 0);
  sub_080550D8(0x0400001A, 0);
  q = sub_08034400(f, 2);
  sub_0804E428((u32 *) q, (s32) gUnk_02000000);
  q = gUnk_02000000;
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 0, 0, 1);
  sub_0804E594(q, 0x4000, 1);
  sub_0804E824(q, 0x100, 0, 0xEA80);
  sub_0804E824(q, 0x100, 0, 0xEFC0);
  sub_080550D8(0x0400000A, 0x9D82);
  sub_080550D8(0x04000014, 0);
  sub_080550D8(0x04000016, 0x100);
  q = sub_08034400(f, 0x17);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 0xF, 0, 1);
  sub_0804E594(q, 0xDE00, 1);
  sub_0804E760(q, 0xF0, 0xF, 0x1C, 0, 0x1E);
  sub_080550D8(0x04000008, 0x1C0D);
  sub_080550D8(0x04000010, 0);
  sub_080550D8(0x04000012, 0x60);
  r = sub_08042C8C(0);
  sub_080550D8(0x04000040, 0xF0);
  sub_080550D8(0x04000044, 0x90A0);
  sub_080550D8(0x04000042, 0xF0);
  sub_080550D8(0x04000046, 0xA0);
  sub_080550D8(0x04000048, 0x3E3F);
  sub_080550D8(0x04000052, 0x1000);
  sub_080550D8(0x04000050, 0x3F7F);
  sub_080550D8(0x04000000, 0x7040);
  j = 0x18;
  a = 0x2000;
  for (i = 0; i < 7; i++)
  {
    q = sub_08034400(f, j);
    sub_0804E5EC(q, a, 1);
    a += 0x80;
    j++;
  }

  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 0, 1, 1);
  sub_080435E4((s32) r);
  f = sub_080343D0(0xC);
  q = sub_08034400(f, 1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 0xF, 1, 1);
}

void sub_080451A4(void)
{
  u8 *f;
  u8 *p;
  f = sub_080343D0(45);
  p = sub_08034400(f, 1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(p, 1, 0, 1);
  sub_0804E594(p, 0x20, 1);
  sub_0804E760(p, 1, 1, 30, 0, 0);
  p = sub_08034400(f, 2);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(p, 6, 0, 1);
  sub_0804E594(p, 0x2000, 1);
  sub_0804E760(p, 0x100, 6, 24, 0, 0);
  p = sub_08034400(f, 3);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(p, 0x81, 1, 1);
  sub_0804E5EC(p, 0x1020, 1);
  p = sub_08034400(f, 4);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(p, 2, 1, 1);
  sub_0804E5EC(p, 0x2000, 1);
  sub_080550D8(0x04000008, 0x1A01);
  sub_080550D8(0x0400000A, 0x1B02);
  sub_080550D8(0x0400000C, 0x1D02);
  sub_080550D8(0x0400000E, 0x1C03);
  sub_080550D8(0x04000000, 0x1F40);
  sub_080550D8(0x04000010, 0);
  sub_080550D8(0x04000012, 0);
  sub_080550D8(0x04000014, 0);
  sub_080550D8(0x04000016, 0);
  sub_080550D8(0x04000018, 0);
  sub_080550D8(0x0400001A, 0);
  sub_080550D8(0x0400001C, 0);
  sub_080550D8(0x0400001E, 0);
  sub_08041D9C();
  sub_08043988();
}

s32 sub_0804530C(void *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  u8 *f;
  s32 c;
  u8 *p;
  s32 w;
  s32 h;
  s32 i;
  s32 src;
  s32 dst;
  s32 v;
  k = M2C_FIELD(arg0, u8 *, 1);
  c = M2C_FIELD(arg0, u8 *, 2) - '0';
  n = 0;
  f = sub_080343D0(21);
  k -= 49;
  j = (k * 3) + 1;
  m = j + 1;
  p = sub_08034400(f, j);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(p, a5, 0, 1);
  v = (a6 * 0x4000) + (a7 * 32);
  sub_0804E594(p, v, 1);
  sub_0804E8D4(p, a7, a5, buf);
  dst = ((bg * 0x800) + (x * 2)) + (y * 64);
  w = ((s32 (*)(u8 *)) sub_0804E54C)(p) / 8;
  h = ((s32 (*)(u8 *)) sub_0804E554)(p) / 8;
  src = buf;
  for (i = 0; i < h; i++)
  {
    sub_08052E50(src, w * 2, dst);
    dst += 64;
    src += 64;
  }

  buf += 0x800;
  n += ((s32 (*)(u8 *)) sub_0804E55C)(p);
  p = sub_08034400(f, m);
  v = (a6 * 0x4000) + ((a7 + n) * 32);
  sub_0804E594(p, v, 1);
  sub_0804E8D4(p, a7 + n, a5, buf);
  dst = ((bg2 * 0x800) + (x * 2)) + (y * 64);
  src = buf;
  for (i = 0; i < h; i++)
  {
    sub_08052E50(src, w * 2, dst);
    dst += 64;
    src += 64;
  }

  n += ((s32 (*)(u8 *)) sub_0804E55C)(p);
  if (c == 0)
  {
    sub_080437AC(16, 0, bg, 0, 0, bg, 14, 3);
  }
  return n;
}

s32 sub_08045478(void *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  u8 *f;
  u8 *p;
  s32 v;
  k = M2C_FIELD(arg0, u8 *, 1);
  n = 0;
  f = sub_080343D0(21);
  k -= 49;
  j = (k * 3) + 1;
  m = j + 1;
  p = sub_08034400(f, j);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(p, a5, 0, 1);
  v = (a6 * 0x4000) + (a7 * 32);
  sub_0804E594(p, v, 1);
  n += ((s32 (*)(u8 *)) sub_0804E55C)(p);
  p = sub_08034400(f, m);
  v = (a6 * 0x4000) + ((a7 + n) * 32);
  sub_0804E594(p, v, 1);
  n += ((s32 (*)(u8 *)) sub_0804E55C)(p);
  return n;
}

s32 sub_080454F0(void *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  u8 *f;
  u8 *p;
  s32 w;
  s32 h;
  s32 i;
  s32 src;
  s32 dst;
  k = M2C_FIELD(arg0, u8 *, 1);
  n = 0;
  f = sub_080343D0(21);
  k -= 49;
  j = (k * 3) + 1;
  m = j + 1;
  p = sub_08034400(f, j);
  sub_0804E8D4(p, a7, a5, buf);
  dst = ((bg * 0x800) + (x * 2)) + (y * 64);
  w = ((s32 (*)(u8 *)) sub_0804E54C)(p) / 8;
  h = ((s32 (*)(u8 *)) sub_0804E554)(p) / 8;
  src = buf;
  for (i = 0; i < h; i++)
  {
    sub_08052E50(src, w * 2, dst);
    dst += 64;
    src += 64;
  }

  buf += 0x800;
  n += ((s32 (*)(u8 *)) sub_0804E55C)(p);
  p = sub_08034400(f, m);
  sub_0804E8D4(p, a7 + n, a5, buf);
  dst = ((bg2 * 0x800) + (x * 2)) + (y * 64);
  src = buf;
  for (i = 0; i < h; i++)
  {
    sub_08052E50(src, w * 2, dst);
    dst += 64;
    src += 64;
  }

  n += ((s32 (*)(u8 *)) sub_0804E55C)(p);
  return n;
}

void sub_08045600(s32 arg0, u8 *arg1)
{
  if (((s32) M2C_FIELD(arg1, s32 *, 0x48)) > 0)
  {
    M2C_FIELD(arg1, s8 *, 2) = 3;
  }
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_045610;
typedef struct Ent_s045610 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_045610 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_045610;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_045610;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_045610;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_045610;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_045610 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_045610 *pl; u8 p138[8]; Key_045610 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_045610;
typedef struct { s32 x, y, z; } V3_045610;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_045610;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_045610;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_045610;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_045610;
typedef struct { SprHd_045610 *f0; Anim_045610 *f4; Frame_045610 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_045610;

void sub_08045610(void *arg0, void *arg1)
{
  Ent_045610 * a = arg0, *b = arg1;
  u8 *s = a->st->f20;
  s32 v;
  if (b->f48 <= 0)
  {
    return;
  }
  b->f48 = 0;
  switch (b->f1)
  {
    case 1:
      switch (b->dir)
    {
      case 0:

      default:
        v = 1;
        break;

      case 1:
        v = 5;
        break;

      case 2:
        v = 10;
        break;

      case 3:
        v = 50;
        break;

      case 4:
        v = 100;
        break;

    }

      v = sub_0803DBD4((u8 *) a, 5, 0, v);
      gUnk_03003670.unk_164 += v;
      v = sub_0804EE7C(v);
      if (b->dir <= 2)
    {
      m4aSongNumStart(90);
    }
    else
    {
      m4aSongNumStart(91);
    }
      break;

    case 2:
      switch (b->dir)
    {
      case 0:

      default:
        v = 1;
        break;

      case 1:
        v = 5;
        break;

      case 2:
        v = 10;
        break;

      case 3:
        v = 50;
        break;

      case 4:
        v = 100;
        break;

    }

      sub_0803DFE8(&v);
      v = sub_0803DBD4((u8 *) a, 4, 0, v);
      M2C_FIELD(s, u16 *, 22) += v;
      M2C_FIELD(s, u16 *, 106) += v;
      m4aSongNumStart(92);
      sub_0803FC50((u8 *) a);
      break;

  }

}

void sub_08045738(void *arg0, s32 arg1, s32 arg2, u32 arg3)
{
  s32 v[3];
  u32 i;
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 one = 1;
  s32 div = 8;
  for (i = 0; i < arg3; i++)
  {
    a = (sub_08054DF8() & 3) + 2;
    b = (sub_08054DF8() & 3) + 3;
    c = (sub_08054DF8() & 3) + 2;
    d = ((sub_08054DF8() & 7) + i) & 7;
    v[0] = ((((s32 (*)[3]) (&gUnk_0806A6FC))[d][0] * one) * a) / div;
    v[1] = (b << 9) / div;
    v[2] = ((((s32 (*)[3]) (&gUnk_0806A6FC))[d][2] * one) * c) / div;
    if (arg2 > 4)
    {
      arg2 = 0;
    }
    if (arg1 == 0)
    {
      sub_08045B54(arg0, v, arg2);
    }
    else
    {
      sub_08045854(arg0, v, arg2);
    }
  }

}

void sub_0804580C(s32 arg0, s32 arg1)
{
  sub_08045738(arg0, 0, 0, (u32) arg1);
}

void sub_0804581C(u8 *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0x4C) != 0)
  {
    sub_0803564C(M2C_FIELD(arg0, void **, 0x34), (s32) (arg0 + 4), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), M2C_FIELD(arg0, s32 *, 0x50), 5, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2D)));
  }
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_045854;
typedef struct Ent_s045854 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_045854 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_045854;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_045854;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_045854;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_045854;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_045854 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_045854 *pl; u8 p138[8]; Key_045854 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_045854;
typedef struct { s32 x, y, z; } V3_045854;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_045854;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_045854;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_045854;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_045854;
typedef struct { SprHd_045854 *f0; Anim_045854 *f4; Frame_045854 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_045854;

void sub_08045854(void *arg0, void *arg1, s32 arg2) {
    Ent_045854 *pl = M2C_FIELD(((u8 *) &gUnk_03003670), Ent_045854 **, 0x134);
    Ent_045854 *p;
    void *spr;
    p = (Ent_045854 *)sub_08053034();
    if (p == 0) return;
    spr = sub_08034460();
    if (spr == 0) return;
    sub_08052FE0((s32)p);
    p->f0 = 5;
    p->f1 = 1;
    p->f2 = 1;
    p->cb = sub_0804581C;
    p->spr = spr;
    if (sub_080511E0((s32)arg0, 8)) {
        p->x = pl->x;
        p->y = pl->y + 0x2000;
        p->z = pl->z;
    } else {
        p->x = M2C_FIELD(arg0, s32 *, 0);
        p->y = M2C_FIELD(arg0, s32 *, 4);
        p->z = M2C_FIELD(arg0, s32 *, 8);
    }
    p->vx = M2C_FIELD(arg1, s32 *, 0);
    p->vy = M2C_FIELD(arg1, s32 *, 4);
    p->vz = M2C_FIELD(arg1, s32 *, 8);
    p->ay = -16;
    p->f44 = 3;
    p->f4C = 1;
    p->f2D = 0;
    sub_08034CE4((s32)p->spr, 8);
    sub_080347BC((s32)p->spr, p->dir, 0);
    p->dir = arg2;
    p->f50 = 0;
    switch (arg2) {
    case 0: p->f50 = 0x3F6; sub_080346A0(p->spr, 1); break;
    case 1: p->f50 = 0x3F7; sub_080346A0(p->spr, 1); break;
    case 2: p->f50 = 0x3F8; sub_080346A0(p->spr, 2); break;
    case 3: p->f50 = 0x3FA; sub_080346A0(p->spr, 2); break;
    case 4: p->f50 = 0x3FC; sub_080346A0(p->spr, 3); break;
    }
    sub_080410D0((u8 *)p, 12, 16);
    p->f48 = (sub_08054DF8() & 63) + 420;
    p->flags |= 0x200000;
}

void sub_080459AC(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  u32 temp_r0_2;
  u8 *temp_r5;
  temp_r5 = gUnk_03003670.unk_134;
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0)
  {
    if (sub_080511E0((s32) (arg0 + 4), 8) != 0)
    {
      M2C_FIELD(arg0, s8 *, 2) = 3;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0)
    {
      temp_r1 = M2C_FIELD(arg0, s32 *, 0x30) & 1;
      if (temp_r1 == 0)
      {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x2C) & 0x400)
        {
          M2C_FIELD(arg0, s8 *, 2) = 2;
        }
      }
    }
    else
    {
      temp_r0_2 = 0 - M2C_FIELD(arg0, s32 *, 0x14);
      M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
    }
  }
}

void sub_08045A1C(u8 *arg0)
{
  u8 *p = gUnk_03003670.unk_134;
  if (M2C_FIELD(arg0, u32 *, 0x30) & 1)
  {
    arg0[2] = 1;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(p, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) / 30;
    M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(p, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8)) / 30;
    M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(p, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) / 30;
  }
}

void sub_08045A6C(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_08251C1C_045A84[])(void *arg0) __asm__("gUnk_08251C1C");
extern u8 gUnk_03003670_045A84[] __asm__("gUnk_03003670");

void sub_08045A84(u8 *arg0) {
    s32 v[3], w[3];
    gUnk_08251C1C_045A84[arg0[2]](arg0);
    if (arg0[0] == 0) return;
    if (arg0[2] != 2) {
        v[0] = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
        v[1] = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
        v[2] = M2C_FIELD(arg0, s32 *, 12) + M2C_FIELD(arg0, s32 *, 0x18);
        if (sub_080511E0(v, sub_08053200(arg0 + 4, v, (u8 *)w))) {
            M2C_FIELD(arg0, s32 *, 0x10) = -M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x18) = -M2C_FIELD(arg0, s32 *, 0x18);
        }
    }
    M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 12) += M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x14) += M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(arg0, s32 *, 0x24);
    if (gUnk_03003670_045A84[0x16B] == 0) {
        M2C_FIELD(arg0, s32 *, 0x48)--;
        if (M2C_FIELD(arg0, s32 *, 0x48) < 90) {
            if (M2C_FIELD(arg0, s32 *, 0x48) != 0) arg0[0x2D] = 1;
            M2C_FIELD(arg0, s32 *, 0x4C) = (M2C_FIELD(arg0, s32 *, 0x48) >> 2) & 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) <= 0) arg0[2] = 3;
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_045B54;
typedef struct Ent_s045B54 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_045B54 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_045B54;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_045B54;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_045B54;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_045B54;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_045B54 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_045B54 *pl; u8 p138[8]; Key_045B54 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_045B54;
typedef struct { s32 x, y, z; } V3_045B54;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_045B54;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_045B54;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_045B54;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_045B54;
typedef struct { SprHd_045B54 *f0; Anim_045B54 *f4; Frame_045B54 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_045B54;

void sub_08045B54(void *arg0, void *arg1, s32 arg2) {
    Ent_045B54 *pl = M2C_FIELD(((u8 *) &gUnk_03003670), Ent_045B54 **, 0x134);
    Ent_045B54 *p;
    void *spr;
    p = (Ent_045B54 *)sub_08053034();
    if (p == 0) return;
    spr = sub_08034460();
    if (spr == 0) return;
    sub_08052FE0((s32)p);
    p->f0 = 5;
    p->f1 = 2;
    p->f2 = 1;
    p->cb = sub_0804581C;
    p->spr = spr;
    if (sub_080511E0((s32)arg0, 8)) {
        p->x = pl->x;
        p->y = pl->y + 0x2000;
        p->z = pl->z;
    } else {
        p->x = M2C_FIELD(arg0, s32 *, 0);
        p->y = M2C_FIELD(arg0, s32 *, 4);
        p->z = M2C_FIELD(arg0, s32 *, 8);
    }
    p->vx = M2C_FIELD(arg1, s32 *, 0);
    p->vy = M2C_FIELD(arg1, s32 *, 4);
    p->vz = M2C_FIELD(arg1, s32 *, 8);
    p->ay = -16;
    p->f44 = 3;
    p->f4C = 1;
    p->f2D = 0;
    sub_08034CE4((s32)p->spr, 8);
    sub_080346A0(p->spr, 1);
    sub_080347BC((s32)p->spr, p->dir, 1);
    p->dir = arg2;
    p->f50 = 0;
    switch (arg2) {
    case 0: p->f50 = 0x3EC; sub_080346A0(p->spr, 1); break;
    case 1: p->f50 = 0x3ED; sub_080346A0(p->spr, 1); break;
    case 2: p->f50 = 0x3EE; sub_080346A0(p->spr, 1); break;
    case 3: p->f50 = 0x3F0; sub_080346A0(p->spr, 1); break;
    case 4: p->f50 = 0x3F2; sub_080346A0(p->spr, 2); break;
    }
    sub_080410D0((u8 *)p, 12, 16);
    p->f48 = (sub_08054DF8() & 63) + 420;
    p->flags |= 0x200000;
}

void sub_08045CAC(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  u32 temp_r0_2;
  u8 *temp_r5;
  temp_r5 = gUnk_03003670.unk_134;
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0)
  {
    if (sub_080511E0((s32) (arg0 + 4), 8) != 0)
    {
      M2C_FIELD(arg0, s8 *, 2) = 3;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0)
    {
      temp_r1 = M2C_FIELD(arg0, s32 *, 0x30) & 1;
      if (temp_r1 == 0)
      {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x2C) & 0x800)
        {
          M2C_FIELD(arg0, s8 *, 2) = 2;
        }
      }
    }
    else
    {
      temp_r0_2 = 0 - M2C_FIELD(arg0, s32 *, 0x14);
      M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
    }
  }
}

void sub_08045D1C(u8 *arg0)
{
  u8 *p = gUnk_03003670.unk_134;
  if (M2C_FIELD(arg0, u32 *, 0x30) & 1)
  {
    arg0[2] = 1;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(p, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) / 30;
    M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(p, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8)) / 30;
    M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(p, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) / 30;
  }
}

void sub_08045D6C(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_08251C2C_045D84[])(void *arg0) __asm__("gUnk_08251C2C");
extern u8 gUnk_03003670_045D84[] __asm__("gUnk_03003670");

void sub_08045D84(u8 *arg0) {
    s32 v[3], w[3];
    gUnk_08251C2C_045D84[arg0[2]](arg0);
    if (arg0[0] == 0) return;
    if (arg0[2] != 2) {
        v[0] = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
        v[1] = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
        v[2] = M2C_FIELD(arg0, s32 *, 12) + M2C_FIELD(arg0, s32 *, 0x18);
        if (sub_080511E0(v, sub_08053200(arg0 + 4, v, (u8 *)w))) {
            M2C_FIELD(arg0, s32 *, 0x10) = -M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x18) = -M2C_FIELD(arg0, s32 *, 0x18);
        }
    }
    M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 12) += M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x14) += M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(arg0, s32 *, 0x24);
    if (gUnk_03003670_045D84[0x16B] == 0) {
        M2C_FIELD(arg0, s32 *, 0x48)--;
        if (M2C_FIELD(arg0, s32 *, 0x48) < 90) {
            if (M2C_FIELD(arg0, s32 *, 0x48) != 0) arg0[0x2D] = 1;
            M2C_FIELD(arg0, s32 *, 0x4C) = (M2C_FIELD(arg0, s32 *, 0x48) >> 2) & 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) <= 0) arg0[2] = 3;
}

void sub_08045E54(u8 *arg0)
{
  gUnk_08251C3C[M2C_FIELD(arg0, u8 *, 1)](arg0);
}

void sub_08045E6C(u8 *arg0)
{
  u8 *temp_r4;
  sub_0804085C(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2C), 0);
  M2C_FIELD(arg0, u8 *, 1) = 1U;
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08040BCC;
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s8 *, 0x2C) = (s8) M2C_FIELD(temp_r4, u8 *, 0x25);
  sub_0803F3EC(arg0);
  M2C_FIELD(temp_r4, s8 *, 0x26) = 0;
  sub_080410D0(arg0, 8, 0x10);
  sub_08034CE4(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
  sub_080346A0((void *) M2C_FIELD(arg0, s32 *, 0x34), 3);
  sub_08038348(1);
  sub_0803E60C(arg0, 0x12, 8, 0x10);
  sub_0803E768(arg0, 0x1A, 7);
  sub_0803DF48((s32) arg0);
}

void *sub_08045EF8(s32 x, s32 y, s32 z, s32 a3, s32 dir)
{
  struct GX
  {
    u8 a[0x134];
    u8 *p[4];
  };
  u8 *p;
  u8 *s;
  volatile u32 tmp;
  s32 v;
  p = sub_08053034();
  if (p)
  {
    sub_08052FE0((s32) p);
    M2C_FIELD(p, s8 *, 0) = 1;
    M2C_FIELD(p, s8 *, 1) = 1;
    M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08040BCC;
    M2C_FIELD(p, s8 *, 2) = 2;
    M2C_FIELD(p, s8 *, 3) = 0;
    M2C_FIELD(p, s32 *, 4) = x << 8;
    M2C_FIELD(p, s32 *, 8) = y << 8;
    M2C_FIELD(p, s32 *, 12) = z << 8;
    M2C_FIELD(p, s8 *, 0x2E) = 0;
    M2C_FIELD(p, s8 *, 0x2F) = dir;
    M2C_FIELD(p, u8 **, 0x38) = sub_08052684();
    M2C_FIELD(p, u8 **, 0x34) = sub_08034460();
    tmp = 0;
    {
      volatile u32 *d = (volatile u32 *) 0x040000D4;
      d[0] = (u32) (&tmp);
      s = M2C_FIELD(p, u8 **, 0x38);
      d[1] = (u32) s;
      d[2] = 0x85000012;
      d[2];
    }
    M2C_FIELD(p, s8 *, 0x2C) = a3;
    M2C_FIELD(s, s8 *, 0x25) = a3;
    M2C_FIELD(s, s8 *, 0x27) = 0;
    M2C_FIELD(s, s16 *, 40) = 0;
    sub_08040790(p, s[0x25], M2C_FIELD(s, s8 *, 0x27));
    sub_080406E4(p, M2C_FIELD(s, s8 *, 0x27));
    v = ((s32 (*)(u8 *)) sub_08040618)(p);
    s[0x3E] = v;
    sub_08040624(p, (v * 36) + ((s32) gUnk_08251C58), 0, ((s32) gUnk_08251C58) + 0x264);
    sub_080407C0(p, s[0x25], M2C_FIELD(s, s8 *, 0x27));
    sub_080410D0(p, 8, 16);
    sub_08034CE4(M2C_FIELD(p, s32 *, 0x34), p[1]);
    sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 3);
    M2C_FIELD(p, s32 *, 0x30) |= 0x8000000;
    sub_0803DE74(p);
    sub_0803E60C(p, 18, 8, 16);
    if (gUnk_03003670.unk_158 != M2C_FIELD(s, s8 *, 0x27))
    {
      sub_08052FE0((s32) p);
      p = 0;
    }
    else
    {
      ((struct GX *) ((u8 *) (&gUnk_03003670)))->p[s[0x25]] = p;
      sub_08038348(1);
      gUnk_03003670.unk_198 = p;
      sub_0803DF48(p);
    }
  }
  return p;
}

void sub_08046064(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_08046070(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if (temp_r0 != 0)
  {
    sub_08040298((M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, arg0 + 0x10, 1, 4);
    sub_08027BEC((s32) temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F), 3);
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
  }
}

struct K5_0460BC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0460BC { u8 p[0x140]; struct K5_0460BC k[4]; };

s32 sub_080460BC(u8 *arg0)
{
  u16 v0;
  s32 v[2];
  u8 *s = M2C_FIELD(arg0 + 0x38, u8 **, 0x0);
  s32 r = 0;
  if (0 == M2C_FIELD(s, s8 *, 0x26))
  {
    s32 k = (*((struct G5_0460BC *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
    if (!(k & 3))
    {
    }
    else
    {
      s32 a;
      v0 = k;
      if (1 & v0)
      {
        arg0[0x2D] = 1;
      }
      else
      {
        arg0[0x2D] = 2;
      }
      sub_08059748(v, M2C_FIELD(s, s8 *, 0x27));
      a = sub_080595A4(v, 0U);
      sub_08034C00(M2C_FIELD(arg0, void **, 0x34), a, M2C_FIELD(arg0, s8 *, 0x2D));
      r = 1;
    }
  }
  sub_08040910(arg0);
  return r;
}

s32 sub_0804614C(u8 *arg0)
{
  u8 *v0;
  v0 = (u8 *) (&gUnk_03003670);
  if (3 & M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) << 3) + v0, u16 *, 0x142))
  {
    sub_08040910(arg0);
    return 1;
  }
  return 0;
}

void sub_08046184(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_080478FC((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  temp_r0_2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) & 0xFEFF5EEE);
  sub_0803ECE8(arg0);
}

void sub_080461B4(u8 *arg0)
{
  sub_0803E768(arg0, 0x1A, 7);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_080461CC(u8 *arg0)
{
  s32 z;
  u8 *g = (u8 *) (&gUnk_03003670);
  if (0xF0 & M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) * 8) + g, u16 *, 0x140))
  {
    z = 0;
    arg0[2] = 3;
    arg0[3] = z;
  }
  if (sub_080460BC(arg0))
  {
    z = 0;
    arg0[2] = 4;
    arg0[3] = z;
  }
  if ((M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) * 8) + g, u16 *, 0x142) & M2C_FIELD(g, u16 *, 0xFC)) && (g[0xF2] == 0))
  {
    sub_08038D44(0);
  }
}

extern void (*const gUnk_08251EE0_046240[])(void *arg0) __asm__("gUnk_08251EE0");

void sub_08046240(u8 *arg0)
{
  gUnk_08251EE0_046240[arg0[3]](arg0);
}

void sub_08046258(s32 arg0, s32 arg1)
{
  sub_0803EB68((void *) arg0, arg1, (s32) gUnk_08069838, (s32) gUnk_08069AD8, 1);
}

void sub_08046278(u8 *arg0)
{
  u8 *v0;
  u16 temp_r4;
  u32 temp_r0;
  v0 = (u8 *) (&gUnk_03003670);
  temp_r4 = 0xF0 & M2C_FIELD((8 * ((s8) M2C_FIELD(arg0, u8 *, 0x2C))) + v0, volatile s16 *, 0x140);
  sub_0803E768(arg0, 0x1F, 0xA);
  temp_r0 = sub_080402F4(temp_r4);
  M2C_FIELD(arg0, s8 *, 0x2F) = temp_r0;
  sub_08046258((s32) arg0, (s32) temp_r0);
  M2C_FIELD(arg0, u8 *, 3) += 1;
}

s32 sub_080462C4(u8 *arg0)
{
  u8 *v0;
  u16 temp_r1;
  u16 temp_r4;
  v0 = (u8 *) (&gUnk_03003670);
  temp_r1 = ((u16) M2C_FIELD(v0 + (M2C_FIELD(arg0, s8 *, 0x2C) << 3), u16 *, 0x140)) & 0xF0U;
  if (temp_r1 != 0)
  {
    temp_r4 = (u16) sub_080402F4(temp_r1);
    sub_08046258(arg0, temp_r4);
    M2C_FIELD(arg0, u8 *, 0x2F) = temp_r4;
  }
  return temp_r1;
}

void sub_08046310(u8 *arg0)
{
  if ((!sub_080462C4(arg0)) && (M2C_FIELD(arg0, s32 *, 0x10) == 0))
  {
    s32 t = M2C_FIELD(arg0, s32 *, 0x18);
    if (t == 0)
    {
      M2C_FIELD(arg0, s32 *, 4) &= ~0xFF;
      M2C_FIELD(arg0, s32 *, 12) &= ~0xFF;
      arg0[2] = 2;
      arg0[3] = t;
    }
  }
  if (sub_080460BC(arg0))
  {
    s32 z = 0;
    arg0[2] = 4;
    arg0[3] = z;
  }
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    u8 *g = (u8 *) (&gUnk_03003670);
    if ((M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) * 8) + g, u16 *, 0x142) & M2C_FIELD(g, u16 *, 0xFC)) && (g[0xF2] == 0))
    {
      sub_08038D44(0);
    }
  }
}

extern void (*const gUnk_08251EE8_0463A0[])(void *arg0) __asm__("gUnk_08251EE8");

void sub_080463A0(u8 *arg0)
{
  gUnk_08251EE8_0463A0[arg0[3]](arg0);
}

struct K5_0463B8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0463B8 { u8 p[0x140]; struct K5_0463B8 k[4]; };

void sub_080463B8(u8 *arg0, u16 arg1)
{
  (*((struct G5_0463B8 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (arg1)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
  }
  else
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
  }
  arg0[3] = 35;
}

struct K5_04640C { u16 a; volatile u16 b; u16 c, d; };
struct G5_04640C { u8 p[0x140]; struct K5_04640C k[4]; };

void sub_0804640C(u8 *arg0, u16 arg1)
{
  (*((struct G5_04640C *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0);
  }
  else
  {
    if (arg1)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  arg0[3] = 30;
}

struct K5_046484 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046484 { u8 p[0x140]; struct K5_046484 k[4]; };

void sub_08046484(u8 *arg0, u16 arg1)
{
  (*((struct G5_046484 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0);
  }
  else
  {
    if (arg1)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  arg0[3] = 33;
}

struct K5_0464FC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0464FC { u8 p[0x140]; struct K5_0464FC k[4]; };

void sub_080464FC(u8 *arg0, u16 arg1)
{
  (*((struct G5_0464FC *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0);
  }
  else
  {
    if (arg1)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 3);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 2);
    }
  }
  arg0[3] = 22;
}

struct K5_046574 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046574 { u8 p[0x140]; struct K5_046574 k[4]; };

void sub_08046574(u8 *arg0, u16 arg1)
{
  (*((struct G5_046574 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0);
  }
  else
  {
    if (arg1)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  arg0[3] = 17;
}

struct K5_0465EC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0465EC { u8 p[0x140]; struct K5_0465EC k[4]; };

void sub_080465EC(u8 *arg0, u16 arg1)
{
  (*((struct G5_0465EC *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (arg1)
  {
    sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 5);
  }
  else
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 4);
  }
  arg0[3] = 20;
}

struct K5_046640 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046640 { u8 p[0x140]; struct K5_046640 k[4]; };

void sub_08046640(u8 *arg0, u16 arg1)
{
  (*((struct G5_046640 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 5);
  }
  else
  {
    if (arg1)
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 21);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 20);
    }
  }
  arg0[3] = 24;
}

struct K5_0466B8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0466B8 { u8 p[0x140]; struct K5_0466B8 k[4]; };

void sub_080466B8(u8 *arg0, u16 arg1)
{
  (*((struct G5_0466B8 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 5);
  }
  else
  {
    if (arg1)
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 21);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 20);
    }
  }
  arg0[3] = 26;
}

struct K5_046730 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046730 { u8 p[0x140]; struct K5_046730 k[4]; };

void sub_08046730(u8 *arg0)
{
  (*((struct G5_046730 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  sub_0803E7A8(arg0, 12, 1);
  sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  arg0[3] = 12;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x2000000;
}

struct K5_046780 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046780 { u8 p[0x140]; struct K5_046780 k[4]; };

void sub_08046780(u8 *arg0)
{
  (*((struct G5_046780 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 2);
  }
  else
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 13);
  }
  arg0[3] = 9;
  M2C_FIELD(arg0, s32 *, 0x30) |= 0x2000000;
}

struct K5_0467E8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0467E8 { u8 p[0x140]; struct K5_0467E8 k[4]; };

void sub_080467E8(u8 *arg0, u16 arg1)
{
  (*((struct G5_0467E8 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 9);
  }
  else
  {
    if (arg1)
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 30);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 29);
    }
  }
  arg0[3] = 4;
}

struct K5_046860 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046860 { u8 p[0x140]; struct K5_046860 k[4]; };

void sub_08046860(u8 *arg0, u16 arg1)
{
  (*((struct G5_046860 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 8);
  }
  else
  {
    if (arg1)
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 28);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 27);
    }
  }
  arg0[3] = 6;
}

struct K5_0468D8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0468D8 { u8 p[0x140]; struct K5_0468D8 k[4]; };

void sub_080468D8(u8 *arg0, u16 arg1)
{
  (*((struct G5_0468D8 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
  }
  else
  {
    if (arg1)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 25);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 24);
    }
  }
  arg0[3] = 1;
}

void sub_08046950(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804695C(u8 *arg0, u16 arg1)
{
  u8 *v0;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  v0 = M2C_FIELD(temp_r4, u8 **, 4);
  gUnk_08251EF0[M2C_FIELD(v0, u8 *, 0)](arg0, arg1);
  M2C_FIELD(temp_r4, s16 *, 0x2A) = 0;
}

u16 sub_08046984(s32 arg0)
{
  return (u16) sub_080462C4((void *) arg0);
}

void sub_08046994(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  sub_0804695C(arg0, sub_08046984((s32) arg0));
}

void sub_080469BC(u8 *arg0)
{
  s32 a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (sub_08034824(M2C_FIELD(arg0, u8 **, 0x34)))
  {
    s32 r = sub_080460BC(arg0);
    if (r)
    {
      r = 0;
      arg0[2] = 4;
      arg0[3] = r;
    }
    else
    {
      if (a)
      {
        arg0[2] = 3;
        arg0[3] = 0;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = 0;
      }
    }
  }
}

void sub_080469FC(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, void **, 0x44) = sub_080498D8((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0), 4);
  m4aSongNumStart(0x32);
}

void sub_08046A40(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 25);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 24);
    }
  }
  if (M2C_FIELD(s, s16 *, 0x2A) < 16)
  {
    if (sub_0804614C(arg0))
    {
      sub_080491D0(M2C_FIELD(arg0, void **, 0x44));
      M2C_FIELD(arg0, s32 *, 0x4C) = 16;
      M2C_FIELD(arg0, s32 *, 0x50) = 0;
      arg0[3]++;
    }
    else
    {
      if (M2C_FIELD(s, s16 *, 0x2A) == 15)
      {
        M2C_FIELD(arg0, s32 *, 0x4C) = 16;
        arg0[3]++;
      }
    }
  }
}

void sub_08046AC8(u8 *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 25);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 24);
    }
  }
  if (sub_080460BC(arg0))
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
  }
  t = M2C_FIELD(arg0, s32 *, 0x4C);
  M2C_FIELD(arg0, s32 *, 0x4C) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1)
    {
      sub_0804695C(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0[2] = 3;
        arg0[3] = t;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = a;
      }
    }
  }
}

void sub_08046B58(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  sub_0803ECE8(arg0);
  m4aSongNumStart(0x22D);
}

void sub_08046B78(u8 *arg0)
{
  s32 sp0[3];
  s32 spC;
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r5, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r5, u16 *, 0x2A) + 1);
  temp_r0 = (s32) ((s32 (*)(void *)) sub_08034D0C)(M2C_FIELD(arg0, void **, 0x34));
  if (((temp_r0 > 1) && (M2C_FIELD(arg0, s32 *, 0x4C) == 0)) && (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
  }
  if ((M2C_FIELD(arg0, s32 *, 0x48) == 0) && (temp_r0 == (sub_08034D14(M2C_FIELD(arg0, void **, 0x34)) - 2)))
  {
    m4aSongNumStart(0x34);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    sub_0804DC98(arg0, (u8 *) sp0);
    sub_08051210((s32) arg0, (s32) ((u8 *) sp0), 8, (s32) (&spC));
    if (((u32) (spC - 6)) <= 9U)
    {
      sub_08038450((u8 *) sp0);
    }
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    arg0[2] = 2;
    arg0[3] = 0;
    return;
  }
  if ((((s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2A))) <= 0xE) && (sub_0804614C(arg0) != 0))
  {
    M2C_FIELD(arg0, s32 **, 0x50) = (s32 *) M2C_FIELD(temp_r5, s32 **, 4);
    M2C_FIELD(temp_r5, s32 **, 4) = gUnk_08251D78;
    sub_0804695C(arg0, 0U);
    M2C_FIELD(temp_r5, s32 **, 4) = (s32 *) M2C_FIELD(arg0, s32 **, 0x50);
  }
}

void sub_08046C38(void)
{
}

void sub_08046C3C(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F));
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  m4aSongNumStart(0x228);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08046C64(u8 *arg0)
{
  s32 temp_r4;
  u8 *temp_r7;
  temp_r7 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(arg0, s8 *, 0x2F);
  M2C_FIELD(arg0, s8 *, 0x2F) = (s8) M2C_FIELD(arg0, s32 *, 0x44);
  sub_08046984((s32) arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s8 *, 0x2F);
  M2C_FIELD(arg0, s8 *, 0x2F) = temp_r4;
  if (sub_08034850(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0 + 0x20, s8 *, 0xf) = (s8) ((((u8) M2C_FIELD(arg0, s8 *, 0x2F)) + 1) & 7);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 1);
  }
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 0)
  {
    M2C_FIELD(arg0, s32 **, 0x50) = (s32 *) M2C_FIELD(temp_r7, s32 **, 4);
    M2C_FIELD(temp_r7, s32 **, 4) = gUnk_08251D78;
    if (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    }
    M2C_FIELD(temp_r7, s32 **, 4) = (s32 *) M2C_FIELD(arg0, s32 **, 0x50);
  }
  if (M2C_FIELD(arg0, s32 *, 0x48) == 8)
  {
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) M2C_FIELD(arg0, s32 *, 0x44);
    sub_0803E768(arg0, 0xD, 2);
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
    M2C_FIELD(arg0, s32 *, 0x20) = -0x20;
    m4aSongNumStart(0x229);
  }
}

void sub_08046D1C(u8 *arg0)
{
  sub_08046984((s32) arg0);
  if (((s32) M2C_FIELD(arg0, s32 *, 0x14)) < 0)
  {
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_08046D3C(u8 *arg0)
{
  s32 r = ((s32 (*)(void *)) sub_08034D0C)(M2C_FIELD(arg0, void **, 0x34));
  sub_08046984((s32) arg0);
  if (((r > 1) && (M2C_FIELD(arg0, s32 *, 0x4C) == 0)) && sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0))
  {
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
  }
  if ((M2C_FIELD(arg0, s32 *, 0x48) == 0) && (r == (sub_08034D14(M2C_FIELD(arg0, void **, 0x34)) - 2)))
  {
    m4aSongNumStart(52);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
  }
  if ((M2C_FIELD(arg0, s32 *, 8) < 0) || (M2C_FIELD(arg0, s32 *, 0x14) == 0))
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sub_0803ECE8(arg0);
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)))
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sub_0803ECE8(arg0);
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 2;
    arg0[3]++;
  }
}

void sub_08046DD0(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    arg0[2] = 2;
    arg0[3] = t;
  }
}

void sub_08046DF4(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  m4aSongNumStart(0x33);
}

void sub_08046E0C(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  sub_08034D0C(M2C_FIELD(arg0, void **, 0x34));
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(arg0, s32 *, 0x44)++;
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)))
  {
    arg0[2] = 2;
    arg0[3] = 0;
  }
  else
  {
    if ((M2C_FIELD(s, s16 *, 0x2A) < 15) && sub_0804614C(arg0))
    {
      M2C_FIELD(arg0, u8 **, 0x50) = M2C_FIELD(s, u8 **, 4);
      M2C_FIELD(s, u8 **, 4) = gUnk_08251D30;
      sub_0804695C(arg0, a);
      M2C_FIELD(s, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x50);
    }
  }
}

void sub_08046E90(u8 *arg0)
{
  s32 temp_r1;
  u32 temp_r0;
  u32 temp_r0_2;
  sub_08046984((s32) arg0);
  sub_08046258((s32) arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x10) * 3;
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1);
  temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) * 3;
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s8 *, 0x2F);
  M2C_FIELD(arg0, s8 *, 0x2F) = (s8) ((((u8) M2C_FIELD(arg0, s8 *, 0x2F)) - 2) & 7);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
  if (temp_r1 != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r1;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
  }
  m4aSongNumStart(0x227);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08046F04(u8 *arg0)
{
  u8 *temp_r4;
  s32 var_r1;
  u8 *temp_r0;
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
  }
  if (((s32) (M2C_FIELD(arg0, s32 *, 0x50) * var_r1)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sub_0803ECE8(arg0);
  }
  if (sub_08034850(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2F) + 1) & 7);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  }
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 0)
  {
    temp_r4 = M2C_FIELD(temp_r6, s32 **, 4);
    M2C_FIELD(temp_r6, s32 **, 4) = gUnk_08251D30;
    temp_r0 = sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(temp_r6, s32 **, 4) = temp_r4;
    if (temp_r0 != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    }
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0 - (((s32) M2C_FIELD(arg0, s32 *, 0x10)) / 30));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0 - (((s32) M2C_FIELD(arg0, s32 *, 0x18)) / 30));
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_08046FAC(u8 *arg0)
{
  s32 t;
  s32 a;
  s32 v;
  if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 7))
  {
    u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
    u8 *o = M2C_FIELD(s, u8 **, 4);
    M2C_FIELD(s, u8 **, 4) = gUnk_08251D30;
    sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(s, u8 **, 4) = o;
  }
  if (M2C_FIELD(arg0, s32 *, 0x48))
  {
    a = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    a = M2C_FIELD(arg0, s32 *, 0x18);
  }
  if ((M2C_FIELD(arg0, s32 *, 0x50) * a) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sub_0803ECE8(arg0);
  }
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 10)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sub_0803ECE8(arg0);
  }
  t = M2C_FIELD(arg0, s32 *, 0x4C)--;
  if (t == 0)
  {
    v = M2C_FIELD(arg0, s32 *, 0x44);
    arg0[0x2F] = v;
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 8) = t;
    sub_0803ECE8(arg0);
    a = ((s32 (*)(void *)) sub_08046984)(arg0);
    if (a)
    {
      arg0[2] = 3;
      arg0[3] = t;
    }
    else
    {
      arg0[2] = 2;
      arg0[3] = a;
    }
  }
}

void sub_08047050(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  sub_0803ECE8(arg0);
  m4aSongNumStart(0x37);
}

void sub_08047070(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  M2C_FIELD(arg0, s32 *, 0x44)++;
  if ((M2C_FIELD(arg0, s32 *, 0x44) % 12) == 0)
  {
    u8 *r = sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
    if (r && (M2C_FIELD(r, s32 *, 0x30) & 0x400000))
    {
      m4aSongNumStart(0x38);
    }
  }
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 21);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 20);
    }
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)))
  {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1)
    {
      sub_0804695C(arg0, a);
    }
    else
    {
      if (a)
      {
        s32 z = 0;
        arg0[2] = 3;
        arg0[3] = z;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = a;
      }
    }
  }
  else
  {
    if (M2C_FIELD(s, s16 *, 0x2A) < 15)
    {
      if (sub_0804614C(arg0))
      {
        M2C_FIELD(arg0, u8 **, 0x50) = M2C_FIELD(s, u8 **, 4);
        M2C_FIELD(s, u8 **, 4) = gUnk_08251E2C;
        sub_0804695C(arg0, a);
        M2C_FIELD(s, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x50);
      }
    }
    else
    {
      if (sub_080460BC(arg0))
      {
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
      }
    }
  }
}

void sub_0804716C(u8 *arg0)
{
  u8 *temp_r0;
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0x18;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  m4aSongNumStart(0x22B);
  temp_r0 = sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
  if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0x30) & 0x400000))
  {
    m4aSongNumStart(0x38);
  }
}

void sub_080471BC(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = t;
  if ((t & 3) == 0)
  {
    if (!(1 & arg0[0x2F]))
    {
      u8 *r = sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
      if (r && (M2C_FIELD(r, s32 *, 0x30) & 0x400000))
      {
        m4aSongNumStart(0x38);
      }
    }
    arg0[0x2F] = (arg0[0x2F] + 1) & 7;
    if ((--M2C_FIELD(arg0, s32 *, 0x48)) == 0)
    {
      s32 k = ((s32 (*)(void *)) sub_08046984)(arg0);
      if (k)
      {
        arg0[0x2F] = sub_080402F4(k);
      }
      arg0[3]++;
    }
  }
}

void sub_0804723C(u8 *arg0)
{
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0xA;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047254(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x4C)--;
  if (t == 0)
  {
    sub_08064B94(0x22B);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sub_0803ECE8(arg0);
    if (((s32 (*)(void *)) sub_08046984)(arg0))
    {
      arg0[2] = 3;
      arg0[3] = 0;
    }
    else
    {
      arg0[2] = 2;
      arg0[3] = 0;
    }
  }
}

void sub_08047298(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, void **, 0x44) = sub_080498D8((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0), 1);
  m4aSongNumStart(0x36);
}

void sub_080472DC(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  if (M2C_FIELD(s, s16 *, 0x2A) < 16)
  {
    if (sub_0804614C(arg0) == 1)
    {
      M2C_FIELD(arg0, u8 **, 0x50) = M2C_FIELD(s, u8 **, 4);
      M2C_FIELD(s, u8 **, 4) = gUnk_08251DE4;
      sub_0804695C(arg0, a);
      M2C_FIELD(s, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x50);
      M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    else
    {
      if (M2C_FIELD(s, s16 *, 0x2A) == 15)
      {
        arg0[3]++;
        M2C_FIELD(arg0, s32 *, 0x44) = 40;
      }
    }
  }
}

void sub_08047374(u8 *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  t = M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x44) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1)
    {
      sub_0804695C(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0[2] = 3;
        arg0[3] = t;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = a;
      }
    }
  }
}

void sub_080473F4(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  u8 *p;
  s32 d;
  s32 z;
  s32 t;
  t = arg0[3] + 1;
  z = 0;
  arg0[3] = t;
  sub_0803ECE8(arg0);
  s[0x26] = z;
  sub_08048220(M2C_FIELD(arg0, void **, 0x44));
  d = (M2C_FIELD(arg0, s8 *, 0x2F) + 2) & 7;
  p = sub_080498D8((s32) arg0, (s32) (arg0 + 4), d, M2C_FIELD(arg0, s8 *, 0x2D), 1);
  p[3]++;
  d = (d + 4) & 7;
  p = sub_080498D8((s32) arg0, (s32) (arg0 + 4), d, M2C_FIELD(arg0, s8 *, 0x2D), 1);
  p[3]++;
  m4aSongNumStart(0x22A);
}

void sub_08047484(u8 *arg0)
{
  s32 a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 3);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 2);
    }
  }
  if (sub_08034824(M2C_FIELD(arg0, u8 **, 0x34)))
  {
    if (a)
    {
      s32 z = 0;
      arg0[2] = 3;
      arg0[3] = z;
    }
    else
    {
      arg0[2] = 2;
      arg0[3] = a;
    }
  }
}

void sub_080474EC(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, void **, 0x44) = sub_080498D8((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0), 6);
  m4aSongNumStart(0x35);
}

void sub_08047530(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  if (M2C_FIELD(s, s16 *, 0x2A) < 16)
  {
    if (sub_0804614C(arg0) == 1)
    {
      s[0x26] = 0;
      sub_08048220(M2C_FIELD(arg0, void **, 0x44));
      M2C_FIELD(arg0, u8 **, 0x50) = M2C_FIELD(s, u8 **, 4);
      M2C_FIELD(s, u8 **, 4) = gUnk_08251E74;
      sub_0804695C(arg0, a);
      M2C_FIELD(s, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x50);
    }
    else
    {
      if (M2C_FIELD(s, s16 *, 0x2A) == 15)
      {
        s32 t = arg0[3] + 1;
        s32 z = 0;
        arg0[3] = t;
        M2C_FIELD(arg0, s32 *, 0x44) = 40;
        M2C_FIELD(arg0, s32 *, 0x50) = z;
      }
    }
  }
}

void sub_080475D4(u8 *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  if (sub_080460BC(arg0))
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
  }
  t = M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x44) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1)
    {
      sub_0804695C(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0[2] = 3;
        arg0[3] = t;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = a;
      }
    }
  }
}

void sub_08047664(u8 *arg0)
{
  sub_080498D8((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0), 3);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x28;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047694(u8 *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) sub_08046984)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      sub_08034568(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    arg0[2] = 2;
    arg0[3] = t;
  }
}

void sub_080476F8(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  m4aSongNumStart(0x22C);
}

void sub_0804771C(u8 *arg0)
{
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  if ((M2C_FIELD(arg0, s32 *, 0x44) == 0) && (((s32 (*)(u8 *)) sub_08034D0C)(M2C_FIELD(arg0, u8 **, 0x34)) == 2))
  {
    sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
  }
  if (sub_080460BC(arg0))
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
  }
  if (sub_08034824(M2C_FIELD(arg0, u8 **, 0x34)))
  {
    s32 z = 0;
    arg0[2] = 2;
    arg0[3] = z;
  }
}

void sub_08047778(u8 *arg0)
{
  gUnk_08251F3C[M2C_FIELD(arg0, u8 *, 3)](arg0);
  sub_0803FBD4(arg0);
}

void sub_0804779C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_r1;
  u8 *temp_r2;
  if (M2C_FIELD(arg0, u8 *, 2) != 1)
  {
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
    if (!(0x110 & temp_r1))
    {
      M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) ((temp_r1 & 0xFFFF7FFF) | 0x20);
      M2C_FIELD(temp_r2, s16 *, 0x3C) = (s16) arg1;
      M2C_FIELD(temp_r2, s32 *, 0x40) = arg2;
      M2C_FIELD(temp_r2, s32 *, 0x44) = arg3;
    }
  }
}

void sub_080477D4(u8 *arg0)
{
  s32 v[3];
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  s32 f = M2C_FIELD(p, s32 *, 0x2C) & (~0x20);
  M2C_FIELD(p, s32 *, 0x2C) = f;
  if ((arg0[2] != 1) && (!(M2C_FIELD(arg0, u32 *, 0x30) & 0x80040000)))
  {
    s32 g = 0x110 & f;
    if (g == 0)
    {
      u8 *q;
      if (!((s32 (*)(u8 *)) sub_0803F418)(arg0))
      {
        sub_0804EE18(0x20);
      }
      q = M2C_FIELD(arg0, u8 **, 0x38);
      sub_08040298(M2C_FIELD(q, u16 *, 0x3C), v, M2C_FIELD(q, s32 *, 0x40), M2C_FIELD(q, s32 *, 0x44));
      M2C_FIELD(arg0, s32 *, 0x10) = v[0];
      M2C_FIELD(arg0, s32 *, 0x18) = v[2];
      arg0[2] = 1;
      arg0[3] = g;
    }
  }
}

void sub_08047838(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 8;
  sub_0803E768(arg0, 0xB, 0xA);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047858(u8 *arg0)
{
  s32 sp0;
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 != 0)
  {
    if (sub_08051210((s32) arg0, (s32) (arg0 + 4), (M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, (s32) (&sp0)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = 0;
      M2C_FIELD(arg0, s32 *, 0x18) = 0;
      M2C_FIELD(arg0, s32 *, 0x1C) = 0;
      M2C_FIELD(arg0, s32 *, 0x24) = 0;
      goto block_3;
    }
  }
  else
  {
    block_3:
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);

  }
}

void sub_0804789C(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r0 = sub_080478FC((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(temp_r5, s16 *, 0x5C) = 0xA;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
}

void sub_080478D8(u8 *arg0)
{
  gUnk_08251FD0[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

s32 sub_080478F0(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 5;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  return (s32) arg0;
}

s32 sub_080478FC(s32 arg0)
{
  return sub_08040480((void *) arg0, 5);
}

void sub_08047908(u8 *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  u8 *temp_r2;
  sub_0803E768(arg0, 0x1F, 0xA);
  sub_0803823C(0, 6, -3);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x78;
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    var_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 2);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 2);
  }
  sub_0803F3EC(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x8000);
  sub_0804EE18(0x20);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047970(s32 arg0)
{
  sub_080404B8((void *) arg0, 2);
}

void sub_0804797C(u8 *arg0)
{
  gUnk_08251FDC[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047994(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x400000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
    if (!(M2C_FIELD(arg0, u32 *, 0x30) & 0x80000000))
    {
      arg0[2] = 6;
      arg0[3] = 0;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x400000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      sub_0804EE18(32);
      sub_0803ECE8(arg0);
    }
  }
}

void sub_080479EC(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  sub_0803E768(arg0, 0x1F, 0xA);
}

void sub_08047A04(u8 *arg0)
{
  u8 *v0;
  u8 *temp_r6;
  u8 *temp_r4;
  v0 = (u8 *) (&gUnk_03003670);
  M2C_FIELD(arg0, s8 *, 0x2F) = sub_080402F4(0xF0 & M2C_FIELD((8 * M2C_FIELD(arg0, s8 *, 0x2C)) + v0, u16 *, 0x140));
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  if (sub_080460BC(arg0) != 0)
  {
    temp_r4 = M2C_FIELD(temp_r6, s32 **, 4);
    M2C_FIELD(temp_r6, s32 **, 4) = gUnk_08251E98;
    sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(temp_r6, s32 **, 4) = temp_r4;
  }
}

void sub_08047A64(void)
{
}

void sub_08047A68(void)
{
}

void sub_08047A6C(u8 *arg0)
{
  gUnk_08251FE4[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047A84(s32 arg0)
{
  sub_0803F610((void *) arg0, 7);
}

void sub_08047A90(u8 *arg0)
{
  sub_080462C4(arg0);
  sub_0803E768(arg0, 0x1F, 0xA);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047AB0(s32 arg0)
{
  sub_080462C4((void *) arg0);
}

void sub_08047ABC(void)
{
}

void sub_08047AC0(u8 *arg0)
{
  gUnk_08251FF4[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047AD8(s32 arg0)
{
  sub_0803F660((void *) arg0, 8);
}

void sub_08047AE4(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
}

void sub_08047AF0(u8 *arg0)
{
  s32 temp_r1;
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (0x20 & temp_r1)
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 & (~0x20));
  }
}

void sub_08047B0C(void)
{
}

void sub_08047B10(u8 *arg0)
{
  gUnk_08252000[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047B28(s32 arg0)
{
  sub_0803F688((void *) arg0, 9);
}

void sub_08047B34(void)
{
}

void sub_08047B38(void)
{
}

void sub_08047B3C(u8 *arg0)
{
  s32 v1;
  s32 v0;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  v1 = M2C_FIELD(temp_r3, s32 *, 0x2C) & (-0x40001);
  v0 = v1 & (-0x2001);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = v0 & (~0x10);
  sub_08046184(arg0);
}

void sub_08047B64(u8 *arg0)
{
  gUnk_0825200C[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047B7C(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x100000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
    if (M2C_FIELD(arg0, s32 *, 0x30) >= 0)
    {
      M2C_FIELD(p, u32 *, 0x2C) |= 0x100000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      sub_0803ECE8(arg0);
    }
  }
}

void sub_08047BC0(u8 *arg0)
{
  sub_080462C4(arg0);
  sub_0803E768(arg0, 0x1F, 0xA);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047BE0(s32 arg0)
{
  sub_080462C4((void *) arg0);
}

void sub_08047BEC(void)
{
}

void sub_08047BF0(u8 *arg0)
{
  gUnk_08252018[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047C08(u8 *arg0)
{
  s32 temp_r1;
  u8 *temp_r2;
  sub_0803823C(0x1E0, 7, -2);
  if (1 & sub_08054DF8())
  {
    sub_08040F70(7);
    sub_0803DB80(gUnk_03003670.unk_158, 3);
  }
  else
  {
    sub_08040F70(8);
    sub_0803DB80(gUnk_03003670.unk_158, 4);
  }
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  sub_0803E768(arg0, 0x16, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x32;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (!(0x1000 & temp_r1))
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 | 0x01000000);
  }
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047CA4(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r5;
  if (temp_r5 == 0)
  {
    sub_0803E768(arg0, 0x17, 7);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x180;
    M2C_FIELD(arg0, s32 *, 0x20) = -8;
    sub_0803E0AC();
    m4aSongNumStart(0x3B);
  }
}

void sub_08047CE8(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) > 0x1A00)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
    sub_0803E768(arg0, 0xF, 3);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_0803DB80(gUnk_03003670.unk_158, 5);
    sub_08040FC4(9, 0x96);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_08038510(0xF0);
  }
}

void sub_08047D40(u8 *arg0)
{
  s32 t;
  if ((M2C_FIELD(arg0, s32 *, 0x44) % 11) == 0)
  {
    sub_080498D8((s32) arg0, (s32) (arg0 + 4), M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s8 *, 0x2D), 5);
    M2C_FIELD(arg0, s32 *, 0x48) = (M2C_FIELD(arg0, s32 *, 0x48) + 1) & 1;
  }
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 216;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    arg0[3]++;
  }
}

void sub_08047D94(s32 arg0)
{
  u8 *temp_r6;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r5;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  temp_r6 = M2C_FIELD(temp_r4, s32 **, 4);
  M2C_FIELD(temp_r4, s32 **, 4) = gUnk_08251C7C;
  temp_r5 = M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(arg0, s32 *, 8) = 0;
  sub_0804E258((void *) arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, arg0 + 0x48);
  M2C_FIELD(arg0, s32 *, 8) = temp_r5;
  M2C_FIELD(temp_r4, s32 **, 4) = temp_r6;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
  M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
  if (temp_r0 > 0x47)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  }
  if ((((s32) M2C_FIELD(arg0, s32 *, 0x44)) % 20) == 0)
  {
    m4aSongNumStart(0x3C);
  }
  temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_2;
  if (temp_r0_2 == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_08047E0C(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
  }
  else
  {
    sub_0803E768(arg0, 0x17, 7);
    ((struct { u8 pad[0x14]; s32 f; } *) (arg0))->f = 0;
    ((struct { u8 pad[0x20]; s32 f; } *) (arg0))->f = -0x10;
    ((struct { u8 pad[3]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[3]; u8 f; } *) (arg0))->f + 1);
  }
}

void sub_08047E3C(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    m4aSongNumStart(0x3D);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_08047E60(u8 *arg0)
{
  sub_0803E0D4();
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047E74(u8 *arg0)
{
  sub_080409CC(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_08047E8C(u8 *arg0)
{
  gUnk_08252024[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047EA4(u8 *arg0)
{
  sub_0803823C(0x1E0, 7, -2);
  if (1 & sub_08054DF8())
  {
    sub_08040F70(7);
    sub_0803DB80(gUnk_03003670.unk_158, 3);
  }
  else
  {
    sub_08040F70(8);
    sub_0803DB80(gUnk_03003670.unk_158, 4);
  }
  sub_0803E768(arg0, 0x17, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047F24(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x44);
  if (temp_r5 == 0)
  {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
    {
      sub_0803E768(arg0, 0x11, 4);
      sub_08040FC4(0xA, 0x96);
      sub_0803DB80(gUnk_03003670.unk_158, 6);
      M2C_FIELD(arg0, s32 *, 0x48) = temp_r5;
      M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r5 - 1);
  }
}

void sub_08047F74(u8 *arg0)
{
  struct K
  {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
  };
  struct G
  {
    u8 p[0x140];
    struct K k[3];
  };
  s32 k;
  s32 done;
  u8 *s;
  u8 *o;
  u8 *z;
  k = ((struct G *) ((u8 *) (&gUnk_03003670)))->k[M2C_FIELD(arg0, s8 *, 0x2C)].a & 0x30F;
  sub_080462C4(arg0);
  s = M2C_FIELD(arg0, u8 **, 0x38);
  o = M2C_FIELD(s, u8 **, 4);
  M2C_FIELD(s, u8 **, 4) = gUnk_08251CA0;
  sub_0804E258(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x48));
  sub_0804E258(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x48));
  sub_0804E258(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x48));
  M2C_FIELD(s, u8 **, 4) = o;
  if ((M2C_FIELD(arg0, s32 *, 0x44) % 12) == 0)
  {
    sub_080498D8((s32) arg0, (s32) (arg0 + 4), M2C_FIELD(arg0, s8 *, 0x2F), M2C_FIELD(arg0, s8 *, 0x2D), 7);
  }
  M2C_FIELD(arg0, u8 *, 0x2F) = (M2C_FIELD(arg0, s32 *, 0x44) >> 2) & 7;
  M2C_FIELD(arg0, s32 *, 0x44)++;
  if (M2C_FIELD(arg0, s32 *, 0x44) > 0xD7)
  {
    done = 0;
    if ((k & 2) && (sub_0803F964(arg0, 200) >= 0))
    {
      M2C_FIELD(arg0, s32 *, 0x44) = 0;
      M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    else
    {
      done = 1;
    }
    if (done == 1)
    {
      sub_0803E768(arg0, 0x1F, 10);
      M2C_FIELD(arg0, s32 *, 0x44) = 0;
      sub_0803ECE8(arg0);
      M2C_FIELD(arg0, u8 *, 3)++;
    }
  }
}

void sub_0804808C(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0x1E)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_080480A4(u8 *arg0)
{
  sub_080409CC(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_080480BC(u8 *arg0)
{
  gUnk_08252048[M2C_FIELD(arg0, u8 *, 3)](arg0);
}
