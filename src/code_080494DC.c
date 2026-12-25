#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_080494DC);

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049530);

void sub_08049548(u8 *arg0) {
    s32 temp_r1;
    s32 var_r4;

    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8)) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x44) * 4;
        if (var_r4 > 0x200) {
            var_r4 = 0x200;
        }
        temp_r1 = sub_08052CCC(var_r4, var_r4, 0);
        if (var_r4 > 0x100) {
            sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), temp_r1, 1);
        } else {
            sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), temp_r1, 0);
        }
        sub_08035CC8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_080495A4);

void sub_08049654(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((0x7F & sub_08054DF8()) + 0x78);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_0804967C);

void sub_080496E8(s32 arg0) {
    sub_08048220((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_080496F4);

void sub_0804970C(u8 *arg0) {
    s32 temp_r0;

    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8) && (temp_r0 = sub_08052CCC(0x140, 0x140, 0), (temp_r0 != 0))) {
        sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), temp_r0, 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > (s32) M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), s32 *, 0xC)) {
            sub_08035CC8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
            return;
        }
        sub_080357C8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049778);

void sub_08049864(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0x140;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((0x7F & sub_08054DF8()) + 0x64);
    sub_08065D44(0x231);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08049898(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_080498B4(s32 arg0) {
    sub_08048220((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_080498C0);

void *sub_080498D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u8 *temp_r0;
  temp_r0 = gUnk_0825213C[arg4]((void *) arg0, (void *) arg1, arg2, arg3);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x04000000);
  }
  return temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049904);

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049954);

void sub_08049988(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 1, 7);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x48) == 1)) {
        sub_08049954(temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    }
}

void sub_080499C4(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_080499DC(u8 *arg0)
{
  s32 v0;
  v0 = sub_08052CCC(0x140U, 0x140, 0);
  sub_08034868(M2C_FIELD(arg0, u32 *, 0x34), v0, 1);
  sub_080357C8(M2C_FIELD(arg0, u32 *, 0x34), 4U + arg0, M2C_FIELD(0x2f + arg0, s8 *, 0x0));
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049A0C);

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049A6C);

s32 sub_08049AC4(s32 arg0)
{
  if (M2C_FIELD(M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38), s32 *, 0x2C) & 0x100)
  {
    sub_08049A0C((void *) arg0);
    return -1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049AF8);

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049C00);

void sub_08049C64(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
    if ((temp_r0 != NULL) && !(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = (s8) arg1;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049C90);

void sub_08049D98(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08049DA0(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 < 0) {
        sub_08049A0C(arg0);
    } else if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 8) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x44) = 0x64;
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
    sub_08049C64(arg0, 3);
}

void sub_08049DE4(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
    if ((temp_r0 != NULL) && !(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
    if ((temp_r0_2 != NULL) && !(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0_4 != 0) {
        temp_r0_5 = temp_r0_4 - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
        if (temp_r0_5 == 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
            sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        }
    }
}

void sub_08049E60(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
    if ((s8) M2C_FIELD(arg0, u8 *, 0x2D) == 1) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
    } else {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
    }
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_080499DC;
    M2C_FIELD(temp_r5, s32 **, 4) = gUnk_0825149C;
    sub_08065D44(0x49);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08049EC0(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0x47) {
        sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08049C00(arg0, 3U);
        sub_08049A6C(arg0);
        sub_08049A0C(arg0);
    }
}

void sub_08049F04(s32 arg0) {
    sub_08049A6C((void *) arg0);
    sub_08049A0C((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049F18);

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_08049F40);

void sub_0804A048(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A050(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x44) = 0x96;
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
    sub_08049C64(arg0, 3);
}

void sub_0804A088(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
    if ((temp_r0 != NULL) && !(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
    if ((temp_r0_2 != NULL) && !(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0_4 != 0) {
        temp_r0_5 = temp_r0_4 - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
        if (temp_r0_5 == 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
            sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        }
    }
}

void sub_0804A104(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
    if ((s8) M2C_FIELD(arg0, u8 *, 0x2D) == 1) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
    } else {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
    }
    M2C_FIELD(temp_r5, s32 **, 4) = gUnk_082514C0;
    sub_08065D44(0x49);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A15C(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0x47) {
        sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08049C00(arg0, 3U);
        M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
        sub_08049A6C(arg0);
        sub_08049A0C(arg0);
    }
}

void sub_0804A1A4(s32 arg0) {
    sub_08049A6C((void *) arg0);
    sub_08049A0C((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_0804A1B8);

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_0804A1E0);

void sub_0804A2E8(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A2F0(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
    sub_08049C64(arg0, 3);
}

void sub_0804A328(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
    if ((temp_r0 != NULL) && !(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
    if ((temp_r0_2 != NULL) && !(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0_4 != 0) {
        temp_r0_5 = temp_r0_4 - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
        if (temp_r0_5 == 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
            sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        }
    }
}

void sub_0804A3A4(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
    if ((s8) M2C_FIELD(arg0, u8 *, 0x2D) == 1) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
    } else {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
    }
    M2C_FIELD(temp_r5, s32 **, 4) = gUnk_082514E4;
    sub_08065D44(0x49);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A3FC(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0x47) {
        sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08049C00(arg0, 3U);
        M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
        sub_08049A6C(arg0);
        sub_08049A0C(arg0);
    }
}

void sub_0804A444(s32 arg0) {
    sub_08049A6C((void *) arg0);
    sub_08049A0C((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_0804A458);

INCLUDE_ASM("asm/nonmatchings/code_080494DC", sub_0804A480);
