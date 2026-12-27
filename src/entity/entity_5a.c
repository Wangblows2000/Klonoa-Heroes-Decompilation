#include "global.h"

extern const s16 gSineTable_013870[] __asm__("gSineTable");

struct Entity *Entity5A_SpawnProjectile(struct Vec3 *arg0, struct Vec3 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  struct Vec3 pos;
  struct Vec3 tmp;
  s32 y;
  s32 y2;
  s32 dx;
  s32 dz;
  u16 d;
  struct Entity *p;
  if (arg5 == 0)
  {
    p = Entity_CreateEnemy(90, 0);
  }
  else
  {
    p = Entity_CreateEnemy(158, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity_DrawSprite2;
  p->onHit = Entity_OnHitNone;
  Sprite_SetAnim(p->sprite, p->direction, 1);
  Sprite_SetShadow(p->sprite, 2);
  Entity_SetHitboxSize(p, 16, 16);
  p->flags &= 0xFF7FFFFF;
  p->flags |= 0x400000;
  p->posX = arg0->x;
  p->posY = arg0->y;
  p->posZ = arg0->z;
  p->substate = arg2;
  pos.x = (pos.y = (pos.z = 0));
  if (arg2 != 0)
  {
    ENTITY_DATA(p, Vec3)->z = arg4;
    p->velX = (gSineTable_013870[arg3 + 0x40 & 0xFF] >> 4) * 3 >> 1;
    p->velZ = (gSineTable_013870[arg3 & 0xFF] >> 4) * 3 >> 1;
    y = arg0->y;
    y -= 0x300;
    p->velY = (arg1->y - y) / 20;
    ENTITY_DATA(p, Vec3)->x = 40;
    p->direction = ((arg4 + 16 & 0xFF) >> 5) + 6 & 7;
  }
  else
  {
    dx = arg1->x - arg0->x >> 8;
    dz = arg1->z - arg0->z >> 8;
    d = Sqrt(dx * dx + dz * dz);
    p->velX = dx * 0x180 / d;
    p->velZ = dz * 0x180 / d;
    y2 = arg0->y;
    y2 -= 0x300;
    p->velY = (arg1->y - y2 << 8) / ((d << 16) / 0x180);
    ENTITY_DATA(p, Vec3)->x = 240;
    p->direction = Vec3_GetDirection8(arg0, arg1, &tmp);
  }
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x78);
  }
  return p;
}

extern const s16 gSineTable_013A10[] __asm__("gSineTable");

void Entity5A_Update(struct Entity *self)
{
  struct Vec3 pos;
  if (!(ENTITY_DATA(self, Vec3)->y & 0x8000) && Entity_CheckPlayerContact(self, 1, 0) != 0)
  {
    ENTITY_DATA(self, Vec3)->y |= 0x8001;
    self->velX = (self->velY = (self->velZ = 0));
    ENTITY_DATA(self, Vec3)->x = 60;
    self->substate = 0;
  }
  if (!(ENTITY_DATA(self, Vec3)->y & 1))
  {
    pos.x = (((struct Entity *) &pos)->posX = (((struct Entity *) &pos)->posY = 0));
    Vec3_GetDirection8(&pos, &self->velX, &pos);
    pos.x += self->posX;
    ((struct Entity *) &pos)->posY += self->posZ;
    if (CollisionMap_GetWallTypeAt(pos.x, ((struct Entity *) &pos)->posY) == 2)
    {
      self->velX = (self->velY = (self->velZ = 0));
      ENTITY_DATA(self, Vec3)->y |= 0x8001;
      ENTITY_DATA(self, Vec3)->x = 60;
      self->substate = 0;
    }
  }
  self->posX += self->velX;
  self->posY += self->velY;
  self->posZ += self->velZ;
  if (self->posY <= 0x300)
  {
    if (((u32) (self->velX + 16)) > 32)
    {
      self->velX -= self->velX >> 3;
    }
    else
    {
      self->velX = 0;
    }
    if (((u32) (self->velZ + 16)) > 32)
    {
      self->velZ -= self->velZ >> 3;
    }
    else
    {
      self->velZ = 0;
    }
    self->velY = 0;
    self->posY = 0x300;
    if (self->substate == 0 && self->sprite->unk_10 != 0)
    {
      Sprite_SetAnim(self->sprite, 0, 0);
    }
  }
  ENTITY_DATA(self, Vec3)->x -= 1;
  if (self->substate != 0)
  {
    if (ENTITY_DATA(self, Vec3)->x <= 0)
    {
      self->velX = (gSineTable_013A10[ENTITY_DATA(self, Vec3)->z + 0x40 & 0xFF] >> 4) * 3 >> 1;
      self->velZ = (gSineTable_013A10[ENTITY_DATA(self, Vec3)->z & 0xFF] >> 4) * 3 >> 1;
      self->velY = 0;
      self->posY = 0x301;
      self->substate = 0;
      ENTITY_DATA(self, Vec3)->x = 180;
    }
  }
  else
  {
    if (ENTITY_DATA(self, Vec3)->x <= 60)
    {
      ENTITY_DATA(self, Vec3)->y |= 0x8000;
      if (ENTITY_DATA(self, Vec3)->x & 2)
      {
        self->callback = 0;
      }
      else
      {
        self->callback = Entity_DrawSprite2;
      }
    }
    if (ENTITY_DATA(self, Vec3)->x <= 0)
    {
      StatsPool_Free(self->stats);
      Sprite_Free(self->sprite);
      Entity_Clear(self);
      return;
    }
  }
  if (self->stats->unk_00 <= 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
