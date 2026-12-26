#include "global.h"

void sub_080435A4(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_080435B0(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
  M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C));
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20));
  gUnk_08251B8C[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void sub_080435E4(s32 arg0)
{
  u8 s[20];
  s32 i;
  s32 x;
  s32 y;
  memcpy(s, gUnk_08069F24, 19);
  memset(s + 19, 0, 1);
  x = 65;
  y = 125;
  for (i = 0; i < 11; i++)
  {
    if (s[i] != 32)
    {
      sub_08043434(s[i], x, y, i, arg0);
    }
    x += 10;
  }

}

void sub_08043634(u8 *arg0)
{
  sub_08052A88(M2C_FIELD(arg0, s32 *, 0x50) + ((((s32) M2C_FIELD(arg0, s32 *, 0x4C)) >> 2) & 3), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2D)), ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8, ((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8, 0, 0);
}

void sub_0804366C(s32 arg0)
{
  s32 temp_r0_3;
  s32 temp_r2;
  u8 *new_var2;
  s32 temp_r4;
  short new_var;
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
    M2C_FIELD(temp_r0, s8 *, 1) = 4;
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08043634;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) (3 & sub_08054DF8());
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0x118;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = sub_08054DF8() & 0xF;
    if (M2C_FIELD(temp_r0, s8 *, 0x2D) == 0xF)
    {
      M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = 0x7500;
    new_var = 0x1E;
    M2C_FIELD(temp_r0, s32 *, 8) = 0x5D00;
    temp_r4 = sub_08054DF8() & 0x1FF;
    temp_r0_3 = (sub_08054DF8() & 0x1FF) + 0x80;
    new_var2 = (u8 *) (&gUnk_0806A82C);
    temp_r2 = 0xFF & temp_r4;
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) (((s32) (M2C_FIELD(((temp_r2 + 0x40) << 1) + new_var2, s16 *, 0) * temp_r0_3)) >> 0xB);
    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (((s32) (temp_r0_3 * (*((s16 *) (((s8 *) ((temp_r2 * 2) + ((u8 *) (&gUnk_0806A82C)))) - (-0)))))) >> 0xB);
    if (arg0 == 0)
    {
      M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) ((0x1F & sub_08054DF8()) + 0x32);
      M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (0 - (M2C_FIELD(temp_r0, s32 *, 0x10) / 0x20));
      M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (0 - (M2C_FIELD(temp_r0, s32 *, 0x14) / 0x20));
    }
    else
    {
      M2C_FIELD(temp_r0, s32 *, 0x44) = new_var;
    }
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void sub_08043744(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0804374C(u8 *arg0)
{
  s32 temp_r0;
  M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_0804376C(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_08043778(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
  gUnk_08251B98[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_080437AC);

struct S800_043800 { s32 f0, f4; u8 p8[0x10]; s16 f18; s8 f1A; u8 p1B[5]; s32 f20, f24, f28, f2C; };

void sub_08043800(u8 *arg0)
{
  struct S800_043800 *p = ((struct { u8 pad[0x38]; struct S800_043800 * f; } *) (arg0))->f;
  struct S800_043800 *q = p;
  s32 x;
  s32 y;
  s32 v;
  s32 t;
  if (p->f20 == 1)
  {
    x = 0x16;
    switch (p->f24)
    {
      case 0:

      default:
        y = 0x18;
        break;

      case 1:
        y = 0x28;
        break;

      case 2:
        y = 0x38;
        break;

      case 3:
        y = 0x48;
        break;

      case 4:
        y = 0x60;
        break;

      case 5:
        y = 0x70;
        break;

    }

    sub_08052A88(0x81, 0x81, x, y, 0, 0);
  }
  else
  {
    if (p->f20 == 2)
    {
      x = 0x6E;
      switch (p->f24)
      {
        case 0:

        default:
          y = 0x28;
          break;

        case 1:
          y = 0x38;
          break;

        case 2:
          y = 0x48;
          break;

      }

      sub_08052A88(0x81, 0x81, x, y, 0, 0);
    }
    else
    {
      if (p->f20 == 4)
      {
        x = 0x6E;
        switch (p->f24)
        {
          case 0:

          default:
            y = 0x28;
            break;

          case 1:
            y = 0x38;
            break;

        }

        sub_08052A88(0x81, 0x81, x, y, 0, 0);
      }
    }
  }
  x = -0x28;
  y = 5;
  if (p->f20 != 3)
  {
    if ((q->f4 == 1) && ((q->f18 == 0) || (q->f18 > 0x3C)))
    {
      v = ((struct { u8 pad[0x48]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f;
      if (q->f1A == 1)
      {
        v = (v * 2) / 3;
      }
      if (v > 0x90)
      {
        v = 0;
      }
      else
      {
        if (v > 0x40)
        {
          v = 0x40;
        }
      }
      t = v * 4;
      v = t + 0x100;
      if (p->f2C & 0x8000)
      {
        v = t + 0x140;
      }
      if (v > 0x200)
      {
        v = 0x200;
      }
    }
    else
    {
      v = 0x100;
    }
    sub_08052B58(0x100, 2, x, y, 0xC0000000, 2, sub_08052CCC(v, -v, 0x80), 3);
    sub_08052B58(0x100, 2, 0x94, y, 0xC0000000, 2, sub_08052CCC(-v, -v, 0x80), 3);
  }
}

void sub_08043988(void)
{
  volatile s32 tmp;
  s32 z;
  u8 *p = sub_08053034();
  u8 *s;
  if (p)
  {
    sub_08052FE0((s32) p);
    s = (u8 *) ((s32 *(*)(void)) sub_08052684)();
    M2C_FIELD(p, u8 **, 0x38) = s;
    if (s)
    {
      z = 0;
      p[0] = 15;
      p[1] = 5;
      M2C_FIELD(p, void (**)(void *), 0x3C) = sub_08043800;
      p[2] = z;
      tmp = z;
      {
        volatile u32 *d = (volatile u32 *) 0x040000D4;
        d[0] = (u32) (&tmp);
        d[1] = (u32) s;
        d[2] = 0x85000007;
        d[2];
      }
      M2C_FIELD(s, s32 *, 0) = z;
      M2C_FIELD(s, s32 *, 4) = z;
      M2C_FIELD(s, s32 *, 8) = z;
      M2C_FIELD(s, s32 *, 12) = z;
      M2C_FIELD(s, s16 *, 0x10) = z;
      M2C_FIELD(s, s16 *, 0x12) = z;
      M2C_FIELD(s, s16 *, 0x14) = z;
      M2C_FIELD(p, s32 *, 0x44) = z;
      M2C_FIELD(p, s32 *, 0x48) = z;
      M2C_FIELD(p, s32 *, 0x4C) = z;
      M2C_FIELD(p, u8 **, 0x50) = (u8 *) (&gUnk_020316C0);
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s32 *, 0x20) = z;
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s32 *, 0x24) = z;
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s32 *, 0x28) = z;
      M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s32 *, 0x2C) = z;
      M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
      s[0x1A] = 0;
    }
  }
}

void sub_08043A10(u8 *arg0)
{
  void *v2;
  void *v1;
  s32 v0;
  u8 *var_r0;
  s32 var_r1;
  v1 = M2C_FIELD(arg0, void **, 0x38);
  v0 = M2C_FIELD(arg0 + 0x50, s32 *, 0x0);
  var_r1 = 0x25U;
  var_r0 = v0 + 0x96;
  do
  {
    M2C_FIELD(var_r0, s16 *, 0) = var_r1;
    var_r0 -= 2;
    var_r1 -= 1;
  }
  while (((s32) var_r1) >= 0);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x26;
  v2 = v1 + 0x2c;
  M2C_FIELD(v2, s32 *, 0x0) = 1 | (M2C_FIELD(v1, u32 *, 0x2C) & 0xFFF0);
}

void sub_08043A40(s32 arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  u16 *d;
  s32 n;
  s32 m;
  sub_08043A10((u8 *) arg0);
  d = M2C_FIELD(arg0, u16 **, 0x50);
  m = ((short) (sub_08054DF8() & 0xFF)) + 17;
  if (m)
  {
    n = m;
    do
    {
      s16 i = sub_08054DF8() % 38;
      s16 j = i + 1;
      u16 t;
      if (j > 37)
      {
        j = 0;
      }
      t = d[i + 38];
      d[i + 38] = d[j + 38];
      d[j + 38] = t;
    }
    while ((--n) != 0);
  }
  M2C_FIELD(arg0, u32 *, 0x4C) = 38;
  M2C_FIELD(s, s32 *, 0x2C) = (M2C_FIELD(s, s32 *, 0x2C) & 0xFFF0) | 2;
}

void sub_08043AB0(u8 *arg0)
{
  u16 *p = M2C_FIELD(arg0, u16 **, 0x50);
  s32 i;
  for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x4C); i++)
  {
    p[i] = p[i + 38];
  }

}

void sub_08043AD4(u8 *arg0)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  sub_0804EE18(0x800007FF);
  M2C_FIELD(temp_r4, s32 *, 4) = 0;
  M2C_FIELD(temp_r4, s32 *, 0) = 0;
  M2C_FIELD(temp_r4, s8 *, 0x1B) = 0;
  M2C_FIELD(temp_r4, s16 *, 0x18) = 0;
  sub_0804EA30();
  M2C_FIELD(temp_r4, s8 *, 0x1A) = 0;
}

struct U5_043AFC { s32 a, b, c, d; };
extern const struct U5_043AFC gUnk_08069F38_043AFC[] __asm__("gUnk_08069F38");
extern void sub_08065D44_043AFC(u16 arg0) __asm__("m4aSongNumStart");

void sub_08043AFC(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, s16 *, 0x18) == 0)
  {
    sub_08043AD4(arg0);
    if (gUnk_08069F38_043AFC[M2C_FIELD(p, s32 *, 0xC)].a == 17)
    {
      sub_0804EA1C();
      p[0x1A] = 1;
    }
    sub_08065D44_043AFC(gUnk_08069F38_043AFC[M2C_FIELD(p, s32 *, 0xC)].a);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 1;
    p[0x1B] = 0;
    M2C_FIELD(p, s16 *, 0x18) = 0;
  }
}

void sub_08043B44(u8 *arg0, s32 arg1)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  if ((M2C_FIELD(temp_r4, s16 *, 0x18) == 0) && (M2C_FIELD(temp_r4, s32 *, 4) == 1))
  {
    if (arg1 == 0)
    {
      M2C_FIELD(temp_r4, s16 *, 0x18) = 0x7C;
    }
    else
    {
      M2C_FIELD(temp_r4, s16 *, 0x18) = -0x7C;
    }
    sub_0804ED88(0x800007FFU, 4);
  }
  else
  {
    if (arg1 == 0)
    {
      if (M2C_FIELD(temp_r4, s16 *, 0x18) <= 0x1D)
      {
        M2C_FIELD(temp_r4, s16 *, 0x18) = 0x1E;
      }
    }
    else
    {
      if (M2C_FIELD(temp_r4, s16 *, 0x18) > (-0x1E))
      {
        M2C_FIELD(temp_r4, s16 *, 0x18) = -0x1E;
      }
    }
  }
  M2C_FIELD(temp_r4, s8 *, 0x1B) = 0;
}

void sub_08043BA0(u8 *arg0, s32 arg1)
{
  s16 *q = M2C_FIELD(arg0, s16 **, 0x50);
  s32 *p = M2C_FIELD(arg0, s32 **, 0x38);
  p[2] += arg1;
  if ((p[2] < M2C_FIELD(arg0, s32 *, 0x4C)) && (p[2] >= 0))
  {
    p[3] = q[p[2]];
  }
  else
  {
    if (p[2] < 0)
    {
      p[2] += M2C_FIELD(arg0, s32 *, 0x4C);
      p[3] = q[p[2]];
    }
    else
    {
      if (p[2] >= M2C_FIELD(arg0, s32 *, 0x4C))
      {
        p[2] -= M2C_FIELD(arg0, s32 *, 0x4C);
        p[3] = q[p[2]];
      }
    }
  }
  if (p[1] == 1)
  {
    sub_08043B44(arg0, 0);
  }
}

struct K6_043BEC { u8 p[8]; volatile u16 k, n, r; };
extern struct K6_043BEC gUnk_03005F60_043BEC __asm__("gUnk_03005F60");
extern s32 gUnk_08069F38_043BEC[][4] __asm__("gUnk_08069F38");

void sub_08043BEC(u8 *arg0)
{
  s16 *d = M2C_FIELD(arg0, s16 **, 0x50);
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 t;
  if (M2C_FIELD(s, s16 *, 0x18) == 1)
  {
    M2C_FIELD(s, s16 *, 0x18) = 0;
    sub_08043AFC(arg0);
  }
  else
  {
    if (M2C_FIELD(s, s16 *, 0x18) > 0)
    {
      M2C_FIELD(s, s16 *, 0x18)--;
    }
    else
    {
      if (M2C_FIELD(s, s16 *, 0x18) == (-1))
      {
        M2C_FIELD(s, s16 *, 0x18) = 0;
        sub_08043AD4(arg0);
      }
      else
      {
        if (M2C_FIELD(s, s16 *, 0x18) < 0)
        {
          M2C_FIELD(s, s16 *, 0x18)++;
        }
        else
        {
          if ((M2C_FIELD(s, s32 *, 4) == 1) && (M2C_FIELD(s, s32 *, 0) == gUnk_08069F38_043BEC[M2C_FIELD(s, s32 *, 12)][1]))
          {
            if ((M2C_FIELD(s, s32 *, 8) + 1) < M2C_FIELD(arg0, s32 *, 0x4C))
            {
              if (M2C_FIELD(s, s16 *, 0x14) != 1)
              {
                sub_08043BA0(arg0, 1);
              }
            }
            else
            {
              t = M2C_FIELD(s, s16 *, 0x14);
              if (t == 0)
              {
                sub_08043B44(arg0, 1);
                M2C_FIELD(s, s32 *, 8) = t;
                M2C_FIELD(s, s32 *, 12) = d[0];
              }
              else
              {
                if (t == 2)
                {
                  M2C_FIELD(s, s32 *, 8) = 0;
                  M2C_FIELD(s, s32 *, 12) = d[0];
                  sub_08043B44(arg0, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  if (!(M2C_FIELD(s, s32 *, 0x2C) & 0x8000))
  {
    if (gUnk_03005F60_043BEC.n & 0x200)
    {
      sub_08043BA0(arg0, -1);
    }
    else
    {
      if (gUnk_03005F60_043BEC.n & 0x100)
      {
        sub_08043BA0(arg0, 1);
      }
    }
  }
}

void sub_08043CE4(s32 arg0)
{
  s32 var_r4;
  s32 var_r5;
  var_r4 = arg0 << 0xB;
  var_r5 = 0x13;
  do
  {
    sub_08052E50((s32) gUnk_0806A198, 0x40, var_r4);
    var_r4 += 0x40;
    var_r5 -= 1;
  }
  while (var_r5 >= 0);
}

struct S24_043D08 { s32 f0, f4, f8, fC; s16 f10, f12, f14, f16, f18; u8 f1A; s8 f1B; u8 p1C[4]; s32 f20; s32 f24, f28, f2C; };

void sub_08043D08(u8 *arg0)
{
  struct S24_043D08 *p = M2C_FIELD(arg0, struct S24_043D08 **, 0x38);
  s32 m;
  s32 v;
  m = 7;
  v = p->f2C & m;
  switch (v)
  {
    case 1:
      sub_080437AC(0, 10, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
      break;

    case 4:
      sub_080437AC(0, 12, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
      break;

    case 2:
      sub_080437AC(0, 14, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
      break;

  }

  m = 0x8800;
  v = p->f2C & m;
  switch (v)
  {
    case 0:
      sub_080437AC(0, 16, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
      break;

    case 0x800:
      sub_080437AC(0, 18, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
      break;

    case 0x8000:
      sub_080437AC(0, 20, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
      break;

    case 0x8800:
      sub_080437AC(0, 22, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
      break;

  }

  if (p->f20 == 0)
  {
    switch (p->f24)
    {
      case 0:
        sub_080437AC(0, 2, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
        break;

      case 1:
        sub_080437AC(0, 4, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
        break;

      case 2:
        sub_080437AC(0, 6, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
        break;

      case 3:
        sub_080437AC(0, 8, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
        break;

    }

  }
  else
  {
    sub_080437AC(0, 0, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
  }
}

void sub_08043EA8(u8 *arg0)
{
  s32 temp_r5;
  u8 *temp_r4;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x50);
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  sub_08043A10(arg0);
  sub_08043AB0(arg0);
  M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) M2C_FIELD((M2C_FIELD(temp_r4, s32 *, 8) * 2) + temp_r5, s16 *, 0);
  sub_080437AC(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
  sub_080437AC(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
  sub_080437AC(0, 0, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
  sub_080437AC(0, 0xA, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
  sub_080437AC(0, 0x10, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08043F5C(struct E24_043F5C *arg0)
{
  struct S24_043F5C *p = arg0->f38;
  s16 *b = arg0->f50;
  struct S24_043F5C *q = p;
  s32 t;
  sub_08043D08(arg0);
  if ((*((struct K24_043F5C *) (&gUnk_03005F60))).f8 & 4)
  {
    if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 4)
    {
      p->f10 = 0;
    }
    p->f10++;
    if (p->f10 == 90)
    {
      if (p->f12 == 0)
      {
        p->f10 = 0;
        p->f12 = 1;
        p->f2C |= 0x8000;
      }
      else
      {
        p->f10 = 0;
        p->f12 = 0;
        p->f2C &= ~0x8000;
      }
    }
  }
  sub_0804209C(q->fC + 1, 9, 4, 0, 0x40, 0x1B, 0xF, 1);
  if (sub_08042308(q->fC + 90, 8, 9, 0, 0x50, 0x1B, 1, q->f1B, 0xE) == 0)
  {
    q->f1B = -13;
  }
  if ((((q->f4 == 1) && (q->f18 == 0)) && (q->f0 >= 150)) && ((q->f0 % 20) == 0))
  {
    q->f1B++;
  }
  sub_080421E0(q->f0 / 3600, 0x10, 4, 0, 0x41, 0x1B, 0xF, 1);
  sub_080421E0((q->f0 % 3600) / 60, 0x13, 4, 0, 0x42, 0x1B, 0xF, 1);
  ((void (*)(struct E24_043F5C *)) sub_08043BEC)(arg0);
  if (q->f12 == 1)
  {
    return;
  }
  switch (p->f20)
  {
    case 0:
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 1)
    {
      switch (p->f24)
      {
        case 0:
          ((void (*)(struct E24_043F5C *)) sub_08043AB0)(arg0);
          q->fC = b[q->f8];
          ((void (*)(struct E24_043F5C *)) sub_08043AFC)(arg0);
          break;

        case 1:
          ((void (*)(struct E24_043F5C *)) sub_08043AD4)(arg0);
          break;

        case 2:
          ((void (*)(struct E24_043F5C *, s32)) sub_08043BA0)(arg0, -1);
          m4aSongNumStart(0x320);
          break;

        case 3:
          ((void (*)(struct E24_043F5C *, s32)) sub_08043BA0)(arg0, 1);
          m4aSongNumStart(0x320);
          break;

      }

    }
    else
    {
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fC & 0x10)
      {
        p->f24++;
        if (p->f24 > 3)
        {
          p->f24 = 3;
        }
        else
        {
          m4aSongNumStart(0x320);
        }
      }
      else
      {
        if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fC & 0x20)
        {
          p->f24--;
          if (p->f24 < 0)
          {
            p->f24 = 0;
          }
          else
          {
            m4aSongNumStart(0x320);
          }
        }
        else
        {
          if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 10)
          {
            p->f20 = 1;
            p->f24 = 0;
            sub_080437AC(0, 0x1B, 0x1E, 2, 2, 0x1A, 10, 0xE);
            m4aSongNumStart(0x81);
          }
        }
      }
    }
      break;

    case 1:
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 1)
    {
      switch (p->f24)
      {
        case 0:
          p->f20 = 2;
          p->f24 = 0;
          sub_080437AC(10, 0x1B, 0x1E, 12, 2, 0x1A, 10, 12);
          m4aSongNumStart(0x79);
          break;

        case 1:
          p->f20 = 3;
          p->f24 = 0;
          arg0->f2++;
          m4aSongNumStart(0x79);
          break;

        case 2:
          p->f20 = 4;
          p->f24 = 0;
          sub_080437AC(20, 0x1B, 0x1E, 12, 2, 0x1A, 10, 12);
          m4aSongNumStart(0x79);
          break;

        case 3:
          ((void (*)(struct E24_043F5C *)) sub_08043A10)(arg0);
          ((void (*)(struct E24_043F5C *)) sub_08043AD4)(arg0);
          q->f8 = 0;
          q->fC = b[0];
          m4aSongNumStart(0x79);
          break;

        case 4:
          p->f20 = 0;
          p->f24 = 0;
          sub_08043CE4(0x1A);
          m4aSongNumStart(0x26F);
          break;

        case 5:
          m4aSongNumStart(0x79);
          sub_0804488C(5, 1, 2);
          break;

      }

    }
    else
    {
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fC & 0x80)
      {
        p->f24++;
        if (p->f24 > 5)
        {
          p->f24 = 5;
        }
        else
        {
          m4aSongNumStart(0x78);
        }
      }
    }
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fC & 0x40)
    {
      p->f24--;
      if (p->f24 < 0)
      {
        p->f24 = 0;
      }
      else
      {
        m4aSongNumStart(0x78);
      }
    }
    else
    {
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 10)
      {
        p->f20 = 0;
        p->f24 = 0;
        sub_08043CE4(0x1A);
        m4aSongNumStart(0x26F);
      }
    }
      break;

    case 2:
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 1)
    {
      q->f14 = p->f24;
      m4aSongNumStart(0x79);
      switch (q->f14)
      {
        case 0:
          p->f2C &= ~0x800;
          break;

        case 1:
          p->f2C |= 0x800;
          break;

        case 2:
          p->f2C |= 0x800;
          break;

      }

    }
    else
    {
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fC & 0x40)
      {
        p->f24--;
        if (p->f24 < 0)
        {
          p->f24 = 0;
        }
        else
        {
          m4aSongNumStart(0x78);
        }
      }
      else
      {
        if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fC & 0x80)
        {
          p->f24++;
          if (p->f24 > 2)
          {
            p->f24 = 2;
          }
          else
          {
            m4aSongNumStart(0x78);
          }
        }
        else
        {
          if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 2)
          {
            p->f20 = 1;
            p->f24 = 0;
            sub_08043CE4(0x1A);
            sub_080437AC(0, 0x1B, 0x1E, 2, 2, 0x1A, 10, 0xE);
            m4aSongNumStart(0x26F);
          }
        }
      }
    }
      break;

    case 3:
      break;

    case 4:
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 1)
    {
      switch (p->f24)
      {
        case 0:
          ((void (*)(struct E24_043F5C *)) sub_08043A40)(arg0);
          ((void (*)(struct E24_043F5C *)) sub_08043AD4)(arg0);
          ((void (*)(struct E24_043F5C *)) sub_08043AB0)(arg0);
          q->f8 = 0;
          q->fC = b[0];
          break;

        case 1:
          ((void (*)(struct E24_043F5C *)) sub_08043A10)(arg0);
          ((void (*)(struct E24_043F5C *)) sub_08043AD4)(arg0);
          ((void (*)(struct E24_043F5C *)) sub_08043AB0)(arg0);
          q->f8 = 0;
          q->fC = b[0];
          break;

      }

      m4aSongNumStart(0x79);
    }
    else
    {
      if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fC & 0x40)
      {
        if (p->f24 != 0)
        {
          m4aSongNumStart(0x78);
        }
        p->f24 = 0;
      }
      else
      {
        if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fC & 0x80)
        {
          if (p->f24 != 1)
          {
            m4aSongNumStart(0x78);
          }
          p->f24 = 1;
        }
        else
        {
          if ((*((struct K24_043F5C *) (&gUnk_03005F60))).fA & 2)
          {
            p->f20 = 1;
            p->f24 = 0;
            sub_08043CE4(0x1A);
            sub_080437AC(0, 0x1B, 0x1E, 2, 2, 0x1A, 10, 0xE);
            m4aSongNumStart(0x26F);
          }
        }
      }
    }
      break;

  }

}

void sub_08044494(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  struct T
  {
    u8 p[0x98];
    u16 a[38];
    u16 b[38];
  } *p = M2C_FIELD(arg0, void **, 0x50);
  s32 i;
  for (i = 0; i < 38; i++)
  {
    p->a[i] = 0;
    p->b[i] = 0;
  }

  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(s, s32 *, 0x28) = 0;
  sub_08043CE4(26);
  sub_08043CE4(29);
  sub_08043CE4(27);
  sub_080437AC(0, 52, 30, 0, 2, 29, 30, 12);
  sub_080437AC(0, 47, 30, 10, 14, 29, 18, 5);
  sub_080437AC(0, 20, 24, 0, 0, 28, 30, 20);
  arg0[2]++;
}

void sub_0804452C(struct E24_04452C *arg0)
{
  struct S24_04452C *p = arg0->f38;
  s16 *b = arg0->f50;
  struct S24_04452C *q = p;
  s32 i;
  s32 n;
  s32 m = 38;
  if ((*((struct K24_04452C *) (&gUnk_03005F60))).fC & 0x40)
  {
    for (i = 0; i < m; i++)
    {
      p->f28 = 0;
      arg0->f44--;
      m4aSongNumStart(0x320);
      q->f1B = 0;
      p->f28 = 0;
      if (arg0->f44 < 0)
      {
        arg0->f44 = m - 1;
      }
      if (b[arg0->f44 + 114] == 0)
      {
        break;
      }
    }

  }
  else
  {
    if ((*((struct K24_04452C *) (&gUnk_03005F60))).fC & 0x80)
    {
      for (i = 0; i < m; i++)
      {
        p->f28 = 0;
        arg0->f44++;
        m4aSongNumStart(0x320);
        q->f1B = 0;
        p->f28 = 0;
        if (arg0->f44 >= m)
        {
          arg0->f44 = 0;
        }
        if (b[arg0->f44 + 114] == 0)
        {
          break;
        }
      }

    }
    else
    {
      if ((*((struct K24_04452C *) (&gUnk_03005F60))).fA & 2)
      {
        p->f20 = 0;
        p->f24 = 0;
        arg0->f44 = 0;
        p->f28 = 0;
        sub_08043CE4(0x1B);
        sub_08043CE4(0x1D);
        sub_080437AC(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
        sub_080437AC(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
        p->f1B = 0;
        m4aSongNumStart(0x26F);
        arg0->f2 -= 2;
      }
      else
      {
        if ((*((struct K24_04452C *) (&gUnk_03005F60))).fA & 0x100)
        {
          p->f20 = 0;
          p->f24 = 0;
          arg0->f44 = 0;
          if (arg0->f48 != 0)
          {
            n = (arg0->f4C = arg0->f48);
            for (i = 0; i < n; i++)
            {
              b[i + 38] = b[i + 76];
              b[i] = b[i + 76];
            }

            p->f2C = (p->f2C & 0xFFF0) | 4;
            sub_08043AD4((u8 *) arg0);
            q->f8 = 0;
            q->fC = b[0];
          }
          p->f28 = 0;
          sub_08043CE4(0x1B);
          sub_08043CE4(0x1D);
          sub_080437AC(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
          sub_080437AC(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
          m4aSongNumStart(0x79);
          q->f1B = 0;
          arg0->f2 -= 2;
        }
        else
        {
          if (((arg0->f44 < 38) && (arg0->f48 < 38)) && ((*((struct K24_04452C *) (&gUnk_03005F60))).fA & 1))
          {
            b[arg0->f48 + 76] = arg0->f44;
            b[arg0->f44 + 114] = 1;
            sub_0804209C(b[arg0->f48 + 76] + 1, ((arg0->f48 % 9) * 3) + 2, (arg0->f48 / 9) + 7, 0, arg0->f48, 0x1B, 0xF, 0);
            arg0->f48++;
            m4aSongNumStart(0x320);
            p->f28 = 0;
            for (i = 0; i < m; i++)
            {
              arg0->f44++;
              if (arg0->f44 >= m)
              {
                arg0->f44 = 0;
              }
              if (b[arg0->f44 + 114] == 0)
              {
                break;
              }
            }

          }
        }
      }
    }
  }
  if (p->f20 == 3)
  {
    sub_0804209C(arg0->f44 + 1, 0xC, 3, 0, 0x40, 0x1B, 0xF, 0);
    if (sub_08042308(arg0->f44 + 90, 0xC, 0x10, 0, 0x50, 0x1B, 1, q->f1B, 0xE) == 0)
    {
      q->f1B = -13;
    }
    if ((p->f28 >= 150) && ((p->f28 % 20) == 0))
    {
      q->f1B++;
    }
    p->f28++;
  }
}

void sub_08044844(u8 *arg0)
{
  sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
  sub_08052FE0((s32) arg0);
}

void sub_0804485C(u8 *arg0)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(temp_r1, s32 *, 4) == 1)
  {
    M2C_FIELD(temp_r1, s32 *, 0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0) + 1);
  }
  gUnk_08251BA4[M2C_FIELD(arg0, u8 *, 2)](arg0);
  sub_08054DF8();
}

void sub_0804488C(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r0;
  if (((s8) gUnk_03003670.unk_FB) != 1)
  {
    temp_r0 = sub_08053034();
    if (temp_r0 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
      M2C_FIELD(temp_r0, s8 *, 1) = 6;
      M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
      M2C_FIELD(temp_r0, s8 *, 2) = 0;
      M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) (arg2 * 0x10);
      M2C_FIELD(temp_r0, s32 *, 0x48) = arg2;
      M2C_FIELD(temp_r0, s32 *, 0x4C) = arg1;
      M2C_FIELD(temp_r0, s32 *, 0x50) = arg0;
      if (arg1 == 1)
      {
        sub_0804ED88(0x800007FFU, arg2);
      }
      gUnk_03003670.unk_FB = 1U;
      M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
  }
}

void sub_080448FC(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x20;
  sub_080550D8(0x04000054, 0U);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  sub_080550D8(0x04000040, 0xF0U);
  sub_080550D8(0x04000044, 0xA0U);
  sub_080550D8(0x04000042, 0U);
  sub_080550D8(0x04000046, 0U);
  sub_080550D8(0x04000048, 0x3FU);
  sub_080550D8(0x04000050, 0xFFU);
}

void sub_08044964(u8 *arg0)
{
  s32 v0;
  v0 = 0x10 - (((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f >> 1);
  sub_080550D8(0x04000054, (u16) v0);
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 5;
  ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
}

void sub_0804499C(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    sub_080550D8(0x4000050, 0x3F7F);
    sub_080550D8(0x4000052, 16);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_080550D8(0x4000000, 0);
    arg0[2]++;
  }
}

extern u8 gUnk_03003670_0449E0[] __asm__("gUnk_03003670");

void sub_080449E0(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) sub_0804EE18(0x800007FF);
    else sub_0804EE18(0x2A4);
    switch (M2C_FIELD(arg0, s32 *, 0x50)) {
        case 0:
            gUnk_03003670_0449E0[0] = gUnk_03003670_0449E0[0x102];
            gUnk_03003670_0449E0[1] = 0;
            break;
        case 1:
            gUnk_03003670_0449E0[0]++;
            gUnk_03003670_0449E0[1] = 0;
            break;
        case 2:
            gUnk_03003670_0449E0[1]++;
            break;
        case 3:
            sub_0804F5D8();
            break;
        case 4:
            sub_0804F040();
            break;
        case 5:
            sub_0804F5F8();
            break;
        case 6:
            gUnk_03003670_0449E0[0] = gUnk_03003670_0449E0[0xD6];
            gUnk_03003670_0449E0[1] = 0;
            break;
    }
    sub_080550D8(0x04000000, 0);
}

void sub_08044A90(u8 *arg0)
{
  gUnk_08251BB8[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void sub_08044AA8(void)
{
  u8 *temp_r0;
  gUnk_03003670.unk_121 = 1;
  temp_r0 = sub_080343D0(0x18);
  sub_0804E428(((void *(*)(void *, s32)) sub_08034400)(temp_r0, 0x1F), (s32) gUnk_02000000);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(gUnk_02000000, 0xE, 0, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E594)(gUnk_02000000, 0x2000, 1);
  ((s32 (*)(void *, s32, s32, s32, s32, s32)) sub_0804E760)(gUnk_02000000, 0x100, 0xE, 0x1E, 0, 0);
  sub_080550D8(0x04000008, 0x1E01U);
  sub_0804E428(((void *(*)(void *, s32)) sub_08034400)(temp_r0, 0x20), (s32) gUnk_02000000);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(gUnk_02000000, 0xF, 0, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E594)(gUnk_02000000, 0x4000, 1);
  ((s32 (*)(void *, s32, s32, s32, s32, s32)) sub_0804E760)(gUnk_02000000, 0x200, 0xF, 0x1F, 0, 0);
  sub_080550D8(0x0400000A, 0x1F01U);
  sub_080550D8(0x04000010, 0U);
  sub_080550D8(0x04000012, 0U);
  sub_080550D8(0x04000014, 0U);
  sub_080550D8(0x04000016, 0U);
  sub_080550D8(0x04000048, 0x3E3FU);
  sub_080550D8(0x04000052, 0x1000U);
  sub_080550D8(0x04000050, 0x3F7FU);
  sub_080550D8(0x04000000, 0x6140U);
}

void sub_08044BD0(void)
{
  s32 var_r4;
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
    M2C_FIELD(temp_r0, s8 *, 1) = 8;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x40;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    var_r4 = 0;
    do
    {
      sub_08054F94(var_r4, 0x7FFF);
      var_r4 += 1;
    }
    while (var_r4 <= 0x7F);
    sub_08044AA8();
  }
}

void sub_08044C1C(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  sub_080550D8(0x04000054, 0x10U);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  sub_080550D8(0x04000040, 0xF0U);
  sub_080550D8(0x04000044, 0xA0U);
  sub_080550D8(0x04000042, 0U);
  sub_080550D8(0x04000046, 0U);
  sub_080550D8(0x04000048, 0x3FU);
  sub_080550D8(0x04000050, 0xBFU);
}

struct K6_044C84 { u8 p[8]; volatile u16 k; };

void sub_08044C84(u8 *arg0)
{
  s32 t;
  s32 v = M2C_FIELD(arg0, s32 *, 0x44);
  sub_080550D8(0x04000054, v >> 2);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 120;
    if ((++arg0[2]) > 5)
    {
      if (((*((struct K6_044C84 *) (&gUnk_03005F60))).k & (~0x300)) && ((*((struct K6_044C84 *) (&gUnk_03005F60))).k & 0x200))
      {
        sub_0803DB80(1, 17);
      }
      else
      {
        if (((*((struct K6_044C84 *) (&gUnk_03005F60))).k & (~0x300)) && ((*((struct K6_044C84 *) (&gUnk_03005F60))).k & 0x100))
        {
          sub_0803DB80(2, 17);
        }
        else
        {
          sub_0803DB80(0, 17);
        }
      }
    }
  }
}

void sub_08044D10(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x40;
  ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = ((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1;
}

void sub_08044D30(u8 *arg0)
{
  s32 t = 16 - (M2C_FIELD(arg0, s32 *, 0x44) >> 2);
  sub_080550D8(0x4000054, t);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 30;
    arg0[2]++;
  }
}

void sub_08044D68(u8 *arg0)
{
  s32 t;
  sub_080550D8(0x4000050, 0xFF);
  t = 16 - (M2C_FIELD(arg0, s32 *, 0x44) >> 2);
  sub_080550D8(0x4000054, t);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 30;
    arg0[2]++;
  }
}

void sub_08044DAC(u8 *arg0)
{
  if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (1 + ((struct { u8 pad[2]; u8 f; } *) (arg0))->f);
  }
}

void sub_08044DC8(u8 *arg0)
{
  u16 v = sub_080550FC(0x4000000);
  v &= 0xFEFF;
  v |= 0x200;
  sub_080550D8(0x4000054, 16);
  sub_080550D8(0x4000000, v);
  arg0[2]++;
}

void sub_08044E0C(void)
{
  sub_0804F5D8();
}

void sub_08044E18(u8 *arg0)
{
  if (M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA) & 3)
  {
    if (M2C_FIELD(arg0, u8 *, 2) <= 5U)
    {
      M2C_FIELD(arg0, u8 *, 2) = 5;
    }
    else
    {
      M2C_FIELD(arg0, u8 *, 2) = 0xB;
    }
  }
  gUnk_08251BC8[M2C_FIELD(arg0, u8 *, 2)](arg0);
}
