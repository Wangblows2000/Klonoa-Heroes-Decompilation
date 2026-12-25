#include "global.h"

s32 sub_0803F964(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  if (((s32) M2C_FIELD(temp_r2, s16 *, 4)) < arg1)
  {
    return -1;
  }
  M2C_FIELD(temp_r2, s16 *, 4) = (s16) (((u16) M2C_FIELD(temp_r2, s16 *, 4)) - arg1);
  return arg1;
}

s16 sub_0803F984(u8 *arg0, s16 arg1)
{
  void *v0;
  v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38) + 0x20, void **, 0x0) + 0x4;
  M2C_FIELD(v0, s16 *, 0x0) = arg1;
  return M2C_FIELD(v0, s16 *, 0x0);
}

s16 sub_0803F990(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  if (arg1 >= 0)
  {
    M2C_FIELD(temp_r2, s16 *, 0x68) = (s16) arg1;
  }
  return M2C_FIELD(temp_r2, s16 *, 0x68);
}

s32 sub_0803F9AC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  M2C_FIELD(arg0, s32 *, 4) = arg1 << 8;
  M2C_FIELD(arg0, s32 *, 8) = arg2 << 8;
  M2C_FIELD(arg0, s32 *, 0xC) = arg3 << 8;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

extern void (*const gUnk_08251A38_03F9D0[])(void *arg0) __asm__("gUnk_08251A38");

void sub_0803F9D0(u8 *arg0, s32 arg1)
{
  gUnk_08251A38_03F9D0[(arg1 * 4) + arg0[1]](arg0);
}

void sub_0803F9EC(u8 *arg0)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r1, s32 *, 0x30) = 0;
  M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
  M2C_FIELD(temp_r1, s32 *, 0x38) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_0803F9F8);

s32 sub_0803FB80(s32 arg0, s32 arg1)
{
  return (arg1 * 0xA) + 0xC8;
}

void sub_0803FB8C(u8 *arg0, s32 arg1)
{
  u8 *temp_r1;
  u8 *temp_r4;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(temp_r1, void **, 0x20);
  M2C_FIELD(temp_r4, s16 *, 0x18) = sub_0803FE2C((s32) M2C_FIELD(temp_r4, s16 *, 0x14), (s32) M2C_FIELD(temp_r1, s8 *, 0x27));
  M2C_FIELD(temp_r4, s16 *, 2) = (s16) sub_08059E30();
  if (arg1 != 0xFF)
  {
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) arg1;
    M2C_FIELD(temp_r4, s16 *, 0x18) = sub_0803FE2C((s32) M2C_FIELD(temp_r4, s16 *, 0x14), (s32) M2C_FIELD(temp_r1, s8 *, 0x27));
  }
}

void sub_0803FBC8(void)
{
  sub_0803F068();
}

void sub_0803FBD4(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  u8 *temp_r5;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
  if (0x40000000 & temp_r1)
  {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1 & 0xBFFFFFFF);
    temp_r5 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
    if (!(M2C_FIELD(temp_r5, s32 *, 0x2C) & 0x100))
    {
      sub_0803823C(0x78, 5, -2);
      if (!(7 & (gUnk_03003670.unk_18B++)))
      {
        sub_0803DB80(gUnk_03003670.unk_158, 0xE);
        sub_08040F70((((s8) M2C_FIELD(temp_r5, u8 *, 0x27)) * 0x10) + 6);
      }
      else
      {
        temp_r1_2 = gUnk_03003670.unk_18B;
      }
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_0803FC50);

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_0803FD58);

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_0803FE2C);

s32 sub_0803FE5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *p = gUnk_08259E00;
  s16 *q;
  if (arg0 >= 60)
  {
    arg0 = 60;
  }
  q = (s16 *) (((M2C_FIELD(p, s32 *, 0x1C) + p) + (M2C_FIELD(p, s32 *, 8) * arg1)) + (M2C_FIELD(p, s16 *, 0xE) * M2C_FIELD(p, s16 *, 0xC)));
  return q[(((M2C_FIELD(p, s16 *, 0x18) * M2C_FIELD(p, s16 *, 0x1A)) * arg0) + (M2C_FIELD(p, s16 *, 0x18) * arg3)) + arg2];
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_0803FEA8);

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_080400C8);

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_08040188);

struct T5_040298 { s32 a, b, c; };
extern const struct T5_040298 gUnk_08069A78_040298[] __asm__("gUnk_08069A78");

void sub_08040298(s32 arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  if (arg3 == 0)
  {
    arg3 = 1;
  }
  arg1[0] = (gUnk_08069A78_040298[arg0].a * arg2) / arg3;
  arg1[1] = (gUnk_08069A78_040298[arg0].b * arg2) / arg3;
  arg1[2] = (gUnk_08069A78_040298[arg0].c * arg2) / arg3;
}

s32 sub_080402F4(u16 arg0)
{
  switch (arg0)
  {
    default:

    case 0x80:
      return 0;

    case 0xA0:
      return 1;

    case 0x20:
      return 2;

    case 0x60:
      return 3;

    case 0x40:
      return 4;

    case 0x50:
      return 5;

    case 0x10:
      return 6;

    case 0x90:
      return 7;

  }

}

void sub_08040350(s32 arg0)
{
  s32 sp0;
  u8 *temp_r0;
  sp0 = 0x100004;
  temp_r0 = sub_08050C54(arg0, arg0 + 4, (s32) (&sp0), 5);
  if (temp_r0 != 0)
  {
    sub_08045610((void *) arg0, temp_r0);
  }
}

void sub_08040380(u8 *arg0)
{
  s32 sp0;
  s32 temp_r1;
  s32 temp_r3;
  s32 temp_r4;
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  sub_08051210((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) (&sp0));
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x3C0000)
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(temp_r6, s32 *, 0x30)));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(temp_r6, s32 *, 0x34)));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(temp_r6, s32 *, 0x38)));
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
  }
  temp_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
  temp_r4 = M2C_FIELD(arg0, s32 *, 0x10) + temp_r3;
  M2C_FIELD(arg0, s32 *, 0x10) = temp_r4;
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20));
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + temp_r1);
  if ((temp_r3 != 0) && (((s32) (temp_r4 * temp_r3)) >= 0))
  {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  }
  if ((temp_r1 != 0) && (((s32) (M2C_FIELD(arg0, s32 *, 0x18) * temp_r1)) >= 0))
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
  }
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
  }
}

s32 sub_08040438(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(p, u32 *, 0x2C) |= 0x4000000;
  switch (M2C_FIELD(p, s8 *, 0x27))
  {
    case 0:
      return sub_080478F0(arg0);

    case 1:
      return sub_0804CF0C(arg0);

    case 2:
      return sub_08036C08(arg0);

  }

}

s32 sub_08040480(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r6;
  temp_r0 = M2C_FIELD(arg0, void **, 0x38);
  temp_r6 = M2C_FIELD(temp_r0, void **, 0x20);
  if (((s32) M2C_FIELD(temp_r0, s16 *, 0)) > 0)
  {
    return 0;
  }
  m4aSongNumStart(0x64);
  M2C_FIELD(arg0, s8 *, 2) = (s8) arg1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  sub_0803DB80((s32) M2C_FIELD(temp_r6, u8 *, 0x11), 2);
  sub_080409CC(arg0);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_080404B8);

void sub_080405A0(void)
{
  u8 *temp_r5;
  temp_r5 = gUnk_03003670.unk_134;
  sub_0803F7D8(0);
  sub_0803F7D8(1);
  sub_0803F7D8(2);
  if (((s8) ((u8) gUnk_03003670.unk_CC)) != 0xA)
  {
    M2C_FIELD((u8 *) (&gUnk_03003670), u32 *, 0x160) = (u32) (((s32) (((u32) gUnk_03003670.unk_160) + (((u32) ((u32) gUnk_03003670.unk_160)) >> 0x1F))) >> 1);
  }
  M2C_FIELD(temp_r5, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x30) & 0xF7FFFFFF);
  sub_0803F800(0, -0x20000000);
  sub_0803F800(1, -0x20000000);
  sub_0803F800(2, -0x20000000);
  sub_0805932C();
  sub_0804F040();
}

s16 sub_08040618(u8 *arg0)
{
  return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s16 *, 0x58);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_08040624);

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_080406E4);

void sub_08040790(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20) = (((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100;
  M2C_FIELD(gUnk_03003100 + (((arg1 * 3) + arg2) * 0x6C), s8 *, 0x10) = (s8) arg1;
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100, s8 *, 0x11) = (s8) arg2;
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100, void **, 0x64) = (void *) M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100, s32 *, 0x60) = M2C_FIELD(arg0 + 0x34, s32 *, 0x0);
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100, s16 *, 0x6A) = 0;
}

void sub_080407C0(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 temp_r5;
  u8 *temp_r6;
  u8 *temp_r7;
  temp_r7 = M2C_FIELD(arg0, void **, 0x38);
  temp_r6 = M2C_FIELD(temp_r7, void **, 0x20);
  temp_r5 = sub_08058DAC();
  sub_08058DA0(arg2);
  M2C_FIELD(temp_r6, u16 *, 2) = (u16) sub_08059E30();
  sub_08058DA0(temp_r5);
  if (((s32) M2C_FIELD(temp_r6, s16 *, 0)) > ((s32) ((s16) M2C_FIELD(temp_r6, u16 *, 2))))
  {
    M2C_FIELD(temp_r6, s16 *, 0) = (s16) M2C_FIELD(temp_r6, u16 *, 2);
  }
  M2C_FIELD(temp_r7, u16 *, 0) = (u16) M2C_FIELD(temp_r6, s16 *, 0);
  M2C_FIELD(temp_r7, u16 *, 2) = (u16) M2C_FIELD(temp_r6, u16 *, 2);
  M2C_FIELD(temp_r7, u16 *, 0x14) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1A);
  M2C_FIELD(temp_r7, u16 *, 0x16) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1C);
  M2C_FIELD(temp_r7, u16 *, 0x18) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1E);
  M2C_FIELD(temp_r7, u16 *, 0x1A) = (u16) M2C_FIELD(temp_r6, u16 *, 0x20);
  M2C_FIELD(temp_r7, s32 *, 4) = (s32) M2C_FIELD(temp_r6, s32 *, 8);
  M2C_FIELD(temp_r7, s32 *, 8) = (s32) M2C_FIELD(temp_r6, s32 *, 0xC);
  M2C_FIELD(temp_r7, u8 *, 0x25) = (u8) M2C_FIELD(temp_r6, u8 *, 0x10);
  M2C_FIELD(temp_r7, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r7, s32 *, 0x2C) | (M2C_FIELD(temp_r6, s32 *, 0x3C) & 0xE0000000));
  M2C_FIELD(temp_r6, s16 *, 0x2A) = (s16) (M2C_FIELD(temp_r7, u16 *, 0) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r7, u16 *, 2) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x32) = (s16) (M2C_FIELD(temp_r6, u16 *, 0x16) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x2E) = (s16) (M2C_FIELD(temp_r6, u16 *, 4) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x30) = (s16) (M2C_FIELD(temp_r6, u16 *, 6) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x34) = (s16) (gUnk_03003670.unk_160 + 1);
}

void sub_0804085C(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r1;
  u8 *temp_r1_2;
  u8 *temp_r5;
  temp_r5 = (0x6C * ((arg1 * 3) + arg2)) + gUnk_03003100;
  temp_r1 = M2C_FIELD(temp_r5, void **, 0x64);
  M2C_FIELD(arg0, void **, 0x38) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_r5, s32 *, 0x60);
  gUnk_03003670.unk_158 = M2C_FIELD(temp_r1, s8 *, 0x27);
  sub_08058DA0((s32) gUnk_03003670.unk_158);
  temp_r1_2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r5, s16 *, 0x2A) = (s16) (M2C_FIELD(temp_r1_2, u16 *, 0) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r1_2, u16 *, 2) - 1);
  if (((s32) M2C_FIELD(temp_r5, s16 *, 0x18)) >= 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0x32) = (s16) (M2C_FIELD(temp_r5, u16 *, 0x16) - 1);
  }
  M2C_FIELD(temp_r5, s16 *, 0x2E) = (s16) (M2C_FIELD(temp_r5, u16 *, 4) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x30) = (s16) (M2C_FIELD(temp_r5, u16 *, 6) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x34) = (s16) (gUnk_03003670.unk_160 - 1);
}

void sub_080408CC(u8 *arg0)
{
  u16 temp_r4;
  u8 *temp_r2;
  u8 *temp_r3;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r3 = M2C_FIELD(temp_r2, void **, 0x20);
  if (((s16) M2C_FIELD(temp_r2, u16 *, 0)) != 0)
  {
    M2C_FIELD(temp_r3, u16 *, 0) = (u16) M2C_FIELD(temp_r2, u16 *, 0);
  }
  temp_r4 = M2C_FIELD(temp_r2, u16 *, 2);
  M2C_FIELD(temp_r3, u16 *, 2) = temp_r4;
  if (((s32) ((s16) M2C_FIELD(temp_r3, u16 *, 0))) > ((s32) ((s16) temp_r4)))
  {
    M2C_FIELD(temp_r3, u16 *, 0) = temp_r4;
  }
  M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
  M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
  M2C_FIELD(temp_r3, u8 *, 0x10) = (u8) M2C_FIELD(temp_r2, u8 *, 0x25);
  M2C_FIELD(temp_r3, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xE0000000);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_08040910);

void sub_080409B4(u8 *arg0)
{
  M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s16 *, 0x5C) = 0;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0xFFFBFFFF);
}

void sub_080409CC(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) & 0xFEFFFEFF);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0x3FFFFFFE);
  M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), s16 *, 0x5C) = 0x1E;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
}

void sub_080409FC(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) & 0xFEFFFEFF);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0x3FFFFFFE);
}

void sub_08040A18(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) | 0x100);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000001);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_08040A34);

void sub_08040BCC(u8 *arg0)
{
  s32 temp_r1;
  if (((M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x10000000) && (gUnk_03003670.unk_19C != 0)) && (M2C_FIELD(gUnk_03003670.unk_19C, u8 *, 0) == 3))
  {
    sub_08035B0C(M2C_FIELD(gUnk_03003670.unk_19C, void **, 0x34), gUnk_03003670.unk_19C + 4, (s32) ((s8) M2C_FIELD(gUnk_03003670.unk_19C, u8 *, 0x2F)));
  }
  temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C);
  if (!(8 & temp_r1))
  {
    if (temp_r1 & 0x01000000)
    {
      sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
    }
    else
    {
      sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
    }
  }
  sub_0803FEA8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_08040C50);

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_08040D34);

void sub_08040E9C(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x2000))
  {
    gUnk_08251AA8[M2C_FIELD(arg0, u8 *, 1)](arg0);
    if (M2C_FIELD(arg0, s32 *, 0x30) & 0x08000000)
    {
      sub_08040D34(arg0);
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_08040EDC);

void sub_08040F70(s32 arg0)
{
  u8 *temp_r0;
  if ((((u32) (arg0 - 0x33)) <= 5U) || (((s8) gUnk_03003670.unk_FA) != 0))
  {
    temp_r0 = sub_08053034();
    if (temp_r0 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 6;
      M2C_FIELD(temp_r0, s8 *, 1) = 1;
      M2C_FIELD(temp_r0, s8 *, 2) = 1;
      M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
      M2C_FIELD(temp_r0, s32 *, 0x48) = 0x3C;
      if (gUnk_03003670.unk_10C != 0)
      {
        sub_08041C1C();
      }
      gUnk_03003670.unk_10C = temp_r0;
    }
  }
}
