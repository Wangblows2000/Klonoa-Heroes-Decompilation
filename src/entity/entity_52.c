#include "global.h"

struct Entity *Entity52_Spawn(struct Entity *arg0, u16 arg1, u16 arg2)
{
  struct Entity *p;
  struct Entity52Stats *s;
  struct Entity52Data *q;
  switch (arg0->type)
  {
    case 0x36:
      p = Entity_CreateEnemy(0x52, 0);
      break;

    case 0x5D:
      p = Entity_CreateEnemy(0x90, 0);
      break;

    case 0x5E:
      p = Entity_CreateEnemy(0x91, 0);
      break;

    default:
      p = 0;
      break;

  }

  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity_DrawSprite2;
  p->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(p, 8, 8);
  Sprite_SetShadowSize3(p->sprite);
  Sprite_SetAnim(p->sprite, p->direction, 0);
  p->flags &= ~0x800000;
  p->flags |= 0x400000;
  p->posX = arg0->posX;
  p->posY = arg0->posY + 0x1000;
  p->posZ = arg0->posZ;
  p->direction = 0;
  s = p->stats;
  s->attack = (s->special = arg1);
  s->agility = arg2;
  q = ENTITY_DATA(p, Entity52Data);
  q->owner = arg0;
  q->timer = ScaleDurationByTimeScale(0x78);
  q->returnTime = q->timer / 2;
  q->hitCooldown = 0;
  q->launchAngle = Direction_ToAngle(arg0->direction);
  q->returnAngle = Direction_ToAngle(arg0->direction + 4);
  if (s->hp <= 0)
  {
    s->hp = 1;
  }
  return p;
}

static inline void kill_022750(struct E750_022750 *e)
{
  StatsPool_Free(e->f38);
  Sprite_Free((u32) e->f34);
  Entity_Clear((s32) e);
}

void Entity52_Update(struct Entity *e)
{
  struct Entity52Data *p = ENTITY_DATA(e, Entity52Data);
  s32 v;
  if (p->hitCooldown <= 0)
  {
    if (Entity_CheckPlayerContact(e, 1, 0))
      p->hitCooldown = 20;
  }
  else
    p->hitCooldown--;
  if (p->timer <= p->returnTime && p->owner && ((u32) (p->owner->posX - e->posX + 0x7FF)) <= 0xFFE && ((u32) (p->owner->posZ - e->posZ + 0x7FF)) <= 0xFFE)
  {
    ENTITY_DATA(p->owner, Entity52Data)->owner = 0;
    do
    {
      kill_022750(e);
      return;
    }
    while (0);
  }
  if ((p->timer <= 0 || --p->timer <= 0) && p->owner == 0 && CollisionMap_IsAheadOutside(&e->posX, 0))
  {
    kill_022750(e);
    return;
  }
  if (p->timer <= p->returnTime)
  {
    if (p->owner)
      p->returnAngle = ArcTan2(p->owner->posX - e->posX >> 8, p->owner->posZ - e->posZ >> 8) >> 8;
    {
      s32 t = gSineTable[p->returnAngle + 0x40 & 0xFF] >> 4;
      v = t * 4;
      v += t;
    }
    v += ((u32) v) >> 31;
    v >>= 1;
    e->velX = v * (p->returnTime - p->timer) / p->returnTime;
    {
      s32 t = gSineTable[p->returnAngle & 0xFF] >> 4;
      v = t * 4;
      v += t;
    }
    v += ((u32) v) >> 31;
    v >>= 1;
    e->velZ = v * (p->returnTime - p->timer) / p->returnTime;
    Vec3_ScaleXZByTimeScale(&e->velX);
  }
  else
  {
    {
      s32 t = gSineTable[p->launchAngle + 0x40 & 0xFF] >> 4;
      v = t * 4;
      v += t;
    }
    v += ((u32) v) >> 31;
    v >>= 1;
    e->velX = v * (p->timer - p->returnTime) / p->returnTime;
    {
      s32 t = gSineTable[p->launchAngle & 0xFF] >> 4;
      v = t * 4;
      v += t;
    }
    v += ((u32) v) >> 31;
    v >>= 1;
    e->velZ = v * (p->timer - p->returnTime) / p->returnTime;
    Vec3_ScaleXZByTimeScale(&e->velX);
  }
  if ((p->timer > p->returnTime || p->owner == 0) && CollisionMap_GetWallTypeAt(e->posX, e->posZ) > 1)
  {
    p->timer = p->returnTime;
    if (p->owner == 0)
    {
      kill_022750(e);
      return;
    }
  }
  else
  {
    e->posX += e->velX;
    e->posY += e->velY;
    e->posZ += e->velZ;
  }
  if (((struct Entity52Stats *) e->stats)->hp <= 0)
  {
    if (p->owner)
      ENTITY_DATA(p->owner, Entity52Data)->owner = 0;
    kill_022750(e);
    return;
  }
  if (e->flags & 0x80000)
    kill_022750(e);
}
