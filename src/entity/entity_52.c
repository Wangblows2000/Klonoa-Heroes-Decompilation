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
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 0);
  p->flags &= ~0x800000;
  p->flags |= 0x400000;
  p->posX = arg0->posX;
  p->posY = arg0->posY + 0x1000;
  p->posZ = arg0->posZ;
  p->direction = 0;
  s = p->stats;
  s->unk_14 = (s->unk_16 = arg1);
  s->unk_1A = arg2;
  q = ENTITY_DATA(p, Entity52Data);
  q->unk_08 = arg0;
  q->unk_00 = ScaleDurationByTimeScale(0x78);
  q->unk_02 = q->unk_00 / 2;
  q->unk_04 = 0;
  q->unk_0C = Direction_ToAngle(arg0->direction);
  q->unk_06 = Direction_ToAngle(arg0->direction + 4);
  if (s->unk_00 <= 0)
  {
    s->unk_00 = 1;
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
  if (p->unk_04 <= 0)
  {
    if (Entity_CheckPlayerContact(e, 1, 0))
      p->unk_04 = 20;
  }
  else
    p->unk_04--;
  if (p->unk_00 <= p->unk_02 && p->unk_08 && ((u32) (p->unk_08->posX - e->posX + 0x7FF)) <= 0xFFE && ((u32) (p->unk_08->posZ - e->posZ + 0x7FF)) <= 0xFFE)
  {
    ENTITY_DATA(p->unk_08, Entity52Data)->unk_08 = 0;
    do
    {
      kill_022750(e);
      return;
    }
    while (0);
  }
  if ((p->unk_00 <= 0 || --p->unk_00 <= 0) && p->unk_08 == 0 && CollisionMap_IsAheadOutside(&e->posX, 0))
  {
    kill_022750(e);
    return;
  }
  if (p->unk_00 <= p->unk_02)
  {
    if (p->unk_08)
      p->unk_06 = ArcTan2(p->unk_08->posX - e->posX >> 8, p->unk_08->posZ - e->posZ >> 8) >> 8;
    {
      s32 t = gSineTable[p->unk_06 + 0x40 & 0xFF] >> 4;
      v = t * 4;
      v += t;
    }
    v += ((u32) v) >> 31;
    v >>= 1;
    e->velX = v * (p->unk_02 - p->unk_00) / p->unk_02;
    {
      s32 t = gSineTable[p->unk_06 & 0xFF] >> 4;
      v = t * 4;
      v += t;
    }
    v += ((u32) v) >> 31;
    v >>= 1;
    e->velZ = v * (p->unk_02 - p->unk_00) / p->unk_02;
    Vec3_ScaleXZByTimeScale(&e->velX);
  }
  else
  {
    {
      s32 t = gSineTable[p->unk_0C + 0x40 & 0xFF] >> 4;
      v = t * 4;
      v += t;
    }
    v += ((u32) v) >> 31;
    v >>= 1;
    e->velX = v * (p->unk_00 - p->unk_02) / p->unk_02;
    {
      s32 t = gSineTable[p->unk_0C & 0xFF] >> 4;
      v = t * 4;
      v += t;
    }
    v += ((u32) v) >> 31;
    v >>= 1;
    e->velZ = v * (p->unk_00 - p->unk_02) / p->unk_02;
    Vec3_ScaleXZByTimeScale(&e->velX);
  }
  if ((p->unk_00 > p->unk_02 || p->unk_08 == 0) && CollisionMap_GetWallTypeAt(e->posX, e->posZ) > 1)
  {
    p->unk_00 = p->unk_02;
    if (p->unk_08 == 0)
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
  if (((struct Entity52Stats *) e->stats)->unk_00 <= 0)
  {
    if (p->unk_08)
      ENTITY_DATA(p->unk_08, Entity52Data)->unk_08 = 0;
    kill_022750(e);
    return;
  }
  if (e->flags & 0x80000)
    kill_022750(e);
}
