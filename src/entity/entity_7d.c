#include "global.h"

void Entity7D_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d", Entity7D_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d", Entity7D_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d", Entity7D_State3);

void Entity7D_State4(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r2;
  s32 temp_r3;
  s32 temp_r3_2;
  s32 var_r0;
  s32 temp_r0_3;
  temp_r3 = M2C_FIELD(arg0, s32 *, 8);
  if ((temp_r3 != 0) || (M2C_FIELD(arg0, s32 *, 0x14) != 0))
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r3_2 = temp_r3 + temp_r2;
    M2C_FIELD(arg0, s32 *, 8) = temp_r3_2;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
    temp_r0 = temp_r2 - 0x20;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    if (temp_r3_2 < 0)
    {
      M2C_FIELD(arg0, s32 *, 8) = 0;
      var_r0 = 0 - temp_r0;
      if (0 > var_r0)
      {
        var_r0 += 3;
      }
      temp_r0_2 = var_r0 >> 2;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
      if (temp_r0_2 <= 0x1F)
      {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
      }
    }
  }
  temp_r0_3 = M2C_FIELD(arg1, u16 *, 8) - 1;
  M2C_FIELD(arg1, u16 *, 8) = temp_r0_3;
  if (((s32) (temp_r0_3 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void Entity7D_State5(u8 *arg0)
{
  u8 *priv0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r3;
  s32 temp_r3_2;
  u32 temp_r5;
  u8 *temp_r0;
  temp_r0 = (void *) sub_08002628();
  priv0 = temp_r0 + 0x44;
  temp_r3 = M2C_FIELD(temp_r0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((M2C_FIELD(temp_r0, s32 *, 8) + M2C_FIELD(priv0, s16 *, 0xc)) - M2C_FIELD(arg0, s32 *, 8));
  temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
  temp_r3_2 = temp_r3 >> 4;
  temp_r1_2 = temp_r1 >> 4;
  temp_r5 = ((u32) (Sqrt(((temp_r3_2 * temp_r3_2) * 2) + (temp_r1_2 * temp_r1_2)) << 0x10)) >> 0xC;
  if (((s32) temp_r5) > 0x200)
  {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x10) << 9)) / ((s32) temp_r5));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x14) << 9)) / ((s32) temp_r5));
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x18) << 9)) / ((s32) temp_r5));
  }
  if (0x7F >= ((s32) temp_r5))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
  M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
  M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
  M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d", Entity7D_State6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d", Entity7D_State7);
