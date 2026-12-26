#include "global.h"

void *Entity69_Spawn(u8 *arg0, u8 *arg1)
{
  s32 v0;
  u8 *temp_r0;
  temp_r0 = Entity_CreateEffect(0x69, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x56);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), 0, 1);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
  v0 = M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (((s32) v0) >> 6);
  M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (((s32) M2C_FIELD(arg1, s32 *, 8)) >> 6);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  return temp_r0;
}

void Entity69_Update(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r2_2;
  temp_r0 = Sprite_IsAnimDone(self->sprite);
  if (temp_r0 != 0)
  {
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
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
  if (((u32) (((u32) self->velZ) + 0x3FU)) <= 0x7EU)
  {
    self->accelZ = temp_r0;
    M2C_FIELD(self, u32 *, 0x18) = temp_r0;
  }
}
