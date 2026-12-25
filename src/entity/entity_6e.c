#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_6e", sub_0800A344);

void *sub_0800A444(struct Entity *self)
{
  u8 *e = sub_08053034();
  void *r;
  if (e != 0)
  {
    s32 z;
    sub_08052FE0((s32) e);
    z = 0;
    e[0] = 3;
    e[1] = 110;
    M2C_FIELD(e, void **, 0x3C) = sub_0800A344;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    M2C_FIELD(e, s32 *, 0x44) = 1;
    M2C_FIELD(e, s32 *, 0x48) = self;
    M2C_FIELD(e, s32 *, 0x4C) = z;
    M2C_FIELD(e, s32 *, 0x50) = z;
    sub_0800A704();
    sub_0803466C();
    r = e;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity6E_Update(struct Entity *a)
{
  u8 *g = (u8 *) (&gUnk_020316C0);
  u8 *h = sub_08006538(gUnk_08267940, 0);
  if (ENTITY_DATA(a, Entity6EData)->unk_0C != (-1))
  {
    ENTITY_DATA(a, Entity6EData)->unk_0C = sub_080078CC(h, 0xC000, ENTITY_DATA(a, Entity6EData)->unk_0C, 0x400);
    if (ENTITY_DATA(a, Entity6EData)->unk_0C == (-1))
    {
      sub_080550D8(0x4000000, sub_080550FC(0x4000000) | 0x400);
    }
  }
  sub_08007954(h, 10, 0);
  M2C_FIELD(g, s32 *, 4) = (M2C_FIELD(g, s32 *, 4) + 1) & 3;
  if (ENTITY_DATA(a, Entity6EData)->unk_08)
  {
    sub_0800A7D0();
    sub_08052FE0(a);
  }
  else
  {
    if (M2C_FIELD(ENTITY_DATA(a, Entity6EData)->unk_04, u8 *, 0x4B) == 3)
    {
      ENTITY_DATA(a, Entity6EData)->unk_08 = 1;
    }
  }
}
