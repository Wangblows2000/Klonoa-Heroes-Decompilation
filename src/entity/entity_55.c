#include "global.h"

struct Entity *Entity55_Spawn(struct Entity *self, struct Vec3 *arg1, s32 arg2)
{
  s32 r;
  struct Stats *q;
  struct Entity *p = Entity_CreateEnemy(0x55, 0);
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity_DrawSprite2;
  p->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(p, 0x10, 0x10);
  Sprite_ClearShadow(p->sprite);
  p->posX = arg1->x;
  p->posY = arg1->y;
  p->posZ = arg1->z;
  p->direction = 0;
  ENTITY_DATA(p, Entity55Data)->lifeTimer = 0x708;
  ENTITY_DATA(p, Entity55Data)->pushRatio = (Random_Next() % 40 + 0x50) * 2 | 0x07D00000;
  ENTITY_DATA(p, Entity55Data)->flags = 0;
  ENTITY_DATA(p, Entity55Data)->owner = self;
  r = Random_Next() % 150 + 0xC8;
  p->velX = (gSineTable[arg2 + 0x40 & 0xFF] >> 4) * r / 0x100;
  p->velY = 0;
  p->velZ = (gSineTable[arg2 & 0xFF] >> 4) * r / 0x100;
  if (Random_Next() & 1)
  {
    Sprite_SetAnim(p->sprite, p->direction, 4);
    *((s8 *) (&p->stats->vulnerableKindOrPushVelX)) = 1;
  }
  else
  {
    Sprite_SetAnim(p->sprite, p->direction, 0);
    *((s8 *) (&p->stats->vulnerableKindOrPushVelX)) = 2;
  }
  q = p->stats;
  if (!(Random_Next() & 3))
  {
    q->hp >>= 1;
  }
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x78);
  }
  return p;
}

typedef struct { s32 x, y, z; } V3_01F35C;

void Entity55_Update(struct Entity *e)
{
  V3_01F35C v;
  struct Entity *o;
  struct Entity55Data *q;
  s32 k;
  s32 m;
  struct Stats *st = e->stats;
  if (Entity_CheckPlayerContact(e, (ENTITY_DATA(e, Entity55Data)->flags & 1) == 0, 0))
  {
    ENTITY_DATA(e, Entity55Data)->flags |= 1;
    st->hp -= st->maxHp >> 1;
    if (st->hp < 0)
      st->hp = 0;
  }
  else
  {
    ENTITY_DATA(e, Entity55Data)->flags &= ~1;
  }
  e->posX += e->velX;
  e->posY += e->velY;
  e->posZ += e->velZ;
  VecXZ_ClampAndDecelerate(&e->velX, 0x200, 3);
  if ((ENTITY_DATA(e, Entity55Data)->flags & 0x100) == 0 && st->hp <= st->maxHp >> 1)
  {
    if (*((s8 *) (&st->vulnerableKindOrPushVelX)) == 1)
      Sprite_SetAnim(e->sprite, e->direction, 5);
    else
      Sprite_SetAnim(e->sprite, e->direction, 7);
    Entity_SetHitboxSize(e, 8, 8);
    Entity_SetAttackRecord(e, 7);
    ENTITY_DATA(e, Entity55Data)->flags |= 0x100;
  }
  o = ENTITY_DATA(e, Entity55Data)->owner;
  if ((*((u32 *) (&o->active)) & 0xFFFF) != 0x3C03 || o->stats->hp <= 0)
    goto zero;
  q = ENTITY_DATA(o, Entity55Data);
  switch (M2C_FIELD(q, s8 *, 5))
  {
    default:

    case 0:
      zero:
    st->hp = 0;

      break;

    case 1:
      break;

    case 2:
      k = ENTITY_DATA(e, Entity55Data)->pushRatio;
      m = k & 0xFFFF;
      k >>= 16;
      Vec3_FromDirection(*((s8 *) (&q->pushRatio)), (struct Entity *) &v, m, k);
      e->velX += v.x;
      e->velY += ((struct Entity *) &v)->posX;
      e->velZ += ((struct Entity *) &v)->posY;
      break;

  }

  if (--ENTITY_DATA(e, Entity55Data)->lifeTimer <= 0)
    st->hp = 0;
  if (st->hp <= 0)
  {
    StatsPool_Free(e->stats);
    Sprite_Free(e->sprite);
    Entity_Clear(e);
  }
}
