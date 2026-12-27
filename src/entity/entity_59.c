#include "global.h"

void Entity59_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockback(arg1, arg2, 3, 1);
  arg1->stats->hp = 1;
  *((s16 *) (&arg1->stats->statusFlagsOrGaugeTimer)) = 0;
}

struct Entity *Entity59_SpawnChain(struct Entity *self, struct Entity *arg1, s32 arg2, s32 arg3)
{
  u8 t[5];
  s32 id;
  struct Entity *p;
  memcpy(t, gEntity59SegmentAnims, 5);
  if (arg3 == 0)
  {
    p = Entity_CreateEnemy(89, 0);
  }
  else
  {
    p = Entity_CreateEnemy(157, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity_DrawSprite2;
  p->onHit = Entity59_OnHit;
  Sprite_SetAnim(p->sprite, 0, t[arg2]);
  p->flags |= 0x100000;
  p->flags |= 0x20000;
  p->flags |= 0x80000000;
  switch (arg2)
  {
    case 0:

    case 1:

    default:
      Sprite_SetShadow(p->sprite, 2);
      Entity_SetHitboxSize(p, 4, 4);
      Entity_SetAttackRecord(p, 6);
      break;

    case 2:

    case 3:
      Sprite_SetShadow(p->sprite, 3);
      Entity_SetHitboxSize(p, 8, 8);
      Entity_SetAttackRecord(p, 7);
      break;

    case 4:

    case 5:
      Sprite_SetShadow(p->sprite, 3);
      Entity_SetHitboxSize(p, 16, 16);
      Entity_SetAttackRecord(p, 8);
      break;

  }

  p->posX = arg1->posX;
  p->posY = arg1->posY;
  p->posZ = arg1->posZ;
  p->direction = 0;
  ENTITY_DATA(p, Entity59Data)->owner = self;
  ENTITY_DATA(p, Entity59Data)->otherEnd = arg1;
  p->stats->hp = 1;
  *((s16 *) (&p->stats->statusFlagsOrGaugeTimer)) = 0;
  if (arg2 != 0)
  {
    Entity59_SpawnChain(self, p, arg2 - 1, arg3);
  }
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x78);
  }
  return p;
}

void Entity59_Update(struct Entity *self)
{
  struct Vec3 v;
  struct Vec3 d;
  s32 tmp;
  s32 k;
  struct Entity *a = ENTITY_DATA(self, Entity59Data)->owner;
  struct Entity *b = ENTITY_DATA(self, Entity59Data)->otherEnd;
  struct Entity59Data *bq = ENTITY_DATA(b, Entity59Data);
  if (M2C_FIELD(bq, u16 *, 2) & 0x8000)
  {
    ENTITY_DATA(self, Entity59Data)->flags |= 0x4000;
  }
  if (!(ENTITY_DATA(self, Entity59Data)->flags & 0xC000))
  {
    if (Entity_CheckPlayerContact(self, (ENTITY_DATA(self, Entity59Data)->flags & 0x20) == 0, &tmp) != 0)
    {
      Entity_SetKnockback(self, tmp, 1, 1);
      ENTITY_DATA(self, Entity59Data)->flags |= 0x20;
    }
    else
    {
      ENTITY_DATA(self, Entity59Data)->flags &= ~0x20;
    }
  }
  v.x = self->velX + self->accelX;
  v.z = self->velZ + self->accelZ;
  self->posX += (b->posX - self->posX) / 32 + v.x;
  self->posZ += (b->posZ - self->posZ) / 32 + v.z;
  d.x = b->posX - self->posX;
  ((struct Entity *) &d)->posY = b->posZ - self->posZ;
  if (VecXZ_ClampLength(&d, 0x1000) > 0x1000)
  {
    self->posX = b->posX - d.x;
    self->posZ = b->posZ - ((struct Entity *) &d)->posY;
  }
  VecXZ_ClampAndDecelerate(&self->accelX, 0x800, 0x20);
  k = 0;
  if (a->active != 3)
  {
    k = 1;
  }
  else
  {
    if (a->type != 0x3E && a->type != 0x9A)
    {
      k = 1;
    }
    else
    {
      if (M2C_FIELD(ENTITY_DATA(a, Entity59Data), u8 *, 7) == 0)
      {
        k = 2;
      }
    }
  }
  if (k != 0)
  {
    if (IsWorld10() == 0 && k == 1)
    {
      Enemy_DropRewards(self, &self->posX, self->type);
    }
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
