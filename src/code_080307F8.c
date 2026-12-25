#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_080307F8);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_0803084C);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_080308D8);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030964);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_080309B8);

s32 sub_08030A08(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s16 *, 0x2DC) = sub_0802F8FC(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08030A38(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x40);
  sub_0803383C(arg1 + 0x1C0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 sub_08030A74(u8 *arg0, u8 *arg1)
{
  void *v0;
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x40);
  sub_08033854(arg1 + 0x1C0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  v0 = M2C_FIELD(arg0, void **, 0xB4) + 4;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) v0;
  return 1;
}

s32 sub_08030AB0(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x2DE) = sub_0802F8FC(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08030AE0(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x80;
  sub_0803383C(arg1 + 0x1C8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08030B1C(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x80;
  sub_08033854(arg1 + 0x1C8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 sub_08030B58(s32 arg0, s32 arg1) {
    sub_0802FCC0((void *) arg0, arg1 + 0x1D8, 4);
    return 1;
}

s32 sub_08030B6C(s32 arg0, s32 arg1) {
    sub_0802FCC0((void *) arg0, arg1 + 0x1E0, 8);
    sub_0802FD40(arg1 + 0x1D8);
    return 1;
}

s32 sub_08030B90(s32 arg0, u8 *arg1) {
    sub_0802FCC0((void *) arg0, (s32) (arg1 + 0x1E8), 8);
    M2C_FIELD(arg1, s32 *, 0x1F8) = (s32) (M2C_FIELD(arg1, s32 *, 0x1F8) | 1);
    return 1;
}

s32 sub_08030BB8(s32 arg0, s32 arg1) {
    sub_0802FF00((void *) arg0, arg1 + 0x1D8, 0, 0);
    return 1;
}

s32 sub_08030BD0(s32 arg0, s32 arg1) {
    sub_0802FFBC((void *) arg0, arg1 + 0x1D8, 0, 0);
    return 1;
}

s32 sub_08030BE8(s32 arg0, s32 arg1) {
    sub_0802FCC0((void *) arg0, arg1 + 0x218, 4);
    return 1;
}

s32 sub_08030BFC(s32 arg0, s32 arg1) {
    sub_0802FCC0((void *) arg0, arg1 + 0x220, 8);
    sub_0802FD40(arg1 + 0x218);
    return 1;
}

s32 sub_08030C20(s32 arg0, u8 *arg1) {
    sub_0802FCC0((void *) arg0, (s32) (arg1 + 0x228), 8);
    M2C_FIELD(arg1, s32 *, 0x238) = (s32) (M2C_FIELD(arg1, s32 *, 0x238) | 1);
    return 1;
}

s32 sub_08030C48(s32 arg0, s32 arg1) {
    sub_0802FF00((void *) arg0, arg1 + 0x218, 0, 0);
    return 1;
}

s32 sub_08030C60(s32 arg0, s32 arg1) {
    sub_0802FFBC((void *) arg0, arg1 + 0x218, 0, 0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030C78);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030CC0);

s32 sub_08030D04(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x20);
  sub_0803386C(arg1 + 0x1B8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08030D40(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x20;
  sub_08033890(arg1 + 0x1B8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) += 8;
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030D7C);

s32 sub_08030DC0(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x40;
  sub_0803386C(arg1 + 0x1C0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08030DFC(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x40;
  sub_08033890(arg1 + 0x1C0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030E38);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030E7C);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030EBC);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030EFC);

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_08030F40);

s32 sub_08030F8C(s32 arg0, s32 arg1) {
    sub_0802FCC0((void *) arg0, arg1 + 0x258, 4);
    return 1;
}

s32 sub_08030FA0(s32 arg0, s32 arg1) {
    sub_0802FCC0((void *) arg0, arg1 + 0x260, 8);
    sub_0802FD40(arg1 + 0x258);
    return 1;
}

s32 sub_08030FC4(s32 arg0, u8 *arg1) {
    sub_0802FCC0((void *) arg0, (s32) (arg1 + 0x268), 8);
    M2C_FIELD(arg1, s32 *, 0x278) = (s32) (M2C_FIELD(arg1, s32 *, 0x278) | 1);
    return 1;
}

s32 sub_08030FEC(s32 arg0, s32 arg1) {
    sub_0802FF00((void *) arg0, arg1 + 0x258, 0, 0);
    return 1;
}

s32 sub_08031004(s32 arg0, s32 arg1) {
    sub_0802FFBC((void *) arg0, arg1 + 0x258, 0, 0);
    return 1;
}

s32 sub_0803101C(s32 arg0, s32 arg1) {
    sub_0802FCC0((void *) arg0, arg1 + 0x298, 4);
    return 1;
}

s32 sub_08031030(s32 arg0, s32 arg1) {
    sub_0802FCC0((void *) arg0, arg1 + 0x2A0, 8);
    sub_0802FD40(arg1 + 0x298);
    return 1;
}

s32 sub_08031054(s32 arg0, u8 *arg1) {
    sub_0802FCC0((void *) arg0, (s32) (arg1 + 0x2A8), 8);
    M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B8) | 1);
    return 1;
}

s32 sub_0803107C(s32 arg0, s32 arg1) {
    sub_0802FF00((void *) arg0, arg1 + 0x298, 0, 0);
    return 1;
}

s32 sub_08031094(s32 arg0, s32 arg1) {
    sub_0802FFBC((void *) arg0, arg1 + 0x298, 0, 0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080307F8", sub_080310AC);

s32 sub_08031124(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x1000;
  sub_0803383C(arg1 + 0x1D0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}
