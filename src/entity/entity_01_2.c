#include "global.h"

void Entity01_State0(struct Entity *None)
{
}

s32 sub_08019084(u8 *arg0, s32 arg1)
{
  s32 var_r0;
  if ((M2C_FIELD(arg0, u8 *, 1) == 1) || (sub_08024E94(arg0) <= 8))
  {
    var_r0 = (s32) sub_08006590(arg0, 0x18);
  }
  else
  {
    var_r0 = sub_08024AB0(arg0);
  }
  if ((var_r0 != 0) && (!(1 & sub_080066B8((s32) arg0))))
  {
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State1);

void Entity01_State2(struct Entity *self, struct Entity01Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(data->unk_08, u8 *, 0));
  data->unk_00 = (s16) ((sub_08054DF8() % 60) + 0x3C);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->state = 3;
}

void Entity01_State3(struct Entity *self, struct Entity01Data *data)
{
  if (((M2C_FIELD(data, u16 *, 0) -= 1) << 0x10) <= 0)
  {
    self->state = 1;
  }
  if (sub_08006590(self, 0x18) != 0)
  {
    self->state = 8;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State4);

void Entity01_State5(struct Entity *self, struct Entity01Data *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 6;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity01_State6(struct Entity *self, struct Entity01Data *data)
{
  s32 var_r0_2;
  s32 var_r0_3;
  s8 var_r0;
  if (sub_08024E94(self) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    if ((self->velX | self->velZ) == 0)
    {
      sub_080347BC((s32) self->sprite, (s32) self->direction, (s32) M2C_FIELD(data->unk_08, u8 *, 1));
    }
    sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 4);
    var_r0_2 = self->velX * gUnk_03003080;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xFF;
    }
    self->velX = (s32) (var_r0_2 >> 8);
    var_r0_3 = self->velZ * gUnk_03003080;
    if (var_r0_3 < 0)
    {
      var_r0_3 += 0xFF;
    }
    self->velZ = (s32) (var_r0_3 >> 8);
    data->unk_00 = (s16) ((sub_08054DF8() & 0x7F) + 0x3C);
    var_r0 = 7;
  }
  self->state = var_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State7);

void Entity01_State8(struct Entity *self, struct Entity01Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(data->unk_08, u8 *, 0));
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 0x10;
  data->unk_04 = (s8) sub_080066E8((s32) self);
  self->state = 9;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_State9);

void Entity01_State10(struct Entity *self, struct Entity01Data *data)
{
  struct Entity *v0;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) == 0)
  {
    sub_0804E0D0(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    sub_08024B10(self, 0xAA);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC(self->sprite, self->direction, M2C_FIELD(data->unk_08, u8 *, 0));
    data->unk_00 = 0x3CU;
    v0 = self;
    v0->state = 0xF;
    self->substate = 1;
  }
}

void Entity01_State11(struct Entity *self, struct Entity01Data *data)
{
  s32 var_r0;
  s32 var_r0_2;
  sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 3, 1);
  var_r0 = self->velX * gUnk_03003080;
  if (var_r0 < 0)
  {
    var_r0 += 0xFF;
  }
  self->velX = (s32) (var_r0 >> 8);
  var_r0_2 = self->velZ * gUnk_03003080;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xFF;
  }
  self->velZ = (s32) (var_r0_2 >> 8);
  data->unk_00 = (s16) ((((s32) (sub_08024E9C(self) << 8)) / 768) + 8);
  data->unk_00 = (s16) (((s32) (data->unk_00 << 8)) / ((s32) gUnk_03003080));
  data->unk_02 = (u16) (0xFFDF & data->unk_02);
  self->state = 0xD;
  sub_08024B10(self, 0xAA);
}

void Entity01_State12(struct Entity *self, struct Entity01Data *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (((s8) M2C_FIELD(self->sprite, u8 *, 0xC)) == 5)
  {
    sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 3, 1);
    var_r0 = self->velX * gUnk_03003080;
    if (var_r0 < 0)
    {
      var_r0 += 0xFF;
    }
    self->velX = (s32) (var_r0 >> 8);
    var_r0_2 = self->velZ * gUnk_03003080;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xFF;
    }
    self->velZ = (s32) (var_r0_2 >> 8);
    data->unk_00 = (s16) ((((s32) (sub_08024E9C(self) << 8)) / 768) + 8);
    data->unk_00 = (s16) (((s32) (data->unk_00 << 8)) / ((s32) gUnk_03003080));
    data->unk_02 = (u16) (0xFFDF & data->unk_02);
    self->state = 0xE;
    sub_08024B10(self, 0xAA);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", sub_08019618);

void Entity01_State13(struct Entity *self, struct Entity01Data *data)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  sub_08019618(self, (void *) data);
}

void Entity01_State14(struct Entity *self, struct Entity01Data *data)
{
  struct Sprite *temp_r1;
  temp_r1 = self->sprite;
  if ((M2C_FIELD(temp_r1, s8 *, 0xC) == 7) && (((s32) data->unk_00) > 0x18))
  {
    sub_080345E4(temp_r1);
  }
  else
  {
    sub_080345F0(self->sprite);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  sub_08019618(self, data);
}

void Entity01_State15(struct Entity *self, struct Entity01Data *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) < 0)
  {
    self->state = (u8) self->substate;
  }
}

void Entity01_State16(struct Entity *self, struct Entity01Data *data)
{
  u8 *temp_r5;
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) data->unk_06);
  temp_r5 = M2C_FIELD(self->stats, void **, 0x20);
  sub_08025158((s32) data->unk_06);
  M2C_FIELD(temp_r5, s16 *, 0x1E) = 0xFFFF;
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_01_2", Entity01_Update);
