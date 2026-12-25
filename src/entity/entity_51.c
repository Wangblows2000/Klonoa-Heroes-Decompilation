#include "global.h"

void Entity51_State0(struct Entity *None)
{
}

void sub_08005550(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  arg0[0] = arg1[0] + ((((s16) gUnk_0806A82C[(arg2 + 0x40) & 0xFF]) >> 4) * (arg3 >> 8));
  arg0[1] = arg1[1];
  arg0[2] = arg1[2] + ((((s16) gUnk_0806A82C[arg2 & 0xFF]) >> 4) * (arg3 >> 8));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_51", sub_080055A0);

void Entity51_State1(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity51Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity51Data)->unk_00 = temp_r0;
  ENTITY_DATA(self, Entity51Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_08 + 0x20);
  if (((s32) (temp_r0 & 3)) <= 1)
  {
    self->callback = 0;
  }
  else
  {
    self->callback = sub_08024A98;
  }
  if (arg1 & 2U)
  {
    ENTITY_DATA(self, Entity51Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_04 + 1);
  }
  if (((s32) ENTITY_DATA(self, Entity51Data)->unk_00) <= 0)
  {
    self->callback = sub_08024A98;
    self->state = 2;
  }
}

void Entity51_State2(struct Entity *self, s32 arg1)
{
  if (4 & arg1)
  {
    self->state = 3;
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
  }
  if (2 & arg1)
  {
    ENTITY_DATA(self, Entity51Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_04 + 1);
  }
}

void Entity51_State3(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity51Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity51Data)->unk_00 = temp_r0;
  ENTITY_DATA(self, Entity51Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_08 + sub_08024E10(temp_r0 * 0x10));
  if (((s32) ENTITY_DATA(self, Entity51Data)->unk_00) <= 0)
  {
    self->state = 4;
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
  }
  if (2 & arg1)
  {
    ENTITY_DATA(self, Entity51Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_04 + 1);
  }
}

void Entity51_State4(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity51Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity51Data)->unk_00 = temp_r0;
  if (((s32) (temp_r0 & 3)) <= 1)
  {
    self->callback = 0;
  }
  else
  {
    self->callback = sub_08024A98;
  }
  if (((s32) ENTITY_DATA(self, Entity51Data)->unk_00) <= 0)
  {
    self->callback = 0;
    self->state = 5;
  }
}

void Entity51_State5(struct Entity *self, struct Entity51Data *data)
{
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_51", Entity51_Update);
