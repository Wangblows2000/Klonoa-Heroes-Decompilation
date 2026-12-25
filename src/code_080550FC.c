#include "global.h"

u16 sub_080550FC(s32 arg0)
{
  u8 *v0;
  if ((arg0 + 0xFC000000) > 0x60U)
  {
    return 0U;
  }
  else
  {
    v0 = gUnk_03002E88;
    return M2C_FIELD((((arg0 + 0xFC000000) >> 1) * 2U) + v0, u16 *, 0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055120);

void sub_08055140(void)
{
  s32 i;
  for (i = 0; i < 3; i++)
  {
    u8 *g = gUnk_0828FE50;
    u32 t;
    s32 o = (i * 4) + ((u32) g);
    t = (u32) gUnk_0828FD24;
    o = *((s32 *) (o + t));
    t -= 4;
    o += t;
    sub_080564F4(g + ((s32) o), 0x13DC0 + (i * 128));
  }

}

void sub_0805517C(void)
{
  s32 var_r4;
  s32 var_r5;
  s32 var_r6;
  u32 temp_r7;
  temp_r7 = sub_0803F828(gUnk_030069D0.unk_04);
  var_r4 = 0;
  var_r6 = 0x1EE;
  var_r5 = 0x20;
  do
  {
    if ((((s32) temp_r7) >> var_r4) & 1)
    {
      sub_08052A88(var_r6, 8, 0x38, var_r5, 0x40004000, 0);
      var_r5 += 9;
    }
    var_r6 += 4;
    var_r4 += 1;
  }
  while (var_r4 <= 2);
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080551CC);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055240);

s32 sub_080552C4(u16 arg0)
{
  if ((gUnk_030069D0.unk_200 - 1) > 0x3F)
  {
    return 0;
  }
  M2C_FIELD(((gUnk_030069D0.unk_200 * 2) + ((u8 *) (&gUnk_030069D0))) + 0x202, u16 *, 0) = arg0;
  M2C_FIELD(((gUnk_030069D0.unk_200 >> 5) * 4) + (((u8 *) (&gUnk_030069D0)) + 0x288), s32 *, 0) |= 1 << (0x1F & gUnk_030069D0.unk_200);
  gUnk_030069D0.unk_200 += 1;
  return 1;
}

s32 sub_08055318(u16 arg0)
{
  s32 v0;
  u8 *temp_r1;
  v0 = 0x39A;
  if (0x7E < M2C_FIELD(temp_r1 = (arg0 + ((u8 *) (&gUnk_030069D0))) + v0, s8 *, 0))
  {
    return 0;
  }
  else
  {
    M2C_FIELD(temp_r1, u8 *, 0) += 1;
    gUnk_030069D0.unk_3A2 = (u16) (gUnk_030069D0.unk_3A2 + 1);
    return 1;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055358);

s32 sub_080553E0(u8 *a)
{
  u16 v = sub_08059884(a);
  if (v == 0xFFFF)
  {
    return 0;
  }
  if (a[1] == 'W')
  {
    return sub_080551CC(v);
  }
  else
  {
    if (a[1] == 'D')
    {
      return sub_08055240(v);
    }
    else
    {
      if (a[1] == 'A')
      {
        return sub_080552C4(v);
      }
      else
      {
        if (a[1] == 'I')
        {
          return sub_08055318(v);
        }
        else
        {
          if (a[1] == 'E')
          {
            return sub_08055358(v);
          }
        }
      }
    }
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055440);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080554A8);

s32 sub_08055518(u16 arg0)
{
  s32 v0;
  if (((s32) (gUnk_030069D0.unk_200 - 1)) > 0x1D)
  {
    return 0;
  }
  M2C_FIELD((gUnk_030069D0.unk_200 * 2) + (((u8 *) (&gUnk_030069D0)) + 0x202), u16 *, 0) = arg0;
  v0 = 1;
  M2C_FIELD(((u8 *) (&gUnk_030069D0)) + 0x44, u16 *, 0x1bc) = (u16) (gUnk_030069D0.unk_200 + v0);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055554);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080555E0);

s32 sub_08055668(u8 *a)
{
  u16 v = sub_08059884(a);
  if (v == 0xFFFF)
  {
    return 0;
  }
  if (a[1] == 'W')
  {
    return sub_08055440(v);
  }
  else
  {
    if (a[1] == 'D')
    {
      return sub_080554A8(v);
    }
    else
    {
      if (a[1] == 'A')
      {
        return sub_08055518(v);
      }
      else
      {
        if (a[1] == 'I')
        {
          return sub_08055554(v);
        }
        else
        {
          if (a[1] == 'E')
          {
            return sub_080555E0(v);
          }
        }
      }
    }
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080556C8);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_0805578C);

void sub_080557FC(s32 arg0)
{
  u8 *v2;
  v2 = gUnk_08252934;
  sub_080564CC((void *) arg0, 0xE, M2C_FIELD(v2 + DivRem(gUnk_030069D0.unk_426 >> 3, 6), u8 *, 0), 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055834);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055898);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055900);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_0805597C);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080559E8);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055A54);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055AC4);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055D64);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055E50);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08056040);

void sub_0805628C(void)
{
  sub_08056040();
  gUnk_030069D0.unk_42A = 0;
  gUnk_030069D0.unk_438 = 0;
  gUnk_030069D0.unk_43C = 0;
  gUnk_030069D0.unk_43E = 0;
}

void sub_080562C0(void)
{
  sub_0804E5EC(gUnk_0828FDB4 + gUnk_0828FD20, 0x3840, 1);
  sub_0804E5EC(gUnk_0828FDB8 + gUnk_0828FD20, 0x3880, 1);
  gUnk_03002F88 = 0;
  gUnk_030069D0.unk_08 = 0;
  gUnk_030069D0.unk_282 = 0;
  gUnk_030069D0.unk_284 = 0;
  gUnk_030069D0.unk_00 = 0;
  gUnk_030069D0.unk_10 = 0;
  gUnk_030069D0.unk_426 = 0;
  gUnk_030069D0.unk_428 = 1;
}

void sub_08056334(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 0xA;
  gUnk_030069D0.unk_08 = 0;
}

void sub_0805634C(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 0xA;
  gUnk_030069D0.unk_08 = 0;
  gUnk_030069D0.unk_428 = (u16) (0x40 | gUnk_030069D0.unk_428);
}

void sub_08056374(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 0xA;
  gUnk_030069D0.unk_08 = 0;
  gUnk_030069D0.unk_428 = (u16) (0x100 | gUnk_030069D0.unk_428);
}

void sub_080563A0(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 0;
  gUnk_030069D0.unk_08 = 0;
}

void sub_080563B8(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 2;
  gUnk_030069D0.unk_08 = 0;
}

s32 sub_080563D0(s32 arg0)
{
  sub_080562C0();
  if (sub_08060E3C((void *) arg0) == 0)
  {
    return 0;
  }
  *((s32 *) ((u8 *) (&gUnk_030069D0))) = 8;
  gUnk_03006E10.unk_18C = arg0;
  return 1;
}

void sub_08056408(void)
{
  gUnk_08252940[gUnk_030069D0.unk_00]();
  gUnk_030069D0.unk_426 = (u16) (gUnk_030069D0.unk_426 + 1);
}

void sub_08056438(s32 arg0, s32 arg1)
{
  sub_08052E50(arg0, 0x500, arg1 << 0xB);
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_0805644C);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_0805646C);

void sub_080564CC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  s32 v0;
  v0 = 1 & arg3;
  v1 = 0xF & arg1;
  v2 = arg2 & 0xF;
  sub_08054FD4(v1, v0, 1, (M2C_FIELD(0x8U + arg0, u32 *, 0x0) + arg0) + (v2 << 5));
}

void sub_080564F4(u8 *arg0, s32 arg1)
{
  sub_08052E50((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s32 *, 0x10), arg1);
}

void sub_08056508(u8 *arg0, s32 arg1, s32 arg2)
{
  sub_08052E50((s32) ((arg0 + M2C_FIELD(arg0, s32 *, 0x14)) + (arg2 << 5)), 0x20, arg1);
}

s32 sub_08056520(u8 *arg0, u8 *arg1)
{
  s32 i;
  s32 j;
  u8 sum;
  for (i = 0; i < 16; i++)
  {
    sum = 0;
    for (j = 0; j < 0xCA; j++)
    {
      sum += (arg0 + i)[j * 16];
    }

    arg1[i] = sum;
  }

  return 16;
}
