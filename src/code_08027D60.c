#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08027D60);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08027E00);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08027EE0);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_080280DC);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028138);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_080281C0);

void sub_08028238(void) {
    gUnk_03000008 = 0x91020101;
}

s32 sub_08028248(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x44534D41;
    M2C_FIELD(arg0, s32 *, 4) = (s32) gUnk_03000008;
    return 0x10;
}

s32 sub_08028260(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) == 0x44534D41) {
        gUnk_03000008 = M2C_FIELD(arg0, s32 *, 4);
    } else {
        sub_08028238();
    }
    return 0x10;
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028288);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_080289F8);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028A2C);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028A98);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028C90);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028CD4);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028D64);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029058);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029088);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_080290F0);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029188);

void sub_080295DC(void) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(gUnk_03000004, s8 *, 0x1F10);
    if (temp_r1 == 0) {
        if (8 & M2C_FIELD(gUnk_03000004, u16 *, 0x1002)) {
            M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = 1;
            sub_08065D44(0x276);
        }
    } else if ((s32) temp_r1 <= 4) {
        if (1 & M2C_FIELD(gUnk_03000004, u16 *, 0x1002)) {
            sub_08028A2C(M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) + 0xA, 0);
            sub_08065D44(0x79);
        }
        if ((0x40 & M2C_FIELD(gUnk_03000004, u16 *, 0x1004)) && ((s32) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) > 1)) {
            M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = (s8) ((u8) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) - 1);
            sub_08065D44(0x78);
        }
        if ((0x80 & M2C_FIELD(gUnk_03000004, u16 *, 0x1004)) && ((s32) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) <= 3)) {
            M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = (s8) ((u8) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) + 1);
            sub_08065D44(0x78);
        }
        if (0xA & M2C_FIELD(gUnk_03000004, u16 *, 0x1002)) {
            M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = 0;
            sub_08028C90();
            sub_08065D44(0x26F);
        }
    } else if (3 & M2C_FIELD(gUnk_03000004, u16 *, 0x1002)) {
        M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = 0;
        sub_08028C90();
        sub_08065D44(0x26F);
    }
    if ((s32) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) > 7) {
        M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = 0;
    }
    if ((s8) (u8) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) != 0) {
        sub_08028C90();
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029720);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029BA0);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029D30);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802A520);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802A880);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802AF70);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802B200);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802B974);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802BE7C);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802C16C);

void sub_0802CA40(void) {
    gUnk_03000030 = 0;
    gUnk_03000032 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802CA54);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802CB40);

void *sub_0802CC30(void) {
    return gUnk_0828FD60 + gUnk_0828FD20;
}

void sub_0802CC44(s32 arg0) {
    memset((void *) arg0, 0, 0x68U);
}

void sub_0802CC54(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *v1;
  u8 *v0;
  M2C_FIELD(arg0, s32 *, 0) |= 1 << arg1;
  v0 = arg0 + 4;
  v1 = v0 + (arg1 * 2);
  M2C_FIELD(v1, s16 *, 0) = arg2;
}

u16 sub_0802CC6C(s32 arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  v0 = 2U * arg1;
  v1 = 4U + ((s32) arg0);
  arg0 = v1 + v0;
  arg1 = arg0;
  return M2C_FIELD(arg1, s16 *, 0);
}

void sub_0802CC78(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802CC80);

void sub_0802CCCC(s32 arg0, u32 arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  u8 *temp_r4;
  if (arg1 <= 3U)
  {
    v0 = (arg1 * 0x10) + 0x28;
    temp_r4 = arg0 + v0;
    M2C_FIELD(temp_r4, s32 *, 4) = arg2;
    if (arg3 != 0)
    {
      M2C_FIELD(temp_r4, void **, 8) = sub_0804E57C(arg2);
      M2C_FIELD(temp_r4, void **, 0xC) = sub_0804E584((void *) arg2);
    }
  }
}

void sub_0802CCF8(s32 arg0, u32 arg1, s32 arg2)
{
  s32 v0;
  s32 temp_r4;
  u8 *temp_r0;
  if (arg1 <= 3U)
  {
    v0 = (arg1 * 0x10) + 0x28;
    temp_r0 = arg0 + v0;
    temp_r4 = M2C_FIELD(temp_r0, u32 *, 8);
    if (temp_r4 != 0)
    {
      sub_08052E50(temp_r4, sub_0804E56C(M2C_FIELD(temp_r0, void **, 4)), arg2);
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802CD24);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802CD94);

void sub_0802CD9C(s32 arg0) {
    gUnk_03003084 = arg0;
}
