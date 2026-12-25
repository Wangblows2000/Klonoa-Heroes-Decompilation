#include "global.h"

void EntityA9_Update(u8 *arg0)
{
  u32 sp0;
  u8 *temp_r0;
  if (M2C_FIELD(arg0, s32 *, 0x44) == 2)
  {
    temp_r0 = sub_08024218(arg0, 1, &sp0);
    if (temp_r0 != 0)
    {
      sub_0803F204((s32) temp_r0, sp0, 8, 1);
      M2C_FIELD(arg0, s32 *, 0x18) = 0;
      M2C_FIELD(arg0, s32 *, 0x10) = 0;
      M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
  }
  if (sub_08006ED4(M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18)) == 0)
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
  }
  if ((M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0) <= 0) && (M2C_FIELD(arg0, s32 *, 0x44) == 2))
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
  }
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0)
  {
    sub_080526B4((s32) M2C_FIELD(arg0, s16 **, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
  }
}
