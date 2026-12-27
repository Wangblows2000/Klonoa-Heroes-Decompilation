#include "global.h"

void Entity_PredictPlayerPosClamped(struct Entity *self, struct Vec3 *arg1, s32 arg2)
{
  s32 dx;
  s32 dz;
  u16 d;
  struct Entity *p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (p != 0)
  {
    arg1->x = p->posX + p->velX * 0x50;
    arg1->z = p->posZ + p->velZ * 0x50;
  }
  else
  {
    arg1->x = self->posX;
    arg1->z = self->posZ;
  }
  dx = arg1->x - self->posX >> 8;
  dz = arg1->z - self->posZ >> 8;
  d = Sqrt(dx * dx + dz * dz);
  if (d > arg2)
  {
    dx = arg2 * dx / d;
    dz = arg2 * dz / d;
    arg1->x = self->posX + (dx << 8);
    arg1->y = p->posY;
    arg1->z = self->posZ + (dz << 8);
  }
}

void Entity27_OnHit(s32 arg0, struct Entity *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  struct Entity27Data *q = ENTITY_DATA(arg1, Entity27Data);
  struct Entity27Stats *t = arg1->stats;
  s32 big;
  s32 n;
  if (q->flags & 0x8000)
  {
    return;
  }
  n = Entity_GetHomeRange(arg1);
  big = 1;
  if (n <= 8)
  {
    big = 0;
  }
  if (arg4 != 3 && arg3 >= 0)
  {
    if (q->flags & 0x400)
    {
      if (big)
      {
        q->direction = arg2;
        arg1->state = 0xF;
      }
      q->flags |= 0x100;
    }
    else
    {
      if (arg2 == (arg1->direction + 3 & 7) || arg2 == (arg1->direction + 4 & 7) || arg2 == (arg1->direction + 5 & 7))
      {
        t->hp = q->lastHp;
        if (big)
        {
          q->hitResultCode = 8;
          Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
          m4aSongNumStart(0xAB);
        }
      }
      else
      {
        if (big)
        {
          if (q->flags & 0x200)
          {
            q->hitResultCode = 0x10;
            Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
          }
          else
          {
            q->direction = arg2;
            arg1->state = 0xF;
          }
        }
        q->flags |= 0x100;
      }
    }
  }
  else
  {
    if (big)
    {
      q->hitResultCode = 0x10;
      Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
    }
  }
}

struct Entity *Entity27_SpawnVariant(struct Entity *arg0, s32 arg1)
{
  arg0 = Entity_CreateEnemy(arg1, arg0);
  if (arg0 == 0)
  {
    return 0;
  }
  arg0->callback = Entity_DrawWithHpBarHigh;
  arg0->onHit = Entity27_OnHit;
  Entity_SetHitboxSize(arg0, 0x18, 0x20);
  Sprite_InitEnemyAnim(arg0->sprite, 0x27, 4);
  Sprite_SetShadow(arg0->sprite, 4);
  Sprite_SetAnim(arg0->sprite, (s8) ((u8) arg0->direction), 4);
  arg0->state = 1;
  return arg0;
}

struct Entity *Entity27_Spawn(struct Entity *self)
{
  return Entity27_SpawnVariant(self, 0x27);
}
