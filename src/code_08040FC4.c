#include "global.h"

void sub_08040FC4(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  if (((s8) gUnk_03003670.unk_FA) != 0)
  {
    temp_r0 = sub_08053034();
    if (temp_r0 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 6;
      M2C_FIELD(temp_r0, s8 *, 1) = 1;
      M2C_FIELD(temp_r0, s8 *, 2) = 1;
      M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
      M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
      if (gUnk_03003670.unk_10C != 0)
      {
        sub_08041C1C();
      }
      gUnk_03003670.unk_10C = temp_r0;
    }
  }
}

void sub_08041014(u8 *arg0)
{
  sub_08041CFC(M2C_FIELD(arg0, u32 *, 0x44));
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0804102C(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x48) - 1;
  M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08041044(s32 arg0)
{
  if (M2C_FIELD((u8 *) (&gUnk_03003670), s32 *, 0x10C) == arg0)
  {
    if (((s8) M2C_FIELD((u8 *) (&gUnk_03003670), u8 *, 0x123)) == 0)
    {
      sub_08041C1C();
    }
    M2C_FIELD((u8 *) (&gUnk_03003670), s32 *, 0x10C) = 0;
  }
  sub_08052FE0(arg0);
}

void sub_08041080(u8 *arg0)
{
  if (M2C_FIELD((u8 *) (&gUnk_03003670), s32 *, 0x10C) == arg0)
  {
    gUnk_08251AC8[M2C_FIELD(arg0, u8 *, 2)](arg0);
    return;
  }
  sub_08052FE0((s32) arg0);
}

void sub_080410B8(u8 *arg0)
{
  gUnk_08251AD8[M2C_FIELD(arg0, u8 *, 1)](arg0);
}

void sub_080410D0(struct Entity *self, s32 arg1, s32 arg2)
{
  M2C_FIELD(self, s16 *, 0x28) = (s16) arg1;
  M2C_FIELD(self, s16 *, 0x2A) = (s16) arg2;
}

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_080410D8);

void sub_08041124(void)
{
  gUnk_03003654 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041130);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041198);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041200);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_0804133C);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041448);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041508);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041690);

void sub_08041748(s32 arg0)
{
  u8 *temp_r1;
  temp_r1 = sub_080343D0(0x1F);
  if (arg0 == 0)
  {
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)(temp_r1, 8, 0, 1U, arg0, 1);
    return;
  }
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)(temp_r1, 8, 1, 1U, 0, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_0804178C);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041810);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041A14);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041B30);

void sub_08041BCC(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_08041BD8(u8 *arg0)
{
  gUnk_08251AE4[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void sub_08041BF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 var_r4;
  s32 var_r5;
  var_r5 = (arg0 + (arg1 * 2)) + (arg2 << 6);
  if (arg3 > 0)
  {
    var_r4 = arg3;
    do
    {
      sub_08052E50((s32) gUnk_08069D00, 0x2C, var_r5);
      var_r4 -= 1;
      var_r5 += 0x40;
    }
    while (var_r4 != 0);
  }
}

void sub_08041C1C(void)
{
  sub_08041BF0(0x3800, 0, 0, 4);
}

s32 sub_08041C30(u16 *arg0)
{
  s32 i;
  for (i = 0; arg0[i] != 0xFFFF; i++)
  {
  }

  return i;
}

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041C58);

void sub_08041CFC(u32 arg0)
{
  u8 *temp_r4;
  u8 *temp_r0;
  temp_r0 = sub_080343D0(0x17);
  if (arg0 <= ((u32) M2C_FIELD(temp_r0, s16 *, 4)))
  {
    temp_r4 = (temp_r0 + M2C_FIELD(temp_r0, s16 *, 6)) + (M2C_FIELD(temp_r0, s16 *, 0xE) * arg0);
    sub_08041C58(sub_08041C30(temp_r4));
    sub_0805712C(0, 0, temp_r4, 0, 1, 0x80, 0x21B);
  }
}

void sub_08041D50(void)
{
  volatile u32 z;
  volatile u32 *d;
  void *p;
  z = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&z);
  d[1] = 0x6005000;
  d[2] = 0x85000140;
  d[2];
  p = sub_080343D0(30);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(p, 11, 0, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E594)(p, 0x5500, 1);
}

void sub_08041D9C(void)
{
  sub_080564CC(gUnk_0828FD68 + gUnk_0828FD20, 0xF, 0, 0);
}

void sub_08041DBC(void)
{
  s32 i;
  s32 j;
  s32 n = 0x8200;
  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 22; j++)
    {
      sub_08052E50(gUnk_08069D00, 0x40, n);
      n += 0x40;
    }

  }

}

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041DEC);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041E94);

s32 sub_08041EFC(u16 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 x;
  s32 y;
  s32 c;
  if (arg2 > 2)
  {
    return arg1;
  }
  sub_080343D0(23);
  x = arg1 * 2;
  y = (arg2 * 44) + 16;
  x += y;
  c = 15;
  if (arg3)
  {
    c = 31;
  }
  sub_0805712C(0, 0, arg0, 0, 2, x, c);
  return arg1 + sub_08041C30(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08041F4C);

s32 sub_08042068(s32 arg0, s32 arg1)
{
  return sub_08041E94(arg0, 0, arg1, 1);
}

s32 sub_08042078(s32 arg0, s32 arg1, s32 arg2)
{
  return sub_08041E94(arg0, arg1, arg2, 1);
}

s32 sub_08042084(s32 arg0, s32 arg1, s32 arg2)
{
  return sub_08041EFC(arg0, arg1, arg2, 1);
}

s32 sub_08042090(s32 arg0, s32 arg1, s32 arg2)
{
  return sub_08041F4C(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_0804209C);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_080421E0);

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_08042308);

void sub_08042414(u8 *arg0)
{
  s32 var_r2;
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    var_r2 = 0x50;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0)
    {
      var_r2 = 0x78;
    }
    sub_08056F3C(0x100, 0xF, var_r2, 0x82, M2C_FIELD(arg0, s32 *, 0x48));
  }
  sub_080630A0(0x4000U);
}

void sub_08042450(void)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
    M2C_FIELD(temp_r0, s8 *, 1) = 1;
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08042414;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0x11;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0x14;
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = 1;
    M2C_FIELD((temp_r0 + 0x2F) - 1, s8 *, 0) = 0;
    sub_08041D9C();
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08040FC4", sub_080424A0);
