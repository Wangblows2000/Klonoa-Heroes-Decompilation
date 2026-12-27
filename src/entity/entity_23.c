#include "global.h"

void Entity23_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity23Data *temp_r4;
  temp_r4 = ENTITY_DATA(arg1, Entity23Data);
  if (!(0x80 & temp_r4->flags))
  {
    Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
    temp_r4->flags = 0x10 | temp_r4->flags;
  }
}

void Entity23_Draw(struct Entity *arg0)
{
  struct Sprite *temp_r0;
  struct Entity23Data *temp_r5;
  temp_r5 = ENTITY_DATA(arg0, Entity23Data);
  Entity_DrawWithHpBar(arg0);
  if (!(0x80 & temp_r5->flags))
  {
    return;
  }
  if (!(0x100 & temp_r5->flags))
  {
    temp_r0 = temp_r5->overlaySprite;
    if (temp_r5->overlaySprite != 0)
    {
      Sprite_DrawBlend(temp_r0, &arg0->posX, 0);
    }
  }
}

struct Entity *Entity23_SpawnVariant(struct Entity *self, s32 arg1)
{
  struct Entity *p = ((u8 *(*)(s32, s32)) Entity_CreateEnemy)(arg1, self);
  struct Entity23Data *q;
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity23_Draw;
  if (Entity_GetHomeRange(p) > 8)
  {
    p->onHit = Entity23_OnHit;
  }
  Entity_SetHitboxSize(p, 8, 16);
  Sprite_SetShadowSize3(p->sprite);
  Sprite_SetAnim(p->sprite, p->direction, 2);
  q = ENTITY_DATA(p, Entity23Data);
  q->overlaySprite = ((s32 (*)(u8 *)) Pickup_CreateOverlaySprite)(p);
  q->timer = 0;
  q->savedHp = ((struct Entity23Stats *) p->stats)->hp;
  q->flags |= 0x80;
  p->flags |= 0x100000;
  p->flags |= 0x20000;
  p->flags |= 0x80000000;
  p->direction = 0;
  p->state = 4;
  return p;
}

struct Entity *Entity23_Spawn(struct Entity *self)
{
  return Entity23_SpawnVariant(self, 0x23);
}
