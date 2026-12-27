#include "global.h"

struct Entity *Entity50_SpawnAtAngle(struct Vec3 *arg0, s32 arg1, u16 arg2, u16 arg3, s32 arg4)
{
  struct Vec3 pos;
  struct Vec3 tmp;
  struct Stats *t;
  struct Entity *p = Entity_CreateEnemy(0x50, 0);
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity_DrawSprite2;
  p->onHit = Entity_OnHitNone;
  Sprite_InitEnemy(p->sprite, 0x50);
  Sprite_SetAnim(p->sprite, p->direction, 0);
  Sprite_SetShadow(p->sprite, 1);
  Entity_SetHitboxSize(p, 8, 0x10);
  p->flags &= 0xFF7FFFFF;
  p->flags |= 0x400000;
  p->posX = arg0->x;
  p->posY = arg0->y;
  p->posZ = arg0->z;
  p->velX = (gSineTable[arg1 + 0x40 & 0xFF] >> 4) * 2;
  p->velY = 0;
  p->velZ = (gSineTable[arg1 & 0xFF] >> 4) * 2;
  p->velX = p->velX * gTimeScale / 256;
  p->velZ = p->velZ * gTimeScale / 256;
  M2C_FIELD(p, s32 *, 0x44) = 0x5000 / gTimeScale;
  pos.x = (((struct Entity *) &pos)->posX = (((struct Entity *) &pos)->posY = 0));
  p->direction = Vec3_GetDirection8(&pos, &p->velX, &tmp);
  t = p->stats;
  t->attackPower = (t->specialPower = arg2);
  *((u16 *) (&t->agility)) = arg3;
  p->flags |= arg4;
  return p;
}

void Entity50_Destroy(struct Entity *self)
{
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity50_Update(struct Entity *self)
{
  s32 temp_r0;
  if (self->active != 0)
  {
    if (Entity_FindTargetablePlayerInRadius(self, 8) != 0 && Battle_AttackNearest(self, self->attackKindOrParam, 1, 0) != 0 || CollisionMap_GetWallTypeAt(self->posX, self->posZ) > 1)
    {
      Entity50_Destroy(self);
      return;
    }
    temp_r0 = ENTITY_DATA((struct Entity *) self, Entity50Data)->lifeTimer;
    if (temp_r0 <= 0)
    {
      Entity50_Destroy(self);
      return;
    }
    ENTITY_DATA((struct Entity *) self, Entity50Data)->lifeTimer = temp_r0 - 1;
    if (((s32) self->stats->hp) <= 0)
    {
      Entity50_Destroy(self);
      return;
    }
    self->posX = self->posX + self->velX;
    self->posY = self->posY + self->velY;
    self->posZ = self->posZ + self->velZ;
  }
}
