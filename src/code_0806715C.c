#include "global.h"

void sub_0806715C(s32 arg0, u8 *arg1) {
    M2C_FIELD(arg1, u8 *, 0x2F) = (u8) M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x40), u8 *, 0);
    M2C_FIELD(arg1, u8 **, 0x40) = (u8 *) (M2C_FIELD(arg1, u8 **, 0x40) + 1);
}

void sub_08067170(s32 arg0, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg1, u8 **, 0x40);
    M2C_FIELD(arg1, u8 *, 0x1E) = (u8) M2C_FIELD(temp_r0, u8 *, 0);
    M2C_FIELD(arg1, u8 **, 0x40) = (u8 *) (temp_r0 + 1);
}

void sub_0806717C(s32 arg0, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg1, u8 **, 0x40);
    M2C_FIELD(arg1, u8 *, 0x1F) = (u8) M2C_FIELD(temp_r0, u8 *, 0);
    M2C_FIELD(arg1, u8 **, 0x40) = (u8 *) (temp_r0 + 1);
}

void sub_08067188(s32 arg0, u8 *arg1) {
    M2C_FIELD(arg1, u8 *, 0x26) = (u8) M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x40), u8 *, 0);
    M2C_FIELD(arg1, u8 **, 0x40) = (u8 *) (M2C_FIELD(arg1, u8 **, 0x40) + 1);
}

void sub_0806719C(s32 arg0, u8 *arg1) {
    M2C_FIELD(arg1, u8 *, 0x27) = (u8) M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x40), u8 *, 0);
    M2C_FIELD(arg1, u8 **, 0x40) = (u8 *) (M2C_FIELD(arg1, u8 **, 0x40) + 1);
}

void sub_080671B0(void) {

}
