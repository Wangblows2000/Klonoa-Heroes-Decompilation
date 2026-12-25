#include "global.h"

s32 sub_08031160(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x1000;
  sub_08033854(arg1 + 0x1D0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_0803119C);

s32 sub_08031220(void *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  s32 x;
  *((u16 **) (&gUnk_0300003C)) = M2C_FIELD(arg0, u16 **, 0xB4);
  v = sub_0802F8FC((*((u16 **) (&gUnk_0300003C)))[1]);
  v &= 0x3F;
  v |= 0x20;
  w = sub_0802CC6C(arg1 + 0x334, 2);
  x = (w & 0x3F00) | v;
  if (w != x)
  {
    sub_0802CC54((u8 *) (arg1 + 0x334), 2, x);
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_0803127C(u8 *arg0, u8 *arg1)
{
  u8 n;
  u8 *p;
  s32 a;
  s32 b;
  u16 c;
  *((u8 **) (&gUnk_03000044)) = M2C_FIELD(arg0, u8 **, 0xB4);
  n = (*((u8 **) (&gUnk_03000044)))[2];
  p = 0;
  if (((s32 (*)(void *)) sub_0802F568)(arg0) != 0)
  {
    n += 0x10;
    p = M2C_FIELD(arg0, u8 **, 0xD8);
  }
  else
  {
    if (M2C_FIELD(arg1, u8 **, 0x30C) != 0)
    {
      n &= 0xF;
      p = M2C_FIELD(arg1, u8 **, 0x30C) + (n * 32);
    }
  }
  a = (u8) M2C_FIELD(*((u8 **) (&gUnk_03000044)), u16 *, 6);
  b = M2C_FIELD(*((u8 **) (&gUnk_03000044)), u16 *, 6) >> 8;
  if (p != 0)
  {
    if (M2C_FIELD(*((u8 **) (&gUnk_03000044)), u16 *, 0) == 0x158)
    {
      c = M2C_FIELD(*((u8 **) (&gUnk_03000044)), u16 *, 4);
    }
    else
    {
      c = 0x20;
    }
    arg1 = arg1 + ((n * 0x34) + 0x39C);
    if (M2C_FIELD(*((u8 **) (&gUnk_03000044)), u16 *, 0) == 0x159)
    {
      sub_0802F178(arg1, (s32) p, n, a, b, (*((u8 **) (&gUnk_03000044)))[3]);
    }
    else
    {
      ((void (*)(u16 *, s32, u16, u8, s32, s32, s32)) sub_0802F104)((u16 *) arg1, (s32) p, c, n, a, b, (*((u8 **) (&gUnk_03000044)))[3]);
      if (M2C_FIELD(*((u8 **) (&gUnk_03000044)), u16 *, 0) == 0x157)
      {
        M2C_FIELD(arg1, u16 *, 0x26) = 0;
      }
    }
  }
  M2C_FIELD(arg0, u8 **, 0xB4) += 8;
  return 1;
}

s32 sub_08031370(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x108) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2);
  M2C_FIELD(arg1, s32 *, 0xE4) = M2C_FIELD(arg1, s32 *, 0xE4) | 2;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_080313A0(u8 *arg0, u8 *arg1)
{
  s16 temp_r0;
  s32 var_r1;
  u16 var_r3;
  u8 *temp_r2;
  u8 *temp_r2_2;
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s16 *, 0xD0) = 6;
  M2C_FIELD(arg0, u16 *, 0xC0) = (u16) M2C_FIELD(gUnk_03000038, u16 *, 2);
  M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 4);
  if (M2C_FIELD(arg0, s32 *, 0xD8) == 0)
  {
    temp_r0 = M2C_FIELD(arg0, s16 *, 0xBE);
    if (((s32) temp_r0) <= 0x63)
    {
      M2C_FIELD(arg0, s32 *, 0xD8) = sub_0802E0A0((s32) temp_r0);
    }
    else
    {
      if (temp_r0 == 0x6E)
      {
        var_r3 = 7;
        var_r1 = 3;
      }
      else
      {
        var_r3 = M2C_FIELD(arg1, u16 *, 0x318);
        var_r1 = M2C_FIELD(arg0, s16 *, 0xBE) - 0x64;
      }
      M2C_FIELD(arg0, s32 *, 0xD8) = sub_0802E0B8((s32) var_r3, var_r1);
    }
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08031424(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (M2C_FIELD(arg1, s32 *, 0x198) | 5) & (~2);
  M2C_FIELD(arg1, s16 *, 0x19C) = 0;
  M2C_FIELD(arg1, u16 *, 0x19E) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08031468(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) ((M2C_FIELD(arg1, s32 *, 0x198) | 6) & (~1));
  M2C_FIELD(arg1, s32 *, 0xE4) = (s32) (M2C_FIELD(arg1, s32 *, 0xE4) | 4);
  M2C_FIELD(arg1, s16 *, 0x19C) = 0;
  M2C_FIELD(arg1, u16 *, 0x19E) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_080314B8(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  if (0 != sub_0802DDF0(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(arg1, s32 *, 0x2F0)))
  {
    sub_0802CCCC(arg1 + 0x334, 2U, M2C_FIELD(arg1, s32 *, 0x2F0), 1);
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 sub_080314FC(u8 *arg0, s32 arg1)
{
  sub_0802CCF8(arg1 + 0x334, 2U, 0x5280);
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

struct Q_031520 { u8 a[0x1AE]; u8 b; u8 c[0x13D]; s32 d; u8 e[0x8C]; s32 f; s32 g; };

s32 sub_08031520(void *arg0, void *arg1)
{
  struct Q_031520 *q = arg1;
  s32 *f = &q->f;
  s32 w;
  if (((s32 (*)(s32)) sub_0804E578)(f[1]) == 8)
  {
    if (q->b)
    {
      sub_0802D47C();
      q->b = 0;
    }
    w = 0x4A;
  }
  else
  {
    if (q->b == 0)
    {
      sub_0802D494();
      q->b++;
    }
    w = 0x94;
  }
  sub_0802CD24(((s32) q) + 0x334, q->d, 2, 0, 29, w);
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_08031598(void *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  *((s16 **) (&gUnk_03000038)) = M2C_FIELD(arg0, s16 **, 0xB4);
  w = (v = sub_0802CC6C(arg1 + 0x334, 0));
  if ((*((s16 **) (&gUnk_03000038)))[1] == 0)
  {
    v |= 0x400;
  }
  else
  {
    v &= ~0x400;
  }
  if (w != v)
  {
    sub_0802CC54((u8 *) (arg1 + 0x334), 0, v);
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_080315FC(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u32 *, 0x198) = (s32) ((M2C_FIELD(arg1, u32 *, 0x198) | 0xA00) & 0xFFFFFBFF);
  M2C_FIELD(arg1, s16 *, 0x1A4) = 0;
  M2C_FIELD(arg1, u16 *, 0x1A6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 sub_08031644(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) ((M2C_FIELD(arg1, s32 *, 0x198) | 0xC00) & 0xFFFFFDFF);
  M2C_FIELD(arg1, s16 *, 0x1A4) = 0;
  M2C_FIELD(arg1, u16 *, 0x1A6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_0803168C(void *arg0, void *arg1)
{
  *((s16 **) (&gUnk_03000038)) = M2C_FIELD(arg0, s16 **, 0xB4);
  if ((*((s16 **) (&gUnk_03000038)))[1] == 0)
  {
    M2C_FIELD(arg1, s32 *, 0x198) |= 0x800;
  }
  else
  {
    M2C_FIELD(arg1, s32 *, 0x198) &= ~0x800;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_080316DC(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0xE4) = (s32) (M2C_FIELD(arg1, s32 *, 0xE4) | 0x10);
  M2C_FIELD(arg1, s32 *, 0x108) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_0803170C(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 sub_08031718(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 sub_08031724(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0xE4) |= 0x100;
  M2C_FIELD(arg1, s32 *, 0x108) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 sub_08031758(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 sub_08031764(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 sub_08031770(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1A8) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1U;
}

s32 sub_08031794(s32 arg0)
{
  return (arg0 * 0x28) + 0x28;
}

s32 sub_080317A0(u8 *arg0, u8 *arg1)
{
  sub_0802FCEC(arg0, (s32) (arg0 + 4), 4);
  M2C_FIELD(arg0, s32 *, 0) = sub_08031794(M2C_FIELD(arg1, s32 *, 0x104)) << 8;
  return 1;
}

s32 sub_080317C8(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg0, s8 *, 0xD3) = (s8) ((M2C_FIELD(arg1, s32 *, 0x104) + 3) & 0xF);
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 sub_080317E8(u8 *arg0, u8 *arg1)
{
  if (M2C_FIELD(arg1, u16 *, 0x310) == 2)
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 8;
  }
  else
  {
    gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
    if (M2C_FIELD(arg1, u16 *, 0x312) == M2C_FIELD(arg1, s32 *, 0x104))
    {
      M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) << 2));
    }
    else
    {
      M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4) << 2));
    }
  }
  return 1;
}

s32 sub_08031844(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1, u16 *, 0x312) != M2C_FIELD(arg1, s32 *, 0x104))
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) * 4U);
  }
  else
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  }
  return 1;
}

void sub_08031880(u8 *arg0, u8 *arg1)
{
  u8 *temp_r2;
  M2C_FIELD(arg0, s16 *, 0xD0) = 7;
  M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0xB0) | 8;
  temp_r2 = M2C_FIELD(arg1, void **, 0x194);
  M2C_FIELD(arg0, s32 *, 0xd8) = M2C_FIELD(temp_r2, s32 *, 0x50) + (M2C_FIELD(temp_r2, s16 *, 0x56) << 5);
  M2C_FIELD(temp_r2, s32 *, 0x18) = M2C_FIELD(temp_r2, s32 *, 0x18) | 0x400000;
}

s32 sub_080318C4(u8 *arg0, s32 arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  sub_08031880(arg0, (void *) arg1);
  if (M2C_FIELD(gUnk_03000038, u16 *, 0) == 0x316)
  {
    M2C_FIELD(arg0, u16 *, 0xC0) = M2C_FIELD(gUnk_03000038, u16 *, 2);
    M2C_FIELD((0xC0 + arg0) + 0x20, s32 *, 0x0) = 0;
  }
  else
  {
    M2C_FIELD(arg0 + 0xe0, void **, 0x0) = sub_08031CFC(arg0, M2C_FIELD(gUnk_03000038, s16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 sub_0803191C(u8 *arg0, u8 *arg1)
{
  s32 v0;
  u8 *temp_r0_2;
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0_2 = sub_08031CFC(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  if (M2C_FIELD(arg0, s16 *, 0xBC) == 5)
  {
    v0 = M2C_FIELD(arg1, u16 *, 0x318) - 1;
  }
  else
  {
    v0 = M2C_FIELD(gUnk_03000040, s16 *, 4);
  }
  temp_r0_2 = sub_0802D3D4(temp_r0_2, v0);
  if (temp_r0_2 != 0)
  {
    sub_08031880(arg0, arg1);
    M2C_FIELD(arg0, void **, 0xE0) = temp_r0_2;
  }
  v0 = 8;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + v0);
  return 1;
}

s32 sub_08031988(s32 arg0, s16 arg1)
{
  s32 i;
  s16 *p = (s16 *) (arg0 + 0x330);
  for (i = 0; i < 2; i++)
  {
    if ((p[i] == arg1) || (p[i] == (-1)))
    {
      return i;
    }
  }

  return -1;
}

typedef struct { u8 pad[0x330]; s16 ids[2]; } Wk_0319BC;

s32 sub_080319BC(u8 *arg0, u8 *arg1)
{
  u8 *temp_r6;
  s16 temp_r0_4;
  s32 temp_r0;
  s32 temp_r0_2;
  u8 *temp_r0_3;
  u8 *temp_r1;
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(gUnk_03000038, s16 *, 2) == 2)
  {
    temp_r0 = sub_0802D3C0();
    if (temp_r0 != 0)
    {
      ((s32 (*)(void *, s32, s32)) sub_0804E594)((void *) temp_r0, 0x8280, 1);
      ((void (*)(s32, s32, s32, s32, s32, s32)) sub_0802D70C)(temp_r0, M2C_FIELD(arg1, s32 *, 0x2EC), 0x214, 8, 0, 0x12);
      ((u16 (*)(s32, s32, s32)) sub_08052E50)(M2C_FIELD(arg1, s32 *, 0x2EC), 0x500, 0xE800);
      ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)((void *) temp_r0, 8, 0, 1);
      sub_08054F94(0, 0x7FFF);
    }
  }
  else
  {
    temp_r0_2 = sub_08031988(arg1, M2C_FIELD(gUnk_03000038, s16 *, 2));
    if (temp_r0_2 != (-1))
    {
      M2C_FIELD(arg0, s16 *, 0xD0) = 8;
          M2C_FIELD(arg0, u16 *, 0xC0) = M2C_FIELD(gUnk_03000038, u16 *, 2);
      M2C_FIELD(arg0, u8 *, 0xDD) = (s8) temp_r0_2;
      M2C_FIELD(arg0, u8 *, 0xDE) = 0;
          if (((Wk_0319BC *)arg1)->ids[temp_r0_2] != M2C_FIELD(gUnk_03000038, s16 *, 2))
      {
        temp_r0 = sub_0802E4D0(M2C_FIELD(gUnk_03000038, s16 *, 2));
        if (temp_r0 != 0)
        {
          ((Wk_0319BC *)arg1)->ids[temp_r0_2] = M2C_FIELD(gUnk_03000038, s16 *, 2);
          sub_0802DFAC(temp_r0, (temp_r0_2 << 0xB) + 0x5E80, temp_r0_2 + 9, 0);
        }
      }
    }
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08031AC4(u8 *arg0)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s8 *, 0xDE) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08031AE4(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  if (M2C_FIELD(arg1, u16 *, 0x1AA) == 0x18)
  {
    sub_08034184();
  }
  sub_0803411C(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08031B20(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  sub_0803411C(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08031B50(u8 *arg0)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  sub_08034104(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08031B74(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0x1AA);
  if (temp_r0 != 0x18)
  {
    sub_08034134(temp_r0);
  }
  else
  {
    sub_08034190();
  }
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 sub_08031BA0(u8 *arg0, u8 *arg1)
{
  u8 *temp_r3;
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  temp_r3 = M2C_FIELD(arg0, void **, 0xB4);
  if (0x18 != M2C_FIELD(arg1, u16 *, 0x1AA))
  {
    sub_0803414C(M2C_FIELD(temp_r3, u16 *, 2));
  }
  else
  {
    sub_08034168(M2C_FIELD(temp_r3, u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08031BDC(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1 + 0x44, u16 *, 0x166) != 0x18)
  {
    sub_0803419C((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

struct E4_031C0C { u16 a; u8 b; u8 c; };

void *sub_08031C0C(void *arg0)
{
  struct E4_031C0C *p = arg0;
  s32 i;
  for (i = 0; i < 2; i++, p++)
  {
    if (p->b == 0)
    {
      return p;
    }
  }

  return 0;
}

void *sub_08031C2C(u8 *arg0, u16 arg1)
{
  s32 var_r3;
  var_r3 = 0;
  loop_1:
  if ((M2C_FIELD(arg0, u8 *, 2) != 0) && (M2C_FIELD(arg0, u16 *, 0) == arg1))
  {
    return arg0;
  }

  var_r3 += 1;
  arg0 += 4;
  if (var_r3 > 1)
  {
    return 0;
  }
  goto loop_1;
}

void sub_08031C54(u8 *arg0)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = arg0;
  var_r5 = 1;
  do
  {
    if (M2C_FIELD(var_r4, u8 *, 2) != 0)
    {
      sub_080341DC(M2C_FIELD(var_r4, u16 *, 0));
      M2C_FIELD(var_r4, u8 *, 2) = 0U;
    }
    var_r5 -= 1;
    var_r4 += 4;
  }
  while (var_r5 >= 0);
}

s32 sub_08031C78(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0 = sub_08031C0C(arg1 + 0x1B0);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r0, u16 *, 0) = (u16) M2C_FIELD(gUnk_0300003C, u16 *, 2);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    sub_080341C4(M2C_FIELD(gUnk_0300003C, u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08031CBC(u8 *arg0, s32 arg1)
{
  u8 *temp_r0_2;
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0_2 = sub_08031C2C(arg1 + 0x1B0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  if (temp_r0_2 != 0)
  {
    M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
    sub_080341DC(M2C_FIELD(gUnk_0300003C, u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

void *sub_08031CFC(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0xB4) + (((s32) (arg1 << 0x10)) >> 0xE);
  return temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0) * 4);
}
