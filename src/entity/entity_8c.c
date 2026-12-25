#include "global.h"

void sub_08024D80(void) {

}

void sub_08024D84(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_08027B50(arg1, arg0 + 0x1C, arg2, arg3);
}

void sub_08024D98(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  s32 v0;
  v0 = gUnk_03003080 * arg2;
  v1 = 8;
  v2 = arg3 << v1;
  sub_08027B50(arg1, arg0 + 0x1CU, v0, v2);
}

void sub_08024DB8(s32 arg0, s32 arg1)
{
  arg1 = (arg1 * gUnk_03003060) / 0x100;
  sub_08007840((void *) arg0, 0x800, arg1);
}

void sub_08024DE0(u8 *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = M2C_FIELD(arg0, s32 *, 0) * gUnk_03003080;
    if (var_r0 < 0) {
        var_r0 += 0xFF;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (var_r0 >> 8);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 8) * gUnk_03003080;
    if (var_r0_2 < 0) {
        var_r0_2 += 0xFF;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (var_r0_2 >> 8);
}

s32 sub_08024E10(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0 * gUnk_03003080;
    if (var_r0 < 0) {
        var_r0 += 0xFF;
    }
    return var_r0 >> 8;
}

s32 sub_08024E28(s32 arg0) {
    return (s32) (arg0 << 8) / (s32) gUnk_03003080;
}

void sub_08024E3C(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r0 = M2C_FIELD(arg0, void **, 0x38);
    temp_r4 = M2C_FIELD(temp_r0, void **, 0x20);
    if ((s32) (s16) M2C_FIELD(temp_r0, u16 *, 0) > 0) {
        M2C_FIELD(temp_r4, u16 *, 0x1E) = (u16) M2C_FIELD(temp_r0, u16 *, 0);
        return;
    }
    sub_08025158((s32) M2C_FIELD(arg0, u8 *, 1));
    M2C_FIELD(temp_r4, u16 *, 0x1E) = 0xFFFFU;
}

void sub_08024E68(u8 *arg0) {
    u32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        sub_08024E3C(arg0);
        sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x34);
    if (temp_r0 != 0) {
        sub_080344B0(temp_r0);
    }
    sub_08052FE0((s32) arg0);
}

s32 sub_08024E94(u8 *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s32 *, 8);
}

s32 sub_08024E9C(u8 *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s32 *, 0xC);
}

s32 sub_08024EA4(u8 *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s32 *, 0x10);
}

void *sub_08024EAC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u8 *temp_r0;

    temp_r0 = sub_08024934(arg2, arg3);
    if (temp_r0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r0, s8 *, 1) = 0x8C;
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A98;
    M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
    sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), arg4);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) arg1;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x48) = arg5;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = arg6;
    M2C_FIELD(temp_r0, s32 *, 0x50) = arg7;
    if (arg7 == 0) {
        M2C_FIELD(temp_r0, s32 *, 0x50) = -1;
    }
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
    if (M2C_FIELD(temp_r0, s32 *, 0x4C) != 0) {
        M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg6, s32 *, 4));
        M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg6, s32 *, 8));
        M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg6, s32 *, 0xC));
    }
    return temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_8c", Entity8C_Update);
