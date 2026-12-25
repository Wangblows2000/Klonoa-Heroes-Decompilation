#include "global.h"

void *sub_080343D0(s32 arg0) {
    return gUnk_0825138C + M2C_FIELD(((arg0 * 4) + (gUnk_0825138C + M2C_FIELD(gUnk_0825138C, s32 *, 8))), s32 *, 0);
}

void *sub_080343E8(s32 arg0) {
    return gUnk_08251388 + M2C_FIELD(((arg0 * 4) + (gUnk_08251388 + M2C_FIELD(gUnk_08251388, s32 *, 8))), s32 *, 0);
}

void *sub_08034400(u8 *arg0, s32 arg1) {
    return arg0 + M2C_FIELD(((arg1 * 4) + (arg0 + M2C_FIELD(arg0, s32 *, 8))), s32 *, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034410);

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034460);

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_080344B0);

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_080344E8);

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034568);

void sub_080345E4(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x20 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080345F0(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFFDF & M2C_FIELD(arg0, u16 *, 0x14));
}

s32 sub_08034600(u8 *arg0)
{
  if (0x20 & M2C_FIELD(arg0, u16 *, 0x14))
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void sub_08034618(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x100 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_08034628(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFEFF & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_08034638(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x400 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_08034648(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFBFF & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_08034658(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0x11E) = 1;
}

void sub_0803466C(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0x11E) = 0;
}

void sub_08034680(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x200 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_08034690(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFDFF & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080346A0(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) ((0xF8 & M2C_FIELD(arg0, u8 *, 0x12)) | (arg1 & 7));
}

void sub_080346B0(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) (3 | M2C_FIELD(arg0, u8 *, 0x12));
}

void sub_080346BC(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 0x12) = (u8) (0xF8 & M2C_FIELD(arg0, u8 *, 0x12));
}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_080346C8);

s32 sub_080347BC(s32 arg0, s32 arg1, s32 arg2) {
    return sub_080344E8((void *) arg0, arg1, (u32) arg2, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_080347C8);

void sub_0803480C(u8 *arg0, s32 arg1)
{
  void *v0;
  v0 = M2C_FIELD(arg0, void **, 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
  M2C_FIELD(arg0, void **, 8) = M2C_FIELD(arg0, void **, 4) + M2C_FIELD((M2C_FIELD(arg0, s8 *, 0xC) * 4) + v0, s32 *, 0);
}

s32 sub_08034824(u8 *arg0) {
    if ((0x80 & M2C_FIELD(arg0, u16 *, 0x14)) && (M2C_FIELD(arg0, s8 *, 0xD) == ((s8) M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 2) - 1))) {
        return 1;
    }
    return 0;
}

s32 sub_08034850(u8 *arg0)
{
  if (0x40 & M2C_FIELD(arg0, u16 *, 0x14))
  {
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034868);

void sub_08034898(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x18) = (s8) arg1;
}

void sub_0803489C(u8 *arg0, s32 arg1)
{
  s32 v2;
  u8 *v1;
  u8 v0;
  u8 *temp_r2;
  u8 *temp_r2_2;
  temp_r2 = M2C_FIELD(arg0, void **, 8);
  v0 = M2C_FIELD(temp_r2 + M2C_FIELD(temp_r2, u32 *, 4), u8 *, 8);
  v2 = ((u8) v0) >> 4;
  temp_r2_2 = M2C_FIELD(arg0, void **, 0);
  v1 = (M2C_FIELD(temp_r2_2, s32 *, 8) + temp_r2_2) + (v2 << 5);
  sub_08054FA8(arg1, 1, v1);
}

void sub_080348C0(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFFEF & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080348D0(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x10 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080348DC(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFFF7 & M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080348EC(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (8 | M2C_FIELD(arg0, u16 *, 0x14));
}

void sub_080348F8(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 9);
}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034900);

void sub_08034980(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s8 *, 0xF) = (s8) (M2C_FIELD(arg1, u8 *, 9) - 0xA);
}

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034988);

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_080349F0);

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034A28);

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034A94);

INCLUDE_ASM("asm/nonmatchings/code_080343D0", sub_08034B2C);

void sub_08034BF8(u8 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
    M2C_FIELD(arg0, s8 *, 0x17) = (s8) arg2;
}

void sub_08034C00(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
  if (1 == arg2)
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 3;
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 0;
  }
}

void sub_08034C18(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
    M2C_FIELD(arg0, s8 *, 0x17) = 0;
}

void sub_08034C20(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
}

void sub_08034C28(u8 *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x17) == 0) {
        M2C_FIELD(arg0, u8 *, 0x17) = (u8) arg1;
    }
    M2C_FIELD(arg0, void **, 0) = (void *) (gUnk_08251388 + M2C_FIELD(((arg1 * 4) + (gUnk_08251388 + M2C_FIELD(gUnk_08251388, s32 *, 8))), s32 *, 0));
    M2C_FIELD(arg0, s8 *, 0x13) = (s8) arg1;
    sub_080344E8(arg0, 0, (u32) arg2, 0);
    sub_08034A28(arg0, (s32) M2C_FIELD(arg0, u8 *, 0x17));
}

void sub_08034C6C(u8 *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x17) == 0) {
        M2C_FIELD(arg0, u8 *, 0x17) = (u8) arg1;
    }
    M2C_FIELD(arg0, void **, 0) = (void *) (gUnk_08251388 + M2C_FIELD(((arg1 * 4) + (gUnk_08251388 + M2C_FIELD(gUnk_08251388, s32 *, 8))), s32 *, 0));
    M2C_FIELD(arg0, s8 *, 0x13) = (s8) arg1;
    sub_080344E8(arg0, 0, 0U, 0);
    sub_08034A94(arg0, (s32) M2C_FIELD(arg0, u8 *, 0x17), (u32) arg2);
}

void sub_08034CB0(s32 arg0, s32 arg1) {
    sub_08034C28((void *) arg0, arg1, 0);
}

void sub_08034CBC(u8 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, void **, 0) = (void *) (gUnk_0825138C + M2C_FIELD(((arg1 * 4) + (gUnk_0825138C + M2C_FIELD(gUnk_0825138C, s32 *, 8))), s32 *, 0));
    M2C_FIELD(arg0, s8 *, 0x13) = (s8) arg1;
    sub_080344E8(arg0, 0, (u32) arg2, 0);
}
