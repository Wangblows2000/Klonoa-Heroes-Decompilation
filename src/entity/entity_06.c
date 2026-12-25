#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_06", sub_08013BB4);

void sub_08013CCC(u8 *arg0) {
    sub_08034C6C(M2C_FIELD(arg0, void **, 0), 0x3E, 2);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0), 0, 3);
    M2C_FIELD(arg0, s32 *, 0x20) = 0x200;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0xD00;
    sub_08034CB0(M2C_FIELD(arg0, s32 *, 4), 0x3E);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 4), 0, 0xA);
    sub_08034898((void *) M2C_FIELD(arg0, s32 *, 4), 0x20);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0xFFFFE300;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x900;
    sub_08034CB0(M2C_FIELD(arg0, s32 *, 8), 0x3E);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 8), 0, 7);
    sub_08034898((void *) M2C_FIELD(arg0, s32 *, 8), 0x20);
    M2C_FIELD(arg0, s32 *, 0x38) = 0x1F00;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0xD00;
    M2C_FIELD(arg0, s32 *, 0x84) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x88) = 0xC8;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06", sub_08013D58);

void sub_08013E88(u8 *arg0) {
    sub_08034C6C(M2C_FIELD(arg0, void **, 0), 0x3E, 2);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0), 0, 0xC);
    M2C_FIELD(arg0, s32 *, 0x20) = 0x500;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x900;
    sub_08034CB0(M2C_FIELD(arg0, s32 *, 4), 0x3E);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 4), 0, 0xA);
    sub_08034898((void *) M2C_FIELD(arg0, s32 *, 4), 0x20);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0xFFFFDE00;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x600;
    sub_08034CB0(M2C_FIELD(arg0, s32 *, 8), 0x3E);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 8), 0, 7);
    sub_08034898((void *) M2C_FIELD(arg0, s32 *, 8), 0x20);
    M2C_FIELD(arg0, s32 *, 0x38) = 0x2500;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0x1600;
    sub_08034CB0(M2C_FIELD(arg0, s32 *, 0xC), 0x3E);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0xC), 0, 0xD);
    sub_08034898((void *) M2C_FIELD(arg0, s32 *, 0xC), -0x30);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xFFFFFA00;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1100;
    sub_08034CB0(M2C_FIELD(arg0, s32 *, 0x10), 0x3E);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x10), 0, 0xE);
    sub_08034898((void *) M2C_FIELD(arg0, s32 *, 0x10), -0x31);
    M2C_FIELD(arg0, s32 *, 0x50) = 0xFFFFF400;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0xFFFFFB00;
    M2C_FIELD(arg0, s32 *, 0x84) = 0x64;
    M2C_FIELD(arg0, s32 *, 0x88) = 0xC8;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06", sub_08013F70);

INCLUDE_ASM("asm/nonmatchings/entity/entity_06", sub_080140F4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_06", sub_08014164);

s32 Entity06_Spawn(s32 arg0) {
    return (s32) sub_08014164(arg0, 6);
}
