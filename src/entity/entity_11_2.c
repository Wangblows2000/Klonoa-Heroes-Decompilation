#include "global.h"

void Entity11_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State1);

void Entity11_State2(struct Entity *self, struct Entity11Data *data)
{
  u16 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
  }
  else
  {
    temp_r0 = ((u16) data->unk_00) - 1;
    data->unk_00 = ((u16) data->unk_00) - 1;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->unk_00 = 4U;
      self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
    }
  }
}

void Entity11_State3(struct Entity *self, struct Entity11Data *data)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s8 var_r0;
  if (sub_08024E94((void *) self) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 6, 7);
    self->velX = (s32) ((self->velX * gUnk_03003080) / 0x100);
    self->velZ = (s32) ((self->velZ * gUnk_03003080) / 0x100);
    data->unk_00 = (s16) ((sub_08054DF8() & 0x3F) + 0x3C);
    sub_080347BC((s32) self->sprite, (s32) self->direction, 0);
    if ((sub_08054DF8() % 3) == 0)
    {
      if (((s32) self->posY) > 0x1000)
      {
        temp_r0 = 0x4000 / ((s32) gUnk_03003080);
        self->velY = (s32) ((-0x3000) / ((s32) (temp_r0 / 2)));
        var_r0 = 6;
      }
      else
      {
        temp_r0_2 = 0x4000 / ((s32) gUnk_03003080);
        self->velY = (s32) (0x3000 / ((s32) (temp_r0_2 / 2)));
        var_r0 = 5;
      }
    }
    else
    {
      var_r0 = 4;
    }
  }
  self->state = var_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State4);

void Entity11_State5(struct Entity *self, struct Entity11Data *data)
{
  s32 temp_r0;
  s32 temp_r4;
  s32 temp_r6;
  s32 var_r0;
  Entity11_State4(self, (void *) data);
  temp_r6 = self->velY;
  if (temp_r6 > 0)
  {
    temp_r0 = 0x4000 / ((s32) gUnk_03003080);
    temp_r4 = ((s32) (temp_r0 + (((u32) temp_r0) >> 0x1F))) >> 1;
    var_r0 = temp_r6 - (((s32) (0x3000 / temp_r4)) / temp_r4);
  }
  else
  {
    var_r0 = 0;
  }
  self->velY = var_r0;
}

void Entity11_State6(struct Entity *self, struct Entity11Data *data)
{
  s32 temp_r0;
  s32 temp_r4;
  s32 temp_r6;
  s32 var_r0;
  Entity11_State4(self, (void *) data);
  temp_r6 = self->velY;
  if (temp_r6 < 0)
  {
    temp_r0 = 0x4000 / ((s32) gUnk_03003080);
    temp_r4 = ((s32) (temp_r0 + (((u32) temp_r0) >> 0x1F))) >> 1;
    var_r0 = temp_r6 + (((s32) (0x3000 / temp_r4)) / temp_r4);
  }
  else
  {
    var_r0 = 0;
  }
  self->velY = var_r0;
}

void Entity11_State7(struct Entity *self, struct Entity11Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 4;
  data->unk_04 = (u16) (6 & ((u16) data->unk_04));
  data->unk_02 = (u16) (0x10 | data->unk_02);
  self->state = 8;
}

void Entity11_State8(struct Entity *self, struct Entity11Data *data)
{
  s32 temp_r0;
  s32 temp_r2;
  temp_r2 = self->direction;
  if (temp_r2 == data->unk_04)
  {
    sub_08027B50((s32) temp_r2, ((u8 *) self) + 0x10, 8, 7);
    temp_r0 = 0x4000 / ((s32) gUnk_03003080);
    self->velY = (s32) ((-0x3000) / (temp_r0 / 2));
    data->unk_00 = (u16) temp_r0;
    self->velX = (s32) ((self->velX * gUnk_03003080) / 0x100);
    self->velZ = (s32) ((self->velZ * gUnk_03003080) / 0x100);
    sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
    self->state = 9;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 4U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity11_State9(struct Entity *self, struct Entity11Data *data)
{
  s32 temp_r0;
  s32 temp_r4;
  data->unk_00 = (u16) (((u16) data->unk_00) - 1);
  temp_r0 = 0x4000 / ((s32) gUnk_03003080);
  temp_r4 = ((s32) (temp_r0 + (((u32) temp_r0) >> 0x1F))) >> 1;
  self->velY = (s32) (self->velY + (((s32) (0x3000 / temp_r4)) / temp_r4));
  if (((s32) self->posY) > 0x1FFF)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
    data->unk_02 = (u16) (0xFFEF & data->unk_02);
    self->state = 1;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->posY = 0x2000;
  }
}

void Entity11_State10(struct Entity *self, struct Entity11Data *data)
{
  data->unk_00 = 0;
  data->unk_02 = (u16) ((0xFFEF & data->unk_02) | 0x20);
  data->unk_06 = 0;
  data->unk_08 = sub_08007D68(self);
  data->unk_0A = sub_08007D88(self);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  self->accelX = 0;
  self->accelY = 0;
  self->accelZ = 0;
  self->state = 0xB;
  sub_080347BC((s32) self->sprite, (s32) self->direction, 0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State11);

void Entity11_State12(struct Entity *self, struct Entity11Data *data)
{
  u8 *t;
  if ((--data->unk_08) <= 0)
  {
    data->unk_08 = sub_08007D68(self);
    self->posY = 0;
    sub_0804E0D0(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
  }
  self->posY = 0x1500;
  data->unk_0A--;
  t = M2C_FIELD(data, u8 **, 12);
  if (sub_08006564(t) && (data->unk_0A > 0))
  {
    sub_0803F43C(t);
  }
  else
  {
    sub_08024608(sub_080245B4((s32) t), 0, 0);
    data->unk_00 = 0;
    data->unk_04 = 0;
    data->unk_02 &= ~0x20;
    data->unk_06 = 0;
    data->unk_0A = 120;
    data->unk_02 |= 8;
    ((u8 *) self)[2] = 1;
  }
}

void Entity11_State13(struct Entity *self, struct Entity11Data *data)
{
  if (0x20 & data->unk_02)
  {
    sub_08024608(sub_080245B4(data->unk_0C), 0, 0);
  }
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_Update);
