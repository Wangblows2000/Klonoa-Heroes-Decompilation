#include "global.h"

void sub_080435A4(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_080435B0(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
  M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C));
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20));
  gUnk_08251B8C[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void sub_080435E4(s32 arg0)
{
  u8 s[20];
  s32 i;
  s32 x;
  s32 y;
  memcpy(s, gUnk_08069F24, 19);
  memset(s + 19, 0, 1);
  x = 65;
  y = 125;
  for (i = 0; i < 11; i++)
  {
    if (s[i] != 32)
    {
      sub_08043434(s[i], x, y, i, arg0);
    }
    x += 10;
  }

}

void sub_08043634(u8 *arg0)
{
  sub_08052A88(M2C_FIELD(arg0, s32 *, 0x50) + ((((s32) M2C_FIELD(arg0, s32 *, 0x4C)) >> 2) & 3), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2D)), ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8, ((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_0804366C);

void sub_08043744(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0804374C(u8 *arg0)
{
  s32 temp_r0;
  M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_0804376C(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_08043778(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
  gUnk_08251B98[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_080437AC);

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_08043800);

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_08043988);

void sub_08043A10(u8 *arg0)
{
  void *v2;
  void *v1;
  s32 v0;
  u8 *var_r0;
  s32 var_r1;
  v1 = M2C_FIELD(arg0, void **, 0x38);
  v0 = M2C_FIELD(arg0 + 0x50, s32 *, 0x0);
  var_r1 = 0x25U;
  var_r0 = v0 + 0x96;
  do
  {
    M2C_FIELD(var_r0, s16 *, 0) = var_r1;
    var_r0 -= 2;
    var_r1 -= 1;
  }
  while (((s32) var_r1) >= 0);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x26;
  v2 = v1 + 0x2c;
  M2C_FIELD(v2, s32 *, 0x0) = 1 | (M2C_FIELD(v1, u32 *, 0x2C) & 0xFFF0);
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_08043A40);

void sub_08043AB0(u8 *arg0)
{
  u16 *p = M2C_FIELD(arg0, u16 **, 0x50);
  s32 i;
  for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x4C); i++)
  {
    p[i] = p[i + 38];
  }

}

void sub_08043AD4(u8 *arg0)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  sub_0804EE18(0x800007FF);
  M2C_FIELD(temp_r4, s32 *, 4) = 0;
  M2C_FIELD(temp_r4, s32 *, 0) = 0;
  M2C_FIELD(temp_r4, s8 *, 0x1B) = 0;
  M2C_FIELD(temp_r4, s16 *, 0x18) = 0;
  sub_0804EA30();
  M2C_FIELD(temp_r4, s8 *, 0x1A) = 0;
}

struct U5_043AFC { s32 a, b, c, d; };
extern const struct U5_043AFC gUnk_08069F38_043AFC[] __asm__("gUnk_08069F38");
extern void sub_08065D44_043AFC(u16 arg0) __asm__("m4aSongNumStart");

void sub_08043AFC(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, s16 *, 0x18) == 0)
  {
    sub_08043AD4(arg0);
    if (gUnk_08069F38_043AFC[M2C_FIELD(p, s32 *, 0xC)].a == 17)
    {
      sub_0804EA1C();
      p[0x1A] = 1;
    }
    sub_08065D44_043AFC(gUnk_08069F38_043AFC[M2C_FIELD(p, s32 *, 0xC)].a);
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, s32 *, 4) = 1;
    p[0x1B] = 0;
    M2C_FIELD(p, s16 *, 0x18) = 0;
  }
}

void sub_08043B44(u8 *arg0, s32 arg1)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  if ((M2C_FIELD(temp_r4, s16 *, 0x18) == 0) && (M2C_FIELD(temp_r4, s32 *, 4) == 1))
  {
    if (arg1 == 0)
    {
      M2C_FIELD(temp_r4, s16 *, 0x18) = 0x7C;
    }
    else
    {
      M2C_FIELD(temp_r4, s16 *, 0x18) = -0x7C;
    }
    sub_0804ED88(0x800007FFU, 4);
  }
  else
  {
    if (arg1 == 0)
    {
      if (M2C_FIELD(temp_r4, s16 *, 0x18) <= 0x1D)
      {
        M2C_FIELD(temp_r4, s16 *, 0x18) = 0x1E;
      }
    }
    else
    {
      if (M2C_FIELD(temp_r4, s16 *, 0x18) > (-0x1E))
      {
        M2C_FIELD(temp_r4, s16 *, 0x18) = -0x1E;
      }
    }
  }
  M2C_FIELD(temp_r4, s8 *, 0x1B) = 0;
}

void sub_08043BA0(u8 *arg0, s32 arg1)
{
  s16 *q = M2C_FIELD(arg0, s16 **, 0x50);
  s32 *p = M2C_FIELD(arg0, s32 **, 0x38);
  p[2] += arg1;
  if ((p[2] < M2C_FIELD(arg0, s32 *, 0x4C)) && (p[2] >= 0))
  {
    p[3] = q[p[2]];
  }
  else
  {
    if (p[2] < 0)
    {
      p[2] += M2C_FIELD(arg0, s32 *, 0x4C);
      p[3] = q[p[2]];
    }
    else
    {
      if (p[2] >= M2C_FIELD(arg0, s32 *, 0x4C))
      {
        p[2] -= M2C_FIELD(arg0, s32 *, 0x4C);
        p[3] = q[p[2]];
      }
    }
  }
  if (p[1] == 1)
  {
    sub_08043B44(arg0, 0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_08043BEC);

void sub_08043CE4(s32 arg0)
{
  s32 var_r4;
  s32 var_r5;
  var_r4 = arg0 << 0xB;
  var_r5 = 0x13;
  do
  {
    sub_08052E50((s32) gUnk_0806A198, 0x40, var_r4);
    var_r4 += 0x40;
    var_r5 -= 1;
  }
  while (var_r5 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_08043D08);

void sub_08043EA8(u8 *arg0)
{
  s32 temp_r5;
  u8 *temp_r4;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x50);
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  sub_08043A10(arg0);
  sub_08043AB0(arg0);
  M2C_FIELD(temp_r4, s32 *, 0xC) = (s32) M2C_FIELD((M2C_FIELD(temp_r4, s32 *, 8) * 2) + temp_r5, s16 *, 0);
  sub_080437AC(0, 0x29, 0x1E, 6, 1, 0x1D, 0x12, 0xB);
  sub_080437AC(0, 0, 0x18, 0, 0, 0x1C, 0x1E, 0x14);
  sub_080437AC(0, 0, 0x1E, 0, 0xD, 0x1D, 0x1E, 2);
  sub_080437AC(0, 0xA, 0x1E, 0, 0xF, 0x1D, 0x1E, 2);
  sub_080437AC(0, 0x10, 0x1E, 0, 0x11, 0x1D, 0x1E, 2);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_08043F5C);

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_08044494);

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_0804452C);

void sub_08044844(u8 *arg0)
{
  sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
  sub_08052FE0((s32) arg0);
}

void sub_0804485C(u8 *arg0)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(temp_r1, s32 *, 4) == 1)
  {
    M2C_FIELD(temp_r1, s32 *, 0) = (s32) (M2C_FIELD(temp_r1, s32 *, 0) + 1);
  }
  gUnk_08251BA4[M2C_FIELD(arg0, u8 *, 2)](arg0);
  sub_08054DF8();
}

void sub_0804488C(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r0;
  if (((s8) gUnk_03003670.unk_FB) != 1)
  {
    temp_r0 = sub_08053034();
    if (temp_r0 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
      M2C_FIELD(temp_r0, s8 *, 1) = 6;
      M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
      M2C_FIELD(temp_r0, s8 *, 2) = 0;
      M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) (arg2 * 0x10);
      M2C_FIELD(temp_r0, s32 *, 0x48) = arg2;
      M2C_FIELD(temp_r0, s32 *, 0x4C) = arg1;
      M2C_FIELD(temp_r0, s32 *, 0x50) = arg0;
      if (arg1 == 1)
      {
        sub_0804ED88(0x800007FFU, arg2);
      }
      gUnk_03003670.unk_FB = 1U;
      M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
  }
}

void sub_080448FC(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x20;
  sub_080550D8(0x04000054, 0U);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  sub_080550D8(0x04000040, 0xF0U);
  sub_080550D8(0x04000044, 0xA0U);
  sub_080550D8(0x04000042, 0U);
  sub_080550D8(0x04000046, 0U);
  sub_080550D8(0x04000048, 0x3FU);
  sub_080550D8(0x04000050, 0xFFU);
}

void sub_08044964(u8 *arg0)
{
  s32 v0;
  v0 = 0x10 - (((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f >> 1);
  sub_080550D8(0x04000054, (u16) v0);
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 5;
  ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
}

void sub_0804499C(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    sub_080550D8(0x4000050, 0x3F7F);
    sub_080550D8(0x4000052, 16);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_080550D8(0x4000000, 0);
    arg0[2]++;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_080449E0);

void sub_08044A90(u8 *arg0)
{
  gUnk_08251BB8[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void sub_08044AA8(void)
{
  u8 *temp_r0;
  gUnk_03003670.unk_121 = 1;
  temp_r0 = sub_080343D0(0x18);
  sub_0804E428(((void *(*)(void *, s32)) sub_08034400)(temp_r0, 0x1F), (s32) gUnk_02000000);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(gUnk_02000000, 0xE, 0, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E594)(gUnk_02000000, 0x2000, 1);
  sub_0804E760(gUnk_02000000, 0x100, 0xE, 0x1E, 0, 0);
  sub_080550D8(0x04000008, 0x1E01U);
  sub_0804E428(((void *(*)(void *, s32)) sub_08034400)(temp_r0, 0x20), (s32) gUnk_02000000);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(gUnk_02000000, 0xF, 0, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E594)(gUnk_02000000, 0x4000, 1);
  sub_0804E760(gUnk_02000000, 0x200, 0xF, 0x1F, 0, 0);
  sub_080550D8(0x0400000A, 0x1F01U);
  sub_080550D8(0x04000010, 0U);
  sub_080550D8(0x04000012, 0U);
  sub_080550D8(0x04000014, 0U);
  sub_080550D8(0x04000016, 0U);
  sub_080550D8(0x04000048, 0x3E3FU);
  sub_080550D8(0x04000052, 0x1000U);
  sub_080550D8(0x04000050, 0x3F7FU);
  sub_080550D8(0x04000000, 0x6140U);
}

void sub_08044BD0(void)
{
  s32 var_r4;
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
    M2C_FIELD(temp_r0, s8 *, 1) = 8;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x40;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    var_r4 = 0;
    do
    {
      sub_08054F94(var_r4, 0x7FFF);
      var_r4 += 1;
    }
    while (var_r4 <= 0x7F);
    sub_08044AA8();
  }
}

void sub_08044C1C(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  sub_080550D8(0x04000054, 0x10U);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  sub_080550D8(0x04000040, 0xF0U);
  sub_080550D8(0x04000044, 0xA0U);
  sub_080550D8(0x04000042, 0U);
  sub_080550D8(0x04000046, 0U);
  sub_080550D8(0x04000048, 0x3FU);
  sub_080550D8(0x04000050, 0xBFU);
}

INCLUDE_ASM("asm/nonmatchings/code_080435A4", sub_08044C84);

void sub_08044D10(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x40;
  ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = ((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1;
}

void sub_08044D30(u8 *arg0)
{
  s32 t = 16 - (M2C_FIELD(arg0, s32 *, 0x44) >> 2);
  sub_080550D8(0x4000054, t);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 30;
    arg0[2]++;
  }
}

void sub_08044D68(u8 *arg0)
{
  s32 t;
  sub_080550D8(0x4000050, 0xFF);
  t = 16 - (M2C_FIELD(arg0, s32 *, 0x44) >> 2);
  sub_080550D8(0x4000054, t);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 30;
    arg0[2]++;
  }
}

void sub_08044DAC(u8 *arg0)
{
  if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (1 + ((struct { u8 pad[2]; u8 f; } *) (arg0))->f);
  }
}

void sub_08044DC8(u8 *arg0)
{
  u16 v = sub_080550FC(0x4000000);
  v &= 0xFEFF;
  v |= 0x200;
  sub_080550D8(0x4000054, 16);
  sub_080550D8(0x4000000, v);
  arg0[2]++;
}

void sub_08044E0C(void)
{
  sub_0804F5D8();
}

void sub_08044E18(u8 *arg0)
{
  if (gUnk_03005F60.unk_0A & 3)
  {
    if (M2C_FIELD(arg0, u8 *, 2) <= 5U)
    {
      M2C_FIELD(arg0, u8 *, 2) = 5;
    }
    else
    {
      M2C_FIELD(arg0, u8 *, 2) = 0xB;
    }
  }
  gUnk_08251BC8[M2C_FIELD(arg0, u8 *, 2)](arg0);
}
