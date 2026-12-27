#include "global.h"

struct Entity *EntityA1_SpawnTargetShake(struct Entity *arg0, s32 arg1, s32 arg2)
{
  struct Entity *e = Entity_Alloc();
  struct Entity *r;
  if (e != 0)
  {
    Entity_Clear(e);
    e->active = 3;
    e->type = 161;
    e->flags |= 0x100000;
    e->flags |= 0x20000;
    e->flags |= 0x80000000;
    ENTITY_DATA(e, EntityA1Data)->cameraTarget = gGameState.cameraTarget;
    ENTITY_DATA(e, EntityA1Data)->timer = arg1;
    ENTITY_DATA(e, EntityA1Data)->direction = arg2;
    e->posX = arg0->posX;
    e->posY = arg0->posY;
    e->posZ = arg0->posZ;
    gGameState.cameraTarget = e;
    r = e;
  }
  else
  {
    r = 0;
  }
  return r;
}

void EntityA1_Update(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r4;
  s32 var_r1;
  struct Entity *temp_r6;
  temp_r6 = ENTITY_DATA(self, EntityA1Data)->cameraTarget;
  temp_r0 = ENTITY_DATA(self, EntityA1Data)->timer;
  if (temp_r0 > 0)
  {
    temp_r4 = temp_r0 - 1;
    ENTITY_DATA(self, EntityA1Data)->timer = temp_r4;
    var_r1 = temp_r4 / 10;
    if (var_r1 > 3)
    {
      var_r1 = 3;
    }
    if (temp_r4 & 1)
    {
      self->posX = temp_r6->posX;
      self->posZ = temp_r6->posZ + (var_r1 << 8);
      return;
    }
    self->posX = temp_r6->posX;
    self->posZ = temp_r6->posZ - (var_r1 << 8);
    return;
  }
  gGameState.cameraTarget = temp_r6;
  Entity_Clear(self);
}
