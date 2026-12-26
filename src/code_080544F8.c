#include "global.h"

s32 sub_080544F8(s32 a, s32 b, u32 c, void *d)
{
  s32 *p;
  s32 n;
  switch (c)
  {
    case 0:
      M2C_FIELD(d, s32 *, 0x50) = b;
      n = 0x800;
      p = (s32 *) gUnk_020356C0;
      goto z;

    case 1:
      M2C_FIELD(d, s32 *, 0x54) = b;
      p = (s32 *) gUnk_02031640;
      n = 0x80;
      goto z;

    case 2:
      M2C_FIELD(d, s32 *, 0x58) = b;
      p = (s32 *) gUnk_0202D000;
      n = 0x40;
      goto z;

    case 3:
      M2C_FIELD(d, s32 *, 0x5C) = b;
      n = 0x200;
      p = (s32 *) ((u8 *) (&gUnk_02031440));
      z:
    b = sub_080544D0(a, b, p, n);


  }

  return b;
}

typedef struct { u16 f0, f2, f4, f6; s32 f8; u8 fC; u8 pD[3]; } SvRec_05454C;
typedef struct { u16 f0; s16 f2, f4; u8 f6, f7; u16 f8; u8 fA, fB; s32 fC; u8 f10, f11, f12, f13, f14, f15, f16, f17; s32 f18, f1C; SvRec_05454C r[3]; s32 ofs[4]; } Sv_05454C;
struct G548_05454C { u8 p[0xCC]; u8 fCC; u8 pCD[3]; u8 fD0, fD1, fD2, fD3; u8 pD4[0x25]; u8 fF9, fFA; u8 pFB; u16 fFC, fFE; u8 p100[5]; u8 f105; u8 p106[0x1A]; u8 f120; u8 p121[0x37]; s32 f158; s32 f15C; s32 f160; };

s32 sub_0805454C(s32 arg0)
{
    Sv_05454C s;
    s32 n;
    s.f0 = 16;
    s.f2 = 0x60;
    s.f4 = 0xAC0;
    s.f6 = gUnk_030019B8;
    s.f7 = gUnk_030019B9;
    s.f8 = gUnk_030019BA;
    s.fA = gUnk_030019BC;
    if ((s8)(*(struct G548_05454C *) &gUnk_03003670).fD0 == 0) sub_08053CEC();
    s.fB = gUnk_030019BD;
    s.fC = (*(struct G548_05454C *) &gUnk_03003670).f160;
    s.f10 = (*(struct G548_05454C *) &gUnk_03003670).f105;
    s.f11 = ((*(struct G548_05454C *) &gUnk_03003670).fFA & 0xF) << 4 | ((*(struct G548_05454C *) &gUnk_03003670).fF9 & 0xF);
    if ((s8)(*(struct G548_05454C *) &gUnk_03003670).fCC == 10 && (s8)(*(struct G548_05454C *) &gUnk_03003670).f120 == 3) s.f14 = 20;
    else s.f14 = (*(struct G548_05454C *) &gUnk_03003670).fD0;
    s.f15 = (*(struct G548_05454C *) &gUnk_03003670).fD1;
    s.f16 = (*(struct G548_05454C *) &gUnk_03003670).fD2;
    s.f17 = (*(struct G548_05454C *) &gUnk_03003670).fD3;
    s.f13 = (*(struct G548_05454C *) &gUnk_03003670).f158;
    s.f18 = 0;
    s.f1C = 0;
    sub_0803ED08(0, &s.r[0].f0, &s.r[0].f2, &s.r[0].f4, &s.r[0].f6, &s.r[0].f8);
    sub_0803ED08(1, &s.r[1].f0, &s.r[1].f2, &s.r[1].f4, &s.r[1].f6, &s.r[1].f8);
    sub_0803ED08(2, &s.r[2].f0, &s.r[2].f2, &s.r[2].f4, &s.r[2].f6, &s.r[2].f8);
    s.r[0].fC = gUnk_030019BE[0];
    s.r[1].fC = gUnk_030019BE[1];
    s.r[2].fC = gUnk_030019BE[2];
    s.f12 = sub_08054DF8() & 3;
    n = s.f2 / 4;
    switch (s.f12) {
    case 0:
    default:
        s.f12 = 0;
        n = sub_080544F8(arg0, n, 0, &s);
        n = sub_080544F8(arg0, n, 1, &s);
        n = sub_080544F8(arg0, n, 2, &s);
        n = sub_080544F8(arg0, n, 3, &s);
        break;
    case 1:
        n = sub_080544F8(arg0, n, 1, &s);
        n = sub_080544F8(arg0, n, 2, &s);
        n = sub_080544F8(arg0, n, 3, &s);
        n = sub_080544F8(arg0, n, 0, &s);
        break;
    case 2:
        n = sub_080544F8(arg0, n, 2, &s);
        n = sub_080544F8(arg0, n, 3, &s);
        n = sub_080544F8(arg0, n, 0, &s);
        n = sub_080544F8(arg0, n, 1, &s);
        break;
    case 3:
        n = sub_080544F8(arg0, n, 3, &s);
        n = sub_080544F8(arg0, n, 0, &s);
        n = sub_080544F8(arg0, n, 1, &s);
        n = sub_080544F8(arg0, n, 2, &s);
        break;
    }
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) sub_080544D0)(arg0, 0, &s, s.f2);
    n *= 4;
    if (n == s.f2 + s.f4) return n; return 0;
}

s32 sub_080547DC(s32 *a, s32 b, s32 *c, u32 d)
{
  u32 i;
  d >>= 2;
  for (i = 0; i < d; i++)
  {
    c[i] = a[b++];
  }

  return b;
}

typedef struct { s16 f0, f2, f4, f6; s32 f8; u8 fC; u8 pD[3]; } SvRec_054804;
typedef struct { u16 f0; s16 f2, f4; u8 f6, f7; u16 f8; u8 fA, fB; s32 fC; u8 f10, f11, f12, f13, f14, f15, f16, f17; u8 p18[8]; SvRec_054804 r[3]; s32 ofs[4]; } Sv_054804;
struct G548_054804 { u8 p[0xCC]; u8 fCC; u8 pCD[3]; u8 fD0, fD1, fD2, fD3; u8 pD4[0x25]; u8 fF9, fFA; u8 pFB; u16 fFC, fFE; u8 p100[5]; u8 f105; u8 p106[0x52]; s32 f158; s32 f15C; s32 f160; };

s32 sub_08054804(s32 arg0)
{
    Sv_054804 s;
    u32 n, k; s32 n2; u8 *q; struct G548_054804 *g;

    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) sub_080547DC)(arg0, 0, &s, 0x60);
    if (s.f0 != 0x10) return 0;

    k = 0x800;
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) sub_080547DC)(arg0, s.ofs[0], gUnk_020356C0, k);
    n = k; n += 0x60;
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) sub_080547DC)(arg0, s.ofs[1], gUnk_02031640, 0x80);
    n += 0x80;
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) sub_080547DC)(arg0, s.ofs[2], gUnk_0202D000, 0x40);
    n += 0x40;
    k = 0x200;
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) sub_080547DC)(arg0, s.ofs[3], ((u8 *) &gUnk_02031440), k);
    n += k;
    if (n != s.f2 + s.f4) return 0;
    gUnk_030019B8 = s.f6;
    gUnk_030019B9 = s.f7;
    gUnk_030019BA = s.f8;
    gUnk_030019BC = s.fA;
    gUnk_030019BD = s.fB;
    gUnk_030019BE[0] = s.r[0].fC;
    gUnk_030019BE[1] = s.r[1].fC;
    gUnk_030019BE[2] = s.r[2].fC;
    (*(struct G548_054804 *) &gUnk_03003670).f160 = s.fC;
    (*(struct G548_054804 *) &gUnk_03003670).f105 = s.f10;
    (*(struct G548_054804 *) &gUnk_03003670).fF9 = n2 = s.f11 & 0xF;
    (*(struct G548_054804 *) &gUnk_03003670).fFA = s.f11 >> 4;
    if ((*(struct G548_054804 *) &gUnk_03003670).fF9 == 0) {
        (*(struct G548_054804 *) &gUnk_03003670).fFC = 0x200;
        (*(struct G548_054804 *) &gUnk_03003670).fFE = 0x100;
    } else {
        (*(struct G548_054804 *) &gUnk_03003670).fFC = 0x100;
        (*(struct G548_054804 *) &gUnk_03003670).fFE = 0x200;
    }
    (*(struct G548_054804 *) &gUnk_03003670).fD0 = s.f14;
    (*(struct G548_054804 *) &gUnk_03003670).fD1 = s.f15;
    (*(struct G548_054804 *) &gUnk_03003670).fD2 = s.f16;
    (*(struct G548_054804 *) &gUnk_03003670).fD3 = s.f17;
    (*(struct G548_054804 *) &gUnk_03003670).fCC = s.f14;
    (*(struct G548_054804 *) &gUnk_03003670).f158 = s.f13;
    sub_08053D08();
    ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) sub_0803F150)(0, s.r[0].f0, s.r[0].f2, s.r[0].f4, s.r[0].f6, s.r[0].f8);
    ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) sub_0803F150)(1, s.r[1].f0, s.r[1].f2, s.r[1].f4, s.r[1].f6, s.r[1].f8);
    ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) sub_0803F150)(2, s.r[2].f0, s.r[2].f2, s.r[2].f4, s.r[2].f6, s.r[2].f8);
    sub_0803F0E8();
    return n;
}

struct S_0549DC { u8 f[8]; volatile u16 a, b; };

void sub_080549DC(void)
{
  u16 a = (*((struct S_0549DC *) (&gUnk_03005F60))).a;
  u16 b = (*((struct S_0549DC *) (&gUnk_03005F60))).b;
  if (((a & 15) == 15) && (b & 15))
  {
    sub_0804F5F8();
  }
}

void sub_08054A00(void)
{
  gUnk_03005F60.unk_00 = 0;
  gUnk_03005F60.unk_01 = 0;
  gUnk_03005F60.unk_38 = 0;
  gUnk_03005F60.unk_56 = 0;
  gUnk_03005F60.unk_58 = 0;
  gUnk_03005F60.unk_05 = 0;
  sub_08054AE0();
  sub_08055004();
}

void sub_08054A2C(void)
{
  volatile u32 t;
  volatile u32 *d;
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x2000000;
  d[2] = 0x85010000;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x3000000;
  d[2] = 0x85001F80;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x6000000;
  d[2] = 0x85006000;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x5000000;
  d[2] = 0x85000100;
  d[2];
  t = 160;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x7000000;
  d[2] = 0x85000100;
  d[2];
}

struct D_054AA4 { u32 s, d, c; };

void sub_08054AA4(void)
{
  s32 z;
  volatile struct D_054AA4 *d;
  z = 0;
  d = (volatile struct D_054AA4 *) 0x40000D4;
  d->s = (u32) (&z);
  d->d = 0x6000000;
  d->c = 0x85006000;
  d->c;
  z = 0;
  d->s = (u32) (&z);
  d->d = 0x5000000;
  d->c = 0x85000100;
  d->c;
}

struct S_054AE0 { u8 f[8]; volatile u16 a[4]; u16 b[4]; u16 c[16]; };

void sub_08054AE0(void)
{
  s32 i;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).a[0] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).a[1] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).a[2] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).a[3] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).b[0] = 32;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).b[1] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).b[2] = 4;
  for (i = 15; i >= 0; i--)
  {
    (*((struct S_054AE0 *) (&gUnk_03005F60))).c[i] = 0;
  }

}

void sub_08054B18(s32 arg0, s32 arg1)
{
  gUnk_03005F60.unk_10 = (s16) arg0;
  gUnk_03005F60.unk_12 = (s16) arg1;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054B24);

void sub_08054BD4(void)
{
}

void sub_08054BD8(void)
{
  gUnk_03007FF8 = 1;
}

void sub_08054BE4(void)
{
  *((u16 *) (&gUnk_03007FF8)) &= 0xFFFE;
}

struct D_054BF8 { u32 s, d, c; };

void sub_08054BF8(void)
{
  volatile struct D_054BF8 *d;
  s32 z;
  u8 *p;
  sub_08054BE4();
  p = (u8 *) (&gUnk_03005F60);
  M2C_FIELD(p, s32 *, 56) = 0;
  M2C_FIELD(p, s32 *, 60) = 0;
  M2C_FIELD(p, s32 *, 64) = 0;
  d = (volatile struct D_054BF8 *) 0x40000D4;
  d->s = 0x8000104;
  d->d = (u32) gUnk_030061D0;
  d->c = 0x84000200;
  d->c;
  *((u32 *) gUnk_03007FFC) = (u32) gUnk_030061D0;
}

typedef struct { u8 p[0x121]; s8 x121; u8 q[0x4E]; s32 a[2]; s32 b[2]; s32 c[2]; s8 on; u8 idx; } GH_054C38;

void sub_08054C38(void)
{
  volatile u32 *d;
  s8 i;
  m4aSoundVSync();
  if ((*(GH_054C38 *) &gUnk_03003670).x121) {
    if ((*(GH_054C38 *) &gUnk_03003670).x121 == 1) sub_08064BD0();
    else if ((*(GH_054C38 *) &gUnk_03003670).x121 == 2) sub_08064BE0();
    (*(GH_054C38 *) &gUnk_03003670).x121 = 0;
  }
  d = (volatile u32 *)0x40000B0;
  d[0] = 0; d[1] = 0; d[2] = 0; d[2];
  if ((*(GH_054C38 *) &gUnk_03003670).on == 1) {
    i = (*(GH_054C38 *) &gUnk_03003670).idx & 1;
    d[0] = (*(GH_054C38 *) &gUnk_03003670).a[i]; d[1] = (*(GH_054C38 *) &gUnk_03003670).b[i]; d[2] = (*(GH_054C38 *) &gUnk_03003670).c[i]; d[2];
  }
  ((void (*)(void)) sub_08064B88)();
  { u8 *g = ((u8 *) &gUnk_03005F60); (*(u16 *)(g + 80))++; }
  sub_08054BD8();
}

void sub_08054CE4(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gUnk_03005F60), s32 (**)(), 0x38))();
}

void sub_08054CF8(s32 arg0)
{
  gUnk_03005F60.unk_38 = arg0;
  if (arg0 == 0)
  {
    gUnk_03005F60.unk_38 = (s32) sub_08054BD4;
  }
}

void sub_08054D14(void)
{
  sub_08054BE4();
  gUnk_03005F60.unk_50 = 0;
  VBlankIntrWait();
}

void sub_08054D30(void)
{
  M2C_FIELD((s16 *) 0x04000202, s16 *, 0) = 2;
  gUnk_03007FF8 = 2;
}

void sub_08054D44(void)
{
  *((u16 *) (&gUnk_03007FF8)) &= 0xFFFD;
}

void sub_08054D58(s32 arg0)
{
  gUnk_03005F60.unk_3C = arg0;
  if (arg0 == 0)
  {
    gUnk_03005F60.unk_3C = (s32) sub_08054BD4;
  }
}

void sub_08054D74(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gUnk_03005F60), s32 (**)(), 0x3C))();
}

void sub_08054D88(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gUnk_03005F60), s32 (**)(), 0x44))();
  gUnk_03003670.unk_D8 = 1;
}

void *sub_08054DA8(s32 arg0)
{
  gUnk_03005F60.unk_44 = arg0;
  if (arg0 == 0)
  {
    gUnk_03005F60.unk_44 = (s32) sub_08054BD4;
  }
  return ((u8 *) (&gUnk_03005F60)) + 0x44;
}

void sub_08054DC8(void)
{
  loop_1:
  goto loop_1;

}

void sub_08054DCC(s32 arg0)
{
  s32 temp_r1;
  temp_r1 = arg0 & 0x7FFF;
  if (temp_r1 != 0)
  {
    gUnk_030019C8 = temp_r1;
    return;
  }
  gUnk_030019C8 = 1;
}

s32 sub_08054DF8(void)
{
  s32 temp_r0;
  temp_r0 = ((0x41C64E6D * gUnk_030019C8) + 0x3039) & 0x7FFFFFFF;
  gUnk_030019C8 = temp_r0;
  return temp_r0;
}

void sub_08054E1C(s32 arg0)
{
  gUnk_030019C8 = arg0;
}

s32 sub_08054E28(void)
{
  return gUnk_030019C8;
}

extern u8 gUnk_08250EC8_054E34[][8] __asm__("gUnk_08250EC8");

void sub_08054E34(s32 a, s32 b)
{
  s32 i;
  s32 j;
  s32 f;
  s32 c;
  for (i = 0; gUnk_08250EC8_054E34[i][0] != 0; i++)
  {
    f = 0;
    j = 0;
    do
    {
      c = gUnk_08250EC8_054E34[i][j];
      if (c == a)
      {
        f = 1;
      }
      j++;
      if (f == 1)
      {
        break;
      }
      if (c == 0)
      {
        break;
      }
    }
    while (1);
    if (f == 1)
    {
      found:
      for (j = 0; (c = gUnk_08250EC8_054E34[i][j]) != 0; j++)
      {
        gUnk_030019D0[c] = gUnk_03001A84;
      }


      return;
    }
  }

  if (b == 0)
  {
    gUnk_030019D0[a] = gUnk_03001A84;
  }
}

struct D_054EB4 { u32 s, d, c; };

void sub_08054EB4(void)
{
  s32 z = 0;
  volatile struct D_054EB4 *d = (volatile struct D_054EB4 *) 0x40000D4;
  d->s = (u32) (&z);
  d->d = (u32) gUnk_030019D0;
  d->c = 0x8500002D;
  d->c;
  gUnk_03001A84 = 8;
}

void sub_08054EE4(s32 arg0, s32 arg1, s32 arg2)
{
  if ((((s32) (*((s8 *) (&gUnk_03001A84)))) <= 0xE) && ((arg2 != 0) || (M2C_FIELD(arg0 + gUnk_030019D0, u8 *, 0) == 0)))
  {
    sub_08054E34(arg0, arg2);
    sub_08054FA8((s32) (*((s8 *) (&gUnk_03001A84))), 1, (u16 *) arg1);
    *((s8 *) (&gUnk_03001A84)) = ((u8) (*((s8 *) (&gUnk_03001A84)))) + 1;
  }
}

u8 sub_08054F2C(s32 arg0)
{
  return M2C_FIELD(arg0 + gUnk_030019D0, u8 *, 0);
}

struct T_054F38 { u8 a, b, c, d; u16 e, f; };

s32 sub_08054F38(u16 *a, s32 b)
{
  struct T_054F38 *p = &((struct T_054F38 *) (&gUnk_03001A88))[b * 256];
  s32 i;
  s32 j;
  s32 n;
  for (i = 0; i < 16; i++)
  {
    u16 *q = a;
    n = 15;
    j = 0;
    do
    {
      if ((j != 0) && (p->e == (*q)))
      {
        n--;
      }
      j++;
      p++;
      q++;
    }
    while (j < 16);
    if (n == 0)
    {
      return i;
    }
  }

  return -1;
}

u16 sub_08054F80(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = (u8 *) (&gUnk_03002A88);
  return M2C_FIELD(((arg0 + (arg1 << 8)) << 1) + v0, s16 *, 0);
}

s32 sub_08054F94(s32 arg0, s32 arg1)
{
  u8 *v0;
  u8 *temp_r0;
  v0 = gUnk_03001A88;
  temp_r0 = (arg0 * 8) + v0;
  M2C_FIELD(temp_r0, s16 *, 4) = (s16) arg1;
  M2C_FIELD(temp_r0, s8 *, 0) = 1;
  return (s32) temp_r0;
}

struct T_054FA8 { u8 a, b, c, d; u16 e, f; };

void sub_08054FA8(s32 a, s32 b, u16 *c)
{
  struct T_054FA8 *p = &((struct T_054FA8 *) (&gUnk_03001A88))[(a * 16) + (b * 256)];
  u8 o = 1;
  s32 i = 15;
  do
  {
    p->e = *c;
    p->a = o;
    i--;
    p++;
    c++;
  }
  while (i >= 0);
}

void sub_08054FD4(s32 arg0, s32 arg1, s32 arg2, u8 *arg3)
{
  s32 var_r2;
  u8 *var_r3;
  u8 *var_r1;
  var_r3 = arg3;
  var_r1 = (((arg0 * 0x10) + (arg1 << 8)) * 8) + gUnk_03001A88;
  var_r2 = arg2 * 0x10;
  if (var_r2 > 0)
  {
    do
    {
      M2C_FIELD(var_r1, u16 *, 4) = (u16) M2C_FIELD(var_r3, u16 *, 0);
      M2C_FIELD(var_r1, s8 *, 0) = 1;
      var_r2 -= 1;
      var_r1 += 8;
      var_r3 += 2;
    }
    while (var_r2 != 0);
  }
}

void sub_08055004(void)
{
  s32 i;
  s32 *q = (s32 *) (&gUnk_03001A88);
  s32 z = 0;
  u16 *p = gUnk_03002A88;
  for (i = 0x200; i != 0; i--)
  {
    *(q++) = z;
    *(p++) = z;
  }

}

void sub_08055028(void)
{
  s32 i;
  u16 *p;
  u16 z = 0;
  p = gUnk_03002A88;
  for (i = 0x200; i != 0; i--)
  {
    *(p++) = z;
  }

}

struct T_055044 { s8 a, b, c, d; u16 e, f; };

void sub_08055044(void)
{
  s32 v1;
  s16 v0;
  struct T_055044 *p = (struct T_055044 *) (&gUnk_03001A88);
  s32 new_var3;
  struct T_055044 *new_var2;
  int new_var;
  u16 *q = gUnk_03002A88;
  u16 *b = q;
  s8 z = 0;
  s32 i = 0x200;
  do
  {
    if (p->a)
    {
      new_var2 = p;
      *q = p->e;
      new_var2->a = z;
    }
    i--;
    p++;
    q++;
  }
  while (0 != i);
  v0 = (*b) != 0x7FFF;
  if (v0)
  {
    new_var = (*b) != 0x3FBE;
    v1 = new_var;
    if (v1)
    {
      q = b;
      *q = (new_var3 = i);
      return;
    }
  }
  return;
}

s32 sub_08055090(void)
{
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = gUnk_03002A88;
  ((struct { u8 pad[4]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x05000000;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = -0x7ffffe00;
}

s32 sub_080550B0(void)
{
  s32 sp0;
  sp0 = 0;
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = &sp0;
  ((struct { u8 pad[4]; s32 * f; } *) ((void *) 0x040000D4))->f = gUnk_03002E88;
  ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x85000040;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f;
}

void sub_080550D8(s32 arg0, u16 arg1)
{
  u8 *v0;
  if ((0xFC000000 + arg0) <= 0x60U)
  {
    v0 = gUnk_03002E88;
    M2C_FIELD((((0xFC000000 + arg0) >> 1) * 2) + v0, u16 *, 0) = arg1;
  }
}
