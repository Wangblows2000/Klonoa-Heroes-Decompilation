#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08014F8C);

void sub_08014F9C(s32 arg0) {
    if (sub_08014F8C() != 0) {
        if (arg0 == 0) {
            sub_08058CFC((s32) gUnk_0825087C, 0);
            sub_08058D50((s32) gUnk_0825087C);
            return;
        }
        sub_08058CFC((s32) gUnk_0825087C, arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08014FD8);

void sub_08014FE4(s32 arg0) {
    sub_08053390(0, arg0);
}

s32 sub_08014FF4(s32 arg0) {
    return sub_08055668((arg0 * 8) + gUnk_08250886);
}

void sub_08015008(void) {
    u8 *temp_r4;

    temp_r4 = gUnk_0828FD60 + (((u8 *) &gUnk_0828FD60) - 0x40);
    sub_0804E97C(temp_r4, 1, 0, 0);
    sub_0804E97C(temp_r4, 1, 1, 0);
    sub_08054F94(0, 0x3FBE);
}

void sub_08015040(s32 arg0) {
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

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015070);

void sub_08015158(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 7;
    do {
        sub_08052E50(arg0 + var_r4, 0x10, var_r4 + 0x7800);
        var_r5 -= 1;
        var_r4 += 0x40;
    } while (var_r5 >= 0);
    sub_08054FA8(0, 0, (u16 *) arg1);
    sub_08054F94(0, 0x3FBE);
}

void sub_08015194(s32 arg0) {
    sub_08052A88(0xC0, 0xA, 0x10, (arg0 * 0x10) + 0x6C, 0, 0);
}

void sub_080151B4(u8 *arg0) {
    s32 sp8[4];

    sub_080257F4((s32) (s8) M2C_FIELD(arg0, u8 *, 0x459), 3, (s32) ((u8 *) sp8));
    sub_0802569C(((u8 *) sp8), 0xC8, 0x28, 0x100, 1, 1);
    sub_080257F4((s32) M2C_FIELD(arg0, s8 *, 0x45A), 3, (s32) ((u8 *) sp8));
    sub_0802569C(((u8 *) sp8), 0xC8, 0x48, 0x120, 1, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015214);

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_0801529C);

void sub_080152E4(void) {
    sub_080550D8(0x04000008, 0x703U);
    sub_080550D8(0x0400000A, 0xF07U);
    sub_080550D8(0x0400000C, 0x170BU);
    sub_080550D8(0x0400000E, 0x1F0FU);
}

void sub_0801532C(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r5;

    temp_r5 = arg0 + 0x468;
    sub_0802EBB8(temp_r5, (s32) sub_08006538(M2C_FIELD(arg0, void **, 4), arg1));
    sub_0802EBD4(temp_r5);
    M2C_FIELD(arg0, s8 *, 0x45C) = (s8) arg2;
    M2C_FIELD(arg0, s8 *, 8) = 4;
}

void sub_08015360(u8 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x45D) = 0;
    M2C_FIELD(arg0, s8 *, 0x45E) = (s8) arg1;
    M2C_FIELD(arg0, s32 *, 0x464) = arg2;
    M2C_FIELD(arg0, s8 *, 8) = 5;
}

void sub_0801538C(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015390);

void sub_0801558C(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 9) >= 0) {
        M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) - 1);
        sub_08015040((s32) (s8) M2C_FIELD(arg0, u8 *, 9));
        return;
    }
    M2C_FIELD(arg0, s8 *, 8) = 8;
}

void sub_080155B0(u8 *arg0) {
    if (2 & M2C_FIELD(gUnk_03005F60, u16 *, 0xC)) {
        M2C_FIELD(arg0, s8 *, 9) = 0;
        M2C_FIELD(arg0, s8 *, 8) = 6;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_080155D0);

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015610);

void sub_08015710(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 7;
    sub_0804ED88(0x800007FFU, 1);
}

void sub_0801572C(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 9) <= 0x10) {
        M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) + 1);
        sub_08015040((s32) (s8) M2C_FIELD(arg0, u8 *, 9));
        return;
    }
    M2C_FIELD(arg0, s8 *, 8) = 0;
}

void sub_08015750(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0x45A) > 0x62) {
        sub_0801532C(arg0, 0xA, 6);
        return;
    }
    sub_0801532C(arg0, 0, 9);
}

void sub_08015784(s32 arg0) {
    sub_08015360((void *) arg0, 1, (s32) gUnk_0825090C);
}

void sub_08015798(s32 arg0) {
    sub_0801532C((void *) arg0, 7, 9);
}

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_080157A8);

void sub_080158C8(u8 *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x459) != 0) {
        M2C_FIELD(arg0, s8 *, 0xA) = 0;
        sub_0801532C(arg0, 2, 0xD);
        return;
    }
    sub_08015158((s32) (arg0 + 0x218), (s32) (arg0 + 0x438));
    sub_0801532C(arg0, 6, 0xB);
}

void sub_08015910(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0xA) <= 0) {
        M2C_FIELD(arg0, u8 *, 0xA) = 4U;
        if ((s32) M2C_FIELD(arg0, s8 *, 0x459) > 0) {
            M2C_FIELD(arg0, u8 *, 0x458) = (u8) (M2C_FIELD(arg0, u8 *, 0x458) + 1);
            M2C_FIELD(arg0, u8 *, 0x45A) = (u8) (M2C_FIELD(arg0, u8 *, 0x45A) + 1);
            M2C_FIELD(arg0, s8 *, 0x459) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x459) - 1);
            sub_08065D44(0x78);
            return;
        }
        M2C_FIELD(arg0, s8 *, 8) = 0xE;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xA) = (u8) (M2C_FIELD(arg0, u8 *, 0xA) - 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_0801596C);

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_080159F8);

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015A70);

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015B28);

void sub_08015BD0(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0xA) <= 0) {
        M2C_FIELD(arg0, u8 *, 0xA) = 4U;
        if ((s32) M2C_FIELD(arg0, s8 *, 0x45B) < (s32) M2C_FIELD(arg0, s8 *, 0x45A)) {
            M2C_FIELD(arg0, u8 *, 0x458) = (u8) (M2C_FIELD(arg0, u8 *, 0x458) - 1);
            M2C_FIELD(arg0, s8 *, 0x45A) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x45A) - 1);
            M2C_FIELD(arg0, u8 *, 0x459) = (u8) (M2C_FIELD(arg0, u8 *, 0x459) + 1);
            sub_08065D44(0x78);
            return;
        }
        M2C_FIELD(arg0, s8 *, 8) = 0xB;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xA) = (u8) (M2C_FIELD(arg0, u8 *, 0xA) - 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015C34);

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015D18);

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015DA0);

INCLUDE_ASM("asm/nonmatchings/code_08014F8C", sub_08015DDC);
