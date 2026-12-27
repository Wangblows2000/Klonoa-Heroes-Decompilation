#include "global.h"

void Entity33_BestiaryInit(struct BestiaryPreviewWork *arg0)
{
  Sprite_InitEnemyMinPalettes(arg0->sprite0, 0x33, 1);
  Sprite_SetAnim(arg0->sprite0, 0, 3);
  Sprite_InitEnemyMinPalettes(arg0->sprite1, 0x6C, 1);
  Sprite_SetAnim(arg0->sprite1, 0, 3);
  Sprite_SetPriorityOffset(arg0->sprite1, -0x28);
  arg0->stepOrTimer = 8;
}

void Entity34_BestiaryInit(struct BestiaryPreviewWork *arg0)
{
  Sprite_SetPaletteOffsets(arg0->sprite0, 1, 0x33);
  Sprite_InitEnemyMinPalettes(arg0->sprite0, 0x33, 1);
  Sprite_SetAnim(arg0->sprite0, 0, 4);
  Sprite_SetPaletteOffsets(arg0->sprite1, 1, 0x6C);
  Sprite_InitEnemyMinPalettes(arg0->sprite1, 0x6C, 1);
  Sprite_SetAnim(arg0->sprite1, 0, 3);
  Sprite_SetPriorityOffset(arg0->sprite1, -0x28);
  arg0->stepOrTimer = 8;
}

void Entity33_BestiaryDraw(struct BestiaryPreviewWork *a, struct Vec3 *b)
{
  s8 d[4];
  struct Vec3 v;
  s32 i;
  memcpy(d, gEntity33BestiaryPartAnims, 4);
  v.x = b->x;
  ((struct Entity *) &v)->posX = b->y;
  ((struct Entity *) &v)->posY = b->z;
  Sprite_Draw(a->sprite0, &v, 0);
  for (i = 0; i < 4; i++)
  {
    v.x = b->x + (((s8 (*)[2]) ((struct Entity6CPartOffsets *) gEntity6CPartOffsets))[i][0] << 8);
    ((struct Entity *) &v)->posY = b->z + (((s8 (*)[2]) ((struct Entity6CPartOffsets *) gEntity6CPartOffsets))[i][1] << 8);
    Sprite_SetAnim(a->sprite1, 0, d[i]);
    Sprite_Draw(a->sprite1, &v, 0);
  }

  if (--a->stepOrTimer == 0)
  {
    a->stepOrTimer = 8;
    Entity6C_CyclePalette(a->sprite1);
  }
}

struct Entity *Entity2D_SpawnVariant(struct Entity *a, s32 b)
{
  struct Entity2DData *q;
  s32 z;
  struct Entity *p = Entity_CreateEnemy(b, a);
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity_DrawWithHpBarHigh;
  p->onHit = Entity14_OnHit;
  Entity_SetHitboxSize(p, 24, 16);
  Sprite_SetShadow(p->sprite, 4);
  Sprite_SetAnim(p->sprite, p->direction, 0);
  q = ENTITY_DATA(p, Entity2DData);
  q->animSet = gEntity2DAnimSet;
  Sprite_SetAnim(p->sprite, p->direction, ((struct Entity2DAnimSet *) gEntity2DAnimSet)->attackAnim);
  z = 0;
  p->state = 1;
  p->direction = Random_Next() & 6;
  q->flags = z;
  if (Entity_GetHomeRange(p) <= 7)
  {
    q->flags = 0x20;
    p->direction = (q->direction = Entity_GetHomeRange(p));
  }
  else
  {
    if (Entity_GetHomeRange(p) == 8)
    {
      q->flags = 0x10;
    }
  }
  if (!(((u16) q->flags) & 0x20))
  {
    if (Entity_GetRange2(p) == 1)
    {
      q->flags |= 0x40;
    }
    else
    {
      if (Entity_GetRange2(p) == 2)
      {
        q->flags |= 0x80;
      }
    }
  }
  return p;
}

s32 Entity2D_Spawn(struct Entity *self)
{
  return ((void *(*)(s32, s32, s32)) Entity2D_SpawnVariant)(self, 0x2D, 0x2D);
}
