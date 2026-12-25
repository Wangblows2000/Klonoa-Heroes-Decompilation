#include "global.h"

s32 sub_0802DBAC(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4)
{
  s32 temp_r0;
  s32 temp_r0_2;
  u8 *temp_r5;
  M2C_FIELD(arg4, s32 *, 4) = 0;
  M2C_FIELD(arg4, s32 *, 8) = 0;
  temp_r0_2 = sub_0802D6C4(arg0, 1U, (s32) arg1);
  if (temp_r0_2 != 0)
  {
    M2C_FIELD(arg4, s32 *, 4) = temp_r0_2;
    M2C_FIELD(arg2, s32 *, 0) = sub_0804E56C(arg1);
    temp_r5 = arg1 + temp_r0_2;
    temp_r0 = sub_0802D6C4(arg0, 2U, (s32) temp_r5);
    if (temp_r0 != 0)
    {
      M2C_FIELD(arg4, s32 *, 8) = temp_r0;
      M2C_FIELD(arg3, s32 *, 0) = sub_0804E56C(temp_r5);
      return temp_r0;
    }
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0802DBAC", sub_0802DC10);

s32 sub_0802DCA0(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, s32 arg4)
{
  u8 *temp_r6;
  u8 *temp_r8;
  temp_r6 = arg2 + M2C_FIELD(arg3, s32 *, 0);
  temp_r8 = M2C_FIELD(arg3, s32 *, 4) + temp_r6;
  if (arg1 == 0)
  {
    sub_0804E760((void *) arg2, 0, 8, 0x1F, arg1, 4);
    sub_0804E760(temp_r6, 0x14A, 8, 0x1F, arg1, arg1);
    sub_0804E760(temp_r8, 0x1C2, 8, 0x1F, arg1, 0xF);
  }
  else
  {
    sub_0802D70C(arg2, arg1, 0, 8, 0, 4);
    sub_0802D70C((s32) temp_r6, arg1, 0x14A, 8, 0, 0);
    sub_0802D70C((s32) temp_r8, arg1, 0x1C2, 8, 0, 0xF);
    sub_08052E50(arg1, 0x500, 0xF800);
  }
  sub_0802D8AC(arg2, arg0, arg4);
  return arg2;
}

s32 sub_0802DD5C(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 6U);
  if (temp_r0_2 != 0)
  {
    temp_r0 = sub_0802D3D4(temp_r0_2, (u32) arg0);
    if (temp_r0 != 0)
    {
      return sub_0804E428(temp_r0, arg1);
    }
  }
  return 0;
}

s32 sub_0802DD8C(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r4;
  if ((sub_0802DD5C(arg0, arg2) == 0) && (sub_0802DD5C(2, arg2) == 0))
  {
    return 0;
  }
  if (arg1 != 0)
  {
    ((s32 (*)(void *, s32, s32)) sub_0804E5EC)((void *) arg2, 0x5840, 1);
  }
  else
  {
    temp_r4 = ((void *(*)(void *)) sub_0804E57C)((void *) arg2);
    ((u16 (*)(s32, s32, s32)) sub_08052E50)((s32) temp_r4, ((s32 (*)(void *)) sub_0804E56C)((void *) arg2), 0x15840);
  }
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)((void *) arg2, 0xB, 1, 1);
  return arg2;
}

s32 sub_0802DDF0(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 1U);
  if (temp_r0_2 != 0)
  {
    temp_r0 = sub_0802D3D4(temp_r0_2, (u32) arg0);
    if (temp_r0 != 0)
    {
      return sub_0804E428(temp_r0, arg1);
    }
  }
  return 0;
}

s32 sub_0802DE20(s32 arg0, s32 arg1, s32 arg2)
{
  s32 w;
  if (sub_0802DDF0(arg0, arg2) == 0)
  {
    return 0;
  }
  sub_0802DF48(arg2, 0x5280, (((s32 (*)(s32)) sub_0804E578)(arg2) == 8) ? (0x4A) : (0x94), 0x1D, 0, arg1);
  return arg2;
}

s32 sub_0802DE60(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 7U);
  if (temp_r0_2 != 0)
  {
    temp_r0 = sub_0802D3D4(temp_r0_2, (u32) arg0);
    if (temp_r0 != 0)
    {
      return sub_0804E428(temp_r0, arg1);
    }
  }
  return 0;
}

s32 sub_0802DE90(s32 arg0, s32 arg1)
{
  return sub_0802DE60(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/code_0802DBAC", sub_0802DE9C);

s32 sub_0802DEEC(s32 arg0, s32 arg1, s32 arg2)
{
  s32 k = 5;
  if (arg0 != 11)
  {
    k = 0;
  }
  sub_0802D70C(arg2, arg1, 0, k, 0, 0);
  ((u16 (*)(s32, s32, s32)) sub_08052E50)(arg1, 0x500, 0xF800);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)((void *) arg2, k, 0, 1);
  if ((*((u16 *) ((void *(*)(void *)) sub_0804E58C)((u8 *) arg2))) != 0)
  {
    sub_08054F94(0, 0);
  }
}

void sub_0802DF48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u8 *temp_r4;
  if (arg5 != 0)
  {
    ((s32 (*)(void *, s32, s32)) sub_0804E594)((void *) arg0, arg1, 1);
  }
  else
  {
    temp_r4 = ((void *(*)(void *)) sub_0804E57C)((void *) arg0);
    ((u16 (*)(s32, s32, s32)) sub_08052E50)((s32) temp_r4, ((s32 (*)(void *)) sub_0804E56C)((void *) arg0), arg1);
  }
  sub_0804E760((void *) arg0, arg2, arg4, arg3, 0, 0);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)((void *) arg0, arg4, 0, 1);
}

void sub_0802DFAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  if (arg3 != 0)
  {
    ((s32 (*)(void *, s32, s32)) sub_0804E5EC)((void *) arg0, arg1, 1);
  }
  else
  {
    arg1 = 0x10000 + arg1;
    ((u16 (*)(s32, s32, s32)) sub_08052E50)((s32) ((void *(*)(void *)) sub_0804E57C)((void *) arg0), ((s32 (*)(void *)) sub_0804E56C)((void *) arg0), arg1);
  }
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)((void *) arg0, arg2, 1, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0802DBAC", sub_0802DFF0);

u32 sub_0802E034(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u32 v;
  u8 *p = (u8 *) sub_0802DFF0(arg1, arg2);
  if (p == 0)
  {
    return -1;
  }
  v = (arg3 & 7) << 11;
  if (arg4 != 0)
  {
    ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(p, v, 1);
  }
  else
  {
    v += 0x10000;
    ((u16 (*)(s32, s32, s32)) sub_08052E50)((s32) ((void *(*)(void *)) sub_0804E57C)(p), ((s32 (*)(void *)) sub_0804E56C)(p), v);
    v -= 0x10000;
  }
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(p, arg3, 1, 1);
  v >>= 5;
  return v;
}

s32 sub_0802E0A0(s32 arg0)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = sub_0802DFF0(arg0, 0);
  if (0 == temp_r0)
  {
    return 0;
  }
  v0 = sub_0804E58C((void *) temp_r0);
  return v0;
}

s32 sub_0802E0B8(s32 arg0, s32 arg1)
{
  s32 temp_r0;
  s32 var_r0;
  var_r0 = arg0;
  if (var_r0 <= 0)
  {
    var_r0 = 1;
  }
  temp_r0 = sub_0802E0D4(var_r0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  return sub_0804E58C((void *) temp_r0);
}

s32 sub_0802E0D4(s32 arg0, s32 arg1)
{
  u8 *temp_r0_2;
  if ((temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 9U)) != 0)
  {
    if (arg0 < 0x1)
    {
      arg0 = 1;
    }
    arg0 = arg0 - 1;
    temp_r0_2 = sub_0802D3D4(temp_r0_2, arg0);
    if (temp_r0_2 != 0)
    {
      return sub_0802D3D4(temp_r0_2, arg1);
    }
    goto block_5;
  }
  else
  {
    block_5:
    return 0;

  }
}

u32 sub_0802E10C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u32 v;
  u8 *p = (u8 *) sub_0802E0D4(arg1, arg2);
  if (p == 0)
  {
    return -1;
  }
  v = (arg3 & 7) << 11;
  if (arg4 != 0)
  {
    ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(p, v, 1);
  }
  else
  {
    v += 0x10000;
    ((u16 (*)(s32, s32, s32)) sub_08052E50)((s32) ((void *(*)(void *)) sub_0804E57C)(p), ((s32 (*)(void *)) sub_0804E56C)(p), v);
    v -= 0x10000;
  }
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(p, arg3, 1, 1);
  v >>= 5;
  return v;
}

s32 sub_0802E178(s32 arg0)
{
  s32 v0;
  u8 *temp_r0;
  temp_r0 = sub_0802D3D4(gUnk_0873D350, 4U);
  v0 = 0;
  if (v0 == temp_r0)
  {
    return v0;
  }
  return sub_0802D3D4(temp_r0, arg0);
}

s32 sub_0802E19C(u32 arg0)
{
  s32 temp_r0;
  u8 *var_r0;
  if (((arg0 > 0x44U) || ((temp_r0 = sub_0802E178((s32) arg0), temp_r0 == 0))) || ((var_r0 = sub_0804E57C((void *) temp_r0), var_r0 == 0)))
  {
    var_r0 = 0;
  }
  return (s32) var_r0;
}

s32 sub_0802E1B8(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg0 <= 0)
  {
    return 0;
  }
  if (arg0 > 8)
  {
    return sub_0802E218(arg0 - 0xA, arg2);
  }
  return sub_0802E1D8(arg0, arg1, arg2);
}

s32 sub_0802E1D8(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r0_3;
  if (arg0 > 0)
  {
    temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 3U);
    if (temp_r0_2 != 0)
    {
      temp_r0_3 = sub_0802D3D4(temp_r0_2, arg0 - 1);
      if (temp_r0_3 != 0)
      {
        temp_r0 = sub_0802D3D4(temp_r0_3, (u32) arg1);
        if (temp_r0 != 0)
        {
          return (s32) sub_0802D3D4(temp_r0, (u32) arg2);
        }
      }
    }
  }
  return 0;
}

s32 sub_0802E218(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  u32 temp_r4;
  u32 var_r1;
  temp_r4 = arg0 - 1;
  if (temp_r4 > 6U)
  {
    return 0;
  }
  temp_r0 = sub_0802D3D4(gUnk_0873D350, 0xEU);
  if (temp_r0 == 0)
  {
    return 0;
  }
  var_r1 = temp_r4 * 2;
  if (arg1 != 0)
  {
    var_r1 += 1;
  }
  return (s32) sub_0802D3D4(temp_r0, var_r1);
}

s32 sub_0802E24C(s32 arg0)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  if (arg0 > 0)
  {
    temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 3U);
    if (temp_r0_2 != 0)
    {
      temp_r0 = sub_0802D3D4(temp_r0_2, arg0 - 1);
      if (temp_r0 != 0)
      {
        return sub_0802D3F8(temp_r0);
      }
    }
  }
  return 0;
}

s32 sub_0802E27C(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r0_3;
  if (arg0 > 0)
  {
    temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 3U);
    if (temp_r0_2 != 0)
    {
      temp_r0_3 = sub_0802D3D4(temp_r0_2, arg0 - 1);
      if (temp_r0_3 != 0)
      {
        temp_r0 = sub_0802D3D4(temp_r0_3, (u32) arg1);
        if (temp_r0 != 0)
        {
          return sub_0802D3F8(temp_r0);
        }
      }
    }
  }
  return 0;
}

s32 sub_0802E2B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  if (arg3 == 0)
  {
    arg3 = (s32) gUnk_02000000;
  }
  arg3 += sub_0802CDA8(arg3);
  if (sub_0802CDC0(arg3) != 0)
  {
    if (arg0 <= 8)
    {
      arg3 = sub_0802E1D8(arg0, arg1, arg2);
    }
    else
    {
      arg0 -= 10;
      arg3 = sub_0802E218(arg0, arg2);
    }
    if (arg3 != 0)
    {
      sub_0802CD9C(arg3);
      sub_0802CEA4(1);
      sub_0802CE90(arg0);
      sub_0802CFA0();
      sub_0802D000(1);
      return arg3;
    }
  }
  return 0;
}

void sub_0802E328(void)
{
  if (sub_0802CFA0() == 0)
  {
    sub_0802D000(0);
    return;
  }
  sub_0804F5CC();
}

s32 sub_0802E344(void)
{
  return (s32) sub_0802D3D4(gUnk_0873D350, 0xBU);
}

s32 sub_0802E358(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  if (arg0 > 0)
  {
    temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 0xAU);
    if (temp_r0_2 != 0)
    {
      temp_r0 = sub_0802D3D4(temp_r0_2, arg0 - 1);
      if (temp_r0 != 0)
      {
        return (s32) sub_0802D3D4(temp_r0, (u32) arg1);
      }
    }
  }
  return 0;
}

s32 sub_0802E38C(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = arg2;
  if (v0 == 0)
  {
    v0 = gUnk_02000000;
  }
  v0 = v0 + sub_0802CDA8(v0);
  if (sub_0802CDC0(v0) == 0)
  {
    return 0U;
  }
  if ((v0 = sub_0802E358(arg0, arg1)) == 0)
  {
    return 0;
  }
  sub_0802CD9C(v0);
  sub_0802CEA4(1);
  sub_0802CE90(arg0);
  sub_0802CFA0();
  sub_0802D000(1);
  if (arg0 <= 5)
  {
    m4aSongNumStart(0x13);
  }
  else
  {
    m4aSongNumStart(0x1A);
  }
  return v0;
}

void sub_0802E3FC(void)
{
  if (sub_0802D040() == 0)
  {
    sub_0802D0A4(0);
    return;
  }
  sub_0804F5CC();
}

s32 sub_0802E418(s32 arg0)
{
  s32 p;
  if (arg0 == 0)
  {
    arg0 = (s32) gUnk_02000000;
  }
  arg0 += sub_0802CDA8(arg0);
  if (sub_0802CDC0(arg0) == 0)
  {
    return 0;
  }
  p = sub_0802E344();
  if (p == 0)
  {
    return 0;
  }
  sub_0802CD9C(p);
  sub_0802CEA4(1);
  p = sub_0802E4D0(0);
  if (p)
  {
    sub_0802DFAC(p, 0x5E80, 9, 1);
  }
  sub_0802CFA0();
  sub_0802D000(1);
  return p;
}

void sub_0802E480(void)
{
  if (sub_0802D0EC() == 0)
  {
    sub_0802D14C(0);
    return;
  }
  sub_0804F5CC();
}

s32 sub_0802E49C(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  if (arg0 > 0)
  {
    temp_r0_2 = sub_0802D3D4(gUnk_0873D350, 0xCU);
    if (temp_r0_2 != 0)
    {
      temp_r0 = sub_0802D3D4(temp_r0_2, arg0 - 1);
      if (temp_r0 != 0)
      {
        return (s32) sub_0802D3D4(temp_r0, (u32) arg1);
      }
    }
  }
  return 0;
}

s32 sub_0802E4D0(s32 arg0)
{
  u8 *temp_r0;
  if (arg0 <= 2)
  {
    temp_r0 = sub_0802D3D4(gUnk_0873D350, 0xDU);
    if (temp_r0 != 0)
    {
      return (s32) sub_0802D3D4(temp_r0, (u32) arg0);
    }
  }
  return 0;
}

void sub_0802E4F8(u8 *arg0)
{
  M2C_FIELD(arg0, s16 *, 0x324) = 0xB0;
  M2C_FIELD(arg0, s16 *, 0x326) = 0xB0;
  M2C_FIELD(arg0, s16 *, 0x328) = 0xB0;
  M2C_FIELD(arg0, s16 *, 0x32A) = 0xFFFF;
}

void sub_0802E524(u16 arg0, s32 arg1)
{
  s32 p = (s32) sub_0804E57C(sub_0802CC30());
  s32 o = (arg0 & 31) + ((arg0 >> 5) * 64);
  arg1 += 0x10000;
  p += o * 32;
  sub_08052E50(p, 32, arg1);
  arg1 += 32;
  p += 0x400;
  sub_08052E50(p, 32, arg1);
}

void sub_0802E578(s32 arg0)
{
  sub_0802E524(0xDBU, arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0802DBAC", sub_0802E588);

void sub_0802E5E4(u8 *arg0)
{
  sub_08052E50(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x40));
  M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + M2C_FIELD(arg0, s32 *, 0x38));
  M2C_FIELD(arg0, s32 *, 0x38) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0802DBAC", sub_0802E604);

void sub_0802E680(u8 *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0x38) != 0)
  {
    sub_0802E5E4(arg0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_0802DBAC", sub_0802E694);

INCLUDE_ASM("asm/nonmatchings/code_0802DBAC", sub_0802E730);
