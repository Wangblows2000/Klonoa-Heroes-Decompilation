#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_7f", sub_08002FF8);

void Entity7F_Update(struct Entity *self)
{
  u8 *p = ((u8 *) self) + 0x44;
  u8 *q = ENTITY_DATA(self, Entity7FData)->unk_00 + 0x44;
  sub_08002650(self, ENTITY_DATA(self, Entity7FData)->unk_00, 0x600);
  if (ENTITY_DATA(self, Entity7FData)->unk_00)
  {
    p[14] = (ArcTan2(M2C_FIELD(ENTITY_DATA(self, Entity7FData)->unk_00, s32 *, 4) - self->posX, M2C_FIELD(q, s16 *, 0xC)) >> 8) - 0x40;
  }
  else
  {
    if ((--M2C_FIELD(p, s16 *, 8)) == 0)
    {
      sub_08007B04(((u8 *) self) + 4, 0x100);
      m4aSongNumStart(0x109);
      sub_080526B4((s32) self->stats);
      sub_080344B0((u32) self->sprite);
      sub_08052FE0((s32) self);
    }
  }
  sub_08001D40(self);
}
