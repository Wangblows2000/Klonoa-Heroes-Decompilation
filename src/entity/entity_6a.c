#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", sub_0801F778);

void sub_0801F81C(void) {
    sub_0804EAD0(1, M2C_FIELD(gUnk_020316C0, s32 *, 0));
    sub_080550D8(0x04000000, M2C_FIELD(gUnk_020316C0, u16 *, 4));
    sub_080550D8(0x04000050, M2C_FIELD(gUnk_020316C0, u16 *, 6));
    sub_080550D8(0x04000052, M2C_FIELD(gUnk_020316C0, u16 *, 8));
    sub_080550D8(0x0400000C, M2C_FIELD(gUnk_020316C0, u16 *, 0xA));
    sub_080550D8(0x04000040, M2C_FIELD(gUnk_020316C0, u16 *, 0xC));
    sub_080550D8(0x04000044, M2C_FIELD(gUnk_020316C0, u16 *, 0xE));
    sub_080550D8(0x04000018, M2C_FIELD(gUnk_020316C0, u16 *, 0x10));
    sub_080550D8(0x0400001A, M2C_FIELD(gUnk_020316C0, u16 *, 0x12));
    sub_080550D8(0x04000048, M2C_FIELD(gUnk_020316C0, u16 *, 0x14));
    sub_080550D8(0x0400004A, M2C_FIELD(gUnk_020316C0, u16 *, 0x16));
    sub_080550D8(0x04000000, 0xFBFF & sub_080550FC(0x04000000));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", sub_0801F8C0);

void sub_0801F970(s32 arg0) {
    sub_080550D8(0x0400000C, 0x401U);
    sub_080550D8(0x04000050, 0x1A44U);
    sub_080550D8(0x04000048, (0xFF00 & sub_080550FC(0x04000048)) | 0x3F);
    sub_080550D8(0x0400004A, (0xFF00 & sub_080550FC(0x0400004A)) | 0x1B);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", sub_0801F9CC);

void Entity6A_State0(u8 *arg0, u8 *arg1) {
    s32 temp_r0;

    sub_080550D8(0x04000000, 0x9BFF & sub_080550FC(0x04000000));
    temp_r0 = sub_080078CC(sub_08006538(M2C_FIELD(arg1, void **, 4), (s32) M2C_FIELD(arg1, s8 *, 0xD)), 0x20, M2C_FIELD(arg1, s32 *, 8), 0x1000);
    M2C_FIELD(arg1, s32 *, 8) = temp_r0;
    if (temp_r0 == -1) {
        M2C_FIELD(arg1, s32 *, 8) = 0;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", Entity6A_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", sub_0801FB5C);

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", Entity6A_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", Entity6A_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", Entity6A_State4);

void Entity6A_State5(s32 arg0) {
    sub_0801F81C();
    sub_08052FE0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", Entity6A_Update);
