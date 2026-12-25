#include "global.h"

extern s16 gUnk_02031440_0533A0[] __asm__("gUnk_02031440");

s16 sub_080533A0(s32 arg0)
{
  arg0 += 200;
  return gUnk_02031440_0533A0[arg0];
}

void sub_080533B4(s32 arg0, s32 arg1)
{
  s32 var_r1;
  var_r1 = arg1;
  if (var_r1 > 5)
  {
    var_r1 = 0;
  }
  M2C_FIELD(arg0 + gUnk_030019BE, s8 *, 0) = (s8) var_r1;
}

s8 sub_080533CC(s32 arg0)
{
  return (s8) M2C_FIELD(arg0 + gUnk_030019BE, u8 *, 0);
}

s32 sub_080533DC(s32 arg0)
{
  if ((gUnk_030019BD >> arg0) & 1)
  {
    return 1;
  }
  return 0;
}

s32 sub_080533FC(s32 a)
{
  gUnk_030019BD |= 1 << a;
}

s32 sub_08053410(s32 a)
{
  gUnk_030019BD &= ~(1 << a);
}

s32 sub_08053424(s32 arg0, s32 arg1)
{
  s32 v0;
  v0 = gUnk_030019BC & (arg1 << (2 * arg0));
  if (v0)
  {
    return 1;
  }
  return 0;
}

s32 sub_08053444(s32 a, s32 b)
{
  gUnk_030019BC |= b << (a * 2);
}

s32 sub_08053458(s32 a, s32 b)
{
  gUnk_030019BC &= ~(b << (a * 2));
}

s32 sub_0805346C(void)
{
  gUnk_030019BC |= 0x80;
}

s32 sub_0805347C(void)
{
  gUnk_030019BC &= 0x7F;
}

s32 sub_0805348C(void)
{
  if (0x80 & gUnk_030019BC)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void sub_080534AC(void)
{
  u8 *b = gUnk_0202D000;
  u8 z = 0;
  u8 *p = b + 63;
  do
  {
    *p = z;
    p--;
  }
  while (((s32) p) >= ((s32) b));
}

s32 sub_080534C8(s32 a, s32 b, s32 c)
{
  s32 i;
  if (a < 10)
  {
    i = ((a - 1) * 8) + b;
  }
  else
  {
    i = ((a - 11) * 8) + 7;
  }
  gUnk_0202D000[i] |= 1 << c;
}

s32 sub_080534FC(s32 a, s32 b, s32 c)
{
  s32 i;
  if (((s32 (*)(void)) sub_0802E1B8)() == 0)
  {
    return -2;
  }
  if (a < 10)
  {
    i = ((a - 1) * 8) + b;
  }
  else
  {
    i = ((a - 11) * 8) + 7;
  }
  if ((gUnk_0202D000[i] >> c) & 1)
  {
    return (((a & 15) << 24) | ((b & 0xFF) << 16)) | (c & 0xFF);
  }
  return -1;
}

void sub_08053558(void)
{
  u32 *b = gUnk_02031640;
  u32 z = 0;
  u32 *p = b + 31;
  do
  {
    *p = z;
    p--;
  }
  while (((s32) p) >= ((s32) b));
}

u32 sub_08053574(u32 arg0)
{
  s32 v0;
  if (arg0 > 0x1EU)
  {
    return -1U;
  }
  v0 = arg0 >> 5;
  if ((M2C_FIELD((v0 * 4U) + ((u8 *) (&gUnk_02031640)), u32 *, 0) & (1 << (arg0 - (v0 << 5)))) != 0)
  {
    return arg0;
  }
  return -1U;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080535A8);

void sub_080536F4(void)
{
  u8 *var_r5;
  s32 var_r4;
  u32 var_r1;
  var_r5 = gUnk_020356C0;
  var_r1 = 0;
  var_r4 = 0;
  loop_1:
  var_r1 = (u32) sub_080524AC(var_r5, var_r1);

  if (((s32) var_r1) >= 0)
  {
    var_r5 += 8;
    var_r4 += 1;
    if (var_r4 <= 0xFA)
    {
      goto loop_1;
    }
  }
  gUnk_030019C4 = var_r4;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053724);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053824);

s32 sub_08053AE8(void)
{
  sub_080536F4();
  sub_08053558();
  sub_080534AC();
  sub_08053374();
  gUnk_030019B8 = 1;
  gUnk_030019B9 = 1;
  gUnk_030019BA = 0;
  gUnk_030019BC = 0;
  gUnk_030019BD = 0;
  sub_080533FC(0);
  sub_080533B4(0, 0);
  sub_080533B4(1, 0);
  sub_080533B4(2, 0);
}

s32 sub_08053B48(void)
{
  sub_08053AE8();
  *((s8 *) (&gUnk_030019B8)) = 0x1E;
  *((s8 *) (&gUnk_030019B9)) = 0x1E;
  sub_080533FC(0);
  sub_080533FC(1);
  sub_080533FC(2);
  sub_08053444(0, 1);
  sub_08053444(0, 2);
  sub_08053444(1, 1);
  sub_08053444(1, 2);
  sub_08053444(2, 1);
  return sub_08053444(2, 2);
}

s32 sub_08053BA8(void)
{
  return ((((s8) gUnk_030019B8) << 8) | ((s8) gUnk_030019B9)) | (gUnk_030019BA << 0x10);
}

s32 sub_08053BD4(void)
{
  return ((((s8) gUnk_030019B8) << 0x18) | (((s8) gUnk_030019B9) << 0x10)) | gUnk_030019BA;
}

s32 sub_08053C00(s32 a, s32 b)
{
  u32 k;
  u32 v;
  s32 m = 255;
  k = (a << 24) | ((m & b) << 16);
  v = sub_08053BD4();
  switch (v & 0xFFFF0000)
  {
    case 0x3010000:

    case 0x3020000:
      if (k == 0x3010000)
    {
      if (v & 1)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x3020000)
    {
      if (v & 2)
      {
        return 0;
      }
      return -1;
    }
      break;

    case 0x5010000:

    case 0x5020000:

    case 0x5030000:
      if (k == 0x5010000)
    {
      if (v & 1)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x5020000)
    {
      if (v & 2)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x5030000)
    {
      if (v & 4)
      {
        return 0;
      }
      return -1;
    }
      break;

  }

  if (k < (v & 0xFFFF0000))
  {
    return 0;
  }
  return -1;
}

void sub_08053CD8(void)
{
  s32 temp_r1;
  temp_r1 = 0xF & gUnk_030019BD;
  gUnk_030019BD = (temp_r1 * 0x10) | temp_r1;
}

void sub_08053CEC(void)
{
  if (0xF0 & gUnk_030019BD)
  {
    gUnk_030019BD = (u8) (((u8) gUnk_030019BD) >> 4);
  }
}

void sub_08053D08(void)
{
  u8 *g = (u8 *) (&gUnk_03003670);
  s32 *p = (s32 *) (g + 0x158);
  s32 i = *p;
  if (sub_080533DC(i) == 0)
  {
    i++;
    if (i > 2)
    {
      i = 0;
    }
    if (sub_080533DC(i) == 0)
    {
      i++;
      if (i > 2)
      {
        i = 0;
      }
    }
    *p = i;
    sub_08058DA0(i);
  }
  else
  {
    sub_08058DA0(*p);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053D54);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053F1C);

void sub_08054110(void)
{
  sub_08053CEC();
  sub_08053D08();
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08054120);

s32 sub_08054324(void)
{
  s32 v = sub_08053BD4();
  if (v == 0x3020000)
  {
    sub_08053CEC();
  }
}

extern u8 gUnk_03003670_054340[] __asm__("gUnk_03003670");

s32 sub_08054340(void) { if (sub_08053BD4() == 0x3020003) { sub_08053CEC(); gUnk_030019B9 = 3; gUnk_030019BA = 0; gUnk_03003670_054340[0xD0] = 3; gUnk_03003670_054340[0xD1] = 3; gUnk_03003670_054340[0xD2] = 1; gUnk_03003670_054340[0xD3] = 11; return 0; } return -1; }

s32 sub_08054398(void)
{
  if ((sub_08053BD4() == 0x03030000) && (((s8) gUnk_03003670.unk_D3) == 0xB))
  {
    return 0;
  }
  return -1;
}

s32 sub_080543C8(void)
{
  sub_080533FC(1);
  sub_080533B4(1, 2);
}

s32 sub_080543DC(void)
{
  sub_080533FC(2);
  sub_08053410(1);
  sub_080533FC(0);
  sub_080533B4(2, 3);
}

s32 sub_080543FC(void)
{
  sub_080533B4(0, 4);
  sub_080533B4(1, 4);
  sub_080533B4(2, 4);
}

s32 sub_0805441C(void)
{
  return sub_08055668(gUnk_0806A7EC);
}

s32 sub_0805442C(void)
{
  sub_080556C8(2);
  sub_0803F198(1);
}

s32 sub_08054440(void)
{
  gUnk_030019B8 = 11;
  gUnk_030019B9 = 1;
  gUnk_030019BA = 0;
  sub_080533B4(0, 1);
  sub_080533B4(1, 4);
  sub_080533B4(2, 4);
}

s32 sub_0805447C(void)
{
  gUnk_030019B8 = 20;
  gUnk_030019B9 = 0;
  gUnk_030019BA = 0;
  sub_080533B4(0, 4);
  sub_080533B4(1, 4);
  sub_080533B4(2, 4);
}

s32 sub_080544B8(void)
{
  if (((u32) sub_08053BD4()) >= 0x9000001U)
  {
    return 1;
  }
  return 0;
}

s32 sub_080544D0(s32 *a, s32 b, s32 *c, u32 d)
{
  u32 i;
  d >>= 2;
  for (i = 0; i < d; i++)
  {
    a[b++] = c[i];
  }

  return b;
}
