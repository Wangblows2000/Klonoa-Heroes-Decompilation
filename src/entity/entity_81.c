#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_81", sub_0801CB74);

void *sub_0801CC4C(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = sub_0801CB74(0x81, (void *) arg0, arg1);
    if (temp_r0 == NULL) {
        return NULL;
    }
    if ((s32) (7 & sub_08054DF8()) <= 3) {
        sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 1);
        sub_080410D0(temp_r0, 8, 8);
    } else {
        sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 0);
        sub_080410D0(temp_r0, 4, 8);
    }
    return temp_r0;
}

void Entity81_Update(u8 *arg0) {
    u8 *temp_r1_2;
    s32 temp_r0_2;
    s32 temp_r1;
    u8 *temp_r0;

    temp_r0 = sub_08024218(arg0, 1, NULL);
    if (temp_r0 != NULL) {
        sub_0804779C(temp_r0, M2C_FIELD(arg0, s32 *, 0x48), 3, 1);
        goto block_3;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 4) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
    if (sub_08006ED4(temp_r0_2, temp_r1) != 0) {
block_3:
        sub_080526B4((s32) M2C_FIELD(arg0, s16 **, 0x38));
        sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
        sub_08052FE0((s32) arg0);
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, s16 **, 0x38);
    if ((s32) M2C_FIELD(temp_r1_2, s16 *, 0) <= 0) {
        sub_080526B4((s32) temp_r1_2);
        sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
        sub_08052FE0((s32) arg0);
    }
}
