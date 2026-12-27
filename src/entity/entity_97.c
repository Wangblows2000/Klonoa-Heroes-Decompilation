#include "global.h"

s32 Position_IsOnScreen(struct Vec3 *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r1 = (arg0->x >> 8) - gInput.scrollX;
  if (temp_r1 >= -0x20 && temp_r1 <= gGameState.viewWidth + 0x20)
  {
    temp_r1_2 = (arg0->z >> 8) - gInput.scrollY;
    if (temp_r1_2 >= -0x20 && temp_r1_2 <= gGameState.viewHeight + 0x20)
    {
      return 1;
    }
  }
  return 0;
}

struct Entity *Entity97_SpawnOrRemove(struct Entity *self)
{
  struct Entity *e;
  if (Position_IsOnScreen(&self->posX) && (e = Entity_CreateEffect(151, 139)) != 0)
  {
    e->callback = Entity8B_DrawScaled;
    ENTITY_DATA(e, Entity97Data)->liftedEntity = self;
    e->posX = self->posX;
    e->posY = self->posY;
    e->posZ = self->posZ;
    ENTITY_DATA(e, Entity97Data)->height = self->posY;
    e->velY = 0x120;
    e->accelY = -8;
    ENTITY_DATA(e, Entity97Data)->scale = 0;
    e->state = 1;
    self->velX = (self->velY = (self->velZ = 0));
    self->flags |= 0x80;
    self->flags |= 0x80000000;
    return e;
  }
  Entity_Destroy(self);
  return 0;
}

void Entity97_State1(struct Entity *self)
{
  s32 temp_r1;
  s32 temp_r2_2;
  struct Entity *temp_r3;
  temp_r3 = ENTITY_DATA(self, Entity97Data)->liftedEntity;
  ENTITY_DATA(self, Entity97Data)->scale += 0x10;
  temp_r1 = ENTITY_DATA(self, Entity97Data)->height + self->velY;
  ENTITY_DATA(self, Entity97Data)->height = temp_r1;
  temp_r2_2 = self->velY + self->accelY;
  self->velY = temp_r2_2;
  if (temp_r1 <= 0x1000)
  {
    if (temp_r2_2 < 0)
    {
      Entity_Destroy(temp_r3);
      ENTITY_DATA(self, Entity97Data)->scale = 0x100;
      self->state = 2;
      return;
    }
  }
  temp_r3->posY = ENTITY_DATA(self, Entity97Data)->height;
}

void Entity97_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity97Data)->scale - 0x10;
  ENTITY_DATA(self, Entity97Data)->scale = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = 3;
  }
}

extern void (*const gEntity97StateFuncs_000A70[])(u8 *arg0) __asm__("gEntity97StateFuncs");

void Entity97_Update(struct Entity *self)
{
  gEntity97StateFuncs_000A70[self->state](self);
}
