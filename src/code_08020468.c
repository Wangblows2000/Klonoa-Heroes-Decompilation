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
  sub_08025F14(1, arg1, arg1 + 0xA0, arg0, arg0 + arg2);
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

struct M_02088C { u8 pad[0x28]; s16 a[12]; s16 b[1][64]; };

void sub_0802088C(u8 *arg0)
{
  s32 y = 0x20;
  s32 i;
  s32 n;
  s32 j;
  {
    volatile u32 tmp = 0;
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&tmp);
    d[1] = (u32) (arg0 + 0x660);
    d[2] = 0x85000200;
    d[2];
  }
  n = ((struct M_02088C *) arg0)->a[M2C_FIELD(arg0, s8 *, 0x1C)];
  for (i = 0; (i <= 7) && (i < M2C_FIELD(arg0, s16 *, 0x26)); i++)
  {
    j = M2C_FIELD(arg0, s8 *, 0x1F) + i;
    y += sub_080252D8(4, (i * 2) + 2, sub_08006538(M2C_FIELD(arg0, u8 **, 0x8), ((struct M_02088C *) arg0)->b[n][j]), (s32) (arg0 + 0x660), 0, y, 0x19);
  }

  sub_08052E50((s32) (arg0 + 0x660), 0x800, 0x3800);
}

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

void sub_08020DA0(u8 *arg0)
{
  s32 old = M2C_FIELD(arg0, s8 *, 0x17);
  if (gUnk_03005F60.unk_0C & 0x40)
  {
    M2C_FIELD(arg0, s8 *, 0x17) -= 1;
  }
  else
  {
    if (gUnk_03005F60.unk_0C & 0x80)
    {
      M2C_FIELD(arg0, s8 *, 0x17) += 1;
    }
  }
  if (M2C_FIELD(arg0, s8 *, 0x17) > 1)
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 1;
  }
  if (M2C_FIELD(arg0, s8 *, 0x17) < 0)
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 0;
  }
  if (old != M2C_FIELD(arg0, s8 *, 0x17))
  {
    m4aSongNumStart(0x78);
  }
  if (gUnk_03005F60.unk_0A & 1)
  {
    if (M2C_FIELD(arg0, s8 *, 0x17) == 0)
    {
      if (M2C_FIELD(arg0, s16 *, 0x24) == 0)
      {
        m4aSongNumStart(0x7C);
      }
      else
      {
        M2C_FIELD(arg0, s8 *, 0x14) = 5;
      }
    }
    else
    {
      M2C_FIELD(arg0, s8 *, 0x15) = 0;
      M2C_FIELD(arg0, s8 *, 0x14) = 9;
    }
    m4aSongNumStart(0x79);
  }
  else
  {
    if (gUnk_03005F60.unk_0A & 2)
    {
      M2C_FIELD(arg0, s8 *, 0x15) = 0;
      M2C_FIELD(arg0, s8 *, 0x14) = 9;
      m4aSongNumStart(0x26F);
    }
  }
  sub_08020AB4(arg0);
}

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

void sub_08020FA8(u8 *arg0)
{
  s32 var_r0;
  if (0x40 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0x1E) - 1U;
    goto block_4;
  }
  if (0x80 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0x1E) + 1;
    block_4:
    M2C_FIELD(arg0, u8 *, 0x1E) = var_r0;

  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x1E))) >= ((s32) M2C_FIELD(arg0, s16 *, 0x26)))
  {
    M2C_FIELD(arg0, u8 *, 0x1E) = (u8) (M2C_FIELD(arg0, u16 *, 0x26) - 1);
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x1E))) < 0)
  {
    M2C_FIELD(arg0, u8 *, 0x1E) = 0U;
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x1E))) >= ((s32) (M2C_FIELD(arg0, s8 *, 0x1F) + 8)))
  {
    M2C_FIELD(arg0, s8 *, 0x1F) = (s8) (M2C_FIELD(arg0, u8 *, 0x1E) - 7);
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x1E))) < ((s32) M2C_FIELD(arg0, s8 *, 0x1F)))
  {
    M2C_FIELD(arg0, s8 *, 0x1F) = (s8) M2C_FIELD(arg0, u8 *, 0x1E);
  }
  if (1 & gUnk_03005F60.unk_0A)
  {
    M2C_FIELD(arg0, s8 *, 0x14) = 0xA;
    m4aSongNumStart(0x79);
    sub_0804ED88(-0x7ffff801, 2);
  }
  else
  {
    if (2 & gUnk_03005F60.unk_0A)
    {
      M2C_FIELD(arg0, s8 *, 0x14) = 8;
      m4aSongNumStart(0x26F);
    }
  }
  sub_08020AFC(arg0);
  sub_080209E0(arg0);
}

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

void sub_0802114C(s32 arg0)
{
  s32 sp0;
  sp0 = 0;
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&sp0);
    d[1] = (u32) ((u8 *) (&gUnk_020316C0));
    d[2] = -0x7afffc67;
    d[2];
  }
  sub_08025CF8(0U, 6U);
  sub_08025CF8(1U, 0xEU);
  sub_08025CF8(2U, 0x16U);
  sub_08025CF8(3U, 0x1EU);
  sub_08025CF8(-1U, 7U);
  sub_08025CF8(-1U, 0xFU);
  sub_08025CF8(-1U, 0x17U);
  sub_08025CF8(-1U, 0x1FU);
  sub_08025FA8(0, 0, 0);
  sub_08025FA8(1, 0, 0);
  sub_08025FA8(2, 0, 0);
  sub_08025FA8(3, 0, 0);
  gUnk_03005F60.unk_62 = 0;
  gUnk_03005F60.unk_64 = 0;
  gUnk_020316C0.unk_0C = (u16) ((u16) gUnk_03003670.unk_E4);
  gUnk_020316C0.unk_0E = (u16) ((u16) gUnk_03003670.unk_E6);
  gUnk_03003670.unk_E4 = 0xF0U;
  gUnk_03003670.unk_E6 = 0xA0U;
  sub_08054EB4();
  sub_08050110();
  sub_08020A6C();
  sub_080550D8(0x04000000, 0x60U);
  gUnk_020316C0.unk_14 = 1;
  gUnk_020316C0.unk_16 = (s8) (((u32) ((0 - arg0) | arg0)) >> 0x1F);
}

struct M_021240 { u8 pad[0x28]; s16 a[12]; s16 b[1][64]; };
extern void (*const gUnk_08250DD4_021240[])(u8 *arg0) __asm__("gUnk_08250DD4");

void sub_08021240(void)
{
  u8 s[4];
  u32 t;
  s32 n;
  u8 *g = (u8 *) (&gUnk_020316C0);
  M2C_FIELD(g, s32 *, 0x658) = 0x100;
  gUnk_08250DD4_021240[M2C_FIELD(g, s8 *, 0x14)](g);
  M2C_FIELD(g, s16 *, 0x10) -= 1;
  M2C_FIELD(g, s16 *, 0x12) += 1;
  sub_08025FA8(3, M2C_FIELD(g, s16 *, 0x10) / 2, M2C_FIELD(g, s16 *, 0x12) / 2);
  if (M2C_FIELD(g, s8 *, 0x14) == 0)
  {
    if (M2C_FIELD(g, s8 *, 0x1B) != 0)
    {
      n = ((struct M_021240 *) g)->a[M2C_FIELD(g, s8 *, 0x1C)];
      t = M2C_FIELD(g, u32 **, 0x4)[((struct M_021240 *) g)->b[n][M2C_FIELD(g, s8 *, 0x1E)]];
      s[0] = 0x52;
      s[1] = (t >> 24) + 0x30;
      s[2] = (t >> 16) + 0x30;
      s[3] = t + 0x30;
      sub_0804F394(s);
    }
    else
    {
      sub_0804F360();
    }
  }
}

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
