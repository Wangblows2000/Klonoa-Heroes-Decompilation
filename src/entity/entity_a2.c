#include "global.h"

void EntityA2_DrawScaled(u8 *a)
{
  u16 m[4];
  s32 k;
  s32 t = ((struct EntityA2Info2 *) a)->unk_48;
  if (t <= 0xFF)
  {
    ((void (*)(s16 a, s16 b, void *c)) Affine_SetScale)(t, t, m);
    k = ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(((struct ScaleMatrix *) m)->pa, ((struct ScaleMatrix *) m)->pb, ((struct ScaleMatrix *) m)->pc, ((struct ScaleMatrix *) m)->pd);
    Sprite_SetAffine(((struct EntityA2Info2 *) a)->sprite, k, 0);
    Sprite_DrawAffine(((struct EntityA2Info2 *) a)->sprite, a + 4, ((struct EntityA2Info2 *) a)->direction);
  }
  else
  {
    if (t > 0x100)
    {
      ((void (*)(s16 a, s16 b, void *c)) Affine_SetScale)(t, t, m);
      k = ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(((struct ScaleMatrix *) m)->pa, ((struct ScaleMatrix *) m)->pb, ((struct ScaleMatrix *) m)->pc, ((struct ScaleMatrix *) m)->pd);
      Sprite_SetAffine(((struct EntityA2Info2 *) a)->sprite, k, 1);
      Sprite_DrawAffine(((struct EntityA2Info2 *) a)->sprite, a + 4, ((struct EntityA2Info2 *) a)->direction);
    }
    else
    {
      Sprite_Draw(((struct EntityA2Info2 *) a)->sprite, a + 4, ((struct EntityA2Info2 *) a)->direction);
    }
  }
}

struct Entity *EntityA2_SpawnInFront(struct Entity *self)
{
  struct EntityA2Data *p;
  struct Entity *e = Entity_CreateEnemyEx(162, 0, 1);
  if (e == 0)
  {
    return 0;
  }
  e->callback = Entity_DrawSprite2;
  Entity_SetHitboxSize(e, 32, 16);
  Sprite_ClearShadow(e->sprite);
  Sprite_SetAnim(e->sprite, e->direction, 6);
  p = ENTITY_DATA(e, EntityA2Data);
  e->direction = self->direction;
  Vec3_FromDirection(e->direction, &e->posX, 16, 1);
  e->posX += self->posX;
  e->posY += self->posY;
  e->posZ += self->posZ;
  p->timer = 10;
  p->owner = self;
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(e, 120);
  }
  return e;
}

void EntityA2_Update(struct Entity *p)
{
  struct EntityA2Data *q = ENTITY_DATA(p, EntityA2Data);
  if (*((u16 *) (&q->owner->active)) != 0x3903)
  {
    StatsPool_Free(p->stats);
    Sprite_Free(p->sprite);
    Entity_Clear(p);
    return;
  }
  if (q->timer <= 0)
  {
    if (Entity_CheckPlayerContact(p, (q->flags >> 3 & 1) == 0, 0))
    {
      q->flags |= 8;
    }
    else
    {
      q->flags &= 0xFFF7;
    }
  }
  else
  {
    q->timer--;
  }
  if (Sprite_IsAnimDone(p->sprite))
  {
    Sprite_Stop(p->sprite);
  }
  if (q->flags & 0x100)
  {
    StatsPool_Free(p->stats);
    Sprite_Free(p->sprite);
    Entity_Clear(p);
  }
}
