#include "global.h"

void sub_0803DA10(u8 *arg0) {
    sub_08065D44(0x23A);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803DA2C(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
    if (((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (M2C_FIELD(gUnk_03003670, s32 *, 0x16C) & 7)) && (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != NULL)) {
        M2C_FIELD(temp_r5, s16 *, 0) = 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x44) == 0) || (M2C_FIELD(temp_r5, s16 *, 0) == 0)) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DA88);

void sub_0803DAD8(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_0803C784(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DAF4);

void sub_0803DB0C(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DB10);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DB30);

void sub_0803DB80(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = gUnk_082519CC;
  sub_08065D44(M2C_FIELD(v0 + ((arg0 + (3 * arg1)) * 2), u16 *, 0));
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DB9C);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DBD4);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DE74);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DF48);

s32 sub_0803DF94(void)
{
  u8 *v1;
  s32 v0;
  v0 = 1;
  v1 = gUnk_03003670;
  if (M2C_FIELD(v1, u8 *, 0x101) == v0)
  {
    return 0;
  }
  return -v0;
}

s32 sub_0803DFB8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r5;
    u8 *var_r4;

    var_r2 = arg2;
    var_r4 = arg0 + 0x42;
    var_r5 = 1;
    do {
        if (M2C_FIELD(var_r4, s16 *, 8) == arg1) {
            var_r2 = (s32) (M2C_FIELD(var_r4, s16 *, 0) * var_r2) / 10;
        }
        var_r4 += 0xC;
        var_r5 -= 1;
    } while (var_r5 >= 0);
    return var_r2;
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DFE8);

void sub_0803E0AC(void) {
    M2C_FIELD(gUnk_03003670, u8 *, 0x16B) = (u8) (3 | M2C_FIELD(gUnk_03003670, u8 *, 0x16B));
    sub_0804ED88(0x2A0U, 1);
}

void sub_0803E0D4(void) {
    u8 temp_r0;

    temp_r0 = 0xFD & M2C_FIELD(gUnk_03003670, u8 *, 0x16B);
    M2C_FIELD(gUnk_03003670, u8 *, 0x16B) = temp_r0;
    if (temp_r0 == 1) {
        M2C_FIELD(gUnk_03003670, u8 *, 0x16B) = 0U;
        sub_0804EDD0(0x2A0U, 1);
        return;
    }
    sub_0804EDD0(0x20U, 1);
}

void sub_0803E10C(void) {
    M2C_FIELD(gUnk_03003670, u8 *, 0x16B) = (u8) (5 | M2C_FIELD(gUnk_03003670, u8 *, 0x16B));
    sub_0804ED88(0x282U, 1);
}

void sub_0803E134(void) {
    u8 temp_r0;

    temp_r0 = 0xFB & M2C_FIELD(gUnk_03003670, u8 *, 0x16B);
    M2C_FIELD(gUnk_03003670, u8 *, 0x16B) = temp_r0;
    if (temp_r0 == 1) {
        M2C_FIELD(gUnk_03003670, u8 *, 0x16B) = 0U;
        sub_0804EDD0(0x282U, 1);
        return;
    }
    sub_0804EDD0(2U, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E170);

void sub_0803E190(s32 arg0)
{
  u8 *v0;
  v0 = (arg0 * 0x6C) + gUnk_03003100;
  M2C_FIELD(v0, s16 *, 2) = (s16) sub_08059E30();
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E1AC);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E1E8);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E238);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E31C);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E374);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E56C);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E5C8);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E60C);

void sub_0803E768(u8 *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000) {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), arg2);
        return;
    }
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), arg1);
}

void sub_0803E7A8(u8 *arg0, s32 arg1, s32 arg2)
{
  if (0x1000 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C))
  {
    sub_080344E8(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), arg2, M2C_FIELD(arg0, s8 *, 0x2F));
    return;
  }
  sub_080344E8(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), arg1, M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803E7E8(u8 *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000) {
        sub_08034568(M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (u32) arg2);
        return;
    }
    sub_08034568(M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), (u32) arg1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E828);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803EB68);

void sub_0803ECE8(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000;
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803ED08);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803ED4C);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803ED80);

void sub_0803EF04(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u8 *v3;
  u8 *v0;
  u8 *v2;
  s32 v1;
  u8 *temp_r0;
  v1 = arg0 * 3;
  v1 = v1 + arg1;
  v3 = gUnk_03003100;
  temp_r0 = v3 + (0x6C * v1);
  v2 = temp_r0 + 0x1e;
  v0 = temp_r0 + 0x18;
  M2C_FIELD(v0, u16 *, 0x2) = (s16) arg2;
  M2C_FIELD(temp_r0, s16 *, 0x1C) = (s16) arg3;
  M2C_FIELD(v2, s16 *, 0x0) = (s16) arg4;
  M2C_FIELD(temp_r0, s16 *, 0x20) = arg5;
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803EF2C);

s16 sub_0803EF54(s32 arg0)
{
  s32 v1;
  u8 *v0;
  v0 = gUnk_03003100;
  v1 = arg0;
  return M2C_FIELD(v0 + (v1 * 0x6C), s16 *, 0x14);
}

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803EF68);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803EF94);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803EFE4);
