#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_2a", sub_0800C5B4);

void *sub_0800C694(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A24;
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32, s32, s32), 0x40) = sub_0800C5B4;
  sub_080410D0((void *) temp_r0, 0x18, 0x20);
  sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 4);
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 5);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return (void *) temp_r0;
}

s32 Entity2A_Spawn(struct Entity *self)
{
  return (s32) sub_0800C694(self, 0x2A);
}
