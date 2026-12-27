#include "global.h"

struct Entity *Entity0A_Spawn(struct Entity *a)
{
  struct Entity *e;
  struct Entity0AData *p;
  struct Entity *r;
  s32 k;
  e = Entity_CreateEnemy(10, a);
  if (e)
  {
    e->onHit = Entity09_OnHit;
    Entity_SetHitboxSize(e, 0x10, 0x10);
    Sprite_SetShadowSize3(e->sprite);
    Sprite_SetAnim(e->sprite, e->direction, 0);
    e->direction = Random_Next() & 6;
    e->state = 2;
    p = ENTITY_DATA(e, Entity0AData);
    p->unk_08 = gEntity0AAnimations;
    M2C_FIELD(a, s16 *, 0x1C) = 10;
    p->unk_06 = M2C_FIELD(a, s16 *, 0x1C);
    r = e;
  }
  else
    r = 0;
  return r;
}
