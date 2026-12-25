#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_6d", sub_0801C510);

void Entity6D_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = self->posY + 0x2000;
  self->posY = temp_r0;
  if (temp_r0 > 0x10000)
  {
    self->state = (u8) (self->state + 1);
    self->callback = 0;
  }
  ENTITY_DATA(self, Entity6DData)->unk_00 = (s32) (ENTITY_DATA(self, Entity6DData)->unk_00 - 1);
}

void Entity6D_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity6DData)->unk_00 - 1;
  ENTITY_DATA(self, Entity6DData)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    self->posX = (s32) self->velX;
    self->posY = (s32) self->velY;
    self->posZ = (s32) self->velZ;
    self->callback = sub_08024A98;
    self->state = (u8) (self->state + 1);
  }
}

void Entity6D_State3(struct Entity *self)
{
  s32 sp0[3];
  s32 temp_r0;
  u8 *temp_r0_2;
  temp_r0 = self->posY + 0xFFFFE000;
  self->posY = temp_r0;
  if (temp_r0 <= 0x20)
  {
    self->posY = 0;
    temp_r0_2 = sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    if (temp_r0_2 != 0)
    {
      sub_0804779C(temp_r0_2, sub_08053200(((u8 *) self) + 4, temp_r0_2 + 4, (u8 *) sp0), 2, 1);
    }
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
    m4aSongNumStart(0xF0);
    self->state = (u8) (self->state + 1);
  }
}

void Entity6D_State4(struct Entity *self)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}

void Entity6D_Update(struct Entity *self)
{
  gUnk_08250C7C[self->state](self);
}
