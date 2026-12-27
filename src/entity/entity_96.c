#include "global.h"

void Entity96_DrawDoubleScale(struct Entity *arg0)
{
  u16 v[4];
  struct Vec3 p;
  s32 c;
  s32 y = (arg0->posZ >> 8) - (arg0->posY >> 8) - gInput.scrollY;
  if (y >= -64 && y <= gGameState.viewHeight + 64)
  {
    ((struct DoubleScaleMatrix *) v)->pa = 0x80;
    ((struct DoubleScaleMatrix *) v)->pb = 0;
    ((struct DoubleScaleMatrix *) v)->pc = 0;
    ((struct DoubleScaleMatrix *) v)->pd = 0x80;
    p.x = arg0->posX;
    ((struct Entity *) &p)->posX = arg0->posY;
    ((struct Entity *) &p)->posY = arg0->posZ - 0x2000;
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct DoubleScaleMatrix *) v)->pa, ((struct DoubleScaleMatrix *) v)->pb, ((struct DoubleScaleMatrix *) v)->pc, ((struct DoubleScaleMatrix *) v)->pd);
    Sprite_SetAffine(arg0->sprite, c, 1);
    Sprite_DrawAffine(arg0->sprite, &p, arg0->direction);
  }
}

void Entity96_DrawEnlarged(struct Entity *arg0)
{
  u16 v[4];
  struct Vec3 p;
  s32 c;
  s32 y = (arg0->posZ >> 8) - (arg0->posY >> 8) - gInput.scrollY;
  if (y >= -64 && y <= gGameState.viewHeight + 64)
  {
    ((struct EnlargedMatrix *) v)->pa = 0xC0;
    ((struct EnlargedMatrix *) v)->pb = 0;
    ((struct EnlargedMatrix *) v)->pc = 0;
    ((struct EnlargedMatrix *) v)->pd = 0xC0;
    p.x = arg0->posX;
    ((struct Entity *) &p)->posX = arg0->posY;
    ((struct Entity *) &p)->posY = arg0->posZ - 0x1400;
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct EnlargedMatrix *) v)->pa, ((struct EnlargedMatrix *) v)->pb, ((struct EnlargedMatrix *) v)->pc, ((struct EnlargedMatrix *) v)->pd);
    Sprite_SetAffine(arg0->sprite, c, 1);
    Sprite_DrawAffine(arg0->sprite, &p, arg0->direction);
  }
}

struct Entity *Entity96_Spawn(struct Vec3 *arg0, s32 arg1)
{
  struct Entity *p = Entity_CreateEnemy(0x96, 0);
  if (p == 0)
  {
    return 0;
  }
  if (arg1 == 0x200)
  {
    p->callback = Entity96_DrawDoubleScale;
  }
  else
  {
    p->callback = Entity96_DrawEnlarged;
  }
  p->onHit = Entity_OnHitNone;
  Sprite_ClearShadow(p->sprite);
  Sprite_SetAnim(p->sprite, p->direction, 3);
  Sprite_SetPriorityOffset(p->sprite, 0x22);
  Entity_SetHitboxSize(p, 0x30, 0x30);
  p->flags |= 0x100000;
  p->flags |= 0x20000;
  p->flags |= 0x80000000;
  p->posX = arg0->x;
  p->posY = arg0->y;
  p->posZ = arg0->z;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x96);
  }
  return p;
}

void Entity96_Update(struct Entity *self)
{
  s32 sp0;
  struct Entity *temp_r0;
  if (!(ENTITY_DATA((struct Entity *) self, Entity96Data)->flags & 8))
  {
    temp_r0 = Entity_CheckPlayerContact(self, 1, &sp0);
    if (temp_r0 != 0)
    {
      Player_RequestKnockback(temp_r0, sp0, 2, 1);
      ENTITY_DATA((struct Entity *) self, Entity96Data)->flags |= 8;
    }
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
