#include "global.h"

void Entity2A_OnHit(s32 z, struct Entity *p, s32 dir, s32 n, s32 k)
{
  struct Entity2AData *q = ENTITY_DATA(p, Entity2AData);
  struct Entity2AStats *s = p->stats;
  s32 f;
  s32 e;
  if (!(q->flags & 0x8000))
  {
    e = Entity_GetHomeRange(p);
    f = 1;
    if (e <= 8)
    {
      f = 0;
    }
    if (k != 3 && n >= 0)
    {
      n = q->flags;
      if (n & 0x400)
      {
        if (f)
        {
          q->direction = dir;
          p->state = 15;
        }
      }
      else
      {
        s32 d = p->direction;
        if (dir == (d + 3 & 7) || dir == (d + 4 & 7) || dir == (d + 5 & 7))
        {
          s->hp = q->lastHp;
          if (f)
          {
            q->hitResultCode = 8;
            Entity_SetKnockbackScaled(p, dir, 2, 1);
            m4aSongNumStart(0xAB);
          }
          return;
        }
        if (f)
        {
          if (n & 0x200)
          {
            q->hitResultCode = 16;
            Entity_SetKnockbackScaled(p, dir, 2, 1);
          }
          else
          {
            q->direction = dir;
            p->state = 15;
          }
        }
      }
      q->flags |= 0x100;
    }
    else
    {
      if (f)
      {
        q->hitResultCode = 16;
        Entity_SetKnockbackScaled(p, dir, 2, 1);
      }
    }
  }
}

struct Entity *Entity2A_SpawnVariant(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawWithHpBarHigh;
  temp_r0->onHit = Entity2A_OnHit;
  Entity_SetHitboxSize(temp_r0, 0x18, 0x20);
  Sprite_SetShadow(temp_r0->sprite, 4);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 5);
  temp_r0->state = 1;
  return temp_r0;
}

struct Entity *Entity2A_Spawn(struct Entity *self)
{
  return Entity2A_SpawnVariant(self, 0x2A);
}
