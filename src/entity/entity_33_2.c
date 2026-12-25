#include "global.h"

void Entity33_State1(struct Entity *self)
{
  s32 temp_r0;
  u8 *var_r4;
  if (sub_08006590(self, 0x1C) != 0)
  {
    ENTITY_DATA(self, Entity33Data)->unk_00 = 0xA;
    sub_080410D0(self, 8, 0x10);
    sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
    var_r4 = ((u8 *) self) + 0x2F;
    self->state = 2;
  }
  else
  {
    temp_r0 = ENTITY_DATA(self, Entity33Data)->unk_00 - 1;
    ENTITY_DATA(self, Entity33Data)->unk_00 = temp_r0;
    var_r4 = ((u8 *) self) + 0x2F;
    if (temp_r0 <= 0)
    {
      ENTITY_DATA(self, Entity33Data)->unk_00 = 0xF0;
      sub_080347BC((s32) self->sprite, (s32) self->direction, 2);
    }
    if (sub_08034824((void *) ((s32) self->sprite)) != 0)
    {
      ENTITY_DATA(self, Entity33Data)->unk_00 = 0xF0;
      sub_080347BC((s32) self->sprite, (s32) self->direction, 0);
    }
  }
  M2C_FIELD(var_r4, s8 *, 0) = (s8) sub_080066E8((s32) self);
}

void Entity33_State2(struct Entity *self)
{
  s32 temp_r5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r1;
  temp_r5 = ENTITY_DATA(self, Entity33Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity33Data)->unk_00 = temp_r5;
  if (temp_r5 == 1)
  {
    sub_08024B10(self, 0xC9);
    temp_r0 = sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    if (temp_r0 != 0)
    {
      ENTITY_DATA(self, Entity33Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity33Data)->unk_04 | temp_r5);
      ENTITY_DATA(self, Entity33Data)->unk_0C = temp_r0;
      temp_r1 = ENTITY_DATA(self, Entity33Data)->unk_08;
      if (temp_r1 != 0)
      {
        M2C_FIELD(temp_r1, s32 *, 0x50) = 0x1E;
      }
    }
  }
  else
  {
    if (temp_r5 == 0)
    {
      if (ENTITY_DATA(self, Entity33Data)->unk_04 & 1)
      {
        temp_r0_2 = ENTITY_DATA(self, Entity33Data)->unk_0C;
        if (temp_r0_2 != 0)
        {
          sub_0804779C(temp_r0_2, (s32) ((s8) ((u8) self->direction)), 3, 1);
        }
      }
      ENTITY_DATA(self, Entity33Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity33Data)->unk_04 & (~1));
      ENTITY_DATA(self, Entity33Data)->unk_0C = 0;
    }
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
    ENTITY_DATA(self, Entity33Data)->unk_00 = 0x78;
    self->state = 3;
  }
}

void Entity33_State3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity33Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity33Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
    sub_080410D0(self, 8, 1);
    sub_080345F0((void *) ((s32) self->sprite));
    self->state = 1;
    ENTITY_DATA(self, Entity33Data)->unk_00 = 0xF0;
  }
}

void Entity33_State4(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

void Entity33_Update(struct Entity *self)
{
  s32 sp0;
  u8 *temp_r0;
  u8 *temp_r1;
  struct Stats *temp_r1_2;
  temp_r0 = sub_08024218(self, 0, &sp0);
  if (temp_r0 != 0)
  {
    temp_r1 = ENTITY_DATA(self, Entity33Data)->unk_08;
    if (temp_r1 != 0)
    {
      M2C_FIELD(temp_r1, s32 *, 0x50) = 0x1E;
    }
    sub_0804779C(temp_r0, (s32) self->direction, 2, 1);
  }
  gUnk_08250444[self->state](self);
  if (!(ENTITY_DATA(self, Entity33Data)->unk_04 & 0x8000))
  {
    temp_r1_2 = self->stats;
    if (((s16) ((u16) temp_r1_2->unk_2C)) != 0)
    {
      temp_r1_2->unk_2C = (u16) (((u16) temp_r1_2->unk_2C) - 1);
    }
    if (((s32) temp_r1_2->unk_00) <= 0)
    {
      ENTITY_DATA(self, Entity33Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity33Data)->unk_04 | 0x8000);
      self->state = 4U;
    }
    if (self->flags & 0x80000)
    {
      ENTITY_DATA(self, Entity33Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity33Data)->unk_04 | 0x8000);
      sub_08024E68(self);
    }
  }
}
