#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802E7B4);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802E9BC);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802EAE8);

void sub_0802EB38(s32 arg0) {
    sub_0802EAE8((void *) arg0);
}

void sub_0802EB44(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = 0x3C;
}

void sub_0802EB4C(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = 0x17;
}

void sub_0802EB54(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s16 *, 2) = 5;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    sub_0802EAE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x40000);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
    sub_0802EB44(arg0);
    M2C_FIELD(arg0, s16 *, 0x34) = 0x40;
    M2C_FIELD(arg0, s16 *, 0x36) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
    M2C_FIELD(arg0, s16 *, 0x54) = (s16) arg3;
    M2C_FIELD(arg0, s16 *, 0x56) = 0;
}

void sub_0802EBB0(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}

void sub_0802EBB8(u8 *arg0, s32 arg1) {
    sub_0802EAE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
}

void sub_0802EBD4(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 3;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & ~0x80);
}

void sub_0802EBE4(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    if (0x40 & temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 | 0x100);
    }
}

void sub_0802EC00(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

void sub_0802EC04(u8 *arg0, s32 arg1)
{
  if ((arg1 << 0x10) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) | 0x20000;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) & (-0x20001);
  }
}

void sub_0802EC28(u8 *arg0, s32 arg1)
{
  if ((arg1 << 0x10) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) | 0x80000;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) & 0xFFF7FFFF;
  }
}

void sub_0802EC4C(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x34) = (s16) arg1;
}

void sub_0802EC50(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x36) = (s16) arg1;
}

void sub_0802EC54(u8 *arg0, u16 arg1) {
    s16 temp_r1;

    temp_r1 = (s16) arg1;
    if ((temp_r1 != M2C_FIELD(arg0, s16 *, 0x56)) && ((s32) temp_r1 < (s32) M2C_FIELD(arg0, s16 *, 0x54))) {
        M2C_FIELD(arg0, s16 *, 0x56) = (s16) arg1;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x100000);
    }
}

void sub_0802EC88(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x200000);
}

s32 sub_0802EC94(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
  if (0x20 & temp_r1)
  {
    return -1;
  }
  if (temp_r1 & 0x80)
  {
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802ECB8);

void sub_0802ED40(u8 *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 2;
}

void sub_0802ED4C(u8 *arg0, s32 arg1) {
    if (arg1 == 0x80) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | arg1);
        sub_0802ED40(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | arg1);
        M2C_FIELD(arg0, s32 *, 0x1C) = 4;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFDFFFFF);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 2);
}

void sub_0802ED84(u8 *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x1C) = 5;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10) + 2;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    M2C_FIELD(arg0, s16 *, 0) = 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802ED98);

void sub_0802EF30(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    sub_0802ECB8(arg0);
    if ((s16) M2C_FIELD(arg0, u16 *, 0) != 0) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) - 1);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    if (0x202000 & temp_r1) {
        M2C_FIELD(arg0, u16 *, 0) = 0U;
        if (0xC000 & temp_r1) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((temp_r1 & 0xFFFF3FFF) | 0x10000);
        }
    }
    if ((s16) M2C_FIELD(arg0, u16 *, 0) == 0) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 2);
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (0x8000 & temp_r1_2) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1_2 & 0xFFFF3FFF);
        }
        do {

        } while (sub_0802ED98(arg0) != 0);
    }
}

void sub_0802EFA0(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    sub_0802ECB8(arg0);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r2 & 1) {
        temp_r1 = (1 ^ temp_r2) | 0x80;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
        if (temp_r1 & 0x10) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((temp_r1 ^ 0x10) | 0x20);
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, s8 *, 0x58) = 0;
            return;
        }
        if (temp_r1 & 4) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 ^ 4);
            sub_0802ED40(arg0);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 & ~8);
        M2C_FIELD(arg0, s32 *, 0x1C) = 5;
    }
}

void sub_0802F004(u8 *arg0) {
    s32 temp_r0;

    sub_0802EAE8(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 3;
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F024);

void sub_0802F068(s32 arg0) {
    memset((void *) arg0, 0, 0x34U);
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F078);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F0BC);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F104);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F178);

u16 sub_0802F1B0(u8 *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x2A);
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F1B4);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F1DC);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F2BC);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F2F8);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F3AC);

void sub_0802F52C(u8 *arg0)
{
  s32 v0;
  s32 v1;
  if (M2C_FIELD(arg0, u16 *, 0x2A) != 0)
  {
    v1 = ((u32) (0 - (0x10 & M2C_FIELD(arg0, u8 *, 0x2C)))) >> 0x1F;
    v0 = 0xF & M2C_FIELD(arg0, u8 *, 0x2C);
    sub_08054FA8(v0, v1, (u16 *) arg0);
    if (4 & M2C_FIELD(arg0, u16 *, 0x2A))
    {
      M2C_FIELD(arg0, u16 *, 0x2A) = 0U;
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F568);

s32 sub_0802F584(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
    temp_r0 = sub_08031DCC((void *) arg1, (s32) arg0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0xB0) = 1;
        M2C_FIELD(temp_r0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(gUnk_03000038, s16 *, 2) * 4));
    }
    M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
    return 1;
}

s32 sub_0802F5CC(void) {
    return 0;
}

s32 sub_0802F5D0(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 2);
    return 0;
}

s32 sub_0802F5E0(u8 *arg0)
{
  gUnk_03000038 = (s32) M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, u16 *, 0xC2) = (u16) M2C_FIELD((s32) M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F600);

s32 sub_0802F640(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB8);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xB4) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F65C);

s32 sub_0802F6A0(u8 *arg0)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) * 4));
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F6BC);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F708);

s32 sub_0802F768(u8 *arg0, u8 *arg1)
{
  u8 *temp_r5;
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r5 = M2C_FIELD(arg1, void **, 0x194);
  sub_0802EBB8(temp_r5, (s32) sub_08031CFC(arg0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2)));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 sub_0802F7A0(u8 *arg0, u8 *arg1)
{
  (*(s32 *) &gUnk_03000038) = M2C_FIELD(arg0, s32 *, 0xB4);
  M2C_FIELD(arg1, s32 *, 0xE4) = (s32) ((M2C_FIELD(arg1, s32 *, 0xE4) | 8) & 0xFFFBFFFF);
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

void sub_0802F7CC(u8 *arg0) {
    s32 temp_r1;
    u16 var_r1;
    u8 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xE4);
    if ((0x400 & temp_r1) || (M2C_FIELD(arg0, u8 *, 0x1AD) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x1AD) != 0) {
            var_r2 = 6;
            M2C_FIELD(arg0, u8 *, 0x1AD) = 0U;
            var_r1 = 1;
        } else {
            M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (temp_r1 & 0xFFFFFBFF);
            var_r1 = 0x100 & sub_0802CC6C((s32) (arg0 + 0x334), 0);
            var_r2 = 0xF;
            if (var_r1 == 0) {
                var_r2 = 6;
            }
        }
        M2C_FIELD(arg0, u8 *, 0x1AC) = var_r2;
        sub_0802D408(var_r1, var_r2);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F844);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F8B8);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F8FC);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802F97C);

s32 sub_0802F9F0(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  sub_0802EC04(M2C_FIELD(arg1, void **, 0x194), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_0802FA20(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  sub_0802EC28(M2C_FIELD(arg1, void **, 0x194), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_0802FA50(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  sub_0802EC4C(M2C_FIELD(arg1, void **, 0x194), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_0802FA80(u8 *arg0, u8 *arg1)
{
  s16 v0;
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2);
  sub_0802EC50(M2C_FIELD(arg1, void **, 0x194), v0);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_0802FAB0(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  sub_0802EC00(M2C_FIELD(arg1, void **, 0x194), (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FAE0);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FB1C);

s32 sub_0802FB5C(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  if (!(M2C_FIELD(arg1, s32 *, 0xE4) & 0x80))
  {
    sub_08033680(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FB8C);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FBFC);

s32 sub_0802FC4C(u8 *arg0)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, u16 *, 0xBE) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FC6C);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FC9C);

void sub_0802FCC0(u8 *arg0, s32 arg1, s32 arg2)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  sub_0802FC6C((void *) arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4), arg2);
  M2C_FIELD(arg0, void **, 0xB4) += 8;
}

void sub_0802FCEC(u8 *arg0, s32 arg1, s32 arg2)
{
  void *v0;
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  sub_0802FC9C((s32 *) arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2), arg2);
  v0 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, void **, 0xB4) = v0 + 4;
}

s32 sub_0802FD14(s32 arg0) {
    sub_0802FCC0((void *) arg0, arg0, 4);
    return 1;
}

s32 sub_0802FD24(u8 *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0) == 0) && (M2C_FIELD(arg0, s32 *, 4) == 0)) {
        return 1;
    }
    return 0;
}

void sub_0802FD40(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = sub_0802FD24(arg0 + 8);
    if (temp_r0 != 0) {
        sub_0802D340(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 1);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
}

s32 sub_0802FD6C(s32 arg0) {
    sub_0802FCC0((void *) arg0, arg0 + 8, 8);
    sub_0802FD40((void *) arg0);
    return 1;
}

s32 sub_0802FD88(u8 *arg0) {
    sub_0802FCC0(arg0, (s32) (arg0 + 0x10), 8);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 1);
    return 1;
}

void sub_0802FDA8(u8 *arg0, s32 arg1)
{
  gUnk_03000044 = M2C_FIELD(arg0, void **, 0xB4);
  sub_0802FC6C((void *) arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 6), 4);
  M2C_FIELD(arg0, void **, 0xB4) += 8;
}

void sub_0802FDD4(u8 *arg0, s32 arg1)
{
  gUnk_0300004C = M2C_FIELD(arg0, void **, 0xB4);
  sub_0802FC6C((void *) arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 6), 4);
  M2C_FIELD(arg0, void **, 0xB4) += 0xC;
  gUnk_03000044 = gUnk_0300004C;
}

void sub_0802FE0C(u8 *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 2);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 4);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FE3C);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FE88);

void sub_0802FEC0(u8 *arg0, u8 *arg1, s32 arg2) {
    s16 temp_r5;
    s16 var_r0;

    temp_r5 = M2C_FIELD(gUnk_0300004C, s16 *, 8);
    if (temp_r5 == 0) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) / arg2);
        M2C_FIELD(arg1, s32 *, 0x14) = (s32) temp_r5;
        var_r0 = 1;
    } else {
        M2C_FIELD(arg1, s32 *, 8) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) / arg2);
        M2C_FIELD(arg1, s32 *, 0x10) = 0;
        var_r0 = 2;
    }
    M2C_FIELD(arg1, s16 *, 0x32) = var_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FF00);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0802FFBC);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_08030060);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_080300A4);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_080300F4);

s32 sub_08030148(s32 arg0) {
    sub_0802FF00((void *) arg0, (void *) arg0, 0, 0);
    return 1;
}

s32 sub_0803015C(s32 arg0) {
    sub_0802FFBC((void *) arg0, (void *) arg0, 0, 0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_08030170);

s32 sub_080301E0(s32 arg0) {
    sub_0802FF00((void *) arg0, (void *) arg0, 0, 1);
    return 1;
}

s32 sub_080301F4(s32 arg0) {
    sub_0802FFBC((void *) arg0, (void *) arg0, 0, 1);
    return 1;
}

s32 sub_08030208(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x40;
    sub_0802FCC0((void *) arg0, temp_r4, 4);
    sub_0802FE88((void *) temp_r4);
    return 1;
}

s32 sub_08030224(s32 arg0) {
    sub_0802FCC0((void *) arg0, arg0 + 0x48, 8);
    sub_0802FD40(arg0 + 0x40);
    return 1;
}

s32 sub_08030244(u8 *arg0) {
    sub_0802FCC0(arg0, (s32) (arg0 + 0x50), 8);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
    return 1;
}

s32 sub_08030264(s32 arg0) {
    sub_0802FF00((void *) arg0, arg0 + 0x40, 1, 0);
    return 1;
}

s32 sub_08030278(s32 arg0) {
    sub_0802FFBC((void *) arg0, arg0 + 0x40, 1, 0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0803028C);

s32 sub_08030300(s32 arg0) {
    sub_0802FF00((void *) arg0, arg0 + 0x40, 1, 1);
    return 1;
}

s32 sub_08030314(s32 arg0) {
    sub_0802FFBC((void *) arg0, arg0 + 0x40, 1, 1);
    return 1;
}

s32 sub_08030328(s32 arg0) {
    sub_0802FCEC((void *) arg0, arg0 + 0x80, 4);
    return 1;
}

s32 sub_0803033C(s32 arg0)
{
  gUnk_03000050 = arg0 + 0x80;
  sub_0802FCEC((void *) arg0, (s32) ((arg0 + 0x80) + 4), 8);
  if (M2C_FIELD(gUnk_03000050, s32 *, 4) == 0)
  {
    sub_0802D3AC(gUnk_03000050);
  }
  else
  {
    M2C_FIELD(gUnk_03000050, s32 *, 0x10) = (s32) (M2C_FIELD(gUnk_03000050, s32 *, 0x10) | 1);
    M2C_FIELD(gUnk_03000050, s32 *, 8) = 0;
  }
  return 1;
}

s32 sub_08030378(s32 arg0)
{
  gUnk_03000050 = arg0 + 0x80;
  sub_0802FCEC((void *) arg0, (s32) ((arg0 + 0x80) + 8), 8);
  M2C_FIELD(gUnk_03000050, s32 *, 0x10) = (s32) (M2C_FIELD(gUnk_03000050, s32 *, 0x10) | 1);
  return 1;
}

s32 sub_080303A0(s32 arg0) {
    sub_080300A4((void *) arg0, arg0 + 0x80);
    return 1;
}

s32 sub_080303B0(s32 arg0) {
    sub_080300F4((void *) arg0, arg0 + 0x80);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_080303C0);

s32 sub_08030424(u8 *arg0)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s8 *, 0xDC) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 sub_08030444(u8 *arg0, u8 *arg1) {
    sub_0802EC88(M2C_FIELD(arg1, void **, 0x194));
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_08030464);

s32 sub_080304A4(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x312) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_080304CC);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_08030518);

s32 sub_08030564(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, void **, 0x314) = (void *) (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) * 4)) + M2C_FIELD(arg0, void **, 0xB4));
  M2C_FIELD(arg1, s16 *, 0x312) = 0;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_0803059C(u8 *arg0, u8 *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0x314);
    if (temp_r2 != 0) {
        M2C_FIELD(arg1, s32 *, 0xB4) = temp_r2;
        if (M2C_FIELD(arg1, s32 *, 0xB8) != 0) {
            M2C_FIELD(arg1, s32 *, 0xB8) = 0;
        }
        sub_0802EC00(M2C_FIELD(arg1, void **, 0x194), 1);
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

s32 sub_080305E0(u8 *arg0)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) == 0)
  {
    sub_080336A8(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  }
  else
  {
    sub_080336F8((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_0803061C);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_08030660);

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_080306E8);

s32 sub_08030728(u8 *arg0)
{
  void *v0;
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  v0 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, u8 *, 0xD2) = (s8) M2C_FIELD(v0, u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08030748(u8 *arg0)
{
  s32 v0;
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s8 *, 0xD3) = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  v0 = 4;
  M2C_FIELD(arg0, void **, 0xB4) += v0;
  return 1;
}

s32 sub_08030768(u8 *arg0)
{
  (*(s32 *) &gUnk_0300003C) = M2C_FIELD(arg0, s32 *, 0xB4);
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 sub_0803077C(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

s32 sub_08030788(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0802E7B4", sub_08030794);
