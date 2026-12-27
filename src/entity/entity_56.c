#include "global.h"

struct Entity *Entity56_Spawn(struct Entity *a, struct Entity *b, s32 c)
{
  s32 v[3];
  struct Entity *p;
  if (c == 61)
  {
    p = Entity_CreateEnemy(86, 0);
  }
  else
  {
    p = Entity_CreateEnemy(149, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity_DrawSprite2;
  Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 86);
  Entity_SetHitboxSize(p, 8, 8);
  Sprite_SetShadow(p->sprite, 1);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 2);
  p->flags = p->flags & 0xFF7FFFFF | 0x400000;
  p->posX = M2C_FIELD(a, s32 *, 0);
  p->posY = a->posX;
  p->posZ = a->posY;
  p->velX = M2C_FIELD(b, s32 *, 0);
  p->velY = b->posX;
  p->velZ = b->posY;
  p->accelX = M2C_FIELD(a, s32 *, 0);
  p->accelY = a->posX;
  p->accelZ = a->posY;
  M2C_FIELD((struct Entity *) v, s32 *, 0) = (((struct Entity *) v)->posX = (((struct Entity *) v)->posY = 0));
  p->direction = Vec3_GetDirection8(v, &p->velX, v);
  M2C_FIELD(p, s32 *, 0x44) = 8;
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  return p;
}

void Entity56_Destroy(struct Entity *self)
{
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity56_Update(struct Entity *self)
{
  if (Entity_CheckPlayerContact(self, 1, 0) != 0 || CollisionMap_GetWallTypeAt(self->posX, self->posZ) == 2)
  {
    Entity56_Destroy(self);
    return;
  }
  self->posX = self->posX + self->velX;
  self->posY = self->posY + self->velY;
  self->posZ = self->posZ + self->velZ;
  if (((s32) self->stats->unk_00) <= 0)
  {
    Entity56_Destroy(self);
  }
}
