#include "global.h"

void sub_08042530(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 1;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_08041DEC();
  sub_08041DBC();
  sub_08042090(gUnk_03003670.unk_160, 0, 2);
  sub_08042068(0x3D, 0);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  if (((s32) M2C_FIELD(arg0, s8 *, 0x2F)) <= 5)
  {
    m4aSongNumStart(0x12);
  }
  else
  {
    m4aSongNumStart(0x19);
  }
  sub_08056EF8(0x12000, 0xF);
}

void sub_08042594(u8 *arg0)
{
  s32 v0;
  if (1 & gUnk_03005F60.unk_0A)
  {
    v0 = sub_08042068(0x3E, 0);
    sub_08042078(0x40, sub_08042078(0x3F, sub_08042090(M2C_FIELD(arg0, s32 *, 0x50), v0, 0), 0), 0);
    sub_08041E94(2, sub_08041E94(1, 3, 1, 1) + 3, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x2D) = 1;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_080425FC);

void sub_080426A8(u8 *arg0)
{
  s32 temp_r0;
  s32 var_r4;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    m4aSongNumStart(0x5F);
    var_r4 = 0;
    do
    {
      sub_0803E1AC(var_r4, 0x3E8);
      sub_0803F800(var_r4, -0x20000000);
      var_r4 += 1;
    }
    while (var_r4 <= 2);
    sub_08041DBC();
    sub_08042090(gUnk_03003670.unk_160, 0, 2);
    sub_08042068(0x41, 0);
    sub_08042068(0x42, 1);
    ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x40;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042714);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_080427A8);

void sub_080428DC(u8 *arg0)
{
  if (1 & gUnk_03005F60.unk_0A)
  {
    m4aSongNumStart(0x79);
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
  }
}

void sub_08042900(u8 *arg0)
{
  sub_08041DBC();
  sub_08042090(gUnk_03003670.unk_160, 0, 2);
  sub_08042068(0x43, 0);
  sub_08042068(0x44, 1);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0804293C(u8 *arg0)
{
  if (1 & gUnk_03005F60.unk_0A)
  {
    m4aSongNumStart(0x79);
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
  }
}

void sub_08042960(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_08041DEC();
  sub_08041DBC();
  sub_08042068(0x39, 0);
  sub_08042068(0x3A, 1);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  m4aSongNumStart(0x12);
}

void sub_08042994(u8 *arg0)
{
  if (1 & gUnk_03005F60.unk_0A)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_080429B4(void)
{
  gUnk_03003670.unk_D6 = 0x12;
  gUnk_03003670.unk_107 = 1;
  gUnk_03003670.unk_00 = 0x16;
  gUnk_03003670.unk_01 = 0;
}

void sub_080429D4(u8 *arg0)
{
  gUnk_03003670.unk_03 = 0;
  sub_08041DEC();
  sub_08041DBC();
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080429FC(u8 *arg0)
{
  s32 temp_r0;
  s32 var_r4;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    m4aSongNumStart(0x5F);
    var_r4 = 0;
    do
    {
      sub_0803E1AC(var_r4, 0x3E8);
      sub_0803F800(var_r4, -0x20000000);
      var_r4 += 1;
    }
    while (var_r4 <= 2);
    sub_08042068(0x3B, 0);
    sub_08042068(0x3C, 1);
    ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x40;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
  }
}

void sub_08042A50(u8 *arg0)
{
  if (1 & gUnk_03005F60.unk_0A)
  {
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
  }
}

void sub_08042A6C(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  sub_080550D8(0x04000054, 0U);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  sub_080550D8(0x04000040, 0xF0U);
  sub_080550D8(0x04000044, 0xA0U);
  sub_080550D8(0x04000048, 0x3FU);
  sub_080550D8(0x04000050, 0xFFU);
}

void sub_08042ABC(u8 *arg0)
{
  s32 v3;
  u8 *v2;
  s32 v1;
  s32 temp_r0;
  v1 = 0x10 - (((s32) ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f) >> 2);
  sub_080550D8(0x04000054, (u16) v1);
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  sub_08041DBC();
  v2 = arg0;
  ((struct { u8 pad[0x44]; s32 f; } *) (v2))->f = 0x3C;
  v3 = 1;
  ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (v3 + ((struct { u8 pad[2]; u8 f; } *) (arg0))->f);
}

void sub_08042AF8(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44);
  sub_080550D8(0x4000054, t >> 2);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    arg0[2]++;
  }
}

void sub_08042B24(u8 *arg0)
{
  sub_0804488C(4, 1, 2);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08042B40(void)
{
}

void sub_08042B44(u8 *arg0)
{
  gUnk_08251AF4[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042B5C);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042C8C);

u16 sub_08042DB0(u8 *arg0)
{
  s32 temp_r5;
  u16 temp_r7;
  u8 *temp_r4;
  temp_r7 = sub_080550FC(0x04000016);
  if (!(7 & temp_r7))
  {
    temp_r4 = sub_08034400(M2C_FIELD(arg0, void **, 0x50), M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
    temp_r5 = sub_0804E56C(temp_r4);
    sub_08052E50(sub_0804E57C(temp_r4), temp_r5, M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x48) = M2C_FIELD(arg0, s32 *, 0x48) + 0xFFFFF880;
  }
  temp_r7 = temp_r7 - 1;
  sub_080550D8(0x04000016, temp_r7);
  return temp_r7;
}

void sub_08042E1C(u8 *arg0)
{
  s32 v0;
  v0 = sub_080550FC(0x04000000);
  sub_080550D8(0x04000000, v0 | 0x200);
  sub_080550D8(0x04000050, 0x3F7FU);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  sub_080550D8(0x04000052, 0x1000U);
  M2C_FIELD(arg0, u8 *, 2) += 1;
}

void sub_08042E6C(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44);
  if (t != 0)
  {
    t = (t >> 2) & 0xFF;
    sub_080550D8(0x4000052, (t << 8) | (16 - t));
    M2C_FIELD(arg0, s32 *, 0x44)--;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 20;
    arg0[2]++;
  }
}

void sub_08042EAC(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    sub_080550D8(0x4000050, 0x3F44);
    sub_080550D8(0x4000052, 16);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    arg0[2]++;
  }
}

void sub_08042EE8(u8 *arg0)
{
  s32 temp_r0;
  sub_080550D8(0x04000016, (u16) (((u32) ((sub_080550FC(0x04000016) << 0x10) + 0xFFFF0000)) >> 0x10));
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 4)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08042F24(u8 *arg0)
{
  s32 v1;
  s32 v0;
  u16 temp_r0;
  v1 = 0xA0;
  temp_r0 = sub_08042DB0(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) += 1;
  if (temp_r0 == v1)
  {
    v0 = sub_080550FC(0x04000000);
    sub_080550D8(0x04000000, v0 | 0x400);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    sub_080550D8(0x04000052, 0x1000U);
    M2C_FIELD(arg0, u8 *, 2) += 1;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042F78);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042FE0);

void sub_08043050(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
  if (temp_r0 != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r0 - 1);
    return;
  }
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08043070(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x28) == 0)
  {
    sub_0804ED88(4U, 0xC);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x12C;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08043098(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
  }
}

void sub_080430B4(void)
{
  sub_0804F5F8();
}

void sub_080430C0(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  sub_080550D8(0x04000054, 0U);
  sub_080550D8(0x04000050, 0xFFU);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080430EC(u8 *arg0)
{
  s32 v0;
  u8 *priv0;
  s32 temp_r1;
  priv0 = arg0 + 0x44;
  v0 = 0x10 - (M2C_FIELD(priv0, s32 *, 0x0) >> 2);
  sub_080550D8(0x04000054, (u16) v0);
  if (M2C_FIELD(priv0, s32 *, 0x0) == 4)
  {
    sub_0804EE18(-0x7ffff801);
  }
  if ((temp_r1 = M2C_FIELD(arg0 + 0x44, s32 *, 0x0)) == 2)
  {
    gUnk_03003670.unk_121 = (s8) temp_r1;
  }
  M2C_FIELD(priv0, s32 *, 0x0) = temp_r1 - 1U;
  if (0 == temp_r1)
  {
    M2C_FIELD(priv0, s32 *, 0x0) = 0x3C;
    M2C_FIELD(arg0, u8 *, 2) += 1;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043144);

void sub_08043244(void)
{
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043248);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043338);

void sub_080433FC(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x38), s32 *, 0x20);
  if (temp_r5 == 0)
  {
    sub_08052A88(M2C_FIELD(arg0, s32 *, 0x50), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2D)), ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8, ((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8, 0x40000000, temp_r5);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043434);

void sub_08043534(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[0x14]; s32 f; } *) (arg0))->f = (s32) (0 - (0x60 + (0x3F & sub_08054DF8())));
    ((struct { u8 pad[0x20]; s32 f; } *) (arg0))->f = 0x10;
    ((struct { u8 pad[0x3C]; __typeof__(*(void (**)(void *))0) f; } *) (arg0))->f = sub_080433FC;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
  }
}

void sub_0804356C(u8 *arg0)
{
  s32 temp_r0;
  u8 temp_r0_2;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 4)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    temp_r0_2 = (M2C_FIELD(arg0, u8 *, 0x2D) - 1) & 0xF;
    M2C_FIELD(arg0, u8 *, 0x2D) = temp_r0_2;
    if (temp_r0_2 == 0xF)
    {
      M2C_FIELD(arg0, u8 *, 0x2D) = 0xEU;
    }
  }
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) > 0x8200)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0x8200;
  }
}
