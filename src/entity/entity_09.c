#include "global.h"

void sub_080002F4(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = arg1 + 0x44;
  if (!(0x8000 & M2C_FIELD(v0, u16 *, 2)))
  {
    sub_08024D98(arg1, arg2, 2, 1);
    sub_08065D44(0xAB);
  }
}

void *Entity09_Spawn(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r1;

    temp_r0 = sub_08024648(9, (s32) arg0);
    if (temp_r0 == 0) {
        return NULL;
    }
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_080002F4;
    sub_080410D0((void *) temp_r0, 0x10, 0x10);
    sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (sub_08054DF8() & 6);
    M2C_FIELD(temp_r0, s8 *, 2) = 2;
    temp_r1 = temp_r0 + 0x44;
    M2C_FIELD(temp_r1, s32 **, 8) = gUnk_0824FF7C;
    if ((u32) (u16) (M2C_FIELD(arg0, u16 *, 0x1C) - 9) > 1U) {
        M2C_FIELD(arg0, u16 *, 0x1C) = 9U;
    }
    M2C_FIELD(temp_r1, s8 *, 6) = (s8) M2C_FIELD(arg0, u16 *, 0x1C);
    return (void *) temp_r0;
}
