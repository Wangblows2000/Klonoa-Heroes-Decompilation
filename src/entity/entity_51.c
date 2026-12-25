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
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  M2C_FIELD(self, s32 *, 0x4C) = (s32) (M2C_FIELD(self, s32 *, 0x4C) + 0x20);
  if (((s32) (temp_r0 & 3)) <= 1)
  {
    M2C_FIELD(self, void (**)(void *), 0x3C) = 0;
  }
  else
  {
    M2C_FIELD(self, void (**)(void *), 0x3C) = sub_08024A98;
  }
  if (arg1 & 2U)
  {
    M2C_FIELD(self, s32 *, 0x48) = (s32) (M2C_FIELD(self, s32 *, 0x48) + 1);
  }
  if (((s32) M2C_FIELD(self, s32 *, 0x44)) <= 0)
  {
    M2C_FIELD(self, void (**)(void *), 0x3C) = sub_08024A98;
    self->state = 2;
  }
}

void Entity51_State2(struct Entity *self, s32 arg1)
{
  if (4 & arg1)
  {
    self->state = 3;
    M2C_FIELD(self, s32 *, 0x44) = 0x3C;
  }
  if (2 & arg1)
  {
    M2C_FIELD(self, s32 *, 0x48) = (s32) (M2C_FIELD(self, s32 *, 0x48) + 1);
  }
}

void Entity51_State3(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  M2C_FIELD(self, s32 *, 0x4C) = (s32) (M2C_FIELD(self, s32 *, 0x4C) + sub_08024E10(temp_r0 * 0x10));
  if (((s32) M2C_FIELD(self, s32 *, 0x44)) <= 0)
  {
    self->state = 4;
    M2C_FIELD(self, s32 *, 0x44) = 0x3C;
  }
  if (2 & arg1)
  {
    M2C_FIELD(self, s32 *, 0x48) = (s32) (M2C_FIELD(self, s32 *, 0x48) + 1);
  }
}

void Entity51_State4(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  if (((s32) (temp_r0 & 3)) <= 1)
  {
    M2C_FIELD(self, void (**)(void *), 0x3C) = 0;
  }
  else
  {
    M2C_FIELD(self, void (**)(void *), 0x3C) = sub_08024A98;
  }
  if (((s32) M2C_FIELD(self, s32 *, 0x44)) <= 0)
  {
    M2C_FIELD(self, void (**)(void *), 0x3C) = 0;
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
