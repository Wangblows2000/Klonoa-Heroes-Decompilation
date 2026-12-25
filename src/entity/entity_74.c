#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", sub_0800AC04);

void Entity74_State0(struct Entity *None)
{
}

void Entity74_State1(struct Entity *self, struct Entity74Data *data)
{
  u16 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = data->unk_00 - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 2;
    data->unk_00 = 0x3C;
  }
}

void Entity74_State2(struct Entity *self, struct Entity74Data *data)
{
  s32 a;
  if ((--M2C_FIELD(data, s16 *, 0)) <= 0)
  {
    ((u8 *) self)[0x2F] = sub_080066B8((s32) self);
    a = (sub_08006718((s32) self) + (sub_08054DF8() % 8)) - 4;
    self->velX = (((s16) gUnk_0806A82C[(a + 0x40) & 0xFF]) >> 4) * 4;
    self->velZ = (((s16) gUnk_0806A82C[a & 0xFF]) >> 4) * 4;
    data->unk_02 |= 0x400;
    ((u8 *) self)[2] = 3;
  }
}

void Entity74_State3(struct Entity *self, struct Entity74Data *data)
{
  if (1 & data->unk_02)
  {
    self->state = 6;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", Entity74_State4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", Entity74_State5);

void Entity74_State6(struct Entity *self, struct Entity74Data *data)
{
  u8 *temp_r5;
  temp_r5 = data->unk_08 + 0x44;
  if (0x800 & data->unk_02)
  {
    M2C_FIELD(temp_r5, s8 *, 7) = 0;
    sub_08024608(sub_080245B4(data->unk_0C), 0, 0);
  }
  M2C_FIELD(temp_r5, u8 *, 8) = (u8) (M2C_FIELD(temp_r5, u8 *, 8) - 1);
  if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
  {
    if (sub_08025044() == 0)
    {
      sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
    }
    sub_08025158((s32) self->type);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", Entity74_Update);
