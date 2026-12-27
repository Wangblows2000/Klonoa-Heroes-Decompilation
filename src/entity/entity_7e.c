#include "global.h"

struct Entity *Entity7E_Spawn(struct Entity *arg0)
{
  struct Entity *temp_r0;
  struct Entity7DData *temp_r1;
  struct Entity7DData *temp_r4;
  temp_r0 = Entity_CreateEnemy(0x7E, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity7D_DrawWithGauge;
  temp_r0->onHit = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7E);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 2);
  Entity_SetHitboxSize(temp_r0, 0xC, 0x10);
  temp_r0->flags |= 0x100;
  temp_r4 = ENTITY_DATA(temp_r0, Entity7DData);
  ENTITY_DATA(temp_r0, Entity7DData)->unk_00 = arg0;
  temp_r1 = ENTITY_DATA(arg0, Entity7DData);
  temp_r1->unk_04 = temp_r0;
  temp_r4->unk_0C = 0xC00;
  temp_r0->posX = arg0->posX;
  temp_r0->posY = arg0->posY + temp_r1->unk_0C;
  temp_r0->posZ = arg0->posZ;
  temp_r4->unk_08 = Random_Next() % 60 + 0xF0;
  Sprite_SetPriorityOffset(temp_r0->sprite, 5);
  temp_r0->state = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity7E_Update(struct Entity *a)
{
  s32 v;
  struct Entity *t;
  struct Entity7DData *q = ENTITY_DATA(a, Entity7DData);
  if (!(q->unk_0A & 0x8000) && !((*((struct SharedWork *) (&gSharedWork))).unk_02 & 0x8000))
  {
    t = Entity_CheckPlayerContact(a, (((u16) q->unk_0A) >> 2 & 1) == 0, &v);
    if (t)
    {
      Player_RequestKnockback(t, v, 1, 1);
      q->unk_0A |= 4;
    }
    else
    {
      q->unk_0A &= ~4;
    }
  }
  gEntity7DStateFuncs[a->state](a, q);
  if (a->active)
  {
    if (!(q->unk_0A & 0x8000))
    {
      u8 *s = a->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
      {
        M2C_FIELD(s, s16 *, 0x2C)--;
      }
      if (M2C_FIELD(s, s16 *, 0) <= 0)
      {
        M2C_FIELD(s, s16 *, 0x2C) = 0;
        q->unk_0A |= 0x8000;
        a->state = 7;
      }
    }
  }
}
