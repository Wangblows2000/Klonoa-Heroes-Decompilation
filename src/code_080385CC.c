#include "global.h"

extern void (*const gUnk_0825171C_0385CC[])(void *arg0) __asm__("gUnk_0825171C");

void sub_080385CC(u8 *arg0)
{
  gUnk_0825171C_0385CC[arg0[2]](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080385E4);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080386BC);

void sub_08038754(u8 *arg0)
{
  u8 *e = gUnk_03003670.unk_134;
  s32 v = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (v == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = v;
    if (M2C_FIELD(arg0, s32 *, 76) == 1)
    {
      M2C_FIELD(arg0, s32 *, 72) = 60;
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 72) = 120;
    }
    ((s32 (*)(s32, s8, s32)) sub_080347BC)(M2C_FIELD(arg0, s32 *, 0x34), (s8) arg0[0x2F], 0);
    M2C_FIELD(M2C_FIELD(e, u8 **, 56), s32 *, 44) |= 8;
    arg0[2]++;
    m4aSongNumStart(110);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080387B4);

void sub_08038868(u8 *arg0)
{
  void *v0;
  v0 = gUnk_03003670.unk_134;
  ((struct { u8 pad[4]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x1C]; s32 f; } *) (arg0))->f;
  ((struct { u8 pad[8]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x20]; s32 f; } *) (arg0))->f;
  ((struct { u8 pad[0xC]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x24]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
    return;
  }
  return;
}

void sub_0803889C(u8 *arg0)
{
  void *v1;
  void *v0;
  v1 = gUnk_03003670.unk_134;
  M2C_FIELD(v1, s32 *, 0x30) = M2C_FIELD(v1, s32 *, 0x30) & 0x7FFFFF7E;
  v0 = v1;
  M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s32 *, 0x2C) = 0xFFFFDFF7 & M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s32 *, 0x2C);
  M2C_FIELD(M2C_FIELD(0x134 + ((u8 *) (&gUnk_03003670)), void **, 0x0), s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(v0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0x20);
  M2C_FIELD(v1, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x24);
  gUnk_03003670.unk_198 = (void *) v0;
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0(arg0);
}

extern void (*const gUnk_08251728_0388F0[])(void *arg0) __asm__("gUnk_08251728");

void sub_080388F0(u8 *arg0)
{
  gUnk_08251728_0388F0[arg0[2]](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038908);

void sub_08038B4C(s32 arg0)
{
  u8 *p = sub_08053034();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) sub_08052FE0)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = z;
    arg0 = ((s32 (*)(u8 *, s32)) sub_08034400)(sub_080343D0(41), arg0);
    M2C_FIELD(p, s32 *, 68) = arg0;
    M2C_FIELD(p, s32 *, 72) = ((s32 (*)(s32, s32)) sub_08054F38)(((s32 (*)(s32, s32)) sub_0804E9E0)(arg0, 0), 0);
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) sub_0804E574)(arg0);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void sub_08038BA4(s32 arg0)
{
  u8 *p = sub_08053034();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) sub_08052FE0)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = z;
    M2C_FIELD(p, s32 *, 68) = arg0;
    M2C_FIELD(p, s32 *, 72) = ((s32 (*)(s32, s32)) sub_08054F38)(((s32 (*)(s32)) sub_0804E9E0)(arg0), 0);
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) sub_0804E574)(arg0);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void sub_08038BEC(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08038BF4(u8 *arg0)
{
  u32 v1;
  void *v0;
  v0 = M2C_FIELD(arg0, void **, 0x44);
  v1 = ((u32) (((u32) M2C_FIELD((u8 *) (&gUnk_03003670), volatile s32 *, 0x16C)) >> 4U)) % ((u32) M2C_FIELD(arg0, u32 *, 0x4C));
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) sub_0804E9AC)(v0, M2C_FIELD(arg0, s32 *, 0x48), v1, 1U, 0, 1);
}

void sub_08038C30(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_08038C3C(void)
{
  s32 a = ((s32 (*)(u8 *, s32)) sub_08034400)(sub_080343D0(41), 19);
  u8 *p = sub_08053034();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) sub_08052FE0)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = 3;
    M2C_FIELD(p, s32 *, 68) = a;
    M2C_FIELD(p, s32 *, 72) = 13;
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) sub_0804E574)(a);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void sub_08038C88(u8 *arg0)
{
  sub_08054F94(0xD6, (s32) sub_0804E9EC(M2C_FIELD(arg0, void **, 0x44), (s32) (((u32) (((u32) ((u32) gUnk_03003670.unk_16C)) >> 1)) % ((u32) M2C_FIELD(arg0, u32 *, 0x4C))), 6));
  if (sub_0803F894() < 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08038CD0(s32 arg0)
{
  s32 temp_r4;
  temp_r4 = (gUnk_03003670.unk_105 * 2) + 2;
  sub_08054FA8(0xD, 0, sub_0804E9E0(sub_08034400(sub_080343D0(0xF), temp_r4), 1));
  sub_08052FE0(arg0);
}

extern void (*const gUnk_0825173C_038D14[])(void *arg0) __asm__("gUnk_0825173C");

void sub_08038D14(u8 *arg0)
{
  gUnk_0825173C_038D14[arg0[2]](arg0);
}

void sub_08038D2C(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038D44);

void sub_08039008(s32 arg0)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = gUnk_03003670.unk_130;
  var_r5 = 0x47;
  do
  {
    if (M2C_FIELD(var_r4, s32 *, 0x30) & 0x04000000)
    {
      sub_080344B0(M2C_FIELD(var_r4, u32 *, 0x34));
      sub_080526B4(M2C_FIELD(var_r4, s32 *, 0x38));
      sub_08052FE0((s32) var_r4);
    }
    var_r5 -= 1;
    var_r4 += 0x54;
  }
  while (var_r5 >= 0);
}

void sub_08039048(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039050);

void sub_080390C8(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_08039050(arg0);
    sub_08039008((s32) arg0);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_080390F0(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_08251754_039108[])(void *arg0) __asm__("gUnk_08251754");

void sub_08039108(u8 *arg0)
{
  gUnk_08251754_039108[arg0[2]](arg0);
}

void sub_08039120(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_08039138(u8 *arg0)
{
  u8 *e = gUnk_03003670.unk_134;
  switch (M2C_FIELD(arg0, s32 *, 0x44))
  {
    case 0:

    default:
      M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(e, s32 *, 4);
      M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(e, s32 *, 8) + 0x2000;
      M2C_FIELD(arg0, s32 *, 12) = M2C_FIELD(e, s32 *, 12);
      break;

    case 1:

    case 2:

    case 3:

    case 4:

    case 5:
      M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(e, s32 *, 4);
      M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(e, s32 *, 8);
      M2C_FIELD(arg0, s32 *, 12) = M2C_FIELD(e, s32 *, 12);
      break;

  }

}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039178);

void sub_080392CC(u8 *arg0)
{
  sub_08039138(arg0);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080392E0(u8 *arg0)
{
  sub_08039138(arg0);
  if (M2C_FIELD(arg0, s32 *, 0x50) < 0)
  {
    if (sub_08034824(M2C_FIELD(arg0, u8 **, 0x34)) != 0)
    {
      if ((++M2C_FIELD(arg0, s32 *, 0x50)) == 0)
      {
        arg0[2]++;
      }
    }
  }
  else
  {
    s32 v = M2C_FIELD(arg0, s32 *, 0x50)--;
    if (v == 0)
    {
      arg0[2]++;
    }
  }
}

void sub_08039318(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_08251760_039330[])(void *arg0) __asm__("gUnk_08251760");

void sub_08039330(u8 *arg0)
{
  gUnk_08251760_039330[arg0[2]](arg0);
}

void sub_08039348(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x38), s32 *, 0x2C) & 8))
  {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void sub_08039370(void)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r2;
  u8 *temp_r4;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    temp_r0_2 = sub_08034460();
    if (temp_r0_2 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 2;
      M2C_FIELD(temp_r0, s8 *, 1) = 0xA;
      M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08039348;
      M2C_FIELD(temp_r0, s8 *, 2) = 0;
      M2C_FIELD(temp_r0, void **, 0x34) = temp_r0_2;
      temp_r4 = gUnk_03003670.unk_134;
      M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
      M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(temp_r4, s32 *, 8);
      M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0xFFFFFF00);
      M2C_FIELD(temp_r0, void **, 0x50) = temp_r4;
      sub_08034CE4((s32) temp_r0_2, 1);
      sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
      m4aSongNumStart(0x39);
      temp_r2 = M2C_FIELD(temp_r4, void **, 0x38);
      M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x02000000);
      M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
  }
}

void sub_08039404(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38), s16 *, 0x28) == 0x5A)
  {
    m4aSongNumStart(0x39);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0);
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08039348;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_0803944C(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38), s16 *, 0x28) == 2)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 1);
    sub_0804EE18(0x20);
    m4aSongNumStart(0x65);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x1E;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08039498(u8 *arg0)
{
  u8 v0;
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    m4aSongNumStart(0x3A);
    v0 = (s16) ((struct { u8 pad[2]; u8 f; } *) (arg0))->f;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (v0 + 1);
  }
}

void sub_080394BC(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38), s32 *, 0x2C) & 0x100)
  {
    sub_0804EE18(0x20);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_080394EC(u8 *arg0)
{
  u8 *temp_r2;
  sub_0804EE18(0x20);
  temp_r2 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFDFFFFFF);
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039524);

void sub_080395B4(u8 *arg0)
{
  sub_08035548(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080395D0);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_0803966C);

void sub_080396F8(u8 *arg0)
{
  sub_0803E10C();
  gUnk_03003670.unk_106 = 1;
  sub_080395D0(arg0);
  m4aSongNumStart(0x25E);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}
