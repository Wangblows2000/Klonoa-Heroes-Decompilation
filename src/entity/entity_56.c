#include "global.h"

void *Entity56_Spawn(u8 *a, u8 *b, s32 c)
{
  s32 v[3];
  u8 *p;
  if (c == 61)
  {
    p = (u8 *) Entity_CreateEnemy(86, 0);
  }
  else
  {
    p = (u8 *) Entity_CreateEnemy(149, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void **, 0x3C) = Entity_DrawSprite2;
  Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 86);
  Entity_SetHitboxSize(p, 8, 8);
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 1);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
  M2C_FIELD(p, s32 *, 0x30) = (M2C_FIELD(p, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000;
  M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 0);
  M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 4);
  M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 8);
  M2C_FIELD(p, s32 *, 16) = M2C_FIELD(b, s32 *, 0);
  M2C_FIELD(p, s32 *, 20) = M2C_FIELD(b, s32 *, 4);
  M2C_FIELD(p, s32 *, 24) = M2C_FIELD(b, s32 *, 8);
  M2C_FIELD(p, s32 *, 28) = M2C_FIELD(a, s32 *, 0);
  M2C_FIELD(p, s32 *, 32) = M2C_FIELD(a, s32 *, 4);
  M2C_FIELD(p, s32 *, 36) = M2C_FIELD(a, s32 *, 8);
  v[0] = (v[1] = (v[2] = 0));
  M2C_FIELD(p, s8 *, 0x2F) = Vec3_GetDirection8(v, p + 0x10, v);
  M2C_FIELD(p, s32 *, 0x44) = 8;
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  return p;
}

void Entity56_Destroy(struct Entity *self)
{
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity56_Update(struct Entity *self)
{
  if ((Entity_CheckPlayerContact(self, 1, 0) != 0) || (CollisionMap_GetWallTypeAt(self->posX, self->posZ) == 2))
  {
    Entity56_Destroy(self);
    return;
  }
  self->posX = (s32) (self->posX + self->velX);
  self->posY = (s32) (self->posY + self->velY);
  self->posZ = (s32) (self->posZ + self->velZ);
  if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
  {
    Entity56_Destroy(self);
  }
}
