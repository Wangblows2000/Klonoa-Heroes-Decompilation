#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_88", sub_080040E8);

s32 sub_08004180(u8 *arg0, u8 *arg1, u8 arg2)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  M2C_FIELD(arg0, s8 *, 2) = 1;
  M2C_FIELD(arg0, void **, 0x44) = arg1;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 1;
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) arg2;
  temp_r2 = M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
  M2C_FIELD(arg0, s32 *, 4) = temp_r2;
  temp_r2_2 = M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(arg0, s32 *, 0x20) = temp_r2_2;
  M2C_FIELD(arg0, s32 *, 8) = temp_r2_2;
  temp_r1 = M2C_FIELD(arg1, s32 *, 0xC);
  M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  return (s32) arg0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_88", sub_080041B8);

void *sub_0800436C(u8 *arg0, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(0x88, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7D);
  sub_080346A0((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 1);
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 5);
  sub_080410D0((void *) temp_r0, 8, 8);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) arg1;
  sub_08027B50(arg1, temp_r0 + 0x10, 4, 1);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity88_State1(struct Entity *self)
{
  if (sub_08006ED4(self->posX, self->posZ) != 0)
  {
    ENTITY_DATA(self, Entity88Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity88Data)->unk_04 | 0x8000);
    ENTITY_DATA(self, Entity88Data)->unk_00 = 0x78;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = (u8) (self->state + 1);
  }
}

void Entity88_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity88Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity88Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity88_State3(struct Entity *self)
{
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

extern void (*const gUnk_08250160_004468[])(void * arg0) __asm__("gUnk_08250160");

void Entity88_Update(struct Entity *self)
{
  if ((!(ENTITY_DATA(self, Entity88Data)->unk_04 & 0x8000)) && sub_08024218(self, 1, 0))
  {
    ENTITY_DATA(self, Entity88Data)->unk_04 |= 0x8000;
  }
  gUnk_08250160_004468[((u8 *) self)[2]](self);
  if (((u8 *) self)[0])
  {
    self->posX += self->velX;
    self->posY += self->velY;
    self->posZ += self->velZ;
  }
}
