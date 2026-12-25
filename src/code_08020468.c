#include "global.h"

void sub_08020468(s32 arg0)
{
  if ((arg0 = arg0 >> 1) < 0)
  {
    arg0 = 0;
  }
  else
  {
    if (arg0 > 0x10)
    {
      arg0 = 0x10;
    }
  }
  sub_080550D8(0x04000054, arg0);
  sub_080550D8(0x04000050, 0xFFU);
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_0802049C);

s32 sub_08020614(u8 *arg0, u32 arg1)
{
  s32 temp_r9;
  u8 *temp_r0;
  M2C_FIELD(arg0, s16 *, 0x20) = 9;
  temp_r0 = ((void *(*)(void *, s32)) sub_08006538)(M2C_FIELD(arg0, void **, 0), 0);
  temp_r9 = ((s32 (*)(void *, s32, s32)) sub_0804E594)(temp_r0, arg1 + 0x8000, 1);
  sub_0802049C(0x0600B800, (s32) (arg1 >> 5), 3, 0, 0, M2C_FIELD(arg0, s16 *, 0x20) + 5, 0xC);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r0, 3, 0, 1);
  return temp_r9;
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020680);

void sub_0802079C(s32 arg0, s32 arg1, s32 arg2)
{
  sub_08025FA8(0, arg0, arg1);
  sub_08025FA8(1, arg0, arg1);
  ((void (*)(s32, s16, s16, s16, s16)) sub_08025F14)(1, arg1, arg1 + 0xA0, arg0, arg0 + arg2);
}

void sub_080207E0(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x658) = (s32) (M2C_FIELD(arg0, s32 *, 0x658) + sub_0802569C(sub_08006538(M2C_FIELD(arg0, void **, 0), 6), 0x20, 0x68, M2C_FIELD(arg0, s32 *, 0x658), 9, 3));
}

void sub_08020814(void *arg0)
{
  s32 v1;
  s32 v0;
  u16 b[12];
  s32 i;
  u16 *t = sub_08006538(M2C_FIELD(arg0, u8 **, 0), 5);
  i = 0;
  while ((i < 4) && (i < M2C_FIELD(arg0, s16 *, 0x24)))
  {
    v0 = 40;
    v1 = 2 * (M2C_FIELD(arg0, s8 *, 29) + i);
    sub_08025790(t, b, *((s16 *) (v1 + (arg0 + v0))));
    M2C_FIELD(arg0 + 0x44, s32 *, 0x614) = M2C_FIELD(arg0 + 0x44, s32 *, 0x614) + sub_0802569C(b, 32, (i * 16) + 16, M2C_FIELD(arg0 + 0x44, s32 *, 0x614), 9, 3);
    i++;
  }

}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_0802088C);

void sub_08020948(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  sub_08052A88(0xC0, 0xA, arg0 - 2, arg1 + (arg2 * 0x10), 0, arg3);
}

void sub_08020970(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s16 *, 0x24)) > 3)
  {
    if (M2C_FIELD(arg0 + 0x10, s8 *, 0xd) != 0)
    {
      sub_08026130(0x38U, 0xCU, 2, (u16) M2C_FIELD(arg0, u8 *, 0x18), 0, 0xC4, 0xB);
    }
    if ((M2C_FIELD(arg0, s16 *, 0x24) - 4) != M2C_FIELD(arg0, s8 *, 0x1D))
    {
      sub_08026130(0x38U, 0x54U, 0, (u16) M2C_FIELD(arg0, u8 *, 0x18), 0, 0xC4, 0xB);
    }
    M2C_FIELD(arg0, u8 *, 0x18) = M2C_FIELD(arg0, u8 *, 0x18) + 1;
    if (((u32) M2C_FIELD(arg0, u8 *, 0x18)) > 0x18U)
    {
      M2C_FIELD(arg0, u8 *, 0x18) = 0U;
    }
  }
}

void sub_080209E0(void *arg0)
{
  if (M2C_FIELD(arg0, s16 *, 38) > 7)
  {
    if (M2C_FIELD(arg0, s8 *, 31) != 0)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) sub_08026130)(232 - ((M2C_FIELD(arg0, s16 *, 34) + 5) * 4), 12, 2, M2C_FIELD(arg0, u8 *, 24), 0, 196, 11);
    }
    if ((M2C_FIELD(arg0, s16 *, 38) - 8) != M2C_FIELD(arg0, s8 *, 31))
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) sub_08026130)(232 - ((M2C_FIELD(arg0, s16 *, 34) + 5) * 4), 148, 0, M2C_FIELD(arg0, u8 *, 24), 0, 196, 11);
    }
    if ((++M2C_FIELD(arg0, u8 *, 24)) > 24)
    {
      M2C_FIELD(arg0, u8 *, 24) = 0;
    }
  }
}

void sub_08020A6C(void)
{
  sub_080550D8(0x04000008, 0x702U);
  sub_080550D8(0x0400000A, 0xF06U);
  sub_080550D8(0x0400000C, 0x170BU);
  sub_080550D8(0x0400000E, 0x1F0FU);
}

void sub_08020AB4(u8 *arg0)
{
  sub_08020814(arg0);
  sub_080207E0(arg0);
  sub_08020948(0x10, 0x6C, (s32) M2C_FIELD(arg0, s8 *, 0x17), 3);
}

void sub_08020AD8(u8 *arg0)
{
  sub_08020AB4(arg0);
  sub_08020948(0x10, 0x14, M2C_FIELD(arg0, s8 *, 0x1C) - M2C_FIELD(arg0, s8 *, 0x1D), 3);
}

void sub_08020AFC(u8 *arg0)
{
  sub_08020948((((s32) M2C_FIELD(arg0, s32 *, 0x65C)) >> 8) + 0x10, 0x14, M2C_FIELD(arg0, s8 *, 0x1E) - M2C_FIELD(arg0, s8 *, 0x1F), 1);
  sub_08020AD8(arg0);
  if (M2C_FIELD(arg0, s8 *, 0x1A) != M2C_FIELD(arg0, s8 *, 0x1E))
  {
    sub_0802088C(arg0);
    M2C_FIELD(arg0, s8 *, 0x1A) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x1E));
    m4aSongNumStart(0x78);
  }
  sub_0802079C(((s32) M2C_FIELD(arg0, s32 *, 0x65C)) >> 8, 0, (M2C_FIELD(arg0, s16 *, 0x22) + 5) * 8);
}

void sub_08020B5C(void)
{
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020B60);

void sub_08020D48(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15))) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) - 1);
    sub_08020468((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15)));
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x14) = 4;
  }
  sub_08020AB4(arg0);
}

void sub_08020D74(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15))) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) - 1);
    sub_08020468((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15)));
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x14) = 7;
  }
  sub_08020AFC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020DA0);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020E5C);

void sub_08020F4C(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r4;
  s32 temp_r5;
  temp_r4 = (0xE8 - ((M2C_FIELD(arg0, s16 *, 0x22) + 5) * 8)) << 8;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x65C);
  temp_r0 = temp_r4 - temp_r5;
  temp_r0 = temp_r0 / 8;
  if (temp_r0 < (-0x1000))
  {
    temp_r0 = -0x1000;
  }
  if (temp_r0 > (-0x80))
  {
    temp_r0 = -0x80;
  }
  temp_r0_2 = temp_r5 + temp_r0;
  M2C_FIELD(arg0, s32 *, 0x65C) = temp_r0_2;
  if (temp_r0_2 <= temp_r4)
  {
    M2C_FIELD(arg0, s32 *, 0x65C) = temp_r4;
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) + 1);
  }
  sub_08020AFC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020FA8);

void sub_08021064(u8 *arg0)
{
  s32 temp_r1;
  s32 var_r0;
  s32 var_r1;
  temp_r1 = 0x11800 - M2C_FIELD(arg0, s32 *, 0x65C);
  var_r0 = temp_r1;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 7;
  }
  var_r1 = var_r0 >> 3;
  if (var_r1 > 0x1000)
  {
    var_r1 = 0x1000;
  }
  if (var_r1 <= 0x3FF)
  {
    var_r1 = 0x400;
  }
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x65C) + var_r1;
  M2C_FIELD(arg0, s32 *, 0x65C) = temp_r1;
  if (temp_r1 > 0xEFFF)
  {
    M2C_FIELD(arg0, s32 *, 0x65C) = 0xF000;
    M2C_FIELD(arg0, s8 *, 0x14) = 5;
  }
  sub_08020AFC(arg0);
}

void sub_080210BC(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15))) <= 0x20)
  {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) + 1);
    sub_08020468((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15)));
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x1B) = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
  }
  sub_08020AB4(arg0);
}

void sub_080210EC(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15))) <= 0x20)
  {
    M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) + 1);
    sub_08020468((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x15)));
  }
  else
  {
    gUnk_03003070.unk_04 = (s32) ((((M2C_FIELD(arg0, s8 *, 0x1D) << 0x18) | ((M2C_FIELD(arg0, s8 *, 0x1C) << 0x10) & 0xFF0000)) | ((M2C_FIELD(arg0, s8 *, 0x1F) << 8) & 0xFF00)) | M2C_FIELD(arg0, u8 *, 0x1E));
    M2C_FIELD(arg0, s8 *, 0x1B) = 1;
    M2C_FIELD(arg0, s8 *, 0x16) = 1;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
  }
  sub_08020AFC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_0802114C);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08021240);

void *sub_080212F8(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  else
  {
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A24;
    sub_080410D0((void *) temp_r0, 0x10, 0x10);
    sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC(M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 6);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x30) |= 0x80000000;
    return (void *) temp_r0;
  }
}
