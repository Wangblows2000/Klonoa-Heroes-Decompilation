#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_0f", sub_08017580);

s32 sub_08017638(u8 *arg0)
{
  if ((((((u32) M2C_FIELD(arg0, u8 *, 1)) > 0x4FU) || (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000))) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (sub_08017484(arg0, 0xD) != 0))
  {
    return 1;
  }
  return 0;
}

s32 sub_08017670(u8 *arg0)
{
  if ((((((u32) M2C_FIELD(arg0, u8 *, 1)) > 0x4FU) || (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000))) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (sub_08017484(arg0, 0xE) != 0))
  {
    return 1;
  }
  return 0;
}

s32 sub_080176A8(u8 *arg0)
{
  if ((((((u32) M2C_FIELD(arg0, u8 *, 1)) > 0x4FU) || (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000))) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (sub_08017484(arg0, 0x42) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity0F_Spawn(struct Entity *self)
{
  return (s32) sub_08016CA4(self, 0xF, 0xF);
}
