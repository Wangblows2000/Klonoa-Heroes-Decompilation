#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804D6B4);

void sub_0804D770(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804D774);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804D78C);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804DA80);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804DC98);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804DD50);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804DDDC);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804DE6C);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E0D0);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E124);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E1C8);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E258);

void *sub_0804E2B4(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = M2C_FIELD(gUnk_0825A2B0, s32 *, 8) + gUnk_0825A2B0;
  return v0 + (arg1 * 0x30);
}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E2C8);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E308);

s16 sub_0804E348(s32 arg0)
{
  s32 v2;
  u8 *v1;
  u8 *v0;
  v1 = gUnk_0825A2B0;
  v0 = M2C_FIELD(v1, s32 *, 8) + v1;
  v2 = 0x30 * arg0;
  return M2C_FIELD(v0 + v2, s16 *, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E360);

s32 sub_0804E420(u8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0);
}

s32 sub_0804E424(u8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E428);

s16 sub_0804E54C(u8 *arg0) {
    return M2C_FIELD(arg0, s16 *, 2);
}

s16 sub_0804E554(u8 *arg0) {
    return M2C_FIELD(arg0, s16 *, 4);
}

s16 sub_0804E55C(u8 *arg0) {
    return M2C_FIELD(arg0, s16 *, 0xC);
}

s16 sub_0804E564(u8 *arg0) {
    return M2C_FIELD(arg0, s16 *, 0xE);
}

s32 sub_0804E56C(u8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 sub_0804E570(u8 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

u8 sub_0804E574(u8 *arg0) {
    return M2C_FIELD(arg0, u8 *, 7);
}

u8 sub_0804E578(u8 *arg0) {
    return M2C_FIELD(arg0, u8 *, 6);
}

void *sub_0804E57C(u8 *arg0) {
    return arg0 + M2C_FIELD(arg0, s32 *, 0x14);
}

void *sub_0804E584(u8 *arg0) {
    return arg0 + M2C_FIELD(arg0, s32 *, 0x1C);
}

void *sub_0804E58C(u8 *arg0) {
    return arg0 + M2C_FIELD(arg0, s32 *, 8);
}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E594);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E5EC);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E644);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E6A0);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E710);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E760);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E824);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E8D4);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E97C);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E9AC);

void *sub_0804E9E0(u8 *arg0, s32 arg1) {
    return arg0 + M2C_FIELD(arg0, s32 *, 8) + (arg1 << 5);
}

u16 sub_0804E9EC(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *v1;
  v1 = (M2C_FIELD(arg0, s32 *, 8) + arg0) + (arg1 << 5);
  return M2C_FIELD((2 * arg2) + v1, u16 *, 0);
}

void sub_0804E9FC(void) {

}
