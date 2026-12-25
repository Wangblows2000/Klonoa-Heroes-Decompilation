#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_5f_2", Entity5F_State1);

void Entity5F_State2(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r2;
  if (self->direction == (temp_r2 = M2C_FIELD(self, s32 *, 0x48)))
  {
    self->state = 3;
    return;
  }
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(self, s32 *, 0x44) = 8;
    self->direction = (s8) sub_08006784(temp_r2, (s32) self->direction);
  }
}

void Entity5F_State3(struct Entity *self)
{
  if (M2C_FIELD(self, s32 *, 0x4C) & 4)
  {
    sub_08027B50(self->direction, ((u8 *) self) + 16, 3, 2);
  }
  else
  {
    sub_08027B50(self->direction, ((u8 *) self) + 16, 1, 2);
  }
  sub_08024DE0(((u8 *) self) + 16);
  M2C_FIELD(self, s32 *, 0x44) = sub_08024E28((sub_08054DF8() & 0x3F) + 0x3C);
  self->state = 4;
}

void Entity5F_State4(struct Entity *self)
{
  s32 f = M2C_FIELD(self, s32 *, 76);
  if (f & 1)
  {
    self->state = 1;
  }
  else
  {
    if (f & 2)
    {
      if (!(f & 16))
      {
        self->state = 1;
      }
    }
    else
    {
      if (f & 4)
      {
        if (sub_080244A8((s32) self, M2C_FIELD(self, s32 *, 72)))
        {
          self->state = 1;
        }
      }
    }
  }
  if ((--M2C_FIELD(self, s32 *, 68)) <= 0)
  {
    self->state = 1;
  }
}

void Entity5F_State5(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_5f_2", Entity5F_Update);
