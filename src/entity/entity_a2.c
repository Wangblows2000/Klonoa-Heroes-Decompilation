#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_a2", sub_0800B808);

void *sub_0800B89C(struct Entity *self)
{
  u8 *p;
  u8 *e = sub_08024654(162, 0, 1);
  if (e == 0)
  {
    return 0;
  }
  M2C_FIELD(e, void **, 0x3C) = sub_08024A98;
  sub_080410D0(e, 32, 16);
  sub_080346BC(M2C_FIELD(e, u8 **, 0x34));
  sub_080347BC(M2C_FIELD(e, s32 *, 0x34), M2C_FIELD(e, s8 *, 0x2F), 6);
  p = e + 0x44;
  e[0x2F] = ((u8 *) self)[0x2F];
  sub_08027B50(M2C_FIELD(e, s8 *, 0x2F), e + 4, 16, 1);
  M2C_FIELD(e, s32 *, 4) += self->posX;
  M2C_FIELD(e, s32 *, 8) += self->posY;
  M2C_FIELD(e, s32 *, 12) += self->posZ;
  M2C_FIELD(p, s16 *, 0) = 10;
  M2C_FIELD(p, u8 **, 8) = self;
  if (sub_08025044())
  {
    sub_08024164(e, 120);
  }
  return e;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_a2", EntityA2_Update);
