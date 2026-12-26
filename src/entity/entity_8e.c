#include "global.h"

void *Entity8E_Spawn(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = Entity_CreateEffect(0x8E, 0x8B);
  if (0 == temp_r0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity8B_DrawScaled;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return temp_r0;
}

void Entity8E_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity8EData)->unk_0C + 0x10;
  ENTITY_DATA(self, Entity8EData)->unk_0C = temp_r0;
  if (temp_r0 > 0xFF)
  {
    ENTITY_DATA(self, Entity8EData)->unk_0C = 0x100;
    self->state = (u8) (self->state + 1);
  }
}

void Entity8E_State2(struct Entity *self)
{
  if (ENTITY_DATA(self, Entity8EData)->unk_00 != 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity8E_State3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity8EData)->unk_0C - 0x10;
  ENTITY_DATA(self, Entity8EData)->unk_0C = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Entity8EData)->unk_0C = 0;
    self->state = (u8) (self->state + 1);
  }
}

extern void (*const gEntity8EStateFuncs_000B14[])(u8 *arg0) __asm__("gEntity8EStateFuncs");

void Entity8E_Update(struct Entity *self)
{
  gEntity8EStateFuncs_000B14[((u8 *) self)[2]](self);
}
