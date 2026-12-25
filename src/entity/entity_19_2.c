#include "global.h"

void Entity19_State1(struct Entity *self)
{
  s32 temp_r0;
  s32 var_r0;
  s32 var_r0_2;
  s32 var_r0_3;
  s8 temp_r1;
  if (8 >= sub_08024E94(self))
  {
    if (sub_08024E94(self) <= 7)
    {
      self->direction = sub_08024E94(self);
    }
    else
    {
      self->direction = sub_080066B8((s32) self);
    }
    return;
  }
  ENTITY_DATA(self, Entity19Data)->unk_00 = (s32) ((0xF & sub_08054DF8()) + 0x14);
  if (sub_08021958(self) != 0)
  {
    ENTITY_DATA(self, Entity19Data)->unk_08 |= 4;
  }
  else
  {
    ENTITY_DATA(self, Entity19Data)->unk_08 &= ~4;
  }
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 4)
  {
    ENTITY_DATA(self, Entity19Data)->unk_04 = sub_080066B8((s32) self);
    ENTITY_DATA(self, Entity19Data)->unk_00 = 0x14;
  }
  else
  {
    ENTITY_DATA(self, Entity19Data)->unk_04 = (s32) (7 & sub_08054DF8());
  }
  if (sub_080244D4(self, 0) != 0)
  {
    ENTITY_DATA(self, Entity19Data)->unk_04 = sub_0802429C(self);
    ENTITY_DATA(self, Entity19Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity19Data)->unk_08 & (~4));
    ENTITY_DATA(self, Entity19Data)->unk_00 = 0xA;
  }
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 1)
  {
    if (sub_08054DF8() & 1)
    {
      ENTITY_DATA(self, Entity19Data)->unk_04 = (self->direction + 3) & 7;
    }
    else
    {
      ENTITY_DATA(self, Entity19Data)->unk_04 = (self->direction - 3) & 7;
    }
    self->direction = (s8) ENTITY_DATA(self, Entity19Data)->unk_04;
  }
  temp_r0 = sub_08024320((s32) self->direction, ENTITY_DATA(self, Entity19Data)->unk_04, (s32) (((u8 *) self) + 4));
  ENTITY_DATA(self, Entity19Data)->unk_04 = temp_r0;
  temp_r1 = self->direction;
  if (temp_r1 != temp_r0)
  {
    self->direction = (s8) sub_08006784(temp_r0, (s32) temp_r1);
  }
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 4)
  {
    sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 3, 2);
  }
  else
  {
    sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 1);
  }
  self->velX = (s32) ((self->velX * gUnk_03003080) / 0x100);
  self->velZ = (s32) ((self->velZ * gUnk_03003080) / 0x100);
  self->state = 2;
}

void Entity19_State2(struct Entity *self)
{
  s32 temp_r0;
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 1)
  {
    self->state = 1;
  }
  temp_r0 = ENTITY_DATA(self, Entity19Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity19Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = 1;
  }
}

void Entity19_State3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity19Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity19Data)->unk_00 = temp_r0;
  if (temp_r0 < 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
    self->state = (u8) self->substate;
  }
}

void Entity19_State4(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_19_2", Entity19_Update);
