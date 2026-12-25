#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_56", sub_08001B04);

void sub_08001BC4(u8 *arg0) {
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

void Entity56_Update(u8 *arg0) {
    if ((sub_08024218(arg0, 1, NULL) != NULL) || (sub_08006ED4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC)) == 2)) {
        sub_08001BC4(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0) <= 0) {
        sub_08001BC4(arg0);
    }
}
