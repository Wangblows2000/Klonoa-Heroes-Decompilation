#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_19_2", Entity19_State1);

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
