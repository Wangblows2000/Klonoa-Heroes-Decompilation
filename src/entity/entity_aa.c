#include "global.h"

void *sub_08011648(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r0;
  temp_r0 = sub_08024888(0xAA, (s32) sub_08027CA8(0xAAU));
  if (temp_r0 == 0)
  {
    return 0;
  }
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), arg1);
  sub_08034898((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 1);
  M2C_FIELD(temp_r0, void **, 0x44) = arg0;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg2;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, u32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) M2C_FIELD(arg0, u8 *, 0x2F);
  return temp_r0;
}

void EntityAA_Update(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x44);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
    if ((M2C_FIELD(arg0, s32 *, 0x48) == 0) && (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)) {
        sub_080344B0((u32) M2C_FIELD(arg0, void **, 0x34));
        sub_08052FE0((s32) arg0);
    }
}
