#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804F668);

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804F79C);

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804F7DC);

void sub_0804F8AC(void) {
    sub_08052DA4();
    sub_08052F94();
    sub_08041130();
    sub_08055090();
    sub_080523F4(gUnk_0300367C);
    sub_08055120();
}

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804F8D0);

void sub_0804F90C(void) {

}

void sub_0804F910(void) {

}

void sub_0804F914(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804F918);

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804F974);

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804F9D0);

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804FA38);

void sub_0804FA98(void)
{
  u32 temp_r2;
  sub_08052DCC();
  sub_08041124();
  if (((temp_r2 = M2C_FIELD(gUnk_03003670, s8 *, 0)) == 0) && (M2C_FIELD(gUnk_03005F60, u16 *, 0xA) & 4))
  {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = temp_r2;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = M2C_FIELD(gUnk_03003670, s8 *, 0);
  }
  sub_0805305C();
  sub_08053098();
}

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804FAD0);

void sub_0804FBE0(void) {
    sub_08052DCC();
    sub_08041124();
    sub_08056408();
    sub_0805305C();
    sub_08053098();
}

void sub_0804FBFC(void) {
    sub_080550D8(0x04000000, 0U);
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804FC18);

void sub_0804FC80(void) {
    sub_08052DCC();
    sub_08041124();
    sub_08029D30();
    sub_0805305C();
    sub_08053098();
}

void sub_0804FC9C(void) {
    sub_080550D8(0x04000000, 0U);
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

void sub_0804FCB8(void) {

}

void sub_0804FCBC(void) {

}

void sub_0804FCC0(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804FCC4);

s32 sub_0804FD48(void)
{
  if (0x80001 == (((M2C_FIELD(gUnk_03003670, u8 *, 0xD0) << 0x10) | (M2C_FIELD(gUnk_03003670, u8 *, 0xd1) << 8)) | M2C_FIELD(gUnk_03003670, u8 *, 0xD7)))
  {
    return 0;
  }
  return 1;
}

void sub_0804FD80(void) {
    sub_08052DCC();
    sub_08041124();
    sub_0802E328();
    sub_0805305C();
    sub_08053098();
    if ((sub_0804FD48() == 1) && (8 & M2C_FIELD(gUnk_03005F60, u16 *, 0xA))) {
        sub_0804F5CC();
    }
}

void sub_0804FDB8(void) {
    sub_080550D8(0x04000000, 0U);
    sub_0804F5CC();
}

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804FDCC);

void sub_0804FE3C(void) {
    sub_08052DCC();
    sub_08041124();
    sub_0802E3FC();
    sub_0805305C();
    sub_08053098();
}

void sub_0804FE58(void) {
    sub_080550D8(0x04000000, 0U);
    sub_0804F5CC();
}

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804FE6C);

void sub_0804FEBC(void) {
    sub_08052DCC();
    sub_08041124();
    sub_08027B14();
    sub_0805305C();
    sub_08053098();
}

void sub_0804FED8(void) {
    sub_080550D8(0x04000000, 0U);
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0804F668", sub_0804FEF4);

void sub_0804FF60(void) {
    sub_08052DCC();
    sub_08041124();
    sub_08023F34();
    sub_0805305C();
    sub_08053098();
}

void sub_0804FF7C(void) {
    sub_080550D8(0x04000000, 0U);
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

void sub_0804FF98(void) {
    sub_0804F668();
    sub_0804F8D0();
    sub_080550D8(0x04000008, 0x704U);
    sub_080550D8(0x04000000, 0x1F60U);
    sub_08018D90();
    M2C_FIELD(gUnk_03003670, u8 *, 1) = (u8) (M2C_FIELD(gUnk_03003670, u8 *, 1) + 1);
}

void sub_0804FFD4(void) {
    sub_08052DCC();
    sub_08041124();
    sub_08018EAC();
    sub_0805305C();
    sub_08053098();
}

void sub_0804FFF0(void) {
    sub_080550D8(0x04000000, 0U);
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

void sub_0805000C(void) {
    sub_0804F668();
    sub_0804F8D0();
    sub_080550D8(0x04000008, 0x704U);
    sub_080550D8(0x04000000, 0x1F60U);
    sub_08015C34();
    M2C_FIELD(gUnk_03003670, u8 *, 1) = (u8) (M2C_FIELD(gUnk_03003670, u8 *, 1) + 1);
}

void sub_08050048(void) {
    sub_08052DCC();
    sub_08041124();
    sub_08015D18();
    sub_0805305C();
    sub_08053098();
}

void sub_08050064(void) {
    sub_080550D8(0x04000000, 0U);
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

void sub_08050080(void) {
    sub_0804F668();
    sub_0804F8D0();
    if ((s8) M2C_FIELD(gUnk_03003670, u8 *, 0x107) == 1) {
        sub_0802114C(0);
    } else {
        sub_0802114C(1);
        sub_0804EE18(0x800007FF);
        M2C_FIELD(gUnk_03003670, s8 *, 0xD6) = 0x12;
    }
    M2C_FIELD(gUnk_03003670, u8 *, 1) = (u8) (M2C_FIELD(gUnk_03003670, u8 *, 1) + 1);
}

void sub_080500D8(void) {
    sub_08052DCC();
    sub_08041124();
    sub_08021240();
    sub_0805305C();
    sub_08053098();
}

void sub_080500F4(void) {
    sub_080550D8(0x04000000, 0U);
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

void sub_08050110(void) {
    sub_0804E97C(sub_080343D0(0x11), 3, 1, 1);
}
