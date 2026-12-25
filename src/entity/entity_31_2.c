#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_31_2", Entity31_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_31_2", Entity31_State2);

void Entity31_State3(struct Entity *self)
{
  s32 temp_r0;
  if (ENTITY_DATA(self, Entity31Data)->unk_00 == 0x5E)
  {
    sub_08024B10(self, 0xBA);
  }
  if ((sub_08034824(self->sprite) != 0) && (!(ENTITY_DATA(self, Entity31Data)->unk_08 & 0x100)))
  {
    sub_080345E4(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 | 0x100);
  }
  temp_r0 = ENTITY_DATA(self, Entity31Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity31Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    sub_080345F0(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 & 0xFFFFFEFF);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
    self->state = 4;
  }
  if (sub_08006590(self, 0x2600 / ((s32) gUnk_03003080)) != 0)
  {
    sub_080345F0(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 & 0xFFFFFEFF);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 5;
  }
}

void Entity31_State4(struct Entity *self)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    self->state = 1;
  }
}

void Entity31_State5(struct Entity *self)
{
  s32 sp0[3];
  u8 *temp_r0;
  self->flags = (s32) (self->flags & 0x7FFFFFFF);
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 4)
  {
    m4aSongNumStart(0xBB);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    temp_r0 = sub_08006590(self, 0xB504);
    if (temp_r0 != 0)
    {
      self->direction = (s8) sub_08053200(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
      sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
      self->direction = 0;
    }
    sub_080347BC((s32) self->sprite, (s32) self->direction, 9);
    ENTITY_DATA(self, Entity31Data)->unk_0C = 0xA;
    self->state = 6;
  }
}

void Entity31_State6(struct Entity *self)
{
  s32 sp0[3];
  s32 temp_r0_2;
  u8 *temp_r0;
  if (sub_08034824(self->sprite) != 0)
  {
    temp_r0 = sub_08006590(self, 0xB504);
    if (temp_r0 != 0)
    {
      self->direction = (u8) sub_08053200(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
      sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
      self->direction = 0U;
    }
    temp_r0_2 = ENTITY_DATA(self, Entity31Data)->unk_0C - 1;
    ENTITY_DATA(self, Entity31Data)->unk_0C = temp_r0_2;
    if (temp_r0_2 <= 0)
    {
      sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
      sub_080345E4(self->sprite);
      ENTITY_DATA(self, Entity31Data)->unk_00 = 0x78;
      ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 | 0x100);
      self->state = 7;
    }
  }
}

void Entity31_State7(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity31Data)->unk_00;
  if (temp_r0 <= 0)
  {
    if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x100)
    {
      sub_080345F0(self->sprite);
      ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 & 0xFFFFFEFF);
    }
  }
  else
  {
    ENTITY_DATA(self, Entity31Data)->unk_00 = (s32) (temp_r0 - 1);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    self->flags = (s32) (self->flags | 0x80000000);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    self->state = 1;
  }
}

void Entity31_State8(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_31_2", Entity31_Update);
