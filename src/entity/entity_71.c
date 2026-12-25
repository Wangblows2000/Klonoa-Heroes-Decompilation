#include "global.h"

void sub_08001C34(u8 *arg0) {
    sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void *sub_08001C4C(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08024888(0x71, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08001C34;
  sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), 0, 0);
  M2C_FIELD(temp_r0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  return temp_r0;
}

void Entity71_Update(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080344B0((u32) M2C_FIELD(arg0, void **, 0x34));
        sub_08052FE0((s32) arg0);
    }
}
