#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C2A4);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C2E0);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C330);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C3DC);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C4B0);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C51C);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C5E4);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C6C4);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C738);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C784);

void sub_0803C7E4(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    sub_080348D0(M2C_FIELD(arg0, void **, 0x34));
}

void sub_0803C808(u8 *arg0)
{
  s32 v0;
  v0 = sub_08052CCC(0x80, 0x80, 0);
  sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), v0, 0);
  sub_080357C8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C834);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803C8FC);

void sub_0803CA14(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803CA1C(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
    if (((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (M2C_FIELD(gUnk_03003670, s32 *, 0x16C) & 7)) && (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != NULL)) {
        M2C_FIELD(temp_r5, s16 *, 0) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        return;
    }
    if (M2C_FIELD(temp_r5, s16 *, 0) == 0) {
        sub_0803C784(arg0);
    }
}

void sub_0803CA80(s32 arg0) {
    sub_0803C784((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CA8C);

void sub_0803CAE0(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_0803C784(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CAFC);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CB30);

void sub_0803CC60(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803CC68(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, s16 **, 0x38);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
    if (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != NULL) {
        M2C_FIELD(temp_r5, s16 *, 0) = 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x44) == 0) || (M2C_FIELD(temp_r5, s16 *, 0) == 0) || ((s32) M2C_FIELD(arg0, s32 *, 8) < 0)) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CCB0);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CD28);

void sub_0803CD90(s32 arg0) {
    sub_0803C784((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CD9C);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CDD0);

s32 sub_0803CF30(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_0803CDD0((void *) arg0, arg1, arg2, arg3, 0, 0);
    sub_0803CDD0((void *) arg0, arg1, arg2, arg3, -2, 0);
    return (s32) sub_0803CDD0((void *) arg0, arg1, arg2, arg3, 2, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CF80);

void sub_0803CFD8(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 0x14;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803CFFC);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D06C);

void sub_0803D124(u8 *arg0) {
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

void sub_0803D180(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 3) = 6;
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D188);

void sub_0803D1EC(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_0803C784(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D208);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D23C);

void sub_0803D384(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D38C);

void sub_0803D4AC(u8 *arg0) {
    if ((s8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x38), u8 *, 0x26) == 1) {
        sub_08064B94(0x43);
    }
    sub_0803C784(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D4D4);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D4EC);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D548);

void sub_0803D678(u8 *arg0) {
    sub_08065D44(0x42);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D690);

void sub_0803D744(s32 arg0) {
    sub_0803C784((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D750);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D768);

void sub_0803D838(u8 *arg0) {
    sub_08065D44(0x45);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803D850(u8 *arg0)
{
  u8 *v2;
  s16 *v0;
  v2 = arg0;
  v0 = M2C_FIELD(v2 + 0x38, s16 **, 0x0);
  M2C_FIELD(v2, s32 *, 0x44) -= 1;
  if ((M2C_FIELD(v2, s32 *, 0x44) != 0) && (0 != M2C_FIELD(v0, s16 *, 0)))
  {
    if (0 > M2C_FIELD(v2 + 0x8, s32 *, 0x0))
    {
      M2C_FIELD(v2, s32 *, 8) = 0;
      goto block_4;
    }
  }
  else
  {
    block_4:
    M2C_FIELD(v2, s8 *, 3) = 2;

  }
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D87C);

void sub_0803D8E8(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0x47) {
        sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_0803D920(s32 arg0) {
    sub_0803C784((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D92C);

INCLUDE_ASM("asm/nonmatchings/code_0803C2A4", sub_0803D944);
