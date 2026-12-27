#include "global.h"

struct Entity *Entity69_Spawn(struct Vec3 *arg0, struct Vec3 *arg1)
{
  s32 v0;
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffect(0x69, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_InitEnemy(temp_r0->sprite, 0x56);
  Sprite_SetAnim(temp_r0->sprite, 0, 1);
  temp_r0->posX = arg0->x;
  temp_r0->posY = arg0->y;
  temp_r0->posZ = arg0->z;
  temp_r0->velX = arg1->x;
  temp_r0->velY = arg1->y;
  temp_r0->velZ = arg1->z;
  v0 = arg1->x;
  temp_r0->accelX = v0 >> 6;
  temp_r0->accelZ = arg1->z >> 6;
  temp_r0->direction = 0;
  return temp_r0;
}

void Entity69_Update(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r2_2;
  temp_r0 = Sprite_IsAnimDone(self->sprite);
  if (temp_r0 != 0)
  {
    Sprite_Free(self->sprite);
    Entity_Clear(self);
    return;
  }
  self->posX += self->velX;
  self->posY += self->velY;
  self->posZ += (u32) self->velZ;
  self->velY += 1;
  temp_r2_2 = self->velX - self->accelX;
  self->velX = temp_r2_2;
  self->velZ -= self->accelZ;
  if (0x7EU >= ((u32) (temp_r2_2 + 0x3F)))
  {
    self->accelX = temp_r0;
    self->velX = temp_r0;
  }
  if (((u32) self->velZ) + 0x3FU <= 0x7EU)
  {
    self->accelZ = temp_r0;
    self->velZ = temp_r0;
  }
}
