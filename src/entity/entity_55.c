#include "global.h"

struct Entity *Entity55_Spawn(struct Entity *self, struct Entity *arg1, s32 arg2)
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
  p->posX = M2C_FIELD(arg1, s32 *, 0);
  p->posY = arg1->posX;
  p->posZ = arg1->posY;
  p->direction = 0;
  ENTITY_DATA(p, Entity55Data)->unk_00 = 0x708;
  ENTITY_DATA(p, Entity55Data)->unk_04 = (Random_Next() % 40 + 0x50) * 2 | 0x07D00000;
  ENTITY_DATA(p, Entity55Data)->unk_08 = 0;
  ENTITY_DATA(p, Entity55Data)->unk_0C = self;
  r = Random_Next() % 150 + 0xC8;
  p->velX = (gSineTable[arg2 + 0x40 & 0xFF] >> 4) * r / 0x100;
  p->velY = 0;
  p->velZ = (gSineTable[arg2 & 0xFF] >> 4) * r / 0x100;
  if (Random_Next() & 1)
  {
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 4);
    M2C_FIELD(p->stats, s8 *, 0x30) = 1;
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 0);
    M2C_FIELD(p->stats, s8 *, 0x30) = 2;
  }
  q = p->stats;
  if (!(Random_Next() & 3))
  {
    q->unk_00 >>= 1;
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
  if (Entity_CheckPlayerContact(e, (ENTITY_DATA(e, Entity55Data)->unk_08 & 1) == 0, 0))
  {
    ENTITY_DATA(e, Entity55Data)->unk_08 |= 1;
    st->unk_00 -= st->unk_02 >> 1;
    if (st->unk_00 < 0)
      st->unk_00 = 0;
  }
  else
  {
    ENTITY_DATA(e, Entity55Data)->unk_08 &= ~1;
  }
  e->posX += e->velX;
  e->posY += e->velY;
  e->posZ += e->velZ;
  VecXZ_ClampAndDecelerate(&e->velX, 0x200, 3);
  if ((ENTITY_DATA(e, Entity55Data)->unk_08 & 0x100) == 0 && st->unk_00 <= st->unk_02 >> 1)
  {
    if (M2C_FIELD(st, s8 *, 0x30) == 1)
      Sprite_SetAnim(e->sprite, e->direction, 5);
    else
      Sprite_SetAnim(e->sprite, e->direction, 7);
    Entity_SetHitboxSize(e, 8, 8);
    Entity_SetAttackRecord(e, 7);
    ENTITY_DATA(e, Entity55Data)->unk_08 |= 0x100;
  }
  o = ENTITY_DATA(e, Entity55Data)->unk_0C;
  if ((M2C_FIELD(o, u32 *, 0) & 0xFFFF) != 0x3C03 || o->stats->unk_00 <= 0)
    goto zero;
  q = ENTITY_DATA(o, Entity55Data);
  switch (M2C_FIELD(q, s8 *, 5))
  {
    default:

    case 0:
      zero:
    st->unk_00 = 0;

      break;

    case 1:
      break;

    case 2:
      k = ENTITY_DATA(e, Entity55Data)->unk_04;
      m = k & 0xFFFF;
      k >>= 16;
      Vec3_FromDirection(M2C_FIELD(q, s8 *, 4), (struct Entity *) (&v), m, k);
      e->velX += M2C_FIELD((struct Entity *) (&v), s32 *, 0);
      e->velY += ((struct Entity *) (&v))->posX;
      e->velZ += ((struct Entity *) (&v))->posY;
      break;

  }

  if (--ENTITY_DATA(e, Entity55Data)->unk_00 <= 0)
    st->unk_00 = 0;
  if (st->unk_00 <= 0)
  {
    StatsPool_Free(e->stats);
    Sprite_Free(e->sprite);
    Entity_Clear(e);
  }
}
