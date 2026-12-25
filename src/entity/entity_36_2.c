#include "global.h"

void Entity36_State0(struct Entity *None)
{
}

s32 sub_080221E0(struct Entity *self)
{
  s32 v0;
  v0 = M2C_FIELD(M2C_FIELD(self->stats, void **, 0x20), s32 *, 0xC);
  if (sub_08006590(self, v0) != 0)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void Entity36_State1(struct Entity *self, struct Entity36Data *data)
{
  M2C_FIELD(data, s16 *, 0x2) &= ~0x10;
  if (sub_080221E0(self) != 0)
  {
    data->unk_04 = sub_080066B8((s32) self);
    self->state = 5;
    return;
  }
  if (data->unk_05 <= 8)
  {
    if (data->unk_05 <= 7)
    {
      data->unk_04 = data->unk_05;
      self->direction = data->unk_05;
    }
    return;
  }
  if (1 & data->unk_02)
  {
    if (sub_08054DF8() & 1)
    {
      data->unk_04 = (self->direction + 2) & 6;
    }
    else
    {
      data->unk_04 = (self->direction - 2) & 6;
    }
  }
  else
  {
    if (2 & data->unk_02)
    {
      data->unk_04 = sub_080242C8(self);
      data->unk_02 |= 0x10;
    }
    else
    {
      data->unk_04 = sub_08054DF8() & 6;
    }
  }
  data->unk_04 = sub_080243C0(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  if (data->unk_04 != self->direction)
  {
    sub_080347BC((s32) self->sprite, self->direction, 2);
    self->state = 2;
    data->unk_00 = 8;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 3;
  }
}

void Entity36_State2(struct Entity *self, struct Entity36Data *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (data->unk_00 == 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity36_State3(struct Entity *self, struct Entity36Data *data)
{
  sub_08027B50(self->direction, ((u8 *) self) + 0x10, 1, 2);
  sub_080347BC((s32) self->sprite, self->direction, 1);
  sub_08024DE0(((u8 *) self) + 0x10);
  data->unk_00 = (s16) sub_08024E28((0x7F & sub_08054DF8()) + 0x3C);
  self->state = 4;
}

void Entity36_State4(struct Entity *self, struct Entity36Data *data)
{
  if ((--data->unk_00) == 0)
  {
    self->state = 1;
  }
  else
  {
    if (sub_080221E0(self))
    {
      data->unk_04 = sub_080066B8((s32) self);
      self->state = 5;
    }
    else
    {
      if (data->unk_02 & 1)
      {
        self->state = 1;
      }
      else
      {
        if (data->unk_02 & 2)
        {
          if (!(data->unk_02 & 0x10))
          {
            self->state = 1;
          }
        }
      }
    }
  }
}

void Entity36_State5(struct Entity *self, struct Entity36Data *data)
{
  s8 temp_r0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  temp_r0 = (s8) ((u8) data->unk_05);
  if (((s32) temp_r0) <= 7)
  {
    data->unk_04 = (u8) ((u8) data->unk_05);
  }
  else
  {
    if (temp_r0 == 8)
    {
      data->unk_04 = (u8) sub_080066B8((s32) self);
    }
  }
  data->unk_00 = 4;
  self->state = 6;
}

void Entity36_State6(struct Entity *self, struct Entity36Data *data)
{
  if (self->direction == data->unk_04)
  {
    data->unk_00 = 0x32U;
    self->state = 7;
    sub_080347BC((s32) self->sprite, (s32) self->direction, 3);
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) < 0)
  {
    data->unk_00 = 4U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity36_State7(struct Entity *self, struct Entity36Data *data)
{
  s32 t = M2C_FIELD(self->sprite, s8 *, 0xC);
  if (t == 1)
  {
    void *p = self->stats;
    if (data->unk_08 = ((s32 (*)(void *, s32, s32)) sub_08022644)(self, M2C_FIELD(p, s16 *, 0x14), M2C_FIELD(p, s16 *, 0x1A)))
    {
      data->unk_00 = 0x28;
      self->state = 8;
    }
    else
    {
      self->state = t;
    }
    sub_08024B10(self, 0xB7);
  }
}

void Entity36_State8(struct Entity *self, struct Entity36Data *data)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  if (data->unk_08 == 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
    data->unk_00 = data->unk_00 - 1;
    if (((s32) data->unk_00) <= 0)
    {
      self->state = 1;
    }
  }
}

void Entity36_State9(struct Entity *self, struct Entity36Data *data)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(data, void **, 8);
  if (temp_r1 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x4C) = 0;
  }
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_Update);
