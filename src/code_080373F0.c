#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080373F0);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080374AC);

s8 sub_080375B8(s32 arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = (arg1 * 0xC) + ((u8 *) (&gUnk_03003090));
  M2C_FIELD(temp_r2, s8 *, 8) = (s8) arg0;
  M2C_FIELD(temp_r2, s8 *, 9) = (s8) (arg0 - ((M2C_FIELD(temp_r2, u8 *, 2) + (M2C_FIELD(temp_r2, u8 *, 0) + M2C_FIELD(temp_r2, u8 *, 1))) + M2C_FIELD((arg1 * 0xC) + ((u8 *) (&gUnk_03003090)), u8 *, 3)));
  return M2C_FIELD(temp_r2, s8 *, 9);
}

void sub_080375E0(void)
{
  gUnk_030030C0.unk_00 = 0xA;
  gUnk_030030C0.unk_04 = 0xC;
  gUnk_030030C0.unk_08 = 0xA;
  gUnk_030030C0.unk_0C = 0xF;
  gUnk_030030C0.unk_10 = 0x1E;
  gUnk_030030C0.unk_14 = 2;
  gUnk_030030C0.unk_18 = 0xA;
  gUnk_030030C0.unk_1C = 9;
  gUnk_030030C0.unk_20 = 0xA;
  gUnk_030030C0.unk_24 = 0xA;
  gUnk_030030C0.unk_28 = 0x14;
  gUnk_030030C0.unk_2C = 7;
  gUnk_03003090.unk_0A = 4;
  gUnk_03003090.unk_16 = 2;
  gUnk_03003090.unk_22 = 2;
}

void sub_08037620(void)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 7;
    M2C_FIELD(temp_r0, s8 *, 1) = 1;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 1;
  }
}

void sub_08037648(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08037650(s8 *arg0, s8 *arg1, s8 arg2, s8 arg3)
{
  if (arg3 > 0)
  {
    if (((*arg1) != 0) && ((*arg0) < arg2))
    {
      *arg0 += arg3;
      *arg1 -= arg3;
    }
  }
  else
  {
    if (arg3 < 0)
    {
      if ((*arg0) != 0)
      {
        *arg0 += arg3;
        *arg1 -= arg3;
      }
    }
  }
}

void sub_080376A0(s8 *arg0, s8 arg1, s8 arg2)
{
  if (arg2 > 0)
  {
    if ((*arg0) < arg1)
    {
      *arg0 += arg2;
    }
  }
  else
  {
    if (arg2 < 0)
    {
      if ((*arg0) != 0)
      {
        *arg0 += arg2;
      }
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080376DC);

void sub_08037AD0(void)
{
  u8 a = 60;
  u8 b = 15;
  u8 *p = (u8 *) (&gUnk_03003090);
  s32 i;
  for (i = 2; i >= 0; i--)
  {
    p[8] = a;
    p[9] = a;
    p[0] = b;
    p[1] = b;
    p[2] = b;
    p[3] = b;
    p[4] = b;
    p[5] = b;
    p[6] = b;
    p[7] = b;
    p += 12;
  }

}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037B00);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037B84);

extern void (*const gUnk_082516D4_037CEC[])(void *arg0) __asm__("gUnk_082516D4");

void sub_08037CEC(u8 *arg0)
{
  gUnk_082516D4_037CEC[arg0[2]](arg0);
}

extern void (*const gUnk_082516E0_037D04[])(void *arg0) __asm__("gUnk_082516E0");

void sub_08037D04(u8 *arg0)
{
  gUnk_082516E0_037D04[arg0[1]](arg0);
}

s32 sub_08037D1C(void)
{
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037D20);

void sub_08037E50(s32 arg0)
{
  sub_08052FE0(arg0);
}

extern void (*const gUnk_082516E8_037E5C[])(void *arg0) __asm__("gUnk_082516E8");

void sub_08037E5C(u8 *arg0)
{
  gUnk_082516E8_037E5C[arg0[2]](arg0);
}

void sub_08037E74(void)
{
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037E78);

void sub_08037FF0(u8 *arg0)
{
  sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08038008);

void sub_080380D4(u8 *arg0)
{
  u8 *v0;
  v0 = arg0;
  M2C_FIELD(v0, s32 *, 0x44) -= 1;
  if (0x1 <= (M2C_FIELD(v0, s32 *, 0x48)--))
  {
    return;
  }
  M2C_FIELD(v0, s32 *, 0x30) |= 2;
  M2C_FIELD(v0, u8 *, 2) += 1U;
}

void sub_080380FC(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
  if ((M2C_FIELD(arg0, s32 *, 0x44)--) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 2) += 1;
  }
}

void sub_08038118(u8 *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 0)
  {
    gUnk_03003670.unk_104 = (u8) (gUnk_03003670.unk_104 - 1);
  }
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08038148);

u32 sub_080381D8(u32 arg0)
{
  if (arg0 <= 16)
  {
    switch (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, u8 **, 0x38), s8 *, 0x27))
    {
      case 0:
        return arg0;

      case 1:
        return arg0 + 16;

      case 2:
        return arg0 + 32;

    }

  }
}

void sub_08038220(s32 arg0)
{
  if (arg0 == 1)
  {
    gUnk_03003670.unk_F5 = (s8) sub_080381D8(1U);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_0803823C);

void sub_080382C8(s32 arg0, s32 arg1)
{
  s32 v0;
  u32 temp_r7;
  s32 temp_r5;
  u8 *temp_r0;
  temp_r7 = sub_080381D8(arg0);
  arg0 = temp_r7;
  temp_r0 = ((void *(*)(void *, s32)) sub_08034400)(sub_080343D0(0x2B), temp_r7);
  ((s32 (*)(void *, s32, s32)) sub_0804E594)(temp_r0, 0x4800, 1);
  temp_r5 = ((s32 (*)(void *)) sub_0804E56C)(temp_r0);
  v0 = ((void *(*)(void *)) sub_0804E57C)(temp_r0);
  ((u16 (*)(s32, s32, s32)) sub_08052E50)(v0, temp_r5, 0x4800);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r0, 0xF, 0, 1);
  if (gUnk_03003670.unk_F4 >= 0)
  {
    gUnk_03003670.unk_F4 = (s8) temp_r7;
  }
  if (1 == arg1)
  {
    gUnk_03003670.unk_F5 = (s8) arg0;
  }
}

void sub_08038348(s32 arg0)
{
  sub_080382C8(arg0, 1);
}

void sub_08038354(u8 *arg0)
{
  s32 temp_r1;
  sub_080382C8(M2C_FIELD(arg0, s32 *, 0x48), 0);
  M2C_FIELD(arg0, u8 *, 2) = M2C_FIELD(arg0, u8 *, 2) + 1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
  if ((temp_r1 == (-3)) || (temp_r1 == (-1)))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08038380(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
  if ((M2C_FIELD(arg0, s32 *, 0x44)--) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_0803839C(u8 *arg0)
{
  if (gUnk_03003670.unk_F4 == M2C_FIELD(arg0, s32 *, 0x48))
  {
    switch (M2C_FIELD(arg0, s32 *, 0x4C))
    {
      case -3:
        break;

      case -1:
        break;

      case -2:
        sub_080382C8(gUnk_03003670.unk_F5, 0);
        break;

      default:
        sub_080382C8(M2C_FIELD(arg0, s32 *, 0x4C), 0);
        break;

    }

  }
  gUnk_03003670.unk_122 = 0;
  sub_08052FE0(arg0);
}

extern void (*const gUnk_08251700_03840C[])(void *arg0) __asm__("gUnk_08251700");

void sub_0803840C(u8 *arg0)
{
  gUnk_08251700_03840C[arg0[2]](arg0);
}

void sub_08038424(u8 *arg0)
{
  if (((u32) gUnk_03003670.unk_103) <= 1U)
  {
    sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void sub_08038450(u8 *arg0)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    temp_r0_2 = sub_08034460();
    if (temp_r0_2 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 2;
      M2C_FIELD(temp_r0, s8 *, 1) = 4;
      M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08038424;
      M2C_FIELD(temp_r0, void **, 0x34) = temp_r0_2;
      M2C_FIELD(temp_r0, s8 *, 2) = 1;
      M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
      M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
      M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
      sub_08034CE4((s32) temp_r0_2, 1);
      sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0x13);
      M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
  }
}

void sub_080384BC(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080384C4(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_080384E0(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_0825170C_0384F8[])(void *arg0) __asm__("gUnk_0825170C");

void sub_080384F8(u8 *arg0)
{
  gUnk_0825170C_0384F8[arg0[2]](arg0);
}

void sub_08038510(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 2;
    M2C_FIELD(temp_r0, s8 *, 1) = 5;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x100;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void sub_08038544(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

extern s16 gUnk_0806A82C_038550[] __asm__("gUnk_0806A82C");

void sub_08038550(u8 *arg0)
{
  s32 n;
  s32 v;
  M2C_FIELD(arg0, s32 *, 72) += 16;
  n = M2C_FIELD(arg0, s32 *, 72) >> 9;
  if (n < 4)
  {
    n = 12 - n;
  }
  else
  {
    n += 4;
  }
  gUnk_03003670.unk_12C = gUnk_0806A82C_038550[(M2C_FIELD(arg0, s32 *, 72) & 0xFF) + 64] >> n;
  v = M2C_FIELD(arg0, s32 *, 68)--;
  if (v == 0)
  {
    arg0[2]++;
  }
}

void sub_080385A8(s32 arg0)
{
  gUnk_03003670.unk_12C = 0;
  gUnk_03003670.unk_12E = 0;
  sub_08052FE0(arg0);
}
