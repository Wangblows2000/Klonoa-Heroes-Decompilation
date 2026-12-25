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

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055140);

void sub_0805517C(void) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r7;

    temp_r7 = sub_0803F828(M2C_FIELD(gUnk_030069D0, s32 *, 4));
    var_r4 = 0;
    var_r6 = 0x1EE;
    var_r5 = 0x20;
    do {
        if (((s32) temp_r7 >> var_r4) & 1) {
            sub_08052A88(var_r6, 8, 0x38, var_r5, 0x40004000, 0);
            var_r5 += 9;
        }
        var_r6 += 4;
        var_r4 += 1;
    } while (var_r4 <= 2);
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080551CC);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055240);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080552C4);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055318);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055358);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080553E0);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055440);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080554A8);

s32 sub_08055518(u16 arg0)
{
  s32 v0;
  if (((s32) (M2C_FIELD(gUnk_030069D0, u16 *, 0x200) - 1)) > 0x1D)
  {
    return 0;
  }
  M2C_FIELD((M2C_FIELD(gUnk_030069D0, u16 *, 0x200) * 2) + (gUnk_030069D0 + 0x202), u16 *, 0) = arg0;
  v0 = 1;
  M2C_FIELD(gUnk_030069D0 + 0x44, u16 *, 0x1bc) = (u16) (M2C_FIELD(gUnk_030069D0, u16 *, 0x200) + v0);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055554);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080555E0);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055668);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080556C8);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_0805578C);

void sub_080557FC(s32 arg0)
{
  u8 *v2;
  v2 = gUnk_08252934;
  sub_080564CC((void *) arg0, 0xE, M2C_FIELD(v2 + DivRem(M2C_FIELD(gUnk_030069D0, u16 *, 0x426) >> 3, 6), u8 *, 0), 0);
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

void sub_0805628C(void) {
    sub_08056040();
    M2C_FIELD(gUnk_030069D0, s16 *, 0x42A) = 0;
    M2C_FIELD(gUnk_030069D0, s32 *, 0x438) = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 0x43C) = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 0x43E) = 0;
}

void sub_080562C0(void) {
    sub_0804E5EC(gUnk_0828FDB4 + gUnk_0828FD20, 0x3840, 1);
    sub_0804E5EC(gUnk_0828FDB8 + gUnk_0828FD20, 0x3880, 1);
    gUnk_03002F88 = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 8) = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 0x282) = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 0x284) = 0;
    M2C_FIELD(gUnk_030069D0, s32 *, 0) = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 0x10) = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 0x426) = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 0x428) = 1;
}

void sub_08056334(void) {
    sub_080562C0();
    M2C_FIELD(gUnk_030069D0, s32 *, 0) = 0xA;
    M2C_FIELD(gUnk_030069D0, s16 *, 8) = 0;
}

void sub_0805634C(void) {
    sub_080562C0();
    M2C_FIELD(gUnk_030069D0, s32 *, 0) = 0xA;
    M2C_FIELD(gUnk_030069D0, s16 *, 8) = 0;
    M2C_FIELD(gUnk_030069D0, u16 *, 0x428) = (u16) (0x40 | M2C_FIELD(gUnk_030069D0, u16 *, 0x428));
}

void sub_08056374(void) {
    sub_080562C0();
    M2C_FIELD(gUnk_030069D0, s32 *, 0) = 0xA;
    M2C_FIELD(gUnk_030069D0, s16 *, 8) = 0;
    M2C_FIELD(gUnk_030069D0, u16 *, 0x428) = (u16) (0x100 | M2C_FIELD(gUnk_030069D0, u16 *, 0x428));
}

void sub_080563A0(void) {
    sub_080562C0();
    M2C_FIELD(gUnk_030069D0, s32 *, 0) = 0;
    M2C_FIELD(gUnk_030069D0, s16 *, 8) = 0;
}

void sub_080563B8(void) {
    sub_080562C0();
    M2C_FIELD(gUnk_030069D0, s32 *, 0) = 2;
    M2C_FIELD(gUnk_030069D0, s16 *, 8) = 0;
}

s32 sub_080563D0(s32 arg0)
{
  sub_080562C0();
  if (sub_08060E3C((void *) arg0) == 0)
  {
    return 0;
  }
  (*(s32 *) gUnk_030069D0) = 8;
  M2C_FIELD(gUnk_03006E10, s32 *, 0x18C) = arg0;
  return 1;
}

void sub_08056408(void)
{
  gUnk_08252940[M2C_FIELD(gUnk_030069D0, s32 *, 0)]();
  M2C_FIELD(gUnk_030069D0, u16 *, 0x426) = (u16) (M2C_FIELD(gUnk_030069D0, u16 *, 0x426) + 1);
}

void sub_08056438(s32 arg0, s32 arg1) {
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

void sub_080564F4(u8 *arg0, s32 arg1) {
    sub_08052E50((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s32 *, 0x10), arg1);
}

void sub_08056508(u8 *arg0, s32 arg1, s32 arg2) {
    sub_08052E50((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14) + (arg2 << 5)), 0x20, arg1);
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08056520);
