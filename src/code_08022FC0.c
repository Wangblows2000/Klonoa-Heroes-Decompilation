#include "global.h"

s32 sub_08022FC0(void)
{
  return sub_08053BD4();
}

s32 sub_08022FCC(u32 arg0, u32 arg1)
{
  s32 var_r0;
  var_r0 = (arg0 >> 0x18) - (arg1 >> 0x18);
  if (var_r0 == 0)
  {
    var_r0 = (0xFF0000 & arg0) - (arg1 & 0xFF0000);
  }
  return var_r0;
}

s32 sub_08022FEC(void)
{
  return 0;
}

s32 sub_08022FF0(void)
{
  s32 t = ((s16 (*)(s32, s32)) sub_0802301C)(0, 0);
  if (t != ((s32 (*)(s32)) sub_080533A0)(1))
  {
    sub_08053390(1, t);
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_0802301C);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080230BC);

s32 sub_08023144(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  return sub_08025D6C(sub_08006538(gUnk_08267940, 7), arg4, 0, 0, arg3, arg0, arg1, (arg2 << 0xB) + 0x06000000, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023190);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080232B8);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023448);

void sub_08023564(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023568);

void sub_08023678(s32 arg0)
{
  s32 var_r1;
  var_r1 = arg0;
  if (var_r1 < 0)
  {
    var_r1 = 0;
  }
  else
  {
    if (var_r1 > 0x10)
    {
      var_r1 = 0x10;
    }
  }
  sub_080550D8(0x04000054, (u16) var_r1);
  sub_080550D8(0x04000050, 0xFFU);
}

void sub_080236A8(void *arg0)
{
  s32 v[3];
  s32 w[3];
  s32 *p;
  s32 *q;
  v[0] = M2C_FIELD(arg0, s32 *, 32) + 0xB400;
  v[2] = M2C_FIELD(arg0, s32 *, 36) + 0x1400;
  w[0] = (v[0] - M2C_FIELD(arg0, s32 *, 0x104C)) >> 4;
  w[2] = (v[2] - M2C_FIELD(arg0, s32 *, 0x1054)) >> 4;
  sub_080077F4(w, 0x100);
  M2C_FIELD(arg0, s32 *, 0x104C) += w[0];
  M2C_FIELD(arg0, s32 *, 0x1054) += w[2];
  sub_08035B0C(M2C_FIELD(arg0, void **, 0x1048), &M2C_FIELD(arg0, s32 *, 0x104C), M2C_FIELD(arg0, s32 *, 0x1058));
}

void sub_08023724(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x38);
  if (temp_r1 > 5)
  {
    if ((temp_r1 - 1) != M2C_FIELD(arg0, s8 *, 0xA))
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) sub_08026130)(((M2C_FIELD(arg0, s8 *, 0x10) << 0x12) + 0x100000) >> 0x10, 6U, 2, (u16) M2C_FIELD(arg0, u8 *, 0x105C), 0, 0x100, 0xE);
    }
    if (M2C_FIELD(arg0, s8 *, 0xA) != 5)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) sub_08026130)(((M2C_FIELD(arg0, s8 *, 0x10) << 0x12) + 0x100000) >> 0x10, 0x6BU, 0, (u16) M2C_FIELD(arg0, u8 *, 0x105C), 0, 0x100, 0xE);
    }
    M2C_FIELD(arg0, u8 *, 0x105C) = M2C_FIELD(arg0, u8 *, 0x105C) + 1;
    if (((u32) M2C_FIELD(arg0, u8 *, 0x105C)) > 0x18U)
    {
      M2C_FIELD(arg0, u8 *, 0x105C) = 0U;
    }
  }
}

void sub_080237B8(u8 *arg0, s32 arg1, s32 arg2)
{
  if (M2C_FIELD(arg0, s8 *, 0xE) > 6)
  {
    if (M2C_FIELD(arg0, s8 *, 0xD) != 0)
    {
      ((void (*)(s16, s16, s16, u16, s32, s32, s32)) sub_08026130)((s16) (0x60 + arg1), (s16) (arg2 + 0x25), 2, (u16) M2C_FIELD(arg0, u8 *, 0x105C), 0, 0x100, 0xE);
    }
    if ((M2C_FIELD(arg0, s8 *, 0xE) - 6) != M2C_FIELD(arg0, s8 *, 0xD))
    {
      ((void (*)(s16, s16, s16, u16, s32, s32, s32)) sub_08026130)((s16) (arg1 + 0x60), (s16) (arg2 + 0x8B), 0, (u16) M2C_FIELD(arg0, u8 *, 0x105C), 0, 0x100, 0xE);
    }
    M2C_FIELD(arg0, u8 *, 0x105C) = M2C_FIELD(arg0, u8 *, 0x105C) + 1;
    if (((u32) M2C_FIELD(arg0, u8 *, 0x105C)) > 0x18U)
    {
      M2C_FIELD(arg0, u8 *, 0x105C) = 0U;
    }
  }
}

void sub_08023858(void)
{
  sub_080550D8(0x04000008, 0x702U);
  sub_080550D8(0x0400000A, 0xF06U);
  sub_080550D8(0x0400000C, 0x170BU);
  sub_080550D8(0x0400000E, 0x1F0FU);
}

void sub_080238A0(void *arg0, s32 arg1, s32 arg2)
{
  sub_08025FA8(0, arg1 + 16, arg2 + 8);
  sub_08025FA8(1, arg1, arg2);
  sub_08025F14(1, arg2, arg2 + 144, arg1, arg1 + 192);
  if (arg1 < 240)
  {
    sub_08023564((s32) arg0, M2C_FIELD(arg0, s32 *, 20), arg1, arg2);
  }
  if (arg1 == 24)
  {
    sub_080237B8(arg0, 24, arg2);
  }
}

void sub_08023904(void)
{
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023908);

void sub_08023B28(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xB))) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 0xB) = (u8) (M2C_FIELD(arg0, u8 *, 0xB) - 1);
    sub_08023678((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xB)));
  }
  else
  {
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
  }
  sub_08023448(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  sub_080236A8(arg0);
}

void sub_08023B64(u8 *arg0)
{
  u32 var_r0;
  if (0x40 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 9) + 1;
    goto block_8;
  }
  if (0x80 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 9) - 1;
    goto block_8;
  }
  if (0x20 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 9) - 6;
    goto block_8;
  }
  if (0x10 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 9) + 6;
    block_8:
    M2C_FIELD(arg0, u8 *, 9) = var_r0;

  }
  if (0xA & gUnk_03005F60.unk_0A)
  {
    M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(arg0, u8 *, 8) + 4;
    m4aSongNumStart(0x26F);
  }
  else
  {
    if (1 & gUnk_03005F60.unk_0A)
    {
      M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
      m4aSongNumStart(0x79);
    }
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) >= M2C_FIELD(arg0, s32 *, 0x38))
  {
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, s32 *, 0x38) - 1);
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) < 0)
  {
    M2C_FIELD(arg0, u8 *, 9) = 0U;
  }
  if (M2C_FIELD(arg0, s8 *, 0xC) != ((s8) M2C_FIELD(arg0, u8 *, 9)))
  {
    m4aSongNumStart(0x78);
  }
  M2C_FIELD(arg0, s8 *, 0xA) = (s8) sub_080232B8(arg0, (s32) ((s8) M2C_FIELD(arg0, u8 *, 9)), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  sub_08023448(arg0, (s32) ((s8) M2C_FIELD(arg0, u8 *, 9)), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  sub_080238A0(arg0, 0xF0, 8);
  sub_080236A8(arg0);
  sub_08023724(arg0);
  M2C_FIELD(arg0, s8 *, 0xC) = (s8) M2C_FIELD(arg0, u8 *, 9);
}

void sub_08023C4C(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x20);
  s32 v = 0x1800 - t;
  v = v / 8;
  if (v < (-0x1000))
  {
    v = -0x1000;
  }
  if (v > (-0x80))
  {
    v = -0x80;
  }
  t += v;
  v = t;
  M2C_FIELD(arg0, s32 *, 0x20) = v;
  if (v <= 0x1800)
  {
    M2C_FIELD(arg0, s32 *, 0x20) = 0x1800;
    M2C_FIELD(arg0, u8 *, 8) += 1;
  }
  if (M2C_FIELD(arg0, s8 *, 0xF) != M2C_FIELD(arg0, s8 *, 0xD))
  {
    sub_08023568(arg0, M2C_FIELD(arg0, s32 *, 0x14));
  }
  M2C_FIELD(arg0, s8 *, 0xF) = M2C_FIELD(arg0, u8 *, 0xD);
  sub_080238A0(arg0, M2C_FIELD(arg0, s32 *, 0x20) >> 8, M2C_FIELD(arg0, s32 *, 0x24) >> 8);
  sub_08023448(arg0, M2C_FIELD(arg0, s8 *, 9), M2C_FIELD(arg0, s8 *, 0xA));
  sub_080236A8(arg0);
}

void sub_08023CC8(u8 *arg0)
{
  u32 var_r0;
  if (0x40 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0xD) - 1;
    goto block_4;
  }
  if (0x80 & gUnk_03005F60.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0xD) + 1;
    block_4:
    M2C_FIELD(arg0, u8 *, 0xD) = var_r0;

  }
  if (2 & gUnk_03005F60.unk_0A)
  {
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
    m4aSongNumStart(0x26F);
  }
  else
  {
    if (8 & gUnk_03005F60.unk_0A)
    {
      M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 2);
      m4aSongNumStart(0x26F);
    }
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xD))) >= ((s32) (M2C_FIELD(arg0, s8 *, 0xE) - 6)))
  {
    M2C_FIELD(arg0, u8 *, 0xD) = (u8) (((u8) M2C_FIELD(arg0, s8 *, 0xE)) - 6);
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xD))) < 0)
  {
    M2C_FIELD(arg0, u8 *, 0xD) = 0U;
  }
  if (M2C_FIELD(arg0, s8 *, 0xF) != ((s8) M2C_FIELD(arg0, u8 *, 0xD)))
  {
    sub_08023568(arg0, M2C_FIELD(arg0, s32 *, 0x14));
  }
  M2C_FIELD(arg0, s8 *, 0xF) = (s8) M2C_FIELD(arg0, u8 *, 0xD);
  sub_080238A0(arg0, 0x18, 8);
  sub_08023448(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  sub_080236A8(arg0);
  M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD(arg0, s8 *, 9);
}

void sub_08023D8C(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 var_r0;
  s32 var_r1;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
  temp_r1 = 0x11800 - temp_r2;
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
  temp_r1 = temp_r2 + var_r1;
  M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
  if (temp_r1 > 0xEFFF)
  {
    M2C_FIELD(arg0, s32 *, 0x20) = 0xF000;
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) - 3);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
  }
  if (M2C_FIELD(arg0, s8 *, 0xF) != M2C_FIELD(arg0, s8 *, 0xD))
  {
    sub_08023568(arg0, M2C_FIELD(arg0, s32 *, 0x14));
  }
  M2C_FIELD(arg0, s8 *, 0xF) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0xD));
  sub_080238A0(arg0, ((s32) M2C_FIELD(arg0, s32 *, 0x20)) >> 8, ((s32) M2C_FIELD(arg0, s32 *, 0x24)) >> 8);
  sub_08023448(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  sub_080236A8(arg0);
}

void sub_08023E18(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xB))) <= 0x10)
  {
    M2C_FIELD(arg0, u8 *, 0xB) = (u8) (M2C_FIELD(arg0, u8 *, 0xB) + 1);
    sub_08023678((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xB)));
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 8) = 0;
  }
  sub_08023448(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  sub_080236A8(arg0);
}

void sub_08023E54(void)
{
  s32 sp0;
  sp0 = 0;
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&sp0);
    d[1] = (u32) ((u8 *) (&gUnk_020316C0));
    d[2] = -0x7afff9e7;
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
  gUnk_020316C0.unk_18 = (u16) ((u16) gUnk_03003670.unk_E4);
  gUnk_020316C0.unk_1A = (u16) ((u16) gUnk_03003670.unk_E6);
  gUnk_03003670.unk_E4 = 0xF0U;
  gUnk_03003670.unk_E6 = 0xA0U;
  sub_08054EB4();
  sub_08050110();
  sub_08023858();
  sub_080550D8(0x04000000, 0x60U);
  gUnk_020316C0.unk_08 = 1;
}

void sub_08023F34(void)
{
  u8 *v0;
  v0 = (u8 *) (&gUnk_020316C0);
  gUnk_08250EA8[M2C_FIELD(v0, u8 *, 8)](v0);
  if (((u8) gUnk_020316C0.unk_08) == 0)
  {
    sub_0804F360();
    return;
  }
  gUnk_020316C0.unk_1C = (u16) (gUnk_020316C0.unk_1C - 1);
  gUnk_020316C0.unk_1E = (u16) (gUnk_020316C0.unk_1E + 1);
  sub_08025FA8(3, ((s16) gUnk_020316C0.unk_1C) / 2, ((s16) gUnk_020316C0.unk_1E) / 2);
}

void sub_08023F88(void)
{
  gUnk_03003070.unk_02 = 0;
}

void sub_08023F94(void)
{
  if (gUnk_03003070.unk_02 != 0)
  {
    sub_08025158((s32) gUnk_03003070.unk_02);
    gUnk_03003070.unk_02 = 0U;
  }
}

void sub_08023FB0(s32 arg0)
{
  gUnk_03003070.unk_02 = (s8) arg0;
}

void sub_08023FBC(void)
{
  gUnk_03003080 = 0x100;
  gUnk_03003060 = 0x100;
}

void sub_08023FD4(void)
{
  gUnk_03003080 = 0xA0;
  gUnk_03003060 = 0x60;
}

void sub_08023FEC(void)
{
  u32 v0;
  v0 = gUnk_03003070.unk_0C;
  gUnk_02031440.unk_178 = (s16) v0;
  gUnk_02031440.unk_17A = (s16) (((u32) gUnk_03003070.unk_0C) >> 0x10);
}

void sub_0802400C(void)
{
  s32 v0;
  v0 = gUnk_02031440.unk_178 + (gUnk_02031440.unk_17A << 0x10);
  M2C_FIELD((u8 *) (&gUnk_03003070), s32 *, 0xC) = (s32) v0;
}

void sub_08024034(void)
{
  gUnk_03003070.unk_08 = 0;
  M2C_FIELD((u8 *) (&gUnk_03003070), s32 *, 0xC) = 0;
  sub_08023FEC();
}

void sub_0802404C(void)
{
  gUnk_03003070.unk_08 = 0;
  sub_0802400C();
}

void sub_08024060(void)
{
  u32 temp_r0;
  temp_r0 = gUnk_03003070.unk_0C + (((s32) gUnk_03003670.unk_16C) - gUnk_03003070.unk_08);
  gUnk_03003070.unk_0C = temp_r0;
  if (temp_r0 > 0x57E3FU)
  {
    gUnk_03003070.unk_0C = 0x57E40U;
  }
  sub_08023FEC();
}

void sub_0802409C(u8 *arg0, u8 *arg1)
{
  s16 temp_r1;
  u8 *temp_r2;
  if (arg1 != 0)
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s16 *, 4) << 8);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg1, s8 *, 3) << 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s16 *, 6) << 8);
    temp_r2 = sub_0804E2B4(0, (s32) M2C_FIELD(arg1, s16 *, 0));
    if (M2C_FIELD(arg1, s32 *, 8) == 0x64)
    {
      M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s16 *, 0x20);
    }
    if (M2C_FIELD(arg1, s32 *, 0xC) == 0x64)
    {
      M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(temp_r2, s16 *, 0x22);
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) == 0x64)
    {
      M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(temp_r2, s16 *, 0x24);
    }
    temp_r1 = M2C_FIELD(arg1, s16 *, 0x1E);
    if ((temp_r1 == 0) || (((s32) temp_r1) < (-1)))
    {
      M2C_FIELD(arg1, s16 *, 0x1E) = (s16) M2C_FIELD(temp_r2, u16 *, 0);
    }
    if (((s32) M2C_FIELD(arg1, s16 *, 0x1C)) < 0)
    {
      M2C_FIELD(arg1, s16 *, 0x1C) = 0;
    }
  }
}

void sub_08024114(struct Entity *self, s32 arg1, s32 arg2)
{
  struct Stats *temp_r6;
  temp_r6 = self->stats;
  sub_0804E308(self, arg2);
  temp_r6->unk_20 = arg1;
  temp_r6->unk_04 = (void *) ((sub_08027CDC((u8) arg2) * 0x24) + gUnk_08068480);
}

s32 sub_08024148(s32 arg0, s32 arg1)
{
  s32 var_r0;
  var_r0 = ((s32) (arg0 * arg1)) / 100;
  if (var_r0 > 0x7FFF)
  {
    var_r0 = 0x7FFF;
  }
  return var_r0;
}

void sub_08024164(struct Entity *self, s32 arg1)
{
  struct Stats *temp_r4;
  temp_r4 = self->stats;
  temp_r4->unk_00 = (s16) sub_08024148((s32) temp_r4->unk_00, arg1);
  temp_r4->unk_02 = (s16) sub_08024148((s32) temp_r4->unk_02, arg1);
  temp_r4->unk_14 = (s16) sub_08024148((s32) temp_r4->unk_14, arg1);
  temp_r4->unk_16 = (s16) sub_08024148((s32) temp_r4->unk_16, arg1);
  temp_r4->unk_18 = (s16) sub_08024148((s32) temp_r4->unk_18, arg1);
  temp_r4->unk_1A = (s16) sub_08024148((s32) temp_r4->unk_1A, arg1);
}

void sub_080241B8(struct Entity *self, s32 arg1)
{
  M2C_FIELD(self->stats, void **, 4) = (void *) ((arg1 * 0x24) + gUnk_08068480);
}

void sub_080241CC(struct Entity *self)
{
  struct Stats *temp_r4;
  temp_r4 = self->stats;
  temp_r4->unk_04 = (void *) ((sub_08027CDC(self->type) * 0x24) + gUnk_08068480);
}

void sub_080241F0(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, u16 *, 0x14) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x14) + arg1);
  M2C_FIELD(temp_r2, u16 *, 0x16) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x16) + arg1);
}

void sub_08024200(u8 *arg0)
{
  u8 *temp_r4;
  s32 temp_r5;
  temp_r4 = M2C_FIELD(arg0, s16 **, 0x38);
  temp_r5 = M2C_FIELD(temp_r4, s16 *, 0);
  sub_0804E308(arg0, M2C_FIELD(arg0, u8 *, 1));
  M2C_FIELD(temp_r4, s16 *, 0) = temp_r5;
}

void *sub_08024218(struct Entity *self, s32 arg1, s32 *arg2)
{
  s32 v[3];
  s32 d;
  void *r = 0;
  void *p = sub_08006590(self, M2C_FIELD(self, s16 *, 40));
  if (p)
  {
    s32 a = self->posY >> 8;
    s32 b = M2C_FIELD(p, s32 *, 8) >> 8;
    if (((a + M2C_FIELD(self, s16 *, 42)) < b) || (a > (b + M2C_FIELD(p, s16 *, 42))))
    {
      return 0;
    }
    d = sub_08053200(((u8 *) self) + 4, ((u8 *) p) + 4, v);
    if (arg2)
    {
      *arg2 = d;
    }
    if (arg1)
    {
      s32 o = self->direction;
      self->direction = d;
      sub_0804E0D0(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
      self->direction = o;
    }
    r = p;
  }
  return r;
}

s32 sub_0802429C(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  s16 *p = M2C_FIELD(self->stats, void **, 0x20);
  v[0] = p[2] << 8;
  v[1] = 0;
  v[2] = p[3] << 8;
  return sub_08053200(((u8 *) self) + 4, v, w);
}

s32 sub_080242C8(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  s16 *p = M2C_FIELD(self->stats, void **, 0x20);
  v[0] = p[2] << 8;
  v[1] = 0;
  v[2] = p[3] << 8;
  return sub_080532FC(((u8 *) self) + 4, v, w);
}

s32 sub_080242F4(struct Entity *self)
{
  s32 v[3];
  s16 *p = M2C_FIELD(self->stats, void **, 0x20);
  v[0] = p[2] << 8;
  v[1] = 0;
  v[2] = p[3] << 8;
  return sub_08006C50(((u8 *) self) + 4, v);
}

s32 sub_08024320(s32 arg0, s32 arg1, s32 *arg2)
{
  s8 t[16];
  s32 v[3];
  s8 *p;
  s32 i;
  s32 d;
  memcpy(t, gUnk_08068654, 16);
  if (sub_080067BC(arg1, arg0) > 0)
  {
    p = t;
  }
  else
  {
    p = t + 8;
  }
  for (i = 0; i <= 7; i++)
  {
    d = (arg1 + p[i]) & 7;
    if (sub_08006AF8(arg2, d) == 0)
    {
      sub_08027B50(d, v, 8, 1);
      v[0] += arg2[0];
      v[1] += arg2[1];
      v[2] += arg2[2];
      if (sub_080511E0((s32) v, d) == 0)
      {
        return d;
      }
    }
  }

  return arg1;
}

s32 sub_080243C0(s32 arg0, s32 arg1, s32 *arg2)
{
  s8 t[8];
  s32 v[3];
  s8 *p;
  s32 i;
  s32 d;
  memcpy(t, gUnk_08068664, 8);
  if (sub_080067BC(arg1, arg0) > 0)
  {
    p = t;
  }
  else
  {
    p = t + 4;
  }
  for (i = 0; i <= 3; i++)
  {
    d = (arg1 + p[i]) & 6;
    if (sub_08006AF8(arg2, d) == 0)
    {
      sub_08027B50(d, v, 8, 1);
      v[0] += arg2[0];
      v[1] += arg2[1];
      v[2] += arg2[2];
      if (sub_080511E0((s32) v, d) == 0)
      {
        return d;
      }
    }
  }

  return arg1;
}

s32 sub_08024460(void *arg0, void *arg1, s32 arg2)
{
  s32 *a = arg0;
  s32 *b = arg1;
  switch (arg2)
  {
    case 0:
      if ((b[2] - a[2]) < 0)
    {
      return 1;
    }
      break;

    case 2:
      if ((b[0] - a[0]) > 0)
    {
      return 1;
    }
      break;

    case 4:
      if ((b[2] - a[2]) > 0)
    {
      return 1;
    }
      break;

    case 6:
      if ((b[0] - a[0]) < 0)
    {
      return 1;
    }
      break;

  }

  return 0;
}

s32 sub_080244A8(struct Entity *self, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_08006590((void *) self, 0xB504);
  if (temp_r0 != 0)
  {
    return sub_08024460(((u8 *) self) + 4, temp_r0 + 4, arg1);
  }
  return 1;
}

s32 sub_080244D4(struct Entity *self, s32 arg1)
{
  u8 *priv0;
  s32 v1;
  s16 v0;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r3;
  u8 *temp_r4;
  priv0 = ((u8 *) self) + 0x38;
  temp_r4 = M2C_FIELD(M2C_FIELD(priv0, void **, 0x0), void **, 0x20);
  v0 = M2C_FIELD(temp_r4, s16 *, 6);
  temp_r3 = (((s32) self->posX) >> 8) - M2C_FIELD(temp_r4, s16 *, 4);
  temp_r0 = (((s32) self->posZ) >> 8) - v0;
  v1 = (temp_r3 * temp_r3) + (temp_r0 * temp_r0);
  temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 8);
  temp_r0_2 = temp_r0_2 * temp_r0_2;
  if (arg1)
  {
    temp_r0_2 = temp_r0_2 >> 2;
  }
  if ((v1 - temp_r0_2) >= 0x1)
  {
    return 1;
  }
  return 0;
}

s32 sub_0802451C(struct Entity *self, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r2;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(self->stats, void **, 0x20);
  temp_r2 = (((s32) M2C_FIELD(arg1, s32 *, 0)) >> 8) - M2C_FIELD(temp_r3, s16 *, 4);
  temp_r0 = (((s32) M2C_FIELD(arg1, s32 *, 8)) >> 8) - M2C_FIELD(temp_r3, s16 *, 6);
  if (((s32) (((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) - (M2C_FIELD(temp_r3, s32 *, 8) * M2C_FIELD(temp_r3, s32 *, 8)))) > 0)
  {
    return 1;
  }
  return 0;
}

s32 sub_0802455C(u8 *arg0, s32 arg1, s32 arg2, s32 (*arg3)(void *))
{
  s32 z = 0;
  s32 r = 0;
  s32 f = ((u16) arg2) | 0x200000;
  void *p;
  do
  {
    loop:
    p = sub_08050D8C((s32) arg0, &M2C_FIELD(arg0, s32 *, 4), (s32) (&f), arg1, (s32) (&z));

    if (p != 0)
    {
      if ((arg3 == 0) || (arg3(p) == 0))
      {
        return 1;
      }
      r = 1;
      goto loop;
    }
  }
  while (0);
  return r;
}

s32 sub_080245B4(s32 arg0)
{
  s32 i;
  if (arg0 == 0)
  {
    return -1;
  }
  for (i = 0; i < 3; i++)
  {
    if (arg0 == M2C_FIELD(((u8 *) (&gUnk_03003670)) + (i * 4), s32 *, 0x134))
    {
      return i;
    }
  }

  return -1;
}

s32 sub_080245E8(s32 arg0, s32 arg1)
{
  s32 v0;
  if (arg0 < 0)
  {
    return 1;
  }
  v0 = arg0;
  return (*((u8 *) ((u8 *) (&gUnk_03003070)))) & (1 << v0);
}

void sub_08024608(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg0 >= 0)
  {
    if (arg2 != 0)
    {
      *((u8 *) ((u8 *) (&gUnk_03003070))) |= 1 << arg0;
      return;
    }
    *((u8 *) ((u8 *) (&gUnk_03003070))) &= ~(1 << arg0);
  }
}

void sub_0802463C(void)
{
  *((s8 *) ((u8 *) (&gUnk_03003070))) = 0;
}

s32 sub_08024648(s32 arg0, struct Entity *arg1)
{
  return (s32) sub_08024654(arg0, (void *) arg1, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024654);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024770);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024888);

void *sub_08024934(s32 arg0, s32 arg1)
{
  u8 *p = sub_08053034();
  if (p == 0)
  {
    return 0;
  }
  sub_08052FE0((s32) p);
  M2C_FIELD(p, void **, 0x34) = sub_08034460();
  if (M2C_FIELD(p, void **, 0x34) == 0)
  {
    return 0;
  }
  M2C_FIELD(p, u8 *, 0x0) = 3;
  M2C_FIELD(p, u8 *, 0x1) = arg0;
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
  M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
  {
    s32 v;
    if (arg1 != 0)
    {
      v = (s32) sub_080343E8(arg1);
    }
    else
    {
      v = (s32) sub_080343E8(sub_08027CA8(arg0));
    }
    sub_08034CF0(M2C_FIELD(p, u8 **, 0x34), v);
  }
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  sub_080346BC(M2C_FIELD(p, u8 **, 0x34));
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  return p;
}

void sub_080249C8(void *arg0)
{
  s32 r = sub_080350BC(M2C_FIELD(arg0, void **, 0x34), ((u8 *) arg0) + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  if (r < 0)
  {
    s16 *p = M2C_FIELD(arg0, s16 **, 0x38);
    if (p[22] != 0)
    {
      s32 x = r & 0x1FF;
      s32 y = (((u32) r) >> 16) & 0xFF;
      y -= M2C_FIELD(arg0, s32 *, 8) >> 8;
      sub_080410D8(p[0], p[1], x, y - 30, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void sub_08024A24(void *arg0)
{
  s32 r = sub_080350BC(M2C_FIELD(arg0, void **, 0x34), ((u8 *) arg0) + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  if (r < 0)
  {
    s16 *p = M2C_FIELD(arg0, s16 **, 0x38);
    if (p[22] != 0)
    {
      s32 x = r & 0x1FF;
      s32 y = (((u32) r) >> 16) & 0xFF;
      y -= M2C_FIELD(arg0, s32 *, 8) >> 8;
      sub_080410D8(p[0], p[1], x, y - 32, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void sub_08024A80(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_08024A98(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

s32 sub_08024AB0(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = sub_08006590(self, M2C_FIELD(M2C_FIELD(self->stats, void **, 0x20), s32 *, 0xC));
  if ((temp_r0 != 0) && (sub_0802451C(self, temp_r0 + 4) == 0))
  {
    return (s32) temp_r0;
  }
  return 0;
}

s32 sub_08024AE0(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08006590(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s32 *, 0x10));
  if ((temp_r0 != 0) && (sub_0802451C(arg0, temp_r0 + 4) == 0))
  {
    return (s32) temp_r0;
  }
  return 0;
}

void sub_08024B10(struct Entity *self, s32 arg1)
{
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r1 = (((s32) self->posX) >> 8) - gUnk_03005F60.unk_62;
  if ((temp_r1 >= (-0x20)) && (temp_r1 <= ((s32) (gUnk_03003670.unk_E4 + 0x20))))
  {
    temp_r1_2 = ((((s32) self->posZ) >> 8) - (((s32) self->posY) >> 8)) - gUnk_03005F60.unk_64;
    if ((temp_r1_2 >= (-0x20)) && (temp_r1_2 <= ((s32) (gUnk_03003670.unk_E6 + 0x20))))
    {
      m4aSongNumStart((s32) ((u16) arg1));
    }
  }
}

void sub_08024B7C(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r0_3;
  s32 temp_r5;
  s32 temp_r6;
  s8 temp_r0_2;
  s8 temp_r0_4;
  u8 *temp_r0_5;
  u8 *temp_r1;
  M2C_FIELD(arg1, s8 *, 8) = 0;
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  temp_r1 = M2C_FIELD(arg1, void **, 0);
  if (((M2C_FIELD(temp_r1, u8 *, 0) != 3) || (M2C_FIELD(temp_r1, u8 *, 1) != M2C_FIELD(arg1, u8 *, 9))) || (M2C_FIELD(arg0, s32 *, 0x50) != 0))
  {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
    return;
  }
  temp_r5 = ((s32) M2C_FIELD(temp_r1, s32 *, 4)) >> 8;
  temp_r6 = ((s32) (M2C_FIELD(temp_r1, s32 *, 0xC) - M2C_FIELD(temp_r1, s32 *, 8))) >> 8;
  if ((((temp_r5 < ((s32) (gUnk_03005F60.unk_62 - M2C_FIELD(arg1, s8 *, 7)))) || (temp_r5 > ((s32) ((gUnk_03005F60.unk_62 + gUnk_03003670.unk_E4) + M2C_FIELD(arg1, s8 *, 6))))) || (temp_r6 < ((s32) (gUnk_03005F60.unk_64 - M2C_FIELD(arg1, s8 *, 5))))) || (temp_r6 > ((s32) ((gUnk_03005F60.unk_64 + gUnk_03003670.unk_E6) + M2C_FIELD(arg1, s8 *, 4)))))
  {
    M2C_FIELD(arg1, s8 *, 8) = 1;
  }
  if (M2C_FIELD(arg1, s8 *, 8) != 0)
  {
    if (temp_r5 < ((s32) gUnk_03005F60.unk_62))
    {
      M2C_FIELD(arg0, s32 *, 4) = (s32) ((gUnk_03005F60.unk_62 + 8) << 8);
      M2C_FIELD(arg0, s8 *, 0x2F) = 2;
    }
    else
    {
      temp_r0 = gUnk_03005F60.unk_62 + gUnk_03003670.unk_E4;
      if (temp_r5 > temp_r0)
      {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r0 - 8) << 8);
        M2C_FIELD(arg0, s8 *, 0x2F) = 6;
      }
      else
      {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 4);
      }
    }
    if (temp_r6 < ((s32) gUnk_03005F60.unk_64))
    {
      M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((gUnk_03005F60.unk_64 + 8) << 8);
      temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x2F);
      if (temp_r0_2 == 2)
      {
        M2C_FIELD(arg0, s8 *, 0x2F) = 3;
        return;
      }
      if (temp_r0_2 == 6)
      {
        M2C_FIELD(arg0, s8 *, 0x2F) = 5;
        return;
      }
      M2C_FIELD(arg0, s8 *, 0x2F) = 4;
      return;
    }
    temp_r0_3 = gUnk_03005F60.unk_64 + gUnk_03003670.unk_E6;
    if (temp_r6 > temp_r0_3)
    {
      M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((temp_r0_3 - 8) << 8);
      temp_r0_4 = M2C_FIELD(arg0, s8 *, 0x2F);
      if (temp_r0_4 == 2)
      {
        M2C_FIELD(arg0, s8 *, 0x2F) = 1;
        return;
      }
      if (temp_r0_4 == 6)
      {
        M2C_FIELD(arg0, s8 *, 0x2F) = 7;
        return;
      }
      M2C_FIELD(arg0, s8 *, 0x2F) = 0;
      return;
    }
    temp_r0_5 = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0_5, s32 *, 0xC) - M2C_FIELD(temp_r0_5, s32 *, 8));
  }
}

void sub_08024CEC(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x44;
  sub_08024B7C(arg0, temp_r5);
  if ((M2C_FIELD(arg0, u8 *, 0) != 0) && (M2C_FIELD(temp_r5, s8 *, 8) != 0))
  {
    sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void *sub_08024D20(struct Entity *self, u8 arg1, u8 arg2, u8 arg3, u8 arg4)
{
  void *p = sub_08024934(0x6F, 0x6F);
  void *r;
  if (p)
  {
    struct 
    {
      void *a;
      u8 b[6];
      s32 c;
    } *q;
    M2C_FIELD(p, void **, 0x3C) = sub_08024CEC;
    q = (void *) (((u8 *) p) + 0x44);
    M2C_FIELD(p, void **, 0x44) = self;
    q->b[0] = arg1;
    q->b[1] = arg2;
    q->b[2] = arg3;
    q->b[3] = arg4;
    q->b[4] = 0;
    q->b[5] = self->type;
    q->c = 0;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}
