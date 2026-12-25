#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08026C10);

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08026C5C);

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08026D6C);

void sub_08026F2C(u8 *arg0)
{
  s16 temp_r0_2;
  s32 var_r0;
  s32 var_r0_2;
  M2C_FIELD(arg0, u16 *, 0x16) += 1;
  if (((s32) ((s16) M2C_FIELD(arg0, u16 *, 0x16))) > 0x3F)
  {
    M2C_FIELD(arg0, u16 *, 0x16) = 0U;
  }
  temp_r0_2 = (s16) M2C_FIELD(arg0, u16 *, 0x16);
  if (((s32) temp_r0_2) <= 0x1F)
  {
    var_r0 = temp_r0_2 / 0x8;
  }
  else
  {
    var_r0_2 = 0x3F - M2C_FIELD(arg0, s16 *, 0x16);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 7;
    }
    var_r0 = var_r0_2 >> 3;
  }
  sub_08054FA8(3, 0, arg0 + ((var_r0 << 5) + 0x1180));
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08026F7C);

void sub_08026FF0(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 0x10) {
        var_r1 = 0x10;
    }
    sub_080550D8(0x04000054, (u16) var_r1);
    sub_080550D8(0x04000050, 0xFFU);
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027020);

void sub_08027070(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027074);

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_080272EC);

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027374);

void sub_080273E4(s32 arg0)
{
  M2C_FIELD(arg0, s16 *, 0xA) = ((s16) M2C_FIELD(arg0, s16 *, 8)) / 6;
  M2C_FIELD(arg0, s16 *, 0xC) = (s16) (((s16) M2C_FIELD(arg0, s16 *, 8)) % 6);
  M2C_FIELD(arg0, s16 *, 0x12) = (s16) M2C_FIELD(arg0, s16 *, 0xA);
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) M2C_FIELD(arg0, s16 *, 8);
  M2C_FIELD(arg0, s8 *, 6) = 0;
  M2C_FIELD(arg0, s8 *, 4) = 3;
}

void sub_08027418(u8 *arg0)
{
  sub_08026040(arg0, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, u8 *, 6));
  M2C_FIELD(arg0, u8 *, 6) = M2C_FIELD(arg0, u8 *, 6) + 1;
  if (((u32) M2C_FIELD(arg0, u8 *, 6)) > 5U)
  {
    M2C_FIELD(arg0, u8 *, 4) += 1;
  }
}

void sub_08027444(u8 *arg0) {
    sub_08026C10((s32) (arg0 + 0x180));
    sub_080267F4(arg0, (s32) M2C_FIELD(arg0, s16 *, 8), 0);
    sub_0802633C(arg0);
    sub_080272EC(arg0);
    M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
}

void sub_08027478(u8 *arg0) {
    sub_080262C0(arg0);
    sub_08025F00();
    sub_080262F8(arg0);
    sub_080550D8(0x0400000A, 0x1409U);
    sub_080550D8(0x0400000C, 0x160AU);
    sub_08026374(arg0);
    sub_08025FA8(0, 0, 3);
    sub_08025FA8(1, 0, 0);
    sub_080550D8(0x04000000, 0x1F60U);
    if (M2C_FIELD(arg0, s8 *, 7) != 0) {
        M2C_FIELD(arg0, s16 *, 0x1E) = 1;
    }
    sub_080272EC(arg0);
    M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_080274F0);

void sub_080276A0(s32 arg0) {
    sub_08027418((void *) arg0);
    sub_080272EC((void *) arg0);
}

void sub_080276B4(s32 arg0) {
    sub_08027444((void *) arg0);
    sub_080272EC((void *) arg0);
}

void sub_080276C8(u8 *arg0) {
    sub_08027478(arg0);
    sub_080272EC(arg0);
    M2C_FIELD(arg0, s8 *, 4) = 6;
}

void sub_080276E0(u8 *arg0) {
    sub_08025FA8(0, 0, 3);
    sub_08025FA8(1, 0, 0);
    sub_08025FA8(2, 0x61, 0x18);
    sub_08026C10((s32) (arg0 + 0x180));
    sub_080267F4(arg0, (s32) M2C_FIELD(arg0, s16 *, 8), 0);
    sub_08026C5C(arg0, (s32) M2C_FIELD(arg0, s16 *, 8));
    M2C_FIELD(arg0, s32 *, 0x24) = 0x3000;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x5000;
    sub_080262C0(arg0);
    sub_080262F8(arg0);
    sub_080550D8(0x0400000A, 0x1509U);
    sub_080550D8(0x0400000C, 0x1708U);
    sub_080550D8(0x04000000, 0x1760U);
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0xB;
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027778);

void sub_08027994(s32 arg0) {
    sub_08027418((void *) arg0);
    sub_08027374((void *) arg0);
}

void sub_080279A8(s32 arg0) {
    sub_08027444((void *) arg0);
    sub_08027374((void *) arg0);
}

void sub_080279BC(u8 *arg0) {
    sub_08027478(arg0);
    sub_08027374(arg0);
    M2C_FIELD(arg0, s8 *, 4) = 6;
}

void sub_080279D4(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s16 *, 0x1E);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 4) = (s8) temp_r0;
  }
  sub_08026400((s32) arg0, (s32) M2C_FIELD(arg0, s16 *, 0xA), (s32) M2C_FIELD(arg0, s16 *, 0xC));
  sub_080272EC(arg0);
}

void sub_080279FC(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s16 *, 0x1E);
  if (temp_r1 == 0)
  {
    M2C_FIELD(arg0, s8 *, 4) = (s8) temp_r1;
  }
  sub_08027374(arg0);
}

void sub_08027A10(void) {
    sub_080550D8(0x04000008, 0x603U);
    sub_080550D8(0x0400000A, 0xE07U);
    sub_080550D8(0x0400000C, 0x160BU);
    sub_080550D8(0x0400000E, 0x1E0FU);
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027A58);

void sub_08027B14(void)
{
  u8 *v0;
  v0 = gUnk_020316C0;
  gUnk_08251008[M2C_FIELD(gUnk_020316C0, u8 *, 4)](v0);
  if (M2C_FIELD(gUnk_020316C0, u8 *, 4) == 0)
  {
    sub_0804F360();
    return;
  }
  sub_08026F2C(gUnk_020316C0);
  sub_08027020(gUnk_020316C0);
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027B50);

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027BAC);

void sub_08027BEC(s32 arg0, s32 arg1, s32 arg2) {

}

void sub_08027BF0(u8 *arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u16 temp_r1;
    u16 temp_r2;

    temp_r1 = arg1;
    temp_r2 = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0) = temp_r1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 2) = temp_r1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0x14) = temp_r2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0x16) = temp_r2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x18) = (s16) arg3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x1A) = (s16) arg4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s8 *, 0x30) = (s8) arg5;
}

s32 Entity_SpawnNone(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027C28);

void sub_08027C60(s32 arg0) {
    sub_080007D0((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027C6C);

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027C8C);

u8 sub_08027CA8(u8 arg0)
{
  u8 *v0;
  v0 = gUnk_08068720;
  return M2C_FIELD((arg0 * 0xC) + ((u32) v0), u8 *, 8);
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027CC0);

u8 sub_08027CDC(u8 arg0)
{
  u8 *v0;
  v0 = gUnk_08068720;
  return M2C_FIELD((arg0 * 0xC) + v0, u8 *, 0xA);
}

u8 sub_08027CF4(u8 arg0)
{
  u8 *v2;
  u8 v1;
  s32 v0;
  v2 = gUnk_08068720;
  v0 = arg0 * 0xC;
  v1 = M2C_FIELD(v2 + v0, u8 *, 0xB);
  return v1;
}

u32 sub_08027D0C(u8 arg0)
{
  u8 *v1;
  u8 *v0;
  v1 = gUnk_08068720;
  v0 = (arg0 * 0xC) + v1;
  return M2C_FIELD(v0, u8 *, 9) >> 3;
}

INCLUDE_ASM("asm/nonmatchings/code_08026C10", sub_08027D24);

void sub_08027D5C(void) {

}
