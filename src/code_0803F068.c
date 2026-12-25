#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F068);

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F0E8);

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F150);

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F198);

void sub_0803F204(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_0804779C((void *) arg0, arg1, arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F210);

void sub_0803F380(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x2C) | 0x20);
    M2C_FIELD(temp_r5, s16 *, 0x3C) = (s16) arg1;
    M2C_FIELD(temp_r5, s32 *, 0x40) = arg2;
    M2C_FIELD(temp_r5, s32 *, 0x44) = arg3;
}

void sub_0803F398(u8 *arg0) {
    s8 temp_r0;

    temp_r0 = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u8 *, 0x27);
    switch (temp_r0) {                              /* irregular */
    case 0:
        sub_0803E768(arg0, 0x1F, 0xA);
        break;
    case 1:
        sub_0803E768(arg0, 0x14, 8);
        break;
    case 2:
        sub_0803E768(arg0, 0, 2);
        break;
    }
    M2C_FIELD(arg0, s8 *, 2) = 3;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0803F3EC(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r2;

    temp_r1 = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(temp_r1, s16 *, 0x28) != 0) {
        M2C_FIELD(temp_r1, s16 *, 0x28) = 0;
        temp_r2 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFDFFFFFF);
        sub_08064B94(0x39);
    }
}

s16 sub_0803F418(u8 *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x28);
}

void sub_0803F420(void) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x2000);
}

void sub_0803F43C(u8 *arg0) {
    u8 *temp_r2;

    sub_0803F3EC(arg0);
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x808000);
}

void sub_0803F458(u8 *arg0) {
    u8 *temp_r2;

    sub_0803F3EC(arg0);
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x11808000);
}

void sub_0803F474(s32 arg0) {
    M2C_FIELD(gUnk_03003670, s32 *, 0x19C) = arg0;
}

void sub_0803F484(u8 *arg0) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xEFFFFFFF);
    M2C_FIELD(gUnk_03003670, s32 *, 0x19C) = 0;
}

void sub_0803F4A4(u8 *arg0) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 1);
}

void sub_0803F4B0(u8 *arg0) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 4);
}

void sub_0803F4BC(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000000);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F4C8);

void sub_0803F5A4(s32 arg0, s32 arg1) {
    sub_0803F4C8();
}

void sub_0803F5B0(u8 *arg0, u8 *arg1) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) | 0x80000);
    M2C_FIELD(temp_r3, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r3, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 8);
}

void sub_0803F5CC(u8 *arg0) {
    u8 *temp_r2;

    sub_0803F3EC(arg0);
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x20010);
}

void sub_0803F5E8(void) {

}

void sub_0803F5EC(u8 *arg0) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFFF0DFEF);
    sub_0803ECE8(arg0);
    sub_080409B4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F610);

void sub_0803F660(u8 *arg0, s32 arg1) {
    u8 *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 2) != arg1) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) arg1;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        temp_r2 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFFFDFFFF);
        sub_0803ECE8(arg0);
    }
}

void sub_0803F688(u8 *arg0, s32 arg1) {
    u8 *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 2) != arg1) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) arg1;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        temp_r2 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFFF0DFEF);
        sub_0803ECE8(arg0);
    }
}

void sub_0803F6B0(u8 *arg0, u8 *arg1) {
    u8 *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) | 0x200000);
    M2C_FIELD(temp_r3, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r3, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 8);
}

void sub_0803F6CC(u8 *arg0) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 8);
}

void sub_0803F6D8(u8 *arg0) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & ~8);
}

s16 sub_0803F6E8(u8 *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 2);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F6F0);

s32 sub_0803F710(u8 *arg0, s32 arg1)
{
  s32 temp_r3;
  s32 temp_r4;
  s32 var_r1;
  u8 *temp_r2;
  var_r1 = arg1;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(temp_r2, s16 *, 0);
  if (((s32) (temp_r4 + var_r1)) > ((s32) (temp_r3 = M2C_FIELD(temp_r2, s16 *, 2))))
  {
    var_r1 = temp_r3 - temp_r4;
    M2C_FIELD(temp_r2, s16 *, 0) = (s16) ((u16) M2C_FIELD(temp_r2, s16 *, 2));
  }
  else
  {
    M2C_FIELD(temp_r2, s16 *, 0) = (s16) (((u16) M2C_FIELD(temp_r2, s16 *, 0)) + var_r1);
  }
  return var_r1;
}

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F738);

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F76C);

s16 sub_0803F7BC(u8 *arg0, s32 arg1) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    if (arg1 >= (s32) M2C_FIELD(temp_r2, s16 *, 2)) {
        M2C_FIELD(temp_r2, u16 *, 0) = (u16) M2C_FIELD(temp_r2, s16 *, 2);
    } else {
        M2C_FIELD(temp_r2, u16 *, 0) = (u16) arg1;
    }
    return (s16) M2C_FIELD(temp_r2, u16 *, 0);
}

void sub_0803F7D8(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (arg0 * 0x6C) + gUnk_03003100;
    M2C_FIELD(temp_r0, u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 2);
}

void sub_0803F7EC(s32 arg0, s32 arg1) {
    u8 *temp_r2;

    temp_r2 = (0x6C * arg0) + gUnk_03003100;
    M2C_FIELD(temp_r2, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x3C) | arg1);
}

void sub_0803F800(s32 arg0, s32 arg1) {
    u8 *temp_r2;

    temp_r2 = (0x6C * arg0) + gUnk_03003100;
    M2C_FIELD(temp_r2, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x3C) & ~arg1);
}

s32 sub_0803F814(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg0 * 0x6C) + gUnk_03003100), s32 *, 0x3C) & arg1;
}

u32 sub_0803F828(s32 arg0) {
    s32 temp_r0;
    u32 var_r4;

    temp_r0 = sub_0803F814(arg0, 0x80000000);
    var_r4 = (u32) ((0 - temp_r0) | temp_r0) >> 0x1F;
    if (sub_0803F814(arg0, 0x20000000) != 0) {
        var_r4 |= 4;
    }
    if (sub_0803F814(arg0, 0x40000000) != 0) {
        var_r4 |= 2;
    }
    return var_r4;
}

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F868);

s16 sub_0803F888(u8 *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s16 *, 4);
}

s32 sub_0803F894(void) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38), void **, 0x20), s16 *, 4) - 0xC8;
}

INCLUDE_ASM("asm/nonmatchings/code_0803F068", sub_0803F8B0);
