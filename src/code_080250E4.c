#include "global.h"

s32 sub_080250E4(void)
{
  return (s32) sub_080343E8((s32) sub_08027CA8(0x26U));
}

s32 sub_080250F8(s32 arg0)
{
  u8 *v0;
  s32 v1;
  v1 = arg0;
  v0 = (u8 *) (&gUnk_02031440);
  return 0x7FFF & M2C_FIELD((v1 * 2) + v0, u16 *, 0);
}

void sub_08025110(u32 arg0)
{
  u32 v0;
  u8 *temp_r2_2;
  u8 *temp_r4;
  u16 temp_r5;
  v0 = arg0;
  if (v0 > 0xA9U)
  {
    return;
  }
  if ((((u8 *) (&gUnk_02031440)) && ((u8 *) (&gUnk_02031440))) && ((u8 *) (&gUnk_02031440)))
  {
  }
  temp_r4 = (v0 * 2) + ((u8 *) (&gUnk_02031440));
  temp_r5 = M2C_FIELD(temp_r4, s16 *, 0);
  if (((s32) M2C_FIELD(temp_r4, s16 *, 0)) <= 0x270E)
  {
    M2C_FIELD(temp_r4, s16 *, 0) = temp_r5 + 1;
  }
  else
  {
    M2C_FIELD(temp_r4, s16 *, 0) = 0x270F;
  }
  if (temp_r5 == 0)
  {
    temp_r2_2 = (v0 * 2) + ((u8 *) (&gUnk_02031440));
    M2C_FIELD(temp_r2_2, s16 *, 0) |= -0x8000;
  }
}

void sub_08025158(s32 arg0)
{
  if (((arg0 == 160) || (arg0 == 58)) || (arg0 == 117))
  {
    return;
  }
  if (arg0 == 141)
  {
    sub_08025110(61);
    sub_08025110(141);
  }
  else
  {
    if (arg0 == 57)
    {
      sub_08025110(57);
      sub_08025110(160);
    }
    else
    {
      if (arg0 == 118)
      {
        sub_08025110(58);
        sub_08025110(117);
        sub_08025110(118);
      }
      else
      {
        if (arg0 == 164)
        {
          sub_08025110(64);
        }
        else
        {
          if (arg0 == 165)
          {
            sub_08025110(68);
          }
          else
          {
            if (arg0 == 166)
            {
              sub_08025110(23);
            }
            else
            {
              if (arg0 == 167)
              {
                sub_08025110(69);
              }
              else
              {
                if (arg0 == 168)
                {
                  sub_08025110(65);
                }
                else
                {
                  sub_08025110(arg0);
                }
              }
            }
          }
        }
      }
    }
  }
}

s32 sub_080251E8(void)
{
  s32 r = 0;
  s32 i;
  u16 *t;
  for (i = 0, t = (u16 *) ((u8 *) (&gUnk_02031440)); i < 0xAA; i++)
  {
    if (i == 0x8D)
    {
      t[i] &= 0x7FFF;
    }
    else
    {
      if (((s16 *) t)[i] & 0x8000)
      {
        r = 1;
      }
      t[i] &= 0x7FFF;
    }
  }

  return r;
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025240);

void sub_080252C0(u8 *arg0, s32 arg1, s32 arg2)
{
  sub_08052E50((s32) ((arg0 + M2C_FIELD(arg0, s32 *, 0x14)) + (arg2 << 5)), 0x20, arg1);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080252D8);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025470);

s32 sub_080255B4(u8 *arg0)
{
  s32 var_r3;
  s32 var_r4;
  u8 *var_r0;
  u16 var_r1;
  var_r0 = arg0;
  var_r4 = 0;
  var_r3 = 0;
  var_r1 = M2C_FIELD(var_r0, u16 *, 0);
  if (var_r1 != 0xFFFF)
  {
    do
    {
      if (var_r1 == 0xFFFD)
      {
        var_r3 += 1;
        var_r4 = 0;
      }
      else
      {
        var_r4 = 1;
      }
      var_r0 += 2;
      var_r1 = M2C_FIELD(var_r0, u16 *, 0);
    }
    while (var_r1 != 0xFFFF);
  }
  return var_r3 + var_r4;
}

s32 sub_080255EC(s32 arg0, s32 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6)
{
  u16 v[2];
  u16 *t = sub_08006538(gUnk_08267940, 5);
  v[0] = t[arg2];
  v[1] = 0xFFFF;
  return sub_080252D8(arg0, arg1, v, arg3, arg4, arg5, arg6);
}

void sub_08025650(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 var_r1;
  var_r1 = M2C_FIELD(arg0, u8 *, 0);
  if (M2C_FIELD(arg0, s8 *, 0) != 0)
  {
    do
    {
      if (0x20 != var_r1)
      {
        sub_08052A88((u16) (M2C_FIELD(arg0, s8 *, 0) + 0x370), 2, arg1, arg2, 0, 0);
      }
      arg0 += 1;
      arg1 += 8;
      var_r1 = M2C_FIELD(arg0, u8 *, 0);
    }
    while (M2C_FIELD(arg0, s8 *, 0) != 0);
  }
}

s32 sub_0802569C(u16 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 w = sub_080252D8(0, 0, arg0, 0, 4, arg3 << 5, 0x10) / 32;
  s32 x = arg1;
  s32 n = 0;
  while ((*arg0) != 0xFFFF)
  {
    if ((*arg0) == 0xFFFD)
    {
      arg2 += 0x10;
      x = arg1;
    }
    else
    {
      sub_08052C38(((u32) (arg2 & 0xFF)) | 0x8000, x & 0x1FF, ((arg4 << 0xC) | ((n + arg3) & 0x3FF)) | (arg5 << 0xA));
      x += 8;
      n += 2;
    }
    arg0++;
  }

  return w;
}

s32 sub_08025760(u16 *arg0)
{
  s32 n = 0;
  while (((*arg0) != 0xFFFF) && ((*arg0) != 0xFFFD))
  {
    n++;
    arg0++;
  }

  return n;
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025790);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080257F4);

u16 sub_080258E8(void)
{
  return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0);
}

u16 sub_080258FC(void)
{
  return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x14);
}

u16 sub_08025910(void)
{
  return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x1A);
}

u16 sub_08025924(void)
{
  return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x1C);
}

u16 sub_08025938(void)
{
  return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x1E);
}

u16 sub_0802594C(void)
{
  return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x20);
}

u16 sub_08025960(void)
{
  return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x22);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025974);

void sub_08025A30(u16 *arg0, u16 arg1, u16 *arg2, u16 *arg3)
{
  while ((*arg0) != 0xFFFF)
  {
    if ((*arg0) != arg1)
    {
      *(arg3++) = *(arg0++);
    }
    else
    {
      u16 *q = arg2;
      u16 c = *q;
      arg0++;
      while (c != 0xFFFF)
      {
        *arg3 = c;
        q++;
        arg3++;
        c = *q;
      }

    }
  }

  *arg3 = 0xFFFF;
}

s32 sub_08025A84(u32 arg0)
{
  switch (arg0)
  {
    case 117:

    case 118:

    case 57:

    case 58:

    case 60:

    case 61:

    case 62:

    case 63:

    case 154:

    case 124:

    case 160:
      if (sub_080250F8(arg0) < 1)
    {
      return 1 - sub_080250F8(arg0);
    }
      break;

    default:
      if (sub_080250F8(arg0) < 10)
    {
      return 10 - sub_080250F8(arg0);
    }
      break;

  }

  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025AEC);

void sub_08025CF8(u32 arg0, u32 arg1)
{
  volatile u16 z;
  if (arg0 < 4)
  {
    volatile u32 *r;
    z = 0;
    r = (volatile u32 *) 0x40000D4;
    r[0] = (u32) (&z);
    r[1] = 0x6000000 + (arg0 * 0x4000);
    r[2] = 0x81000020;
    r[2];
  }
  if (arg1 < 32)
  {
    volatile u32 *r;
    z = 0;
    r = (volatile u32 *) 0x40000D4;
    r[0] = (u32) (&z);
    r[1] = 0x6000000 + (arg1 * 0x800);
    r[2] = 0x81000400;
    r[2];
  }
}

s32 sub_08025D54(u8 *arg0, s32 arg1)
{
  sub_08052E50((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s32 *, 0x10), arg1);
  return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 sub_08025D6C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, u32 arg6, s32 arg7, s32 arg8)
{
  s32 a;
  s32 r;
  s32 q;
  if (arg5 <= 5)
  {
    a = (arg5 << 0xE) + arg6;
  }
  else
  {
    a = -1;
  }
  if (M2C_FIELD(arg0, u16 *, 0x0) != 0x5443)
  {
    sub_0804E428((u32 *) arg0, (s32) arg1);
  }
  else
  {
    arg1 = arg0;
  }
  if (a != (-1))
  {
    r = ((s32 (*)(void *, s32, s32)) sub_0804E594)(arg1, a, 1);
  }
  else
  {
    r = 0;
  }
  if (arg7 != 0)
  {
    a = arg7 + ((arg3 << 6) + (arg2 * 2));
    if (M2C_FIELD(arg1, u8 *, 0x6) == 4)
    {
      sub_0804E8D4(arg1, arg6 >> 5, arg4, a);
    }
    else
    {
      sub_0804E8D4(arg1, arg6 >> 6, arg4, a);
    }
  }
  if (arg8 != 0)
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) ((void *(*)(void *)) sub_0804E58C)(arg1);
    d[1] = arg8;
    d[2] = (((s32 (*)(u8 *)) sub_0804E574)(arg1) << 3) | 0x84000000;
    d[2];
  }
  else
  {
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)(arg1, arg4, 0, 1, arg8, 1);
  }
  return r;
}

s32 sub_08025E48(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, u32 arg6, s32 arg7, s32 arg8)
{
  s32 a;
  s32 r;
  s32 q;
  if (arg5 <= 5)
  {
    a = (arg5 << 0xE) + arg6;
  }
  else
  {
    a = -1;
  }
  if (M2C_FIELD(arg0, u16 *, 0x0) != 0x5443)
  {
    sub_0804E428((u32 *) arg0, (s32) arg1);
  }
  else
  {
    arg1 = arg0;
  }
  if (a != (-1))
  {
    r = ((s32 (*)(void *, s32)) sub_08025D54)(arg1, a);
  }
  else
  {
    r = 0;
  }
  if (arg7 != 0)
  {
    a = (arg7 + (arg3 << 6)) + (arg2 * 2);
    sub_0804E8D4(arg1, arg6 >> 5, arg4, a);
  }
  if (arg8 != 0)
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) ((void *(*)(void *)) sub_0804E58C)(arg1);
    d[1] = arg8;
    d[2] = 0x84000008;
    d[2];
  }
  else
  {
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)(arg1, arg4, 0, 1, 0, 1);
  }
  return r;
}

void sub_08025F00(void)
{
  sub_08054F94(0, 0x7FFF);
}

void sub_08025F14(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4)
{
  s32 a;
  s32 b;
  if (arg1 < 0)
  {
    arg1 = 0;
  }
  if (arg2 > 0xA0)
  {
    arg2 = 0xA0;
  }
  if (arg3 < 0)
  {
    arg3 = 0;
  }
  if (arg4 > 0xF0)
  {
    arg4 = 0xF0;
  }
  a = (arg3 << 8) | arg4;
  b = (arg1 << 8) | arg2;
  if (arg0 != 0)
  {
    sub_080550D8(0x04000042, a);
    sub_080550D8(0x04000046, b);
  }
  else
  {
    sub_080550D8(0x04000040, a);
    sub_080550D8(0x04000044, b);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025FA8);

typedef struct { u8 a[6][2]; } T12_026040;

void sub_08026040(u8 *arg0, s32 arg1, s32 arg2)
{
  T12_026040 t;
  s32 n;
  s32 v;
  u8 *p;
  memcpy(&t, gUnk_0806868C, 12);
  n = arg1 * 6 + arg2;
  v = *(s32 *)sub_08006538(sub_08006538(M2C_FIELD(arg0, u8 **, 0x64), n), 0);
  if (n < M2C_FIELD(arg0, s16 *, 0xE)) {
    if (sub_080250F8(v) != 0) {
M2C_FIELD(arg0, s32 *, 0xBC) += sub_08025E48(sub_08006538(sub_08006538(M2C_FIELD(arg0, u8 **, 0x64), n), 3), (s32)(arg0 + 0x12E4), t.a[arg2][0], t.a[arg2][1], arg2 + 4, M2C_FIELD(arg0, u8 *, 0x23), M2C_FIELD(arg0, s32 *, 0xBC), (s32)(arg0 + 0x980), (s32)(arg0 + (arg2 * 32 + 0xC0)));
    } else {
M2C_FIELD(arg0, s32 *, 0xBC) += sub_08025E48(sub_08006538(M2C_FIELD(arg0, u8 **, 0x60), 8), (s32)(arg0 + 0x12E4), t.a[arg2][0], t.a[arg2][1], arg2 + 4, M2C_FIELD(arg0, u8 *, 0x23), M2C_FIELD(arg0, s32 *, 0xBC), (s32)(arg0 + 0x980), (s32)(arg0 + (arg2 * 32 + 0xC0)));
    }
  } else {
M2C_FIELD(arg0, s32 *, 0xBC) += sub_08025E48(sub_08006538(M2C_FIELD(arg0, u8 **, 0x60), 1), (s32)(arg0 + 0x12E4), t.a[arg2][0], t.a[arg2][1], arg2 + 4, M2C_FIELD(arg0, u8 *, 0x23), M2C_FIELD(arg0, s32 *, 0xBC), (s32)(arg0 + 0x980), (s32)(arg0 + (arg2 * 32 + 0xC0)));
  }
}

s32 sub_080260FC(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = ((void *(*)(void *, s32)) sub_08006538)(gUnk_08267940, 6);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(temp_r0, arg0 << 5, 1);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r0, arg1, 1, 1);
  return 4;
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08026130);

void sub_080262C0(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 0x22) != 0)
  {
    sub_08052E50((s32) (arg0 + 0x180), 0x500, 0x9800);
    return;
  }
  sub_08052E50((s32) (arg0 + 0x180), 0x500, 0x9000);
}

void sub_080262F8(void *arg0)
{
  s32 a;
  s32 b;
  if (M2C_FIELD(arg0, u8 *, 0x22))
  {
    a = 3;
    b = 19;
    M2C_FIELD(arg0, u8 *, 0x22) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0x20;
  }
  else
  {
    a = 3;
    b = 18;
    M2C_FIELD(arg0, u8 *, 0x22) = 1;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0x2020;
  }
  sub_080550D8(0x4000008, (a << 2) | (b << 8));
}

void sub_0802633C(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 0x23) != 0)
  {
    sub_08052E50((s32) (arg0 + 0x980), 0x500, 0x7800);
    return;
  }
  sub_08052E50((s32) (arg0 + 0x980), 0x500, 0x3800);
}

void sub_08026374(u8 *arg0)
{
  s32 t;
  s32 a;
  s32 c;
  s32 i;
  if (M2C_FIELD(arg0, u8 *, 0x23) != 0)
  {
    a = 1;
    c = 15;
    M2C_FIELD(arg0, u8 *, 0x23) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0x20;
  }
  else
  {
    a = 0;
    c = 7;
    M2C_FIELD(arg0, u8 *, 0x23) = 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0x20;
  }
  M2C_FIELD(arg0, u8 *, 6) = 0;
  for (i = 0; i < 6; i++)
  {
    sub_08054FA8(i + 4, 0, (u16 *) ((arg0 + 0xC0) + (i * 0x20)));
    t = 0;
    {
      volatile u32 *d = (volatile u32 *) 0x040000D4;
      d[0] = (u32) (&t);
      d[1] = (u32) ((arg0 + 0xC0) + (i * 0x20));
      d[2] = 0x85000008;
      d[2];
    }
  }

  sub_080550D8(0x0400000E, (a << 2) | ((c << 8) | 3));
}

void sub_08026400(s32 arg0, s32 arg1, s32 arg2)
{
  s32 temp_r4;
  s32 temp_r5;
  temp_r4 = (arg2 % 3) * 0x50;
  temp_r5 = (arg2 / 3) << 6;
  sub_08025FA8(2, temp_r4 - 1, temp_r5 + 0x16);
  sub_08025FA8(3, 2, 0);
  M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((temp_r4 + 0x26) << 8);
  M2C_FIELD(arg0, s32 *, 0x28) = 0;
  M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((temp_r5 + 0x38) << 8);
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((temp_r4 + 0x48) << 8);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((temp_r5 + 0x54) << 8);
}

struct S26_026460 { u8 a[15]; u8 f, g, h, i, j, k, l, m, n, o; };

void sub_08026460(void **arg0)
{
  struct S26_026460 **p = (struct S26_026460 **) arg0;
  s32 i;
  for (i = 0; i < 8; i++)
  {
    p[i]->f = 0;
    p[i]->g = 0;
    p[i]->h = 0;
    p[i]->j = 0;
    p[i]->m = 0;
    p[i]->n = 0;
    p[i]->o = 0;
  }

}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08026490);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080267F4);
