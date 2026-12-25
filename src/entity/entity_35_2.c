#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_State1);

void Entity35_State2(struct Entity *self)
{
  s32 temp_r0;
  if (self->direction == M2C_FIELD(self, s32 *, 0x48))
  {
    self->state = 3;
    return;
  }
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(self, s32 *, 0x44) = 8;
    self->direction = (s8) sub_08006784(M2C_FIELD(self, s32 *, 0x48), self->direction);
  }
}

void Entity35_State3(struct Entity *self)
{
  s8 var_r0;
  if (sub_08024E94(self) > 8)
  {
    sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 3, 5);
    sub_080347BC((u32) self->sprite, (s32) self->direction, 2);
    sub_08024DE0(((u8 *) self) + 0x10);
    M2C_FIELD(self, s32 *, 0x44) = sub_08024E28((0x3F & sub_08054DF8()) + 0x28);
    var_r0 = 4;
  }
  else
  {
    var_r0 = 1;
  }
  self->state = var_r0;
}

void Entity35_State4(struct Entity *self)
{
  s32 v0;
  s32 temp_r0;
  s32 temp_r1;
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0)
  {
    self->state = 1;
    return;
  }
  temp_r1 = M2C_FIELD(self, s32 *, 0x4C);
  if (4 & temp_r1)
  {
    M2C_FIELD(self, s32 *, 0x48) = sub_080066E8((s32) self);
    self->state = 5;
    return;
  }
  if ((temp_r1 & 1) || ((2 & temp_r1) && (!(v0 = temp_r1 & 0x10))))
  {
    self->state = 1;
  }
}

void Entity35_State5(struct Entity *self)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  M2C_FIELD(self, s32 *, 0x44) = 8;
  self->state = 6;
}

void Entity35_State6(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r3;
  if (self->direction == (temp_r3 = M2C_FIELD(self, s32 *, 0x48)))
  {
    self->state = 7;
    M2C_FIELD(self, s32 *, 0x44) = 0xB4;
    M2C_FIELD(self, s32 *, 0x4C) = (s32) (M2C_FIELD(self, s32 *, 0x4C) | 0x100);
    sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
    sub_0801D980();
    return;
  }
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(self, s32 *, 0x44) = 8;
    self->direction = (s8) sub_08006784(temp_r3, (s32) self->direction);
  }
}

void Entity35_State7(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 var_r0;
  u8 *temp_r0_3;
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0x9F)
  {
    if (temp_r0 & 2)
    {
      if (2 & ((u8) self->direction))
      {
        self->velX = 0x100;
      }
      else
      {
        var_r0 = 0x100;
        goto block_8;
      }
    }
    else
    {
      if (2 & ((u8) self->direction))
      {
        self->velX = 0xFFFFFF00;
      }
      else
      {
        var_r0 = 0xFFFFFF00;
        block_8:
        self->velZ = var_r0;

      }
    }
  }
  temp_r0_2 = M2C_FIELD(self, s32 *, 0x44);
  if (temp_r0_2 > 0)
  {
    if (temp_r0_2 <= 0x95)
    {
      temp_r0_3 = sub_0801DA20(self);
      if (temp_r0_3 != 0)
      {
        M2C_FIELD(self, void **, 0x48) = temp_r0_3;
        sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
        self->velX = 0;
        self->velY = 0;
        self->velZ = 0;
        M2C_FIELD(self, s32 *, 0x44) = 0x78;
        M2C_FIELD(self, s32 *, 0x4C) = (s32) (M2C_FIELD(self, s32 *, 0x4C) | 0x20);
        self->state = 8;
        sub_08024608(sub_080245B4((s32) temp_r0_3), 0, 1);
        sub_0803F5CC(temp_r0_3);
        sub_0803F6CC(temp_r0_3);
        self->flags = (s32) (self->flags | 0x80000000);
        sub_0801D998();
        m4aSongNumStart(0xC7);
      }
    }
  }
  else
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    M2C_FIELD(self, s32 *, 0x4C) = (s32) (M2C_FIELD(self, s32 *, 0x4C) & 0xFFFFFEFF);
    M2C_FIELD(self, s32 *, 0x44) = 0x3C;
    self->state = 0xA;
    self->substate = 1;
    sub_0801D998();
  }
}

void Entity35_State8(struct Entity *self)
{
  s32 v[3];
  if (sub_08034824(self->sprite))
  {
    m4aSongNumStart(0xC7);
  }
  if (M2C_FIELD(self, s32 *, 0x44) == 120)
  {
    v[0] = self->posX;
    v[1] = self->posY;
    v[2] = self->posZ;
    sub_0804E0D0(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    self->posX = v[0];
    self->posY = v[1];
    self->posZ = v[2];
  }
  if ((--M2C_FIELD(self, s32 *, 0x44)) <= 0)
  {
    sub_080347BC((s32) self->sprite, self->direction, 5);
    self->state = 9;
    M2C_FIELD(self, s32 *, 0x44) = 60;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_State9);

void Entity35_State10(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) self->substate;
  }
}

void Entity35_State11(struct Entity *self)
{
  s32 temp_r4;
  sub_0801D998();
  if (M2C_FIELD(self, s32 *, 0x4C) & 0x20)
  {
    temp_r4 = M2C_FIELD(self, s32 *, 0x48);
    sub_08024608(sub_080245B4(temp_r4), 0, 0);
    sub_0803F5A4(temp_r4, 0);
    sub_0803F5EC((void *) temp_r4);
    sub_0803F6D8((void *) temp_r4);
  }
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_Update);
