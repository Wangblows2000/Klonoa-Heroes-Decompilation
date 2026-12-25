#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_50", sub_0800E470);

void sub_0800E58C(u8 *arg0) {
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

void Entity50_Update(u8 *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0) != 0) {
        if (((sub_08006590(arg0, 8) != NULL) && (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0) != NULL)) || (sub_08006ED4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC)) > 1) || (temp_r0 = M2C_FIELD(arg0, s32 *, 0x44), (temp_r0 <= 0)) || (M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r0 - 1), ((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0) <= 0))) {
            sub_0800E58C(arg0);
            return;
        }
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
    }
}
