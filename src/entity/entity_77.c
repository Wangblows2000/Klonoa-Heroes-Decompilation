#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_77", sub_0801C21C);

INCLUDE_ASM("asm/nonmatchings/entity/entity_77", sub_0801C258);

void *sub_0801C2D8(s32 arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08024648(0x77, 0);
    if (temp_r0 == 0) {
        return NULL;
    }
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A98;
    M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08019B8C;
    sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x77);
    sub_080346BC((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 0);
    sub_080410D0((void *) temp_r0, 0x10, 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
    temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
    if (sub_08025044() != 0) {
        sub_08024164((void *) temp_r0, 0x96);
    }
    sub_08024FF0((void *) temp_r0, 1);
    M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0x3C;
    sub_080346A0((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 4);
    sub_0801C21C((void *) temp_r0, 0);
    return (void *) temp_r0;
}

void Entity77_Update(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x48);
    if (!(temp_r1 & 0x8000)) {
        if ((s32) M2C_FIELD(temp_r2, s16 *, 0) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x258;
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (temp_r1 | 0x8000);
        }
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
        if (temp_r0 <= 0) {
            M2C_FIELD(temp_r2, s16 *, 0) = (s16) M2C_FIELD(temp_r2, u16 *, 2);
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) & 0xFFFF7FFF);
            sub_0801D628(arg0, 0);
            sub_08065D44(0xF8);
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x50) - 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0_2;
    sub_0801C258((s32) arg0, 0, temp_r0_2 / 20);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0x3C;
    }
}
