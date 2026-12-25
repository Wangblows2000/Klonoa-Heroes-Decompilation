#include "global.h"

void sub_08042530(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_08041DEC();
    sub_08041DBC();
    sub_08042090(M2C_FIELD(gUnk_03003670, s32 *, 0x160), 0, 2);
    sub_08042068(0x3D, 0);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    if ((s32) M2C_FIELD(arg0, s8 *, 0x2F) <= 5) {
        sub_08065D44(0x12);
    } else {
        sub_08065D44(0x19);
    }
    sub_08056EF8(0x12000, 0xF);
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042594);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_080425FC);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_080426A8);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042714);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_080427A8);

void sub_080428DC(u8 *arg0) {
    if (1 & M2C_FIELD(gUnk_03005F60, u16 *, 0xA)) {
        sub_08065D44(0x79);
        M2C_FIELD(arg0, s8 *, 2) = 0x15;
    }
}

void sub_08042900(u8 *arg0) {
    sub_08041DBC();
    sub_08042090(M2C_FIELD(gUnk_03003670, s32 *, 0x160), 0, 2);
    sub_08042068(0x43, 0);
    sub_08042068(0x44, 1);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0804293C(u8 *arg0) {
    if (1 & M2C_FIELD(gUnk_03005F60, u16 *, 0xA)) {
        sub_08065D44(0x79);
        M2C_FIELD(arg0, s8 *, 2) = 0x15;
    }
}

void sub_08042960(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_08041DEC();
    sub_08041DBC();
    sub_08042068(0x39, 0);
    sub_08042068(0x3A, 1);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    sub_08065D44(0x12);
}

void sub_08042994(u8 *arg0) {
    if (1 & M2C_FIELD(gUnk_03005F60, u16 *, 0xA)) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void sub_080429B4(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0xD6) = 0x12;
    M2C_FIELD(gUnk_03003670, s8 *, 0x107) = 1;
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0x16;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

void sub_080429D4(u8 *arg0) {
    M2C_FIELD(gUnk_03003670, s8 *, 3) = 0;
    sub_08041DEC();
    sub_08041DBC();
    M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_080429FC);

void sub_08042A50(u8 *arg0) {
    if (1 & M2C_FIELD(gUnk_03005F60, u16 *, 0xA)) {
        M2C_FIELD(arg0, s8 *, 2) = 0x15;
    }
}

void sub_08042A6C(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    sub_080550D8(0x04000054, 0U);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    sub_080550D8(0x04000040, 0xF0U);
    sub_080550D8(0x04000044, 0xA0U);
    sub_080550D8(0x04000048, 0x3FU);
    sub_080550D8(0x04000050, 0xFFU);
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042ABC);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042AF8);

void sub_08042B24(u8 *arg0) {
    sub_0804488C(4, 1, 2);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08042B40(void) {

}

void sub_08042B44(u8 *arg0) {
    gUnk_08251AF4[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042B5C);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042C8C);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042DB0);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042E1C);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042E6C);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042EAC);

void sub_08042EE8(u8 *arg0) {
    s32 temp_r0;

    sub_080550D8(0x04000016, (u16) ((u32) ((sub_080550FC(0x04000016) << 0x10) + 0xFFFF0000) >> 0x10));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 4) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042F24);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042F78);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08042FE0);

void sub_08043050(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r0 - 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08043070(u8 *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x28) == 0) {
        sub_0804ED88(4U, 0xC);
        M2C_FIELD(arg0, s32 *, 0x44) = 0x12C;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043098);

void sub_080430B4(void) {
    sub_0804F5F8();
}

void sub_080430C0(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    sub_080550D8(0x04000054, 0U);
    sub_080550D8(0x04000050, 0xFFU);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_080430EC);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043144);

void sub_08043244(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043248);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043338);

void sub_080433FC(u8 *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x38), s32 *, 0x20);
    if (temp_r5 == 0) {
        sub_08052A88(M2C_FIELD(arg0, s32 *, 0x50), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2D), (s32) M2C_FIELD(arg0, s32 *, 4) >> 8, (s32) M2C_FIELD(arg0, s32 *, 8) >> 8, 0x40000000, temp_r5);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043434);

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043534);

void sub_0804356C(u8 *arg0) {
    s32 temp_r0;
    u8 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 4) {
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        temp_r0_2 = (M2C_FIELD(arg0, u8 *, 0x2D) - 1) & 0xF;
        M2C_FIELD(arg0, u8 *, 0x2D) = temp_r0_2;
        if (temp_r0_2 == 0xF) {
            M2C_FIELD(arg0, u8 *, 0x2D) = 0xEU;
        }
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0x8200) {
        M2C_FIELD(arg0, s32 *, 8) = 0x8200;
    }
}
