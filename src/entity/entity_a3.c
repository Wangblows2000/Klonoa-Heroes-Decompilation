#include "global.h"

void *sub_0800B9C8(u8 *arg0, s32 arg1) {
    s8 var_r0;
    u8 *temp_r0;
    u8 *temp_r6;

    temp_r0 = sub_08024654(0xA3, NULL, 1);
    if (temp_r0 == NULL) {
        return NULL;
    }
    sub_080410D0(temp_r0, 0x20, 0x10);
    sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
    temp_r6 = temp_r0 + 0x44;
    M2C_FIELD(temp_r6, void **, 8) = arg0;
    M2C_FIELD(temp_r6, u8 *, 4) = sub_080066A8((s32) M2C_FIELD(arg0, s8 *, 0x2F));
    M2C_FIELD(temp_r0, s16 *, 0x44) = 0x168;
    if (arg1 == 0) {
        sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 7);
        var_r0 = 1;
    } else {
        sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 8);
        var_r0 = 0xFF;
    }
    M2C_FIELD(temp_r6, s8 *, 5) = var_r0;
    sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), temp_r0 + 4, 0x10, 1);
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(temp_r0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0xC));
    sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), temp_r0 + 0x10, 2, 1);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    if (sub_08025044() != 0) {
        sub_08024164(temp_r0, 0x78);
    }
    return temp_r0;
}

void EntityA3_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_a3", EntityA3_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_a3", EntityA3_State2);

void EntityA3_State3(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_r1, u8 *, 0x4E) = (u8) (M2C_FIELD(temp_r1, u8 *, 0x4E) - 1);
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_a3", EntityA3_Update);
