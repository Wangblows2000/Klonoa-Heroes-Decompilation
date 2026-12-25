#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_27", sub_0800E900);

INCLUDE_ASM("asm/nonmatchings/entity/entity_27", sub_0800E9B4);

void *sub_0800EA94(s32 arg0, s32 arg1)
{
  arg0 = sub_08024648(arg1, arg0);
  if (arg0 == 0)
  {
    return 0;
  }
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A24;
  M2C_FIELD(arg0, void (**)(s32, s32, s32, s32, s32), 0x40) = sub_0800E9B4;
  sub_080410D0((void *) arg0, 0x18, 0x20);
  sub_08034C28(M2C_FIELD(arg0, void **, 0x34), 0x27, 4);
  sub_080346A0(M2C_FIELD(arg0, void **, 0x34), 4);
  sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 4);
  M2C_FIELD(arg0, u8 *, 2) = 1;
  return (void *) arg0;
}

s32 Entity27_Spawn(struct Entity *self)
{
  return (s32) sub_0800EA94(self, 0x27);
}
