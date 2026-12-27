#include "global.h"

void Entity03_OnHit(s32 arg0, struct Entity *e, s32 arg2, s32 arg3, s32 arg4)
{
  struct Entity03Data *p = ENTITY_DATA(e, Entity03Data);
  struct Entity03Stats *s = e->stats;
  if (arg4 != 3 && arg3 >= 0 && (arg2 == (e->direction + 3 & 7) || arg2 == (e->direction + 4 & 7) || arg2 == (e->direction + 5 & 7)))
  {
    s->unk_00 = p->unk_08;
    do
    {
      p->unk_06 = 8;
    }
    while (0);
    m4aSongNumStart(0xAB);
  }
  else
  {
    if (1)
    {
      p->unk_06 = 16;
    }
  }
  if (Entity_GetHomeRange(e) > 8)
  {
    Entity_SetKnockbackScaled(e, arg2, 2, 1);
  }
  else
  {
    p->unk_06 = 0;
  }
}

struct Entity *Entity03_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *p = Entity_CreateEnemy(arg1, self);
  struct Entity *r;
  if (p)
  {
    struct Entity03Data *q;
    struct Entity03Stats *a;
    p->onHit = Entity03_OnHit;
    Entity_SetHitboxSize(p, 16, 16);
    Sprite_SetShadowSize3(p->sprite);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 2);
    a = p->stats;
    q = ENTITY_DATA(p, Entity03Data);
    q->unk_08 = a->unk_00;
    p->state = 1;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

struct Entity *Entity03_Spawn(struct Entity *self)
{
  return Entity03_SpawnType(self, 3);
}
