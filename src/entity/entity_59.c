#include "global.h"

void Entity59_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockback(arg1, arg2, 3, 1);
  arg1->stats->unk_00 = 1;
  M2C_FIELD(arg1->stats, s16 *, 0x2C) = 0;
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
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, t[arg2]);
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
  ENTITY_DATA(p, Entity59Data)->unk_00 = self;
  ENTITY_DATA(p, Entity59Data)->unk_04 = arg1;
  p->stats->unk_00 = 1;
  M2C_FIELD(p->stats, s16 *, 0x2C) = 0;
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
  s32 d[3];
  s32 tmp;
  s32 k;
  struct Entity *a = ENTITY_DATA(self, Entity59Data)->unk_00;
  struct Entity *b = ENTITY_DATA(self, Entity59Data)->unk_04;
  struct Entity59Data *bq = ENTITY_DATA(b, Entity59Data);
  if (M2C_FIELD(bq, u16 *, 2) & 0x8000)
  {
    ENTITY_DATA(self, Entity59Data)->unk_08 |= 0x4000;
  }
  if (!(ENTITY_DATA(self, Entity59Data)->unk_08 & 0xC000))
  {
    if (Entity_CheckPlayerContact(self, (ENTITY_DATA(self, Entity59Data)->unk_08 & 0x20) == 0, &tmp) != 0)
    {
      Entity_SetKnockback(self, tmp, 1, 1);
      ENTITY_DATA(self, Entity59Data)->unk_08 |= 0x20;
    }
    else
    {
      ENTITY_DATA(self, Entity59Data)->unk_08 &= ~0x20;
    }
  }
  v.x = self->velX + self->accelX;
  v.z = self->velZ + self->accelZ;
  self->posX += (b->posX - self->posX) / 32 + v.x;
  self->posZ += (b->posZ - self->posZ) / 32 + v.z;
  M2C_FIELD((struct Entity *) d, s32 *, 0) = b->posX - self->posX;
  ((struct Entity *) d)->posY = b->posZ - self->posZ;
  if (VecXZ_ClampLength(d, 0x1000) > 0x1000)
  {
    self->posX = b->posX - M2C_FIELD((struct Entity *) d, s32 *, 0);
    self->posZ = b->posZ - ((struct Entity *) d)->posY;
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
