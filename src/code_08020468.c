#include "global.h"

void sub_08020468(s32 arg0)
{
  if ((arg0 = arg0 >> 1) < 0)
  {
    arg0 = 0;
  }
  else
  {
    if (arg0 > 0x10)
    {
      arg0 = 0x10;
    }
  }
  sub_080550D8(0x04000054, arg0);
  sub_080550D8(0x04000050, 0xFFU);
}

void sub_0802049C(u16 *map, s32 tile, s32 pal, s32 x, s32 y, s32 w, s32 h)
{
  s32 i;
  s32 j;
  map[(y * 32) + x] = (pal << 12) | tile;
  for (i = x + 1; i < ((x + w) - 1); i++)
  {
    map[(y * 32) + i] = (tile + 1) | (pal << 12);
  }

  map[((y * 32) + (x + w)) - 1] = (pal << 12) | (tile + 2);
  for (j = y + 1; j < ((y + h) - 1); j++)
  {
    map[(j * 32) + x] = (pal << 12) | (tile + 3);
    for (i = x + 1; i < ((x + w) - 1); i++)
    {
      map[(j * 32) + i] = (pal << 12) | (tile + 4);
    }

    map[((j * 32) + (x + w)) - 1] = (pal << 12) | (tile + 5);
  }

  map[(((y + h) * 32) + x) - 32] = (pal << 12) | (tile + 6);
  map[(((y + h) * 32) + x) - 31] = (pal << 12) | (tile + 9);
  for (i = x + 2; i < ((x + w) - 1); i++)
  {
    map[(((y + h) - 1) * 32) + i] = (pal << 12) | (tile + 7);
  }

  map[(((y + h) * 32) + (x + w)) - 33] = (pal << 12) | (tile + 8);
}

s32 sub_08020614(u8 *arg0, u32 arg1)
{
  s32 temp_r9;
  u8 *temp_r0;
  M2C_FIELD(arg0, s16 *, 0x20) = 9;
  temp_r0 = ((void *(*)(void *, s32)) sub_08006538)(M2C_FIELD(arg0, void **, 0), 0);
  temp_r9 = ((s32 (*)(void *, s32, s32)) sub_0804E594)(temp_r0, arg1 + 0x8000, 1);
  ((void (*)(s32, s32, s32, s32, s32, s32, s32)) sub_0802049C)(0x0600B800, (s32) (arg1 >> 5), 3, 0, 0, M2C_FIELD(arg0, s16 *, 0x20) + 5, 0xC);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r0, 3, 0, 1);
  return temp_r9;
}

s32 sub_08020680(struct M_020680 *arg0)
{
  u32 i;
  u32 n;
  u32 j;
  s32 k;
  s32 m;
  s32 y;
  u32 *p = sub_08006538(arg0->f0, 3);
  n = *(p++);
  arg0->f4 = p;
  for (i = 0; i < n; i++)
  {
    u32 t = arg0->f4[i];
    u32 b = 0xFF;
    y = t >> 24;
    if (sub_080534FC(y, (t >> 16) & b, t & 0xFFFF) >= 0)
    {
      if (y <= 8)
      {
        arg0->b[y - 1][arg0->n[y - 1]] = i;
        arg0->n[y - 1]++;
      }
      else
      {
        arg0->c[arg0->n[8]] = i;
        arg0->n[8]++;
      }
    }
  }

  k = 0;
  for (i = 0; i <= 8; i++)
  {
    if (arg0->n[i] != 0)
    {
      arg0->a[k++] = i;
    }
  }

  arg0->f24 = k;
  for (m = 0, i = 0; i < n; i++)
  {
    s32 w = sub_08025760(sub_08006538(arg0->f8, i));
    if (m < w)
    {
      m = w;
    }
  }

  k = 0;
  arg0->f22 = m;
  j = sub_0804E594(sub_08006538(arg0->f0, 0), j = 0x4020, 1);
  sub_0802049C(0x06007800, 1, 3, 0, k, arg0->f22 + 5, 0x14);
  return j;
}

void sub_0802079C(s32 arg0, s32 arg1, s32 arg2)
{
  sub_08025FA8(0, arg0, arg1);
  sub_08025FA8(1, arg0, arg1);
  sub_08025F14(1, arg1, arg1 + 0xA0, arg0, arg0 + arg2);
}

void sub_080207E0(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x658) = (s32) (M2C_FIELD(arg0, s32 *, 0x658) + sub_0802569C(sub_08006538(M2C_FIELD(arg0, void **, 0), 6), 0x20, 0x68, M2C_FIELD(arg0, s32 *, 0x658), 9, 3));
}

void sub_08020814(void *arg0)
{
  s32 v1;
  s32 v0;
  u16 b[12];
  s32 i;
  u16 *t = sub_08006538(M2C_FIELD(arg0, u8 **, 0), 5);
  i = 0;
  while ((i < 4) && (i < M2C_FIELD(arg0, s16 *, 0x24)))
  {
    v0 = 40;
    v1 = 2 * (M2C_FIELD(arg0, s8 *, 29) + i);
    sub_08025790(t, b, *((s16 *) (v1 + (arg0 + v0))));
    M2C_FIELD(arg0 + 0x44, s32 *, 0x614) = M2C_FIELD(arg0 + 0x44, s32 *, 0x614) + sub_0802569C(b, 32, (i * 16) + 16, M2C_FIELD(arg0 + 0x44, s32 *, 0x614), 9, 3);
    i++;
  }

}

struct M_02088C { u8 pad[0x28]; s16 a[12]; s16 b[1][64]; };

void sub_0802088C(u8 *arg0)
{
  s32 y = 0x20;
  s32 i;
  s32 n;
  s32 j;
  {
    volatile u32 tmp = 0;
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&tmp);
    d[1] = (u32) (arg0 + 0x660);
    d[2] = 0x85000200;
    d[2];
  }
  n = ((struct M_02088C *) arg0)->a[M2C_FIELD(arg0, s8 *, 0x1C)];
  for (i = 0; (i <= 7) && (i < M2C_FIELD(arg0, s16 *, 0x26)); i++)
  {
    j = M2C_FIELD(arg0, s8 *, 0x1F) + i;
    y += sub_080252D8(4, (i * 2) + 2, sub_08006538(M2C_FIELD(arg0, u8 **, 0x8), ((struct M_02088C *) arg0)->b[n][j]), (s32) (arg0 + 0x660), 0, y, 0x19);
  }

  sub_08052E50((s32) (arg0 + 0x660), 0x800, 0x3800);
}

void sub_08020948(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  sub_08052A88(0xC0, 0xA, arg0 - 2, arg1 + (arg2 * 0x10), 0, arg3);
}

void sub_08020970(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s16 *, 0x24)) > 3)
  {
    if (M2C_FIELD(arg0 + 0x10, s8 *, 0xd) != 0)
    {
      sub_08026130(0x38U, 0xCU, 2, (u16) M2C_FIELD(arg0, u8 *, 0x18), 0, 0xC4, 0xB);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x24) - 4) != M2C_FIELD(arg0, s8 *, 0x1D))
    {
      sub_08026130(0x38U, 0x54U, 0, (u16) M2C_FIELD(arg0, u8 *, 0x18), 0, 0xC4, 0xB);
    }
    M2C_FIELD(arg0, u8 *, 0x18) = M2C_FIELD(arg0, u8 *, 0x18) + 1;
    if (((u32) M2C_FIELD(arg0, u8 *, 0x18)) > 0x18U)
    {
      M2C_FIELD(arg0, u8 *, 0x18) = 0U;
    }
  }
}

void sub_080209E0(void *arg0)
{
  if (M2C_FIELD(arg0, s16 *, 38) > 7)
  {
    if (M2C_FIELD(arg0, s8 *, 31) != 0)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) sub_08026130)(232 - ((M2C_FIELD(arg0, s16 *, 34) + 5) * 4), 12, 2, M2C_FIELD(arg0, u8 *, 24), 0, 196, 11);
    }
    if ((M2C_FIELD(arg0, s16 *, 38) - 8) != M2C_FIELD(arg0, s8 *, 31))
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) sub_08026130)(232 - ((M2C_FIELD(arg0, s16 *, 34) + 5) * 4), 148, 0, M2C_FIELD(arg0, u8 *, 24), 0, 196, 11);
    }
    if ((++M2C_FIELD(arg0, u8 *, 24)) > 24)
    {
      M2C_FIELD(arg0, u8 *, 24) = 0;
    }
  }
}

void sub_08020A6C(void)
{
  sub_080550D8(0x04000008, 0x702U);
  sub_080550D8(0x0400000A, 0xF06U);
  sub_080550D8(0x0400000C, 0x170BU);
  sub_080550D8(0x0400000E, 0x1F0FU);
}

void sub_08020AB4(u8 *arg0)
{
  sub_08020814(arg0);
  sub_080207E0(arg0);
  sub_08020948(0x10, 0x6C, (s32) M2C_FIELD(arg0, s8 *, 0x17), 3);
}

void sub_08020AD8(u8 *arg0)
{
  sub_08020AB4(arg0);
  sub_08020948(0x10, 0x14, M2C_FIELD(arg0, s8 *, 0x1C) - M2C_FIELD(arg0, s8 *, 0x1D), 3);
}

void sub_08020AFC(u8 *arg0)
{
  sub_08020948((((s32) M2C_FIELD(arg0, s32 *, 0x65C)) >> 8) + 0x10, 0x14, M2C_FIELD(arg0, s8 *, 0x1E) - M2C_FIELD(arg0, s8 *, 0x1F), 1);
  sub_08020AD8(arg0);
  if (M2C_FIELD(arg0, s8 *, 0x1A) != M2C_FIELD(arg0, s8 *, 0x1E))
  {
    sub_0802088C(arg0);
    M2C_FIELD(arg0, s8 *, 0x1A) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x1E));
    m4aSongNumStart(0x78);
  }
  sub_0802079C(((s32) M2C_FIELD(arg0, s32 *, 0x65C)) >> 8, 0, (M2C_FIELD(arg0, s16 *, 0x22) + 5) * 8);
}

void sub_08020B5C(void)
{
}

typedef struct Mn_s020B60 { u8 *f0; u8 p4[4]; void *f8; u8 pC[8]; u8 f14, f15; s8 f16; u8 f17, f18, f19, f1A, f1B; s8 f1C, f1D, f1E, f1F; u8 p20[2]; s16 f22; u8 p24[2]; u16 f26; s16 f28[0x30C]; u16 f640[14]; s32 f65C; u8 p660[0x800]; u8 fE60[4]; } Mn_020B60;
typedef struct Vp_s020B60 { s32 a, b; } Vp_020B60;

void sub_08020B60(void *g) {
    s32 n, v;
    u8 *q;
    ((Mn_020B60 *) g)->f0 = gUnk_02000000;
    sub_0804E428(sub_08006538(gUnk_08267940, 11), (s32) ((Mn_020B60 *) g)->f0);
    ((Mn_020B60 *) g)->f8 = sub_08006538(((Mn_020B60 *) g)->f0, 4);
    sub_0802D638(1);
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)((void *) (*(s32 *) 0x0828FD60 + 0x0828FD20), 9, 0, 0);
    q = ((Mn_020B60 *) g)->fE60;
    sub_08023144(3, 0x20, 0x1F, 0, (s32) q);
    n = 0x20;
    n += sub_08025D6C(sub_08006538(((Mn_020B60 *) g)->f0, 1), q, 0, 12, 1, 2, n, 0x600B800, 0);
    n += sub_08025D6C(sub_08006538(((Mn_020B60 *) g)->f0, 2), q, 18, 13, 2, 2, n, 0x600B800, 0);
    sub_08020614((u8 *) g, n);
    sub_08020680(g);
    sub_080260FC(0xC4, 11);
    ((Mn_020B60 *) g)->f18 = 0;
    ((Mn_020B60 *) g)->f19 = 0;
    sub_08054F94(0, 0x3FBE);
    sub_08020A6C();
    sub_08025F14(0, 0, 0xA0, 0, 0xF0);
    sub_08025F14(1, 0, 0xA0, 0, 0xF0);
    sub_080550D8(0x4000048, 0x3F3F);
    sub_080550D8(0x400004A, 0x3F3C);
    if (((Mn_020B60 *) g)->f16) {
        v = (*(Vp_020B60 *) &gUnk_03003070).b;
        ((Mn_020B60 *) g)->f1D = v >> 24;
        ((Mn_020B60 *) g)->f1C = v >> 16;
        ((Mn_020B60 *) g)->f1F = v >> 8;
        ((Mn_020B60 *) g)->f1E = v;
        ((Mn_020B60 *) g)->f26 = ((Mn_020B60 *) g)->f640[((Mn_020B60 *) g)->f28[((Mn_020B60 *) g)->f1C]];
        sub_0802088C((u8 *) g);
        ((Mn_020B60 *) g)->f1A = ((Mn_020B60 *) g)->f1E;
        ((Mn_020B60 *) g)->f65C = (0xE8 - (((Mn_020B60 *) g)->f22 + 5) * 8) << 8;
        sub_0802079C(((Mn_020B60 *) g)->f65C >> 8, 0, (((Mn_020B60 *) g)->f22 + 5) * 8);
        ((Mn_020B60 *) g)->f14 = 3;
        m4aSongNumStart(18);
    } else {
        ((Mn_020B60 *) g)->f65C = 0xF000;
        sub_0802079C(0xF0, 0, (((Mn_020B60 *) g)->f22 + 5) * 8);
        ((Mn_020B60 *) g)->f14 = 2;
    }
    ((Mn_020B60 *) g)->f15 = 0x20;
    ((void (*)(void)) sub_08020468)();
    sub_080550D8(0x4000000, 0x5F60);
    ((Mn_020B60 *) g)->f17 = 0;
}

void sub_08020D48(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15))) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) - 1);
    sub_08020468((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15)));
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x14) = 4;
  }
  sub_08020AB4(arg0);
}

void sub_08020D74(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15))) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) - 1);
    sub_08020468((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15)));
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x14) = 7;
  }
  sub_08020AFC(arg0);
}

void sub_08020DA0(u8 *arg0)
{
  s32 old = M2C_FIELD(arg0, s8 *, 0x17);
  if (gUnk_03005F60.unk_0C & 0x40)
  {
    M2C_FIELD(arg0, s8 *, 0x17) -= 1;
  }
  else
  {
    if (gUnk_03005F60.unk_0C & 0x80)
    {
      M2C_FIELD(arg0, s8 *, 0x17) += 1;
    }
  }
  if (M2C_FIELD(arg0, s8 *, 0x17) > 1)
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 1;
  }
  if (M2C_FIELD(arg0, s8 *, 0x17) < 0)
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 0;
  }
  if (old != M2C_FIELD(arg0, s8 *, 0x17))
  {
    m4aSongNumStart(0x78);
  }
  if (gUnk_03005F60.unk_0A & 1)
  {
    if (M2C_FIELD(arg0, s8 *, 0x17) == 0)
    {
      if (M2C_FIELD(arg0, s16 *, 0x24) == 0)
      {
        m4aSongNumStart(0x7C);
      }
      else
      {
        M2C_FIELD(arg0, s8 *, 0x14) = 5;
      }
    }
    else
    {
      M2C_FIELD(arg0, s8 *, 0x15) = 0;
      M2C_FIELD(arg0, s8 *, 0x14) = 9;
    }
    m4aSongNumStart(0x79);
  }
  else
  {
    if (gUnk_03005F60.unk_0A & 2)
    {
      M2C_FIELD(arg0, s8 *, 0x15) = 0;
      M2C_FIELD(arg0, s8 *, 0x14) = 9;
      m4aSongNumStart(0x26F);
    }
  }
  sub_08020AB4(arg0);
}

void sub_08020E5C(struct M5C_020E5C *p)
{
  s32 old = p->f1C;
  s32 c;
  if ((*((struct K5C_020E5C *) (&gUnk_03005F60))).kC & 0x40)
  {
    p->f1C--;
  }
  else
  {
    if ((*((struct K5C_020E5C *) (&gUnk_03005F60))).kC & 0x80)
    {
      p->f1C++;
    }
  }
  if (p->f1C >= p->f24)
  {
    p->f1C = p->f24 - 1;
  }
  if (p->f1C < 0)
  {
    p->f1C = 0;
  }
  if (old != p->f1C)
  {
    m4aSongNumStart(0x78);
  }
  c = p->f1C;
  if (c >= (p->f1D + 4))
  {
    p->f1D = p->f1C - 3;
  }
  if (p->f1C < p->f1D)
  {
    p->f1D = p->f1C;
  }
  if ((*((struct K5C_020E5C *) (&gUnk_03005F60))).kA & 1)
  {
    p->f26 = p->f640[p->f28[c]][0];
    p->f1E = 0;
    p->f1F = 0;
    sub_0802088C((u8 *) p);
    p->f1A = p->f1E;
    p->f14 = 6;
    m4aSongNumStart(0x79);
  }
  else
  {
    if ((*((struct K5C_020E5C *) (&gUnk_03005F60))).kA & 2)
    {
      p->f14 = 4;
      m4aSongNumStart(0x26F);
    }
  }
  sub_08020AD8((u8 *) p);
  sub_08020970((u8 *) p);
}

void sub_08020F4C(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r4;
  s32 temp_r5;
  temp_r4 = (0xE8 - ((M2C_FIELD(arg0, s16 *, 0x22) + 5) * 8)) << 8;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x65C);
  temp_r0 = temp_r4 - temp_r5;
  temp_r0 = temp_r0 / 8;
  if (temp_r0 < (-0x1000))
  {
    temp_r0 = -0x1000;
  }
  if (temp_r0 > (-0x80))
  {
    temp_r0 = -0x80;
  }
  temp_r0_2 = temp_r5 + temp_r0;
  M2C_FIELD(arg0, s32 *, 0x65C) = temp_r0_2;
  if (temp_r0_2 <= temp_r4)
  {
    M2C_FIELD(arg0, s32 *, 0x65C) = temp_r4;
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) + 1);
  }
  sub_08020AFC(arg0);
}

void sub_08020FA8(u8 *arg0)
{
  s32 var_r0;
  if (0x40 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0x1E) - 1U;
    goto block_4;
  }
  if (0x80 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0x1E) + 1;
    block_4:
    M2C_FIELD(arg0, u8 *, 0x1E) = var_r0;

  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x1E))) >= ((s32) M2C_FIELD(arg0, s16 *, 0x26)))
  {
    M2C_FIELD(arg0, u8 *, 0x1E) = (u8) (M2C_FIELD(arg0, u16 *, 0x26) - 1);
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x1E))) < 0)
  {
    M2C_FIELD(arg0, u8 *, 0x1E) = 0U;
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x1E))) >= ((s32) (M2C_FIELD(arg0, s8 *, 0x1F) + 8)))
  {
    M2C_FIELD(arg0, s8 *, 0x1F) = (s8) (M2C_FIELD(arg0, u8 *, 0x1E) - 7);
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x1E))) < ((s32) M2C_FIELD(arg0, s8 *, 0x1F)))
  {
    M2C_FIELD(arg0, s8 *, 0x1F) = (s8) M2C_FIELD(arg0, u8 *, 0x1E);
  }
  if (1 & gUnk_03005F60.unk_0A)
  {
    M2C_FIELD(arg0, s8 *, 0x14) = 0xA;
    m4aSongNumStart(0x79);
    sub_0804ED88(-0x7ffff801, 2);
  }
  else
  {
    if (2 & gUnk_03005F60.unk_0A)
    {
      M2C_FIELD(arg0, s8 *, 0x14) = 8;
      m4aSongNumStart(0x26F);
    }
  }
  sub_08020AFC(arg0);
  sub_080209E0(arg0);
}

void sub_08021064(u8 *arg0)
{
  s32 temp_r1;
  s32 var_r0;
  s32 var_r1;
  temp_r1 = 0x11800 - M2C_FIELD(arg0, s32 *, 0x65C);
  var_r0 = temp_r1;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 7;
  }
  var_r1 = var_r0 >> 3;
  if (var_r1 > 0x1000)
  {
    var_r1 = 0x1000;
  }
  if (var_r1 <= 0x3FF)
  {
    var_r1 = 0x400;
  }
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x65C) + var_r1;
  M2C_FIELD(arg0, s32 *, 0x65C) = temp_r1;
  if (temp_r1 > 0xEFFF)
  {
    M2C_FIELD(arg0, s32 *, 0x65C) = 0xF000;
    M2C_FIELD(arg0, s8 *, 0x14) = 5;
  }
  sub_08020AFC(arg0);
}

void sub_080210BC(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15))) <= 0x20)
  {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) + 1);
    sub_08020468((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15)));
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x1B) = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
  }
  sub_08020AB4(arg0);
}

void sub_080210EC(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15))) <= 0x20)
  {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) + 1);
    sub_08020468((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15)));
  }
  else
  {
    gUnk_03003070.unk_04 = (s32) ((((M2C_FIELD(arg0, s8 *, 0x1D) << 0x18) | ((M2C_FIELD(arg0, s8 *, 0x1C) << 0x10) & 0xFF0000)) | ((M2C_FIELD(arg0, s8 *, 0x1F) << 8) & 0xFF00)) | M2C_FIELD(arg0, u8 *, 0x1E));
    M2C_FIELD(arg0, s8 *, 0x1B) = 1;
    M2C_FIELD(arg0, s8 *, 0x16) = 1;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
  }
  sub_08020AFC(arg0);
}

void sub_0802114C(s32 arg0)
{
  s32 sp0;
  sp0 = 0;
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&sp0);
    d[1] = (u32) ((u8 *) (&gUnk_020316C0));
    d[2] = -0x7afffc67;
    d[2];
  }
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
  gUnk_020316C0.unk_0C = (u16) ((u16) gUnk_03003670.unk_E4);
  gUnk_020316C0.unk_0E = (u16) ((u16) gUnk_03003670.unk_E6);
  gUnk_03003670.unk_E4 = 0xF0U;
  gUnk_03003670.unk_E6 = 0xA0U;
  sub_08054EB4();
  sub_08050110();
  sub_08020A6C();
  sub_080550D8(0x04000000, 0x60U);
  gUnk_020316C0.unk_14 = 1;
  gUnk_020316C0.unk_16 = (s8) (((u32) ((0 - arg0) | arg0)) >> 0x1F);
}

struct M_021240 { u8 pad[0x28]; s16 a[12]; s16 b[1][64]; };
extern void (*const gUnk_08250DD4_021240[])(u8 *arg0) __asm__("gUnk_08250DD4");

void sub_08021240(void)
{
  u8 s[4];
  u32 t;
  s32 n;
  u8 *g = (u8 *) (&gUnk_020316C0);
  M2C_FIELD(g, s32 *, 0x658) = 0x100;
  gUnk_08250DD4_021240[M2C_FIELD(g, s8 *, 0x14)](g);
  M2C_FIELD(g, s16 *, 0x10) -= 1;
  M2C_FIELD(g, s16 *, 0x12) += 1;
  sub_08025FA8(3, M2C_FIELD(g, s16 *, 0x10) / 2, M2C_FIELD(g, s16 *, 0x12) / 2);
  if (M2C_FIELD(g, s8 *, 0x14) == 0)
  {
    if (M2C_FIELD(g, s8 *, 0x1B) != 0)
    {
      n = ((struct M_021240 *) g)->a[M2C_FIELD(g, s8 *, 0x1C)];
      t = M2C_FIELD(g, u32 **, 0x4)[((struct M_021240 *) g)->b[n][M2C_FIELD(g, s8 *, 0x1E)]];
      s[0] = 0x52;
      s[1] = (t >> 24) + 0x30;
      s[2] = (t >> 16) + 0x30;
      s[3] = t + 0x30;
      sub_0804F394(s);
    }
    else
    {
      sub_0804F360();
    }
  }
}

void *sub_080212F8(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  else
  {
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A24;
    sub_080410D0((void *) temp_r0, 0x10, 0x10);
    sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC(M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 6);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x30) |= 0x80000000;
    return (void *) temp_r0;
  }
}
