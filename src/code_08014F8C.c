#include "global.h"

s32 sub_08014F8C(void)
{
  return sub_08058CB0(gUnk_0825087C);
}

void sub_08014F9C(s32 arg0)
{
  if (sub_08014F8C() != 0)
  {
    if (arg0 == 0)
    {
      sub_08058CFC((s32) gUnk_0825087C, 0);
      sub_08058D50((s32) gUnk_0825087C);
      return;
    }
    sub_08058CFC((s32) gUnk_0825087C, arg0);
  }
}

s32 sub_08014FD8(void)
{
  return ((s32 (*)(s32)) sub_080533A0)(0);
}

void sub_08014FE4(s32 arg0)
{
  sub_08053390(0, arg0);
}

s32 sub_08014FF4(s32 arg0)
{
  return sub_08055668((arg0 * 8) + gUnk_08250886);
}

void sub_08015008(void)
{
  u8 *temp_r4;
  temp_r4 = gUnk_0828FD60 + (((u8 *) (&gUnk_0828FD60)) - 0x40);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r4, 1, 0, 0);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r4, 1, 1, 0);
  sub_08054F94(0, 0x3FBE);
}

void sub_08015040(s32 arg0)
{
  s32 var_r1;
  var_r1 = arg0;
  if (var_r1 < 0)
  {
    var_r1 = 0;
  }
  else
  {
    if (var_r1 > 0x10)
    {
      var_r1 = 0x10;
    }
  }
  sub_080550D8(0x04000054, (u16) var_r1);
  sub_080550D8(0x04000050, 0xFFU);
}

typedef struct { u8 pad[0x18]; u16 a[8][32]; u16 b[8][32]; u8 c[0x20]; u8 d[0x20]; } SX_015070;

s32 sub_08015070(u8 *arg0) {
s32 j;
u32 v;
s32 o;
s32 i;
s32 n = 1;
u8 *p;
u16 *m;
p = (u8 *) sub_0802DFF0(39, 0);
v = sub_0804E594(p, 0x4020, 1) + 0x20;
for (i = 0;
i < 8;
i++) for (j = 7;
j >= 0;
j--) {
((SX_015070 *) arg0)->a[0][j + i * 32] = n | 0x400;
n++;
} {
volatile u32 *d = (volatile u32 *) 0x040000D4;
d[0] = (u32) sub_0804E58C(p);
d[1] = (u32) (arg0 + 0x418);
d[2] = 0x84000008;
d[2];
} p = (u8 *) sub_0802DFF0(39, 1);
v = v + sub_0804E594(p, v + 0x4000, 1);
for (i = 0;
i < 8;
i++) for (j = 7;
j >= 0;
j--) {
((SX_015070 *) arg0)->b[0][i * 32 + j] = n | 0x400;
n++;
} {
volatile u32 *d = (volatile u32 *) 0x040000D4;
d[0] = (u32) sub_0804E58C(p);
d[1] = (u32) (arg0 + 0x438);
d[2] = 0x84000008;
d[2];
} return (s32) v;
}

void sub_08015158(s32 arg0, s32 arg1)
{
  s32 var_r4;
  s32 var_r5;
  var_r4 = 0;
  var_r5 = 7;
  do
  {
    sub_08052E50(arg0 + var_r4, 0x10, var_r4 + 0x7800);
    var_r5 -= 1;
    var_r4 += 0x40;
  }
  while (var_r5 >= 0);
  sub_08054FA8(0, 0, (u16 *) arg1);
  sub_08054F94(0, 0x3FBE);
}

void sub_08015194(s32 arg0)
{
  sub_08052A88(0xC0, 0xA, 0x10, (arg0 * 0x10) + 0x6C, 0, 0);
}

void sub_080151B4(u8 *arg0)
{
  s32 sp8[4];
  sub_080257F4((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x459)), 3, (s32) ((u8 *) sp8));
  sub_0802569C((u8 *) sp8, 0xC8, 0x28, 0x100, 1, 1);
  sub_080257F4((s32) M2C_FIELD(arg0, s8 *, 0x45A), 3, (s32) ((u8 *) sp8));
  sub_0802569C((u8 *) sp8, 0xC8, 0x48, 0x120, 1, 1);
}

void sub_08015214(u8 *arg0, u16 *d, u8 *arg2)
{
  u16 *s = sub_08006538(arg0, 12);
  s32 n = 0;
  s32 i;
  if (arg2[1] == 'D')
  {
    n = 1;
  }
  if (arg2[1] == 'A')
  {
    n = 2;
  }
  if (arg2[1] == 'I')
  {
    n = 3;
  }
  if (arg2[1] == 'E')
  {
    n = 4;
  }
  for (i = 0; i < n; i++)
  {
    while ((*s) != 0xFFFF)
    {
      if ((*s) == 0xFFFD)
      {
        s++;
        break;
      }
      s++;
    }

  }

  while (((*s) != 0xFFFF) && ((*s) != 0xFFFD))
  {
    *(d++) = *(s++);
  }

  *d = 0xFFFF;
}

void sub_0801529C(u16 *arg0, s32 arg1)
{
  u16 *p = sub_08059518(gUnk_08250886 + (arg1 * 8));
  while (((*p) != 0xFFFF) && ((*p) != 0xFFFD))
  {
    *(arg0++) = *(p++);
  }

  *arg0 = 0xFFFF;
}

void sub_080152E4(void)
{
  sub_080550D8(0x04000008, 0x703U);
  sub_080550D8(0x0400000A, 0xF07U);
  sub_080550D8(0x0400000C, 0x170BU);
  sub_080550D8(0x0400000E, 0x1F0FU);
}

void sub_0801532C(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x468;
  sub_0802EBB8(temp_r5, (s32) sub_08006538(M2C_FIELD(arg0, void **, 4), arg1));
  sub_0802EBD4(temp_r5);
  M2C_FIELD(arg0, s8 *, 0x45C) = (s8) arg2;
  M2C_FIELD(arg0, s8 *, 8) = 4;
}

void sub_08015360(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x45D) = 0;
  M2C_FIELD(arg0, s8 *, 0x45E) = (s8) arg1;
  M2C_FIELD(arg0, s32 *, 0x464) = arg2;
  M2C_FIELD(arg0, s8 *, 8) = 5;
}

void sub_0801538C(void)
{
}

void sub_08015390(u8 *arg0)
{
  s32 n;
  s32 m;
  u8 *p;
  M2C_FIELD(arg0, u32 *, 0) = (u32) gUnk_02000000;
  sub_0804E428(sub_08006538(gUnk_08267940, 9), M2C_FIELD(arg0, s32 *, 0));
  M2C_FIELD(arg0, u8 **, 4) = sub_08006538(M2C_FIELD(arg0, u8 **, 0), 4);
  sub_08015008();
  sub_08023144(3, 32, 31, 7, (s32) (arg0 + 0x19C4));
  n = 32;
  n += sub_08025D6C(sub_08006538(M2C_FIELD(arg0, u8 **, 0), 0), arg0 + 0x19C4, 0, 0, 4, 2, n, 0x600B800, 0);
  n += sub_08025D6C(sub_08006538(M2C_FIELD(arg0, u8 **, 0), 2), arg0 + 0x19C4, 18, 13, 5, 2, n, 0x600B800, 0);
  sub_08025D6C(sub_08006538(M2C_FIELD(arg0, u8 **, 0), 1), arg0 + 0x19C4, 0, 0, 6, 2, n, 0x600B800, 0);
  m = sub_08015070((s32) arg0);
  sub_08015158((s32) (arg0 + 0x18), (s32) (arg0 + 0x418));
  sub_08025FA8(1, 8, 32);
  p = sub_08006538(M2C_FIELD(arg0, u8 **, 0), 3);
  m += sub_08025470(10, 1, (s32) p, 0x6007800, 1, m, 17, 0, 1);
  sub_08025470(10, 5, (s32) p, 0x6007800, 1, m, 17, 1, 1);
  sub_080152E4();
  sub_08025F14(0, 0, 160, 0, 240);
  sub_08025F14(1, 0, 160, 0, 240);
  sub_080550D8(0x4000048, 0x3F3F);
  sub_080550D8(0x400004A, 0x3F3F);
  sub_0802CF4C(arg0 + 0x468, (s32) (arg0 + 0x4C4), 0);
  M2C_FIELD(arg0, u8 *, 0x459) = sub_08014F8C();
  M2C_FIELD(arg0, u8 *, 0x45A) = (M2C_FIELD(arg0, u8 *, 0x45B) = sub_08014FD8());
  M2C_FIELD(arg0, u8 *, 0x458) = 0;
  M2C_FIELD(arg0, u16 *, 0x460) = M2C_FIELD(sub_08006538(M2C_FIELD(arg0, u8 **, 4), 11), u16 *, 0);
  M2C_FIELD(arg0, u16 *, 0x462) = M2C_FIELD(sub_08006538(M2C_FIELD(arg0, u8 **, 4), 11), u16 *, 2);
  M2C_FIELD(arg0, u8 *, 9) = 16;
  sub_08015040(16);
  sub_080550D8(0x4000000, 0x5F60);
  m4aSongNumStart(23);
  M2C_FIELD(arg0, u8 *, 8) = 2;
}

void sub_0801558C(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) - 1);
    sub_08015040((s32) ((s8) M2C_FIELD(arg0, u8 *, 9)));
    return;
  }
  M2C_FIELD(arg0, s8 *, 8) = 8;
}

void sub_080155B0(u8 *arg0)
{
  if (2 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xC))
  {
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 6;
  }
}

void sub_080155D0(u8 *arg0)
{
  switch (sub_0802EC94(arg0 + 0x468))
  {
    case 1:
      sub_0802EBD4(arg0 + 0x468);
      break;

    case -1:
      arg0[8] = arg0[0x45C];
      break;

    default:
      sub_0802F024(arg0 + 0x468);
      break;

  }

}

void sub_08015610(u8 *arg0)
{
  void *v0;
  u8 *temp_r0;
  s32 temp_r6;
  s32 temp_r0_2;
  temp_r6 = M2C_FIELD(arg0, s8 *, 0x45D);
  if (0x40 & gUnk_03005F60.unk_0C)
  {
    M2C_FIELD(arg0, s8 *, 0x45D) = (s8) (M2C_FIELD(arg0, u8 *, 0x45D) - 1);
  }
  else
  {
    if (gUnk_03005F60.unk_0C & 0x80)
    {
      M2C_FIELD(arg0, s8 *, 0x45D) = (s8) (M2C_FIELD(arg0, u8 *, 0x45D) + 1);
    }
    else
    {
      if (2 & gUnk_03005F60.unk_0A)
      {
        v0 = M2C_FIELD(arg0, void **, 0x464);
        M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(v0, volatile u8 *, 2);
        goto block_8;
      }
      if (1 & gUnk_03005F60.unk_0A)
      {
        M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x464) + temp_r6, u8 *, 0);
        if (M2C_FIELD(arg0, s8 *, 0x45D) == 2)
        {
          block_8:
          m4aSongNumStart(0x26F);

        }
        else
        {
          m4aSongNumStart(0x79);
        }
      }
    }
  }
  temp_r0 = sub_08006538(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s8 *, 0x45E));
  temp_r0_2 = sub_080255B4(temp_r0);
  if (M2C_FIELD(arg0, s8 *, 0x45D) >= temp_r0_2)
  {
    M2C_FIELD(arg0, s8 *, 0x45D) = (s8) (temp_r0_2 - 1);
  }
  if (M2C_FIELD(arg0, s8 *, 0x45D) < 0)
  {
    M2C_FIELD(arg0, s8 *, 0x45D) = 0;
  }
  if (temp_r6 != M2C_FIELD(arg0, s8 *, 0x45D))
  {
    m4aSongNumStart(0x78);
  }
  sub_0802569C(temp_r0, 0x20, 0x68, 0x200, 9, 1);
  sub_08015194(M2C_FIELD(arg0, s8 *, 0x45D));
}

void sub_08015710(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 9) = 0;
  M2C_FIELD(arg0, s8 *, 8) = 7;
  sub_0804ED88(0x800007FFU, 1);
}

void sub_0801572C(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) <= 0x10)
  {
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) + 1);
    sub_08015040((s32) ((s8) M2C_FIELD(arg0, u8 *, 9)));
    return;
  }
  M2C_FIELD(arg0, s8 *, 8) = 0;
}

void sub_08015750(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x45A))) > 0x62)
  {
    sub_0801532C(arg0, 0xA, 6);
    return;
  }
  sub_0801532C(arg0, 0, 9);
}

void sub_08015784(s32 arg0)
{
  sub_08015360((void *) arg0, 1, (s32) gUnk_0825090C);
}

void sub_08015798(s32 arg0)
{
  sub_0801532C((void *) arg0, 7, 9);
}

void sub_080157A8(u8 *arg0)
{
  u16 a[4];
  u16 b[32];
  s32 i;
  s32 n;
  u8 *g;
  u8 *h;
  u8 *q;
  sub_08015158((s32) (arg0 + 0x18), (s32) (arg0 + 0x418));
  for (i = 0; (((s16 (*)[4]) (&gUnk_08250884))[i][0] != (-1)) && (M2C_FIELD(arg0, s8 *, 0x45B) >= ((s16 (*)[4]) (&gUnk_08250884))[i][0]); i++)
  {
    ;
  }

  if (((s16 (*)[4]) (&gUnk_08250884))[i][0] == (-1))
  {
    sub_0801532C(arg0, 10, 6);
  }
  else
  {
    g = arg0 + 0x19C4;
    h = arg0 + 0x1BC4;
    n = ((s16 (*)[4]) (&gUnk_08250884))[i][0] - M2C_FIELD(arg0, s8 *, 0x45A);
    if (n < 10)
    {
      sub_080257F4(n, 1, (s32) a);
    }
    else
    {
      if (n < 100)
      {
        sub_080257F4(n, 2, (s32) a);
      }
      else
      {
        sub_080257F4(n, 3, (s32) a);
      }
    }
    sub_08025A30(sub_08006538(M2C_FIELD(arg0, u8 **, 4), 8), M2C_FIELD(arg0, u16 *, 0x460), a, (u16 *) g);
    sub_0801529C(b, i);
    sub_08025A30((u16 *) g, M2C_FIELD(arg0, u16 *, 0x462), b, (u16 *) h);
    q = arg0 + 0x468;
    sub_0802EBB8(q, (s32) h);
    sub_0802EBD4(q);
    M2C_FIELD(arg0, u8 *, 0x45C) = 6;
    M2C_FIELD(arg0, u8 *, 8) = 4;
  }
}

void sub_080158C8(u8 *arg0)
{
  if (((s8) M2C_FIELD(arg0, u8 *, 0x459)) != 0)
  {
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    sub_0801532C(arg0, 2, 0xD);
    return;
  }
  sub_08015158((s32) (arg0 + 0x218), (s32) (arg0 + 0x438));
  sub_0801532C(arg0, 6, 0xB);
}

void sub_08015910(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xA))) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 0xA) = 4U;
    if (((s32) M2C_FIELD(arg0, s8 *, 0x459)) > 0)
    {
      M2C_FIELD(arg0, u8 *, 0x458) = (u8) (M2C_FIELD(arg0, u8 *, 0x458) + 1);
      M2C_FIELD(arg0, u8 *, 0x45A) = (u8) (M2C_FIELD(arg0, u8 *, 0x45A) + 1);
      M2C_FIELD(arg0, s8 *, 0x459) = (s8) (((u8) M2C_FIELD(arg0, s8 *, 0x459)) - 1);
      m4aSongNumStart(0x78);
      return;
    }
    M2C_FIELD(arg0, s8 *, 8) = 0xE;
    return;
  }
  M2C_FIELD(arg0, u8 *, 0xA) = (u8) (M2C_FIELD(arg0, u8 *, 0xA) - 1);
}

void sub_0801596C(u8 *arg0)
{
  u16 buf[4];
  u8 *d = arg0 + 0x19C4;
  if (M2C_FIELD(arg0, s8 *, 0x458) < 10)
  {
    ((void (*)(s32, s32, u16 *)) sub_080257F4)(M2C_FIELD(arg0, s8 *, 0x458), 1, buf);
  }
  else
  {
    if (M2C_FIELD(arg0, s8 *, 0x458) < 100)
    {
      ((void (*)(s32, s32, u16 *)) sub_080257F4)(M2C_FIELD(arg0, s8 *, 0x458), 2, buf);
    }
    else
    {
      ((void (*)(s32, s32, u16 *)) sub_080257F4)(M2C_FIELD(arg0, s8 *, 0x458), 3, buf);
    }
  }
  sub_08025A30(sub_08006538(M2C_FIELD(arg0, void **, 4), 3), M2C_FIELD(arg0, u16 *, 0x460), buf, (u16 *) d);
  ((void (*)(u8 *, u8 *)) sub_0802EBB8)(arg0 + 0x468, d);
  sub_0802EBD4(arg0 + 0x468);
  arg0[0x45C] = 15;
  arg0[8] = 4;
}

struct T80884_0159F8 { s16 v; s16 p[3]; };

void sub_080159F8(u8 *arg0)
{
  s32 i;
  for (i = 0; (((struct T80884_0159F8 *) (&gUnk_08250884))[i].v != (-1)) && (M2C_FIELD(arg0, s8 *, 0x45B) >= ((struct T80884_0159F8 *) (&gUnk_08250884))[i].v); i++)
  {
    ;
  }

  if ((((struct T80884_0159F8 *) (&gUnk_08250884))[i].v != (-1)) && (((struct T80884_0159F8 *) (&gUnk_08250884))[i].v <= M2C_FIELD(arg0, s8 *, 0x45A)))
  {
    arg0[0xB] = i;
    arg0[8] = 16;
  }
  else
  {
    arg0[8] = 11;
  }
}

extern s16 gUnk_08250884_015A70[][4] __asm__("gUnk_08250884");

void sub_08015A70(u8 *arg0)
{
  u16 a[4];
  u16 b[32];
  u8 *g = arg0 + 0x19C4;
  u8 *h = arg0 + 0x1BC4;
  u8 *q;
  if (gUnk_08250884_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0] < 10)
  {
    sub_080257F4(gUnk_08250884_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0], 1, (s32) a);
  }
  else
  {
    if (gUnk_08250884_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0] < 100)
    {
      sub_080257F4(gUnk_08250884_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0], 2, (s32) a);
    }
    else
    {
      sub_080257F4(gUnk_08250884_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0], 3, (s32) a);
    }
  }
  sub_08025A30(sub_08006538(M2C_FIELD(arg0, u8 **, 4), 4), M2C_FIELD(arg0, u16 *, 0x460), a, (u16 *) g);
  sub_0801529C(b, M2C_FIELD(arg0, s8 *, 0xB));
  sub_08025A30((u16 *) g, M2C_FIELD(arg0, u16 *, 0x462), b, (u16 *) h);
  q = arg0 + 0x468;
  sub_0802EBB8(q, (s32) h);
  sub_0802EBD4(q);
  M2C_FIELD(arg0, u8 *, 0x45C) = 0x11;
  M2C_FIELD(arg0, u8 *, 8) = 4;
}

void sub_08015B28(u8 *arg0)
{
  u8 *v0;
  s32 sp0[16];
  s32 temp_r0;
  u8 *temp_r5;
  u8 *temp_r4;
  temp_r0 = sub_08014FF4(M2C_FIELD(arg0, s8 *, 0xB));
  if (temp_r0 != 0)
  {
    v0 = gUnk_08250884;
    M2C_FIELD(arg0, s8 *, 0x45B) = (s8) M2C_FIELD((M2C_FIELD(arg0, s8 *, 0xB) * 8) + v0, u16 *, 0);
    M2C_FIELD(arg0, s8 *, 8) = 0xF;
    return;
  }
  sub_08015214(M2C_FIELD(arg0, s32 *, 4), (u8 *) sp0, (M2C_FIELD(arg0, s8 *, 0xB) * 8) + gUnk_08250886);
  temp_r5 = arg0 + 0x19C4;
  sub_08025A30(sub_08006538(M2C_FIELD(arg0, s32 *, 4), 5), M2C_FIELD(arg0, u16 *, 0x460), (u8 *) sp0, temp_r5);
  temp_r4 = arg0 + 0x468;
  sub_0802EBB8(temp_r4, temp_r5);
  sub_0802EBD4(temp_r4);
  M2C_FIELD(arg0, s8 *, 0x45C) = 0x12;
  M2C_FIELD(arg0, s8 *, 8) = 4;
  M2C_FIELD(arg0, s8 *, 0xA) = (s8) temp_r0;
  sub_08015158(arg0 + 0x218, arg0 + 0x438);
}

void sub_08015BD0(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xA))) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 0xA) = 4U;
    if (((s32) M2C_FIELD(arg0, s8 *, 0x45B)) < ((s32) M2C_FIELD(arg0, s8 *, 0x45A)))
    {
      M2C_FIELD(arg0, u8 *, 0x458) = (u8) (M2C_FIELD(arg0, u8 *, 0x458) - 1);
      M2C_FIELD(arg0, s8 *, 0x45A) = (s8) (((u8) M2C_FIELD(arg0, s8 *, 0x45A)) - 1);
      M2C_FIELD(arg0, u8 *, 0x459) = (u8) (M2C_FIELD(arg0, u8 *, 0x459) + 1);
      m4aSongNumStart(0x78);
      return;
    }
    M2C_FIELD(arg0, s8 *, 8) = 0xB;
    return;
  }
  M2C_FIELD(arg0, u8 *, 0xA) = (u8) (M2C_FIELD(arg0, u8 *, 0xA) - 1);
}

void sub_08015C34(void)
{
  volatile s32 sp0;
  volatile u32 *d;
  u8 *g;
  sp0 = 0;
  d = (volatile u32 *) 0x040000D4;
  d[0] = (u32) (&sp0);
  g = (u8 *) (&gUnk_020316C0);
  d[1] = (u32) g;
  d[2] = 0x85000672;
  d[2];
  sub_08025CF8(0U, 6U);
  sub_08025CF8(1U, 0xEU);
  sub_08025CF8(2U, 0x16U);
  sub_08025CF8(3U, 0x1EU);
  sub_08025CF8(-1U, 7U);
  sub_08025CF8(-1U, 0xFU);
  sub_08025CF8(-1U, 0x17U);
  sub_08025CF8(-1U, 0x1FU);
  sub_08025FA8(0, 0, 0);
  sub_08025FA8(1, 0, 0);
  sub_08025FA8(2, 0, 0);
  sub_08025FA8(3, 0, 0);
  gUnk_03005F60.unk_62 = 0;
  gUnk_03005F60.unk_64 = 0;
  M2C_FIELD(g, s32 *, 0xC) = gUnk_03003670.unk_E4;
  M2C_FIELD(g, s32 *, 0x10) = gUnk_03003670.unk_E6;
  gUnk_03003670.unk_E4 = 0xF0;
  gUnk_03003670.unk_E6 = 0xA0;
  sub_08054EB4();
  sub_08050110();
  sub_080152E4();
  sub_080550D8(0x04000000, 0x60U);
  M2C_FIELD(g, s8 *, 8) = 1;
}

extern void (*const gUnk_08250910_015D18[])(void *) __asm__("gUnk_08250910");

void sub_08015D18(void)
{
  u8 *p = (u8 *) (&gUnk_020316C0);
  gUnk_08250910_015D18[p[8]](p);
  sub_0802E9BC(p + 0x468);
  sub_080151B4(p);
  M2C_FIELD(p, s16 *, 0x14)--;
  M2C_FIELD(p, s16 *, 0x16)++;
  sub_08025FA8(3, M2C_FIELD(p, s16 *, 0x14) / 2, M2C_FIELD(p, s16 *, 0x16) / 2);
  if (p[8] == 0)
  {
    sub_08014F9C(M2C_FIELD(p, s8 *, 0x459));
    sub_08014FE4(M2C_FIELD(p, s8 *, 0x45A));
    sub_0804F360();
  }
}

void sub_08015DA0(s32 arg0, u8 *arg1, s32 arg2)
{
  u8 *p = arg1 + 0x44;
  if (M2C_FIELD(p, u16 *, 2) & 0x400)
  {
    M2C_FIELD(p, u16 *, 2) |= 8;
  }
  else
  {
    if (sub_08024E94(arg1) > 8)
    {
      sub_08024D98((s32) arg1, arg2, 2, 1);
    }
    M2C_FIELD(p, u16 *, 2) |= 8;
  }
}

s32 sub_08015DDC(struct Entity *self, s32 arg1)
{
  u8 *p;
  u8 *q;
  u8 *t = sub_0804E2B4(0, arg1);
  if ((sub_08054DF8() % 100) < M2C_FIELD(t, s16 *, 0x1E))
  {
    p = (u8 *) sub_08024648(arg1, (s32) self);
    if (p != 0)
    {
      M2C_FIELD(p, void (**)(s32, s32, s32), 0x40) = sub_08015DA0;
      sub_080410D0(p, 8, 0x10);
      sub_080346B0(M2C_FIELD(p, u8 **, 0x34));
      sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
      M2C_FIELD(p, u8 *, 0x2F) = sub_08054DF8() & 6;
      M2C_FIELD(p, u8 *, 2) = 1;
      q = p + 0x44;
      M2C_FIELD(q, u16 *, 6) = M2C_FIELD(t, u16 *, 0x16);
      return (s32) p;
    }
  }
  else
  {
    M2C_FIELD(self, u16 *, 0x1E) = 0xFFFF;
  }
  return 0;
}
