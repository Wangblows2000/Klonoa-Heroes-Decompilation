#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_a1", sub_0800B744);

void EntityA1_Update(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;
    u8 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x44);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (temp_r0 > 0) {
        temp_r4 = temp_r0 - 1;
        M2C_FIELD(arg0, s32 *, 0x48) = temp_r4;
        var_r1 = temp_r4 / 10;
        if (var_r1 > 3) {
            var_r1 = 3;
        }
        if (temp_r4 & 1) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r6, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r6, s32 *, 0xC) + (var_r1 << 8));
            return;
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r6, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r6, s32 *, 0xC) - (var_r1 << 8));
        return;
    }
    M2C_FIELD(gUnk_03003670, void **, 0x198) = temp_r6;
    sub_08052FE0((s32) arg0);
}
