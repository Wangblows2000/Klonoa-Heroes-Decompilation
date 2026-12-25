#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_96", sub_0801D3E4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_96", sub_0801D474);

INCLUDE_ASM("asm/nonmatchings/entity/entity_96", sub_0801D504);

void Entity96_Update(u8 *arg0) {
    s32 sp0;
    u8 *temp_r0;

    if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 8)) {
        temp_r0 = sub_08024218(arg0, 1, &sp0);
        if (temp_r0 != NULL) {
            sub_0804779C(temp_r0, sp0, 2, 1);
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 8);
        }
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
        sub_080344B0((u32) M2C_FIELD(arg0, void **, 0x34));
        sub_08052FE0((s32) arg0);
    }
}
