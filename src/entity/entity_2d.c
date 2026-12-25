#include "global.h"

void sub_0800C314(u8 *arg0) {
    sub_08034C6C(M2C_FIELD(arg0, void **, 0), 0x33, 1);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0), 0, 3);
    sub_08034C6C(M2C_FIELD(arg0, void **, 4), 0x6C, 1);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 4), 0, 3);
    sub_08034898(M2C_FIELD(arg0, void **, 4), -0x28);
    M2C_FIELD(arg0, s32 *, 0x80) = 8;
}

void sub_0800C358(u8 *arg0) {
    sub_08034BF8(M2C_FIELD(arg0, void **, 0), 1, 0x33);
    sub_08034C6C(M2C_FIELD(arg0, void **, 0), 0x33, 1);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0), 0, 4);
    sub_08034BF8(M2C_FIELD(arg0, void **, 4), 1, 0x6C);
    sub_08034C6C(M2C_FIELD(arg0, void **, 4), 0x6C, 1);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 4), 0, 3);
    sub_08034898(M2C_FIELD(arg0, void **, 4), -0x28);
    M2C_FIELD(arg0, s32 *, 0x80) = 8;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_2d", sub_0800C3B0);

INCLUDE_ASM("asm/nonmatchings/entity/entity_2d", sub_0800C44C);

s32 Entity2D_Spawn(s32 arg0) {
    return (s32) sub_0800C44C(arg0, 0x2D, 0x2D);
}
