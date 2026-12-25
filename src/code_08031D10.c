#include "global.h"

void *sub_08031D10(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = arg0 + (((s32) (arg1 << 0x10)) >> 0xE);
  return temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0) * 4);
}

void sub_08031D20(u8 *arg0, u8 *arg1)
{
  if (M2C_FIELD(arg1, u16 *, 2) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) | M2C_FIELD(arg1, s32 *, 8));
    return;
  }
  M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) & (~M2C_FIELD(arg1, s32 *, 8)));
}

s32 sub_08031D48(s32 arg0)
{
  s32 var_r2;
  var_r2 = arg0 >> 8;
  if (0x80 & arg0)
  {
    var_r2 += 1;
  }
  return var_r2;
}

struct X_031D5C { u8 a[176]; s32 b0, b4, b8; s16 bc, be; u16 c0; s16 c2; s32 c4, c8; u8 e[8]; s16 d4; u8 f[14]; };

void sub_08031D5C(void *arg0)
{
  struct X_031D5C *p = arg0;
  memset(p, 0, 228);
  sub_0802D18C(p);
  sub_0802D18C(p->a + 64);
  M2C_FIELD(p, s32 *, 64) = 0x100;
  M2C_FIELD(p, s32 *, 68) = 0x100;
  sub_0802D1B0((s32) (p->a + 128));
  p->b0 = 0;
  p->b4 = (p->b8 = 0);
  p->c0 = 0xFFFF;
  p->be = -1;
  p->bc = -1;
  p->c2 = 0;
  p->c4 = 0;
  p->c8 = 0;
  p->d4 = -1;
}

struct E228_031DCC { u8 a[176]; s32 f; u8 b[48]; };

void *sub_08031DCC(void *arg0, s32 arg1)
{
  s32 i;
  struct E228_031DCC *q;
  if (arg1 == ((s32) arg0))
  {
    i = 0;
  }
  else
  {
    i = ((arg1 - M2C_FIELD(arg0, s32 *, 0x100)) / 228) + 1;
  }
  for (q = M2C_FIELD(arg0, struct E228_031DCC **, 0x100) + i; i < 16; i++, q++)
  {
    if (q->f == 0)
    {
      sub_08031D5C(q);
      M2C_FIELD(arg0, s32 *, 0xFC)++;
      return q;
    }
  }

  return 0;
}

void *sub_08031E2C(u8 *arg0, s16 arg1)
{
  s32 var_r4;
  u8 *var_r3;
  var_r4 = 0;
  var_r3 = M2C_FIELD(arg0 + 0x100, void **, 0x0);
  while (var_r4 <= 0xF)
  {
    if ((M2C_FIELD(var_r3, u32 *, 0xB0) != 0) && (M2C_FIELD(var_r3 + 0xbc, s16 *, 0x0) == arg1))
    {
      return var_r3;
    }
    else
    {
      var_r4 += 1;
      var_r3 += 0xE4;
    }
  }

  return 0;
}

struct E228_031E64 { u8 a[176]; s32 f; u8 b[48]; };

void *sub_08031E64(void *arg0, s32 arg1)
{
  struct E228_031E64 *p;
  s32 i;
  for (i = 0, p = M2C_FIELD(arg0, struct E228_031E64 **, 0x100); i < 16; i++, p++)
  {
    if (p->f & arg1)
    {
      return p;
    }
  }

  return 0;
}

void sub_08031E90(u8 *arg0, s32 arg1)
{
  s32 var_r4_2;
  u8 *temp_r0;
  u8 *var_r5;
  M2C_FIELD(arg0, s32 *, 0xFC) = 0;
  if (M2C_FIELD(arg0, void **, 0x100) != 0)
  {
    if (arg1 != 0)
    {
      var_r4_2 = 0xF;
      do
      {
        var_r4_2 -= 1;
      }
      while (var_r4_2 >= 0);
    }
    var_r5 = M2C_FIELD(arg0, void **, 0x100);
    var_r4_2 = 0xF;
    do
    {
      temp_r0 = var_r5;
      var_r5 += 0xE4;
      sub_08031D5C(temp_r0);
      var_r4_2 -= 1;
    }
    while (0 <= var_r4_2);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08031ED4);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08031F94);

void sub_08032068(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
  if (temp_r0 != 0)
  {
    temp_r0_2 = temp_r0 - 1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
    if (temp_r0_2 == 0)
    {
      sub_0802D340(arg0);
      temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
      if (temp_r1 & 2)
      {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r1 ^ 2);
      }
      temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x20);
      if (temp_r1_2 & 4)
      {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r1_2 ^ 4);
      }
    }
  }
}

s32 sub_080320B0(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
  if (temp_r0 != 0)
  {
    temp_r0_2 = temp_r0 - 1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
    if (temp_r0_2 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
      sub_0802D3AC(arg0);
      return 1;
    }
  }
  return 0;
}

extern s32 (**const gUnk_0825135C_0320D8[])(void *arg0, s32 arg1) __asm__("gUnk_0825135C");

s32 sub_080320D8(u8 *arg0, s32 arg1)
{
  u16 v = *M2C_FIELD(arg0, u16 **, 0xB4);
  s32 lo = 0xFF;
  s32 hi = v >> 8;
  s32 (**t)(void *, s32) = gUnk_0825135C_0320D8[hi];
  lo &= v;
  return t[lo](arg0, arg1);
}

void sub_08032104(u8 *arg0, s32 arg1)
{
  if (((s16) M2C_FIELD(arg0, u16 *, 0xC2)) != 0)
  {
    M2C_FIELD(arg0, u16 *, 0xC2) = (u16) (M2C_FIELD(arg0, u16 *, 0xC2) - 1);
  }
  sub_08032068(arg0);
  sub_08032068(arg0 + 0x40);
  sub_080320B0(arg0 + 0x80);
  if (((s16) M2C_FIELD(arg0, u16 *, 0xC2)) == 0)
  {
    do
    {
    }
    while (sub_080320D8(arg0, arg1) != 0);
  }
}

void sub_0803214C(s32 *arg0)
{
  s32 max = 0x200;
  if (arg0[0] > max)
  {
    arg0[0] = max;
  }
  else
  {
    if (arg0[0] < 0)
    {
      arg0[0] = 0;
    }
  }
  if (arg0[1] > max)
  {
    arg0[1] = max;
  }
  else
  {
    if (arg0[1] < 0)
    {
      arg0[1] = 0;
    }
  }
}

void sub_0803217C(s32 arg0, s32 arg1)
{
  u8 *temp_r5;
  sub_0802D2E4((void *) arg0);
  temp_r5 = arg0 + 0x40;
  sub_0802D2E4(temp_r5);
  sub_0803214C(temp_r5);
  sub_0802D36C(arg0 + 0x80);
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080321A4);

s32 sub_08032420(u8 *arg0, u8 *arg1)
{
  s32 v1;
  s32 v0;
  v1 = M2C_FIELD(arg0, s32 *, 0);
  if (v1 <= (v0 = M2C_FIELD((u32) arg1, s32 *, 0)))
  {
    v0 = 1;
    return -v0;
  }
  arg1 = 1;
  return arg1;
}

s32 sub_08032438(s32 *arg0, s32 *arg1)
{
  s32 x;
  s32 y;
  s32 m = 0x80;
  x = arg0[0] >> 8;
  if (arg0[0] & m)
  {
    x++;
  }
  y = arg0[1] >> 8;
  if (arg0[1] & m)
  {
    y++;
  }
  x -= 32;
  y -= 32;
  arg1[0] = x;
  arg1[1] = y;
  if ((((u32) (x + 64)) > 303) || (((u32) (y + 64)) > 223))
  {
    return 0;
  }
  if (y < 0)
  {
    y += 256;
  }
  if (x < 0)
  {
    x += 512;
  }
  arg1[0] = x;
  arg1[1] = y;
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_0803249C);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08032580);

s32 sub_080326B0(u8 *arg0)
{
  s32 v0;
  v0 = 0x40;
  if ((0x100 != M2C_FIELD(arg0 + v0, s32 *, 0x0)) || (M2C_FIELD(arg0 + v0, s32 *, 4) != M2C_FIELD(arg0 + v0, s32 *, 0x0)))
  {
    return 1;
  }
  if (M2C_FIELD(arg0, s32 *, 0x80) != 0)
  {
    return 2;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080326E0);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_0803286C);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080329B8);

s32 sub_08032A9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 temp_r0;
  temp_r0 = arg0 - arg3;
  arg3 = ((s32) ((temp_r0 * temp_r0) * arg1)) / arg2;
  temp_r0 = arg4 + arg3;
  return temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08032AB8);

s32 sub_08032BD8(u8 *arg0)
{
  s32 var_r1;
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg0, u16 *, 0x2E2);
  if (temp_r0 == 0)
  {
    var_r1 = 0x3F3F;
  }
  else
  {
    var_r1 = (0x3F & temp_r0) | 0x3F20;
  }
  return var_r1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08032C04);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080330B0);

void sub_08033124(u8 *arg0, u8 *arg1)
{
  if (((s32 (*)(u8 *)) sub_0804E578)(arg1) == 8)
  {
    if (arg0[0x1AF] != 0)
    {
      sub_0802D4AC();
      arg0[0x1AF] = 0;
    }
  }
  else
  {
    if (arg0[0x1AF] == 0)
    {
      sub_0802D4C4();
      arg0[0x1AF]++;
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08033168);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_0803359C);

void sub_08033680(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) | 0x80);
}

s32 sub_0803368C(s32 arg0)
{
  sub_08031C54(arg0 + 0x1B0);
  sub_0802D4DC(1, 0);
  return 1;
}

void sub_080336A8(u16 arg0)
{
  u16 t = arg0 & 0xFF00;
  u16 a;
  u16 b;
  u16 c;
  if (t == 0)
  {
    sub_080535A8(arg0);
  }
  else
  {
    if (t >= 0x7000)
    {
      a = (arg0 >> 8) & 0xF;
      b = (arg0 >> 4) & 0xF;
      c = arg0 & 0xF;
      if (a == 15)
      {
        b = 0;
        a = (c >> 1) + 11;
        c &= 1;
      }
      ((void (*)(u32, u32, u32)) sub_0803402C)(a, b, c);
    }
  }
}

void sub_080336F8(s32 arg0)
{
}

s32 sub_080336FC(void)
{
  s32 m;
  s32 v;
  if (sub_080533DC(0))
  {
    m = ((s32 (*)(s32)) sub_080533CC)(0);
  }
  else
  {
    m = 0;
  }
  if (sub_080533DC(1))
  {
    v = ((s32 (*)(s32)) sub_080533CC)(1);
    if (v > m)
    {
      m = v;
    }
  }
  if (sub_080533DC(2))
  {
    v = ((s32 (*)(s32)) sub_080533CC)(2);
    if (v > m)
    {
      m = v;
    }
  }
  return m;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08033748);

void sub_0803382C(s32 arg0)
{
  memset((void *) arg0, 0, 8U);
}

void sub_0803383C(u8 *arg0, u32 arg1)
{
  M2C_FIELD(arg0, u16 *, 2) = arg1;
  M2C_FIELD(arg0, u16 *, 0) = 0;
  M2C_FIELD(arg0, u16 *, 4) |= 6;
  M2C_FIELD(arg0, u16 *, 4) &= 0xFFFE;
}

void sub_08033854(u8 *arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  M2C_FIELD(arg0, s16 *, 2) = arg1;
  M2C_FIELD(arg0, s16 *, 0) = 0;
  v1 = 5 | M2C_FIELD(arg0, u16 *, 4);
  v0 = v1 & 0xFFFD;
  M2C_FIELD(arg0 + 0x4, u16 *, 0x0) = v0;
}

void sub_0803386C(u8 *arg0, u16 arg1, u16 arg2)
{
  sub_0803383C(arg0, (s32) arg1);
  M2C_FIELD(arg0, u16 *, 0) = arg2;
  M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}

void sub_08033890(u8 *arg0, u16 arg1, u16 arg2)
{
  sub_08033854(arg0, (s32) arg1);
  M2C_FIELD(arg0, u16 *, 0) = arg2;
  M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}

void sub_080338B4(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}
