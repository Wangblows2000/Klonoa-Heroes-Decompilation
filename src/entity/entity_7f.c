#include "global.h"

void *sub_08002FF8(u8 *a)
{
  u8 *q;
  u8 *s;
  s32 f;
  void *r;
  u8 *p = (u8 *) sub_08024648(127, 0);
  if (p)
  {
    M2C_FIELD(p, void **, 0x3C) = sub_08024A98;
    M2C_FIELD(p, void **, 0x40) = sub_08024D80;
    sub_08034CB0(M2C_FIELD(p, s32 *, 0x34), 127);
    sub_080346BC(M2C_FIELD(p, u8 **, 0x34));
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
    sub_080410D0(p, 16, 16);
    f = M2C_FIELD(p, s32 *, 0x30);
    f |= 0x100000;
    f |= 0x20000;
    f |= 0x80000000;
    f |= 0x100;
    M2C_FIELD(p, s32 *, 0x30) = f;
    q = p + 0x44;
    M2C_FIELD(q, u8 **, 0) = a;
    s = a + 0x44;
    M2C_FIELD(s, u8 **, 4) = p;
    M2C_FIELD(q, s16 *, 12) = 0xE00;
    M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 4);
    M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 8) + M2C_FIELD(s, s16 *, 12);
    M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 12);
    M2C_FIELD(q, s16 *, 8) = 300;
    M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0) = 1;
    sub_08034898(M2C_FIELD(p, u8 **, 0x34), 6);
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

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
