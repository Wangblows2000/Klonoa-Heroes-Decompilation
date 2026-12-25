#include "global.h"

void *sub_0801CD28(s32 arg0, s32 arg1)
{
  s32 v0;
  u8 *temp_r0;
  v0 = arg0;
  temp_r0 = sub_0801CB74(0x82, (void *) v0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 2);
  sub_080410D0(temp_r0, 8, 8);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & (-0x800001)) | 0x400000);
  return temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_83", sub_0801CD78);

void *sub_0801CE2C(u8 *arg0, struct Entity *arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(0x83, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A98;
  M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = sub_0801CD78;
  sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x81);
  sub_080346B0((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  sub_08034680((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x14) = 0x800;
  M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0x1E;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  m4aSongNumStart(0xFE);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x96);
  }
  return (void *) temp_r0;
}

void Entity83_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity83Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity83Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity83_State2(struct Entity *self)
{
  s32 r;
  s32 v;
  u8 *t = sub_08006604(self, 0xB504);
  if (t != 0)
  {
    self->posX = M2C_FIELD(t, s32 *, 0x4);
    self->posZ = M2C_FIELD(t, s32 *, 0xC);
  }
  else
  {
    self->posX = self->posX - (0x1000 - (sub_08054DF8() & 0x1FFF));
    self->posZ = self->posZ - (0x1000 - (sub_08054DF8() & 0x1FFF));
  }
  if (sub_08054DF8() & 7)
  {
    self->velX = (sub_08054DF8() & 0x3FF) + (-0x200);
    self->velY = -0x800;
    self->velZ = (sub_08054DF8() & 0x3FF) + (-0x200);
  }
  else
  {
    self->velX = 0;
    self->velY = -0x800;
    self->velZ = 0;
  }
  ENTITY_DATA(self, Entity83Data)->unk_00 = 0x258;
  self->state += 2;
  sub_080347BC((s32) self->sprite, self->direction, 5);
}

void Entity83_State3(struct Entity *None)
{
}

void Entity83_State4(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity83Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity83Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity83_State5(struct Entity *self)
{
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

s32 sub_0801CFC4(u8 *arg0, u8 *arg1)
{
  s32 temp_r5;
  s32 temp_r0;
  s32 temp_r2;
  u8 temp_r0_2;
  u8 *temp_r1;
  temp_r2 = (M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) >> 8;
  temp_r0 = (M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) >> 8;
  if (((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) <= 0x3FF)
  {
    temp_r1 = M2C_FIELD(arg0, void **, 0x38);
    temp_r5 = M2C_FIELD(temp_r1 + 0x10, s16 *, 0xa);
    M2C_FIELD(temp_r1, s16 *, 0x1A) = M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0x1A);
    temp_r0_2 = M2C_FIELD(sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 3, 0), u8 *, 1);
    if ((temp_r0_2 == 0x76) || (temp_r0_2 == 0x89))
    {
      return 1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x1A) = temp_r5;
    goto block_5;
  }
  block_5:
  return 0;

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_83", Entity83_Update);
