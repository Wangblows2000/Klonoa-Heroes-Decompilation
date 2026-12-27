#include "global.h"

struct Entity *Entity7D_Spawn(struct Entity *arg0)
{
  struct Entity *temp_r0;
  struct Entity7DData *temp_r1;
  struct Entity7DData *temp_r4;
  temp_r0 = Entity_CreateEnemy(0x7D, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity7D_DrawWithGauge;
  temp_r0->onHit = Entity_OnHitNone;
  Sprite_InitEnemy(temp_r0->sprite, 0x7D);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 2);
  Entity_SetHitboxSize(temp_r0, 0xC, 0x10);
  temp_r0->flags |= 0x100;
  temp_r4 = ENTITY_DATA(temp_r0, Entity7DData);
  ENTITY_DATA(temp_r0, Entity7DData)->partBelow = arg0;
  temp_r1 = ENTITY_DATA(arg0, Entity7DData);
  temp_r1->partAbove = temp_r0;
  temp_r4->partHeight = 0xC00;
  temp_r0->posX = arg0->posX;
  temp_r0->posY = arg0->posY + temp_r1->partHeight;
  temp_r0->posZ = arg0->posZ;
  temp_r4->timer = Random_Next() % 60 + 0xF0;
  Sprite_SetPriorityOffset(temp_r0->sprite, 4);
  temp_r0->state = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity7D_Update(struct Entity *a)
{
  s32 v;
  struct Entity *t;
  struct Entity7DData *q = ENTITY_DATA(a, Entity7DData);
  if (!(q->flags & 0x8000) && !(((struct Entity7DWork *) gSharedWork)->flags & 0x8000))
  {
    t = Entity_CheckPlayerContact(a, (((u16) q->flags) >> 2 & 1) == 0, &v);
    if (t)
    {
      Player_RequestKnockback(t, v, 1, 1);
      q->flags |= 4;
    }
    else
    {
      q->flags &= ~4;
    }
  }
  gEntity7DStateFuncs[a->state](a, q);
  if (a->active)
  {
    if (!(q->flags & 0x8000))
    {
      struct Stats *s = a->stats;
      if (*((s16 *) (&s->statusFlagsOrGaugeTimer)))
      {
        (*((s16 *) (&s->statusFlagsOrGaugeTimer)))--;
      }
      if (s->hp <= 0)
      {
        *((s16 *) (&s->statusFlagsOrGaugeTimer)) = 0;
        q->flags |= 0x8000;
        a->state = 7;
      }
    }
  }
}
