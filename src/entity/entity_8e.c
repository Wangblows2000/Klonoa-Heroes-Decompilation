#include "global.h"

struct Entity *Entity8E_Spawn(struct Vec3 *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffect(0x8E, 0x8B);
  if (0 == temp_r0)
  {
    return 0;
  }
  temp_r0->callback = Entity8B_DrawScaled;
  temp_r0->posX = arg0->x;
  temp_r0->posY = arg0->y;
  temp_r0->posZ = arg0->z;
  ENTITY_DATA(temp_r0, Entity8EData)->removeRequested = 0;
  ENTITY_DATA(temp_r0, Entity8EData)->scale = 0;
  temp_r0->state = 1;
  return temp_r0;
}

void Entity8E_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity8EData)->scale + 0x10;
  ENTITY_DATA(self, Entity8EData)->scale = temp_r0;
  if (temp_r0 > 0xFF)
  {
    ENTITY_DATA(self, Entity8EData)->scale = 0x100;
    self->state += 1;
  }
}

void Entity8E_State2(struct Entity *self)
{
  if (ENTITY_DATA(self, Entity8EData)->removeRequested != 0)
  {
    self->state += 1;
  }
}

void Entity8E_State3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity8EData)->scale - 0x10;
  ENTITY_DATA(self, Entity8EData)->scale = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Entity8EData)->scale = 0;
    self->state += 1;
  }
}

extern void (*const gEntity8EStateFuncs_000B14[])(u8 *arg0) __asm__("gEntity8EStateFuncs");

void Entity8E_Update(struct Entity *self)
{
  gEntity8EStateFuncs_000B14[self->state](self);
}
