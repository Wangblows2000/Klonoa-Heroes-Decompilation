#include "global.h"

void Entity1C_State0(struct Entity *None)
{
}

extern s32 gUnk_08068460_01FE04[][2] __asm__("gUnk_08068460");

void sub_0801FE04(s32 arg0, s32 *arg1, s32 arg2)
{
  arg0 >>= 1;
  arg1[0] = gUnk_08068460_01FE04[arg0][0] / arg2;
  arg1[2] = gUnk_08068460_01FE04[arg0][1] / arg2;
  arg1[0] = (gUnk_03003080 * arg1[0]) / 0x100;
  arg1[2] = (gUnk_03003080 * arg1[2]) / 0x100;
}

extern s32 gUnk_08068460_01FE64[][2] __asm__("gUnk_08068460");

void sub_0801FE64(struct Entity *self, s32 arg1)
{
  s32 d = self->direction >> 1;
  u8 *t = sub_08006590(self, 0x38);
  if (t != 0)
  {
    if (d & 1)
    {
      self->velX = (M2C_FIELD(t, s32 *, 4) - self->posX) / arg1;
      self->velZ = 0;
    }
    else
    {
      self->velX = 0;
      self->velZ = (M2C_FIELD(t, s32 *, 0xC) - self->posZ) / arg1;
    }
  }
  else
  {
    self->velX = gUnk_08068460_01FE64[d][0] / arg1;
    self->velZ = gUnk_08068460_01FE64[d][1] / arg1;
  }
  self->velX = (self->velX * gUnk_03003080) / 0x100;
  self->velZ = (self->velZ * gUnk_03003080) / 0x100;
}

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
