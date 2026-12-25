#include "global.h"

void *sub_08003EDC(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = sub_08024648(0x87, 0);
    if (temp_r0 == 0) {
        return NULL;
    }
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08003710;
    M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
    sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7E);
    sub_080346BC((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 0);
    sub_080410D0((void *) temp_r0, 8, 8);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
    M2C_FIELD(temp_r0, void **, 0x44) = arg0;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x1200);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 0xE00);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    if (sub_08025044() != 0) {
        sub_08024164((void *) temp_r0, 0x78);
    }
    return (void *) temp_r0;
}

void Entity87_State5(u8 *arg0) {
    u8 *var_r4;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(gUnk_020316C0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s8 *, 2) = 6;
    }
    var_r4 = gUnk_0203170C;
    do {
        sub_080041B8(var_r4);
        var_r4 += 0x54;
    } while ((s32) var_r4 <= (s32) (gUnk_0203170C + 0x24C));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_87", Entity87_Update);
