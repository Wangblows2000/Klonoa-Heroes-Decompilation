#include "global.h"

struct Entity *Entity56_Spawn(struct Vec3 *a, struct Vec3 *b, s32 c)
{
  struct Vec3 v;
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
  Sprite_InitEnemy(p->sprite, 86);
  Entity_SetHitboxSize(p, 8, 8);
  Sprite_SetShadow(p->sprite, 1);
  Sprite_SetAnim(p->sprite, p->direction, 2);
  p->flags = p->flags & 0xFF7FFFFF | 0x400000;
  p->posX = a->x;
  p->posY = a->y;
  p->posZ = a->z;
  p->velX = b->x;
  p->velY = b->y;
  p->velZ = b->z;
  p->accelX = a->x;
  p->accelY = a->y;
  p->accelZ = a->z;
  v.x = (((struct Entity *) &v)->posX = (((struct Entity *) &v)->posY = 0));
  p->direction = Vec3_GetDirection8(&v, &p->velX, &v);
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
