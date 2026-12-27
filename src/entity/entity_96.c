#include "global.h"

void Entity96_DrawDoubleScale(struct Entity *arg0)
{
  u16 v[4];
  struct Vec3 p;
  s32 c;
  s32 y = (arg0->posZ >> 8) - (arg0->posY >> 8) - gInput.unk_64;
  if (y >= -64 && y <= gGameState.unk_E6 + 64)
  {
    ((struct Entity96Info *) v)->unk_00 = 0x80;
    ((struct Entity96Info *) v)->unk_02 = 0;
    ((struct Entity96Info *) v)->unk_04 = 0;
    ((struct Entity96Info *) v)->unk_06 = 0x80;
    p.x = arg0->posX;
    ((struct Entity *) &p)->posX = arg0->posY;
    ((struct Entity *) &p)->posY = arg0->posZ - 0x2000;
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct Entity96Info *) v)->unk_00, ((struct Entity96Info *) v)->unk_02, ((struct Entity96Info *) v)->unk_04, ((struct Entity96Info *) v)->unk_06);
    Sprite_SetAffine(arg0->sprite, c, 1);
    Sprite_DrawAffine(arg0->sprite, &p, arg0->direction);
  }
}

void Entity96_DrawEnlarged(struct Entity *arg0)
{
  u16 v[4];
  struct Vec3 p;
  s32 c;
  s32 y = (arg0->posZ >> 8) - (arg0->posY >> 8) - gInput.unk_64;
  if (y >= -64 && y <= gGameState.unk_E6 + 64)
  {
    ((struct Entity96Info2 *) v)->unk_00 = 0xC0;
    ((struct Entity96Info2 *) v)->unk_02 = 0;
    ((struct Entity96Info2 *) v)->unk_04 = 0;
    ((struct Entity96Info2 *) v)->unk_06 = 0xC0;
    p.x = arg0->posX;
    ((struct Entity *) &p)->posX = arg0->posY;
    ((struct Entity *) &p)->posY = arg0->posZ - 0x1400;
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct Entity96Info2 *) v)->unk_00, ((struct Entity96Info2 *) v)->unk_02, ((struct Entity96Info2 *) v)->unk_04, ((struct Entity96Info2 *) v)->unk_06);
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
  if (!(ENTITY_DATA((struct Entity *) self, Entity96Data)->unk_08 & 8))
  {
    temp_r0 = Entity_CheckPlayerContact(self, 1, &sp0);
    if (temp_r0 != 0)
    {
      Player_RequestKnockback(temp_r0, sp0, 2, 1);
      ENTITY_DATA((struct Entity *) self, Entity96Data)->unk_08 |= 8;
    }
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
