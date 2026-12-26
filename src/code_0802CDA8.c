#include "global.h"

s32 sub_0802CDA8(s32 arg0)
{
  *((s32 *) (&gUnk_03000034)) = arg0;
  memset((void *) arg0, 0, 0x40U);
  return 0x40;
}

s32 sub_0802CDC0(s32 arg0)
{
  s32 o;
  s32 *p = *((s32 **) (&gUnk_03000034));
  if (p == 0)
  {
    return 0;
  }
  p[2] = arg0;
  o = 0xA1C;
  if (o & 15)
  {
    o = sub_0802CD94(o, 16);
  }
  p[0] = arg0 + o;
  o += 0x5C;
  if (o & 15)
  {
    o = sub_0802CD94(o, 16);
  }
  p[3] = arg0 + o;
  o += 0xE40;
  if (o & 15)
  {
    o = sub_0802CD94(o, 16);
  }
  p[1] = arg0 + o;
  o += 0x1500;
  if (o & 15)
  {
    o = sub_0802CD94(o, 16);
  }
  if (o & 31)
  {
    o = sub_0802CD94(o, 32);
  }
  p[4] = arg0 + o;
  o += 0xA000;
  p[5] = arg0 + o;
  o += 0x800;
  p[6] = arg0 + o;
  o += 0x800;
  p[9] = arg0 + o;
  o += 0x500;
  p[10] = arg0 + o;
  o += 0x200;
  p[7] = arg0 + o;
  o += 0xC000;
  p[8] = o;
  return o;
}

void sub_0802CE8C(void)
{
}

void sub_0802CE90(s32 arg0)
{
  M2C_FIELD(M2C_FIELD(gUnk_03000034, void **, 8), s16 *, 0x318) = (s16) arg0;
}

void sub_0802CEA4(s32 arg0)
{
  s32 temp_r1;
  s32 temp_r4;
  s32 temp_r5_2;
  s32 temp_r6;
  u8 *temp_r5;
  if ((gUnk_03003084 != 0) && (gUnk_03000034 != 0))
  {
    temp_r1 = M2C_FIELD(gUnk_03000034, s32 *, 0xC);
    if (temp_r1 != 0)
    {
      temp_r5 = M2C_FIELD(gUnk_03000034, void **, 8);
      if (temp_r5 != 0)
      {
        ((void (*)(void *, s32, s32, s32, s32)) sub_08031F94)(temp_r5, temp_r1, gUnk_03003084, M2C_FIELD(gUnk_03000034, s32 *, 0), 0);
        M2C_FIELD(temp_r5, s32 *, 0x2E4) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x10);
        M2C_FIELD(temp_r5, s32 *, 0x2E8) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x14);
        M2C_FIELD(temp_r5, s32 *, 0x2EC) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x18);
        M2C_FIELD(temp_r5, s32 *, 0x2F0) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x1C);
        M2C_FIELD(temp_r5, s32 *, 0x308) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x24);
        M2C_FIELD(temp_r5, s32 *, 0x30C) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x28);
        M2C_FIELD(M2C_FIELD(gUnk_03000034, s32 *, 0), s8 *, 0x59) = 0;
        temp_r5_2 = M2C_FIELD(gUnk_03000034, s32 *, 0);
        temp_r6 = M2C_FIELD(gUnk_03000034, s32 *, 4);
        temp_r4 = sub_0802D694();
        ((void (*)(void *, s32, s32, s32)) sub_0802EB54)((void *) temp_r5_2, temp_r6, temp_r4, sub_0802D6AC());
        sub_0802D4DC(0, arg0);
      }
    }
  }
}

void sub_0802CF4C(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 temp_r5;
  M2C_FIELD(arg0, s8 *, 0x59) = 1;
  temp_r5 = sub_0802D694();
  sub_0802EB54(arg0, arg1, temp_r5, sub_0802D6AC());
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFBFFFF);
  M2C_FIELD(arg0, s32 *, 0x28) = 0;
  sub_0802D638(arg2);
}

s32 sub_0802CFA0(void)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r4;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(gUnk_03000034, void **, 8);
  temp_r4 = M2C_FIELD(gUnk_03000034, void **, 0);
  temp_r2 = M2C_FIELD(temp_r5, s32 *, 0xE4) & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = M2C_FIELD((u32) temp_r4, s32 *, 0x18);
    if (0x40000 & temp_r1)
    {
      M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (temp_r1 & 0xFFFBFFFF);
      M2C_FIELD(temp_r4, s32 *, 0x28) = temp_r2;
    }
    sub_080321A4(temp_r5);
    sub_0802F024(temp_r4);
  }
  if (M2C_FIELD(temp_r5, s32 *, 0xE4) & 0x80)
  {
    return sub_0803368C((s32) temp_r5);
  }
  return 0;
}

void sub_0802D000(s32 arg0)
{
  void *a = M2C_FIELD(gUnk_03000034, void **, 8);
  void *b = M2C_FIELD(gUnk_03000034, void **, 0);
  if (arg0 == 0)
  {
    sub_0802E9BC(b);
    if (M2C_FIELD(a, s32 *, 0x198) & 0x800)
    {
      sub_0803359C(a);
    }
    sub_08033168(a, 0, 0);
  }
}

s32 sub_0802D040(void)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r4;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(gUnk_03000034, void **, 8);
  temp_r4 = M2C_FIELD(gUnk_03000034, void **, 0);
  temp_r2 = M2C_FIELD(temp_r5, s32 *, 0xE4) & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x18);
    if (0x40000 & temp_r1)
    {
      M2C_FIELD(temp_r4, s32 *, 0x18) = temp_r1 & 0xFFFBFFFF;
      M2C_FIELD(temp_r4, s32 *, 0x28) = temp_r2;
    }
    sub_08033F20(temp_r5);
    sub_080321A4(temp_r5);
    sub_0802F024(temp_r4);
  }
  if (M2C_FIELD(temp_r5, s32 *, 0xE4) & 0x80)
  {
    return sub_0803368C(temp_r5);
  }
  return 0;
}

void sub_0802D0A4(s32 arg0)
{
  u8 *temp_r4;
  u8 *temp_r5;
  temp_r4 = M2C_FIELD(gUnk_03000034, void **, 8);
  temp_r5 = M2C_FIELD(gUnk_03000034, void **, 0);
  if (arg0 == 0)
  {
    sub_0802E9BC(temp_r5);
    sub_08033F3C(temp_r4, temp_r5);
    if (M2C_FIELD(temp_r4, s32 *, 0x198) & 0x800)
    {
      sub_0803359C(temp_r4);
    }
    sub_08033168(temp_r4, 0, 0);
  }
}

s32 sub_0802D0EC(void)
{
  s32 v0;
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r3;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(gUnk_03000034, void **, 8);
  temp_r3 = M2C_FIELD(gUnk_03000034, void **, 0);
  temp_r2 = M2C_FIELD(temp_r4, s32 *, 0xE4) & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = M2C_FIELD(temp_r3, s32 *, 0x18);
    v0 = 0x40000 & temp_r1;
    if (v0)
    {
      M2C_FIELD(temp_r3, s32 *, 0x18) = (s32) (temp_r1 & (-0x40001));
      M2C_FIELD(temp_r3, s32 *, 0x28) = temp_r2;
    }
    sub_08033D20(temp_r4);
    sub_080321A4(temp_r4);
  }
  if (M2C_FIELD(temp_r4, s32 *, 0xE4) & 0x80)
  {
    return sub_0803368C((s32) temp_r4);
  }
  return 0;
}

void sub_0802D14C(s32 arg0)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(gUnk_03000034, void **, 8);
  if (arg0 == 0)
  {
    if (M2C_FIELD(temp_r4, s32 *, 0x198) & 0x800)
    {
      sub_0803359C(temp_r4);
    }
    sub_08033168(temp_r4, 0, 0);
    sub_08033D88(temp_r4);
  }
}

struct V2_02D18C { s32 x, y; };
struct Cm_02D18C { struct V2_02D18C a, b, c, d; s32 f; s32 g; u8 p[10]; u16 h; };

void sub_0802D18C(void *arg0)
{
  struct Cm_02D18C *p = arg0;
  p->a.x = 0;
  p->a.y = 0;
  p->b.x = 0;
  p->b.y = 0;
  p->c = p->b;
  p->d = p->a;
  p->g = 0;
  p->f = 0;
  p->h = 0;
}

void sub_0802D1B0(s32 arg0)
{
  memset((void *) arg0, 0, 0x30U);
}

void sub_0802D1C0(u8 *arg0)
{
  s32 temp_r2;
  s32 temp_r3;
  temp_r3 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) = temp_r3;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0xC) = temp_r2;
  M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r3);
  M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_r2);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D1E0);

void sub_0802D2E4(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  if (M2C_FIELD(arg0, u16 *, 0x32) == 0)
  {
    sub_0802D1C0(arg0);
    return;
  }
  sub_0802D1E0(arg0 + 0x28, arg0, arg0 + 8, M2C_FIELD(arg0, s32 *, 0x38) - M2C_FIELD(arg0, s32 *, 0x24));
  if (!(1 & M2C_FIELD(arg0, u16 *, 0x32)))
  {
    temp_r0 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r0);
  }
  if (!(2 & M2C_FIELD(arg0, u16 *, 0x32)))
  {
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_r0_2);
  }
}

struct V2_02D340 { s32 x, y; };
struct Cm_02D340 { struct V2_02D340 a, b, c, d; s32 f; s32 g; u8 p[10]; u16 h; };

void sub_0802D340(void *arg0)
{
  struct Cm_02D340 *p = arg0;
  p->b.x = 0;
  p->b.y = 0;
  p->c = p->b;
  p->f &= ~1;
  p->h = 0;
}

void sub_0802D35C(u8 *arg0)
{
  s32 temp_r2;
  temp_r2 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(arg0, s32 *, 4) = temp_r2;
  M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r2);
}

struct V2_02D36C { s32 x, y; };

void sub_0802D36C(void *arg0)
{
  struct V2_02D36C a;
  struct V2_02D36C b;
  if (M2C_FIELD(arg0, u16 *, 0x22) == 0)
  {
    sub_0802D35C(arg0);
  }
  else
  {
    a.x = M2C_FIELD(arg0, s32 *, 0);
    a.y = a.x;
    b.x = M2C_FIELD(arg0, s32 *, 4);
    b.y = b.x;
    sub_0802D1E0(((u8 *) arg0) + 24, &a, &b, M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0) = a.x;
  }
}

void sub_0802D3AC(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 8) = 0;
  M2C_FIELD(arg0, s32 *, 4) = 0;
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & (~1));
  M2C_FIELD(arg0, s16 *, 0x22) = 0;
}

s32 sub_0802D3C0(void)
{
  return (s32) sub_08034400(sub_080343D0(0x18), 0x17);
}

void *sub_0802D3D4(u32 *arg0, u32 arg1)
{
  u32 o;
  u8 *q;
  if ((arg0 != 0) && (arg0[0] > arg1))
  {
    q = ((u8 *) arg0) + (arg1 * 4);
    o = *((u32 *) (q + 4));
    if (o != 0)
    {
      return (void *) (o + ((u32) arg0));
    }
  }
  return 0;
}

s32 sub_0802D3F8(u8 *arg0)
{
  if (arg0 == 0)
  {
    return 0;
  }
  return M2C_FIELD(arg0, s32 *, 0);
}

void sub_0802D408(u16 arg0, u8 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_0802D3D4(gUnk_0873D350, 5U);
  if (temp_r0 != 0)
  {
    if (0 == arg0)
    {
      ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r0, (s32) arg1, 0, 1);
      return;
    }
    else
    {
      ((s32 (*)(void *, s32, s32, s32, s32, s32)) sub_0804E760)(temp_r0, 0x38, (s32) arg1, 0x1C, 0, 0);
      ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r0, (s32) arg1, 0, 1);
    }
  }
}

void sub_0802D460(s32 arg0, s32 arg1)
{
  u8 *var_r0;
  u32 var_r2;
  var_r0 = arg0 + 0x06000000;
  var_r2 = 0;
  do
  {
    M2C_FIELD(var_r0, s32 *, 0) = arg1;
    var_r0 += 4;
    var_r2 += 1;
  }
  while (var_r2 <= 0x1FFU);
}

void sub_0802D47C(void)
{
  sub_080550D8(0x0400000C, 0x5D85U);
}

void sub_0802D494(void)
{
  sub_080550D8(0x0400000C, 0x5D05U);
}

void sub_0802D4AC(void)
{
  sub_080550D8(0x04000008, 0x1F83U);
}

void sub_0802D4C4(void)
{
  sub_080550D8(0x04000008, 0x1F03U);
}

void sub_0802D4DC(s32 arg0, s32 arg1)
{
  u8 *temp_r0_2;
  u16 v;
  if (arg0 != 0)
  {
    v = ((s32 (*)(s32)) sub_080550FC)(0x04000000);
    v &= 0xE0F8;
    v |= 0x1100;
    sub_080550D8(0x04000000, v);
  }
  sub_0802D4AC();
  sub_080550D8(0x04000010, 0U);
  sub_080550D8(0x04000012, 0U);
  sub_0802D47C();
  sub_0802D460(0xF000, 0x4A004A);
  sub_080550D8(0x04000018, 0U);
  sub_080550D8(0x0400001A, 0U);
  sub_080550D8(0x0400000A, 0x5D85U);
  sub_080550D8(0x04000014, 0U);
  sub_080550D8(0x04000016, 0U);
  sub_080550D8(0x0400000E, 0x1C0CU);
  sub_080550D8(0x0400001C, 0U);
  sub_080550D8(0x0400001E, 0U);
  sub_080550D8(0x04000042, 0xF0U);
  sub_080550D8(0x04000040, 0xF0U);
  temp_r0_2 = sub_0802CC30();
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) sub_0804E9AC)(temp_r0_2, 0xE, 1, 1U, 1, 1);
  temp_r0_2 = (u8 *) sub_0802E178(0);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) sub_0804E9AC)(temp_r0_2, 0xD, 0, 1U, 1, 1);
  temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 5U);
  if (temp_r0_2 != 0)
  {
    sub_0802DF48(temp_r0_2, 0xC700, 0x38, 0x1C, 6, arg1);
  }
  temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 8U);
  if (temp_r0_2 != 0)
  {
    sub_0802DFAC(temp_r0_2, 0x5800, 0xC, arg1);
  }
  sub_0802E578(0x5E40);
}

void sub_0802D638(s32 arg0)
{
  u8 *temp_r0;
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)(sub_0802CC30(), 9, 1, 1U, 1, 1);
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)((void *) sub_0802E178(0), 8, 0, 1U, 1, 1);
  temp_r0 = sub_0802D3D4(gUnk_0873D350, 8U);
  if (temp_r0 != 0)
  {
    sub_0802DFAC((s32) temp_r0, 0x1800, 0xA, arg0);
  }
  sub_0802E578(0x1840);
}

s32 sub_0802D694(void)
{
  u8 *temp_r0;
  temp_r0 = sub_0802CC30();
  if (0 == temp_r0)
  {
    return 0;
  }
  return sub_0804E58C(temp_r0);
}

s32 sub_0802D6AC(void)
{
  s32 r;
  void *p = sub_0802CC30();
  if (p != 0)
  {
    r = ((s32 (*)(void *)) sub_0804E574)(p);
  }
  else
  {
    r = 0;
  }
  return r;
}

s32 sub_0802D6C4(s32 arg0, u32 arg1, s32 arg2)
{
  u8 *temp_r0;
  temp_r0 = sub_0802D3D4(gUnk_0873D350, 0U);
  if ((0 != temp_r0) && (arg1 <= 2U))
  {
    if (arg0 == 0x18)
    {
      arg0 = 3;
    }
    arg0 = (3 * arg0) + arg1;
    temp_r0 = sub_0802D3D4(temp_r0, arg0);
    if (temp_r0 == 0)
    {
      goto block_6;
    }
    else
    {
      return sub_0804E428(temp_r0, arg2);
    }
  }
  block_6:
  return 0;

}

void sub_0802D70C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 v0;
  u16 *s;
  u16 *d;
  u16 *r;
  s32 h;
  s32 n;
  s32 j;
  arg4 &= 31;
  arg5 &= 31U;
  arg3 <<= 12;
  arg3 &= 0xF000;
  s = sub_0804E584(arg0);
  n = ((s32 (*)(u8 *)) sub_0804E54C)(arg0) / 8;
  v0 = 2;
  h = ((s32 (*)(u8 *)) sub_0804E554)(arg0) / 8;
  r = ((arg5 * 64) + arg1) + (arg4 * v0);
  for (v0 = 0; v0 < h; r += 32, v0++)
  {
    d = r;
    for (j = 0; j < n; j++, s++, d++)
    {
      u16 a;
      u16 b;
      u16 c;
      u16 v;
      a = (*s) & 0x3FF;
      a += arg2;
      a &= 0x3FF;
      b = (*s) & 0xF000;
      b += arg3;
      b &= 0xF000;
      a |= b;
      b = (*s) & 0xC00;
      a |= b;
      *d = a;
    }

  }

}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D7D0);

void sub_0802D82C(s32 arg0, s32 arg1, u32 arg2, s32 arg3)
{
  arg1 += 0x6000000;
  if (arg3 != 0)
  {
    volatile u32 *d = (volatile u32 *) 0x40000D4;
    d[0] = arg0;
    d[1] = arg1;
    d[2] = (arg2 >> 2) | 0x84000000;
    d[2];
  }
  else
  {
    CpuSet((void *) arg0, (void *) arg1, ((arg2 / 4) & 0x1FFFFF) | 0x4000000);
  }
}

s32 sub_0802D86C(s32 arg0)
{
  return arg0 + 0x5280;
}

s32 sub_0802D874(s32 arg0)
{
  return arg0 + 0x7080;
}

void sub_0802D87C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  sub_08052E50(sub_0802D86C(arg1), arg2, 0x5280);
  sub_08052E50(sub_0802D874(arg1), arg3, 0x7080);
}

void sub_0802D8AC(u8 *arg0, s32 arg1, u8 *arg2)
{
  u32 n;
  u32 o;
  u16 *s;
  if ((arg1 == 0x18) || (arg1 == 3))
  {
    n = ((s32 (*)(void *)) sub_0804E574)(arg0);
    o = n >> 1;
    if (arg1 == 3)
    {
      n = o;
      o = 0;
    }
    else
    {
      n -= o;
    }
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)(arg0, 8, o, n, 0, 1);
  }
  else
  {
    ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(arg0, 8, 0, 1);
    o = 0;
    n = ((s32 (*)(void *)) sub_0804E574)(arg0);
  }
  if (arg2 != 0)
  {
    s = ((void *(*)(void *)) sub_0804E58C)(arg0);
    if (s != 0)
    {
      arg2 += 0x100;
      if ((n + 8) > 16)
      {
        n = 8;
      }
      if (o != 0)
      {
        s += o * 16;
      }
      n *= 16;
      for (o = 0; o < n; o++)
      {
        *((u16 *) arg2) = *(s++);
        arg2 += 2;
      }

    }
  }
}

s32 sub_0802D950(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, s32 *arg7, u8 *arg8)
{
  u8 *p;
  s32 new_var3;
  s32 b;
  s32 new_var;
  u8 *q;
  s32 a;
  s32 c;
  s32 n;
  u8 *new_var2;
  arg7[0] = 0;
  arg7[2] = (arg7[1] = 0);
  b = arg4;
  n = sub_0802D6C4(arg0, 0, b);
  if (n == 0)
  {
    return 0;
  }
  *(arg7++) = n;
  p = (u8 *) b;
  p = p - (-n);
  new_var2 = p;
  n = sub_0802D6C4(arg0, 1, (s32) new_var2);
  if (n == 0)
  {
    return 0;
  }
  *arg7 = n;
  q = new_var2 - (-(*(arg7++)));
  n = sub_0802D6C4(arg0, 2, (s32) q);
  if (n == 0)
  {
    return 0;
  }
  {
    *arg7 = n;
    new_var3 = sub_0804E56C((u8 *) new_var2);
    *arg5 = new_var3;
    *arg6 = sub_0804E56C((u8 *) q);
    if (arg2 == 0)
    {
      sub_0804E644((u8 *) b, 0, 8, arg1);
      sub_0804E644((u8 *) new_var2, 0x5280, 8, arg1);
      sub_0804E644((u8 *) q, 0x7080, 8, arg1);
    }
    else
    {
      a = sub_0802D86C(arg2);
      c = sub_0802D874(arg2);
      sub_0802D7D0(b, (s8 *) arg2, 8);
      new_var = arg1;
      sub_0802D7D0((s32) new_var2, (s8 *) a, 8);
      sub_0802D7D0((s32) q, (s8 *) c, 8);
      if (new_var != 0)
      {
        sub_0802D82C(arg2, 0, sub_0804E56C((u8 *) b), 1);
        sub_0802D82C(a, 0x5280, sub_0804E56C((u8 *) new_var2), 1);
        sub_0802D82C(c, 0x7080, sub_0804E56C((u8 *) q), 1);
      }
      else
      {
        sub_08052E50(arg2, sub_0804E56C((u8 *) b), 0);
        sub_08052E50(a, sub_0804E56C((u8 *) new_var2), 0x5280);
        sub_08052E50(c, sub_0804E56C((u8 *) q), 0x7080);
      }
    }
    if (arg3 == 0)
    {
      if (1)
      {
        a = 31;
        sub_0804E760((void *) b, 0, 8, a, 0, 4);
        sub_0804E760((void *) new_var2, 0x14A, 8, a, 0, 0);
      }
      sub_0804E760((void *) q, 0x1C2, 8, a, 0, 15);
    }
    else
    {
      sub_0802D70C((u8 *) b, (u8 *) arg3, 0, 8, 0, 4);
      sub_0802D70C((u8 *) new_var2, (u8 *) arg3, 0x14A, 8, 0, 0);
      sub_0802D70C((u8 *) q, (u8 *) arg3, 0x1C2, 8, 0, 15);
      if (arg1 != 0)
      {
        sub_0802D82C(arg3, 0xF800, 0x500, 1);
      }
      else
      {
        sub_08052E50(arg3, 0x500, 0xF800);
      }
    }
    sub_0802D8AC((u8 *) b, arg0, arg8);
    return b;
  }
}

s32 sub_0802DB58(s32 arg0, s32 arg1, u8 *arg2)
{
  s32 temp_r0;
  temp_r0 = sub_0802D6C4(arg0, 0U, arg1);
  M2C_FIELD(arg2, s32 *, 0) = temp_r0;
  return temp_r0;
}

s32 sub_0802DB70(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg1 == 0)
  {
    sub_0804E644((void *) arg2, 0, 8, 0);
  }
  else
  {
    sub_0802D7D0(arg2, (s8 *) arg1, 8);
    sub_08052E50(arg1, sub_0804E56C((void *) arg2), 0);
  }
  return arg2;
}
