#include "global.h"

struct Entity *Entity69_Spawn(struct Vec3 *arg0, struct Entity *arg1)
{
  s32 v0;
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffect(0x69, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x56);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), 0, 1);
  temp_r0->posX = arg0->x;
  temp_r0->posY = arg0->y;
  temp_r0->posZ = arg0->z;
  temp_r0->velX = M2C_FIELD(arg1, s32 *, 0);
  temp_r0->velY = arg1->posX;
  temp_r0->velZ = arg1->posY;
  v0 = M2C_FIELD(arg1, s32 *, 0);
  temp_r0->accelX = v0 >> 6;
  temp_r0->accelZ = arg1->posY >> 6;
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
  M2C_FIELD(self, u32 *, 0x18) -= self->accelZ;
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
