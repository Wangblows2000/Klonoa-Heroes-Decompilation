#include "global.h"

s32 sub_08002628(void)
{
  return gUnk_020316C0.unk_24;
}

void sub_08002634(struct Entity *self)
{
  u8 *a = M2C_FIELD((u8 *) (&gUnk_020316C0), u8 **, 0x24);
  u8 *b = a + 0x44;
  u8 *c = M2C_FIELD(b, u8 **, 4);
  M2C_FIELD(self, u8 **, 0x44) = a;
  M2C_FIELD(self, u8 **, 0x48) = M2C_FIELD(b, u8 **, 4);
  M2C_FIELD(c, u8 **, 0x44) = self;
  M2C_FIELD(b, u8 **, 4) = self;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_85", sub_08002650);

INCLUDE_ASM("asm/nonmatchings/entity/entity_85", sub_08002764);

void Entity85_Update(struct Entity *self)
{
  u8 *p = ((u8 *) self) + 0x44;
  u8 *q = M2C_FIELD(self, u8 **, 0x44) + 0x44;
  u8 t;
  sub_08002650(self, M2C_FIELD(self, u8 **, 0x44), 0x80);
  self->posZ = M2C_FIELD(M2C_FIELD(self, u8 **, 0x44), s32 *, 0xC);
  p[14] = (ArcTan2(M2C_FIELD(M2C_FIELD(self, u8 **, 0x44), s32 *, 4) - self->posX, M2C_FIELD(q, s16 *, 0xC)) >> 8) - 0x40;
  t = M2C_FIELD(self, u8 **, 0x44)[0x2F];
  ((u8 *) self)[0x2F] = t;
}
