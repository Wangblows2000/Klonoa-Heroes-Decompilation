#include "global.h"

struct Entity *Entity7F_Spawn(struct Entity *a)
{
  struct Entity7FData *q;
  struct Entity7FData *s;
  s32 f;
  struct Entity *r;
  struct Entity *p = Entity_CreateEnemy(127, 0);
  if (p)
  {
    p->callback = Entity_DrawSprite2;
    p->onHit = Entity_OnHitNone;
    Sprite_InitEnemy(p->sprite, 127);
    Sprite_ClearShadow(p->sprite);
    Sprite_SetAnim(p->sprite, p->direction, 0);
    Entity_SetHitboxSize(p, 16, 16);
    f = p->flags;
    f |= 0x100000;
    f |= 0x20000;
    f |= 0x80000000;
    f |= 0x100;
    p->flags = f;
    q = ENTITY_DATA(p, Entity7FData);
    q->partBelow = a;
    s = ENTITY_DATA(a, Entity7FData);
    s->partAbove = p;
    q->partHeight = 0xE00;
    p->posX = a->posX;
    p->posY = a->posY + s->partHeight;
    p->posZ = a->posZ;
    q->timer = 300;
    p->stats->unk_00 = 1;
    Sprite_SetPriorityOffset(p->sprite, 6);
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity7F_Update(struct Entity *self)
{
  struct Entity7FData *p = ENTITY_DATA(self, Entity7FData);
  struct Entity7FData *q = ENTITY_DATA(ENTITY_DATA(self, Entity7FData)->partBelow, Entity7FData);
  Entity7C_FollowPart(self, ENTITY_DATA(self, Entity7FData)->partBelow, 0x600);
  if (ENTITY_DATA(self, Entity7FData)->partBelow)
  {
    p->tiltAngle = (ArcTan2(ENTITY_DATA(self, Entity7FData)->partBelow->posX - self->posX, q->partHeight) >> 8) - 0x40;
  }
  else
  {
    if (--p->timer == 0)
    {
      Entity8A_Spawn(&self->posX, 0x100);
      m4aSongNumStart(0x109);
      StatsPool_Free(self->stats);
      Sprite_Free(self->sprite);
      Entity_Clear(self);
    }
  }
  Entity7C_SetDirectionFromVelocity(self);
}
