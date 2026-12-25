#include "global.h"

void Entity1C_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", sub_0801FE04);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", sub_0801FE64);

void Entity1C_State1(struct Entity *self, struct Entity1CData *data)
{
  if (sub_08024E94(self) <= 8)
  {
    if (sub_08024E94(self) < 8)
    {
      self->direction = sub_08024E94(self);
    }
    else
    {
      self->direction = sub_080066B8((s32) self);
    }
  }
  else
  {
    self->state = 3;
    data->unk_00 = data->unk_0E;
    data->unk_08 = 0;
    data->unk_09 = 0;
    data->unk_0A = 0;
    data->unk_02 &= ~0x20;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_State2);

void Entity1C_State4(struct Entity *self, struct Entity1CData *data)
{
  if (self->direction == data->unk_04)
  {
    data->unk_00 = 3U;
    self->state = 5;
    sub_080347BC((s32) self->sprite, (s32) self->direction, 0);
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 4U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity1C_State5(struct Entity *self, struct Entity1CData *data)
{
  if ((--data->unk_00) <= 0)
  {
    self->state = 6;
    if (((u16) data->unk_02) & 0x40)
    {
      sub_0801FE64(self, data->unk_0C);
    }
    else
    {
      sub_0801FE04(self->direction, ((u8 *) self) + 16, data->unk_0C);
    }
    self->velY = 0x4000 / (((data->unk_0C * 256) / gUnk_03003080) / 2);
    sub_080347BC((s32) self->sprite, self->direction, 1);
    sub_08024B10(self, 0xB6);
  }
}

void Entity1C_State6(struct Entity *self, struct Entity1CData *data)
{
  s32 temp_r3;
  temp_r3 = self->posY;
  if (temp_r3 == 0)
  {
    self->state = 7;
    data->unk_00 = 0xA;
    self->velZ = temp_r3;
    self->velY = temp_r3;
    self->velX = temp_r3;
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  }
}

void Entity1C_State7(struct Entity *self, struct Entity1CData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->state = 1;
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  }
}

void Entity1C_State8(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_Update);
