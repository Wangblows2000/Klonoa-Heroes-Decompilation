#include "global.h"

void EntityA2_DrawScaled(u8 *a)
{
  u16 m[4];
  s32 k;
  s32 t = ((struct EntityA2Info2 *) a)->unk_48;
  if (t <= 0xFF)
  {
    ((void (*)(s16 a, s16 b, void *c)) Affine_SetScale)(t, t, m);
    k = ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(((struct EntityA2Info *) m)->unk_00, ((struct EntityA2Info *) m)->unk_02, ((struct EntityA2Info *) m)->unk_04, ((struct EntityA2Info *) m)->unk_06);
    Sprite_SetAffine(M2C_FIELD((struct EntityA2Info2 *) a, s32 *, 0x34), k, 0);
    Sprite_DrawAffine(((struct EntityA2Info2 *) a)->unk_34, a + 4, ((struct EntityA2Info2 *) a)->unk_2F);
  }
  else
  {
    if (t > 0x100)
    {
      ((void (*)(s16 a, s16 b, void *c)) Affine_SetScale)(t, t, m);
      k = ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(((struct EntityA2Info *) m)->unk_00, ((struct EntityA2Info *) m)->unk_02, ((struct EntityA2Info *) m)->unk_04, ((struct EntityA2Info *) m)->unk_06);
      Sprite_SetAffine(M2C_FIELD((struct EntityA2Info2 *) a, s32 *, 0x34), k, 1);
      Sprite_DrawAffine(((struct EntityA2Info2 *) a)->unk_34, a + 4, ((struct EntityA2Info2 *) a)->unk_2F);
    }
    else
    {
      Sprite_Draw(((struct EntityA2Info2 *) a)->unk_34, a + 4, ((struct EntityA2Info2 *) a)->unk_2F);
    }
  }
}

struct Entity *EntityA2_SpawnInFront(struct Entity *self)
{
  struct EntityA2Data *p;
  struct Entity *e = Entity_CreateEnemyEx(162, 0, 1);
  if (e == 0)
  {
    return 0;
  }
  e->callback = Entity_DrawSprite2;
  Entity_SetHitboxSize(e, 32, 16);
  Sprite_ClearShadow(e->sprite);
  Sprite_SetAnim(M2C_FIELD(e, s32 *, 0x34), e->direction, 6);
  p = ENTITY_DATA(e, EntityA2Data);
  e->direction = M2C_FIELD(self, u8 *, 0x2F);
  Vec3_FromDirection(e->direction, &e->posX, 16, 1);
  e->posX += self->posX;
  e->posY += self->posY;
  e->posZ += self->posZ;
  p->unk_00 = 10;
  p->unk_08 = self;
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(e, 120);
  }
  return e;
}

void EntityA2_Update(struct Entity *p)
{
  struct EntityA2Data *q = ENTITY_DATA(p, EntityA2Data);
  if (M2C_FIELD(q->unk_08, u16 *, 0) != 0x3903)
  {
    StatsPool_Free(p->stats);
    Sprite_Free(p->sprite);
    Entity_Clear(p);
    return;
  }
  if (q->unk_00 <= 0)
  {
    if (Entity_CheckPlayerContact(p, (q->unk_02 >> 3 & 1) == 0, 0))
    {
      q->unk_02 |= 8;
    }
    else
    {
      q->unk_02 &= 0xFFF7;
    }
  }
  else
  {
    q->unk_00--;
  }
  if (Sprite_IsAnimDone(p->sprite))
  {
    Sprite_Stop(p->sprite);
  }
  if (q->unk_02 & 0x100)
  {
    StatsPool_Free(p->stats);
    Sprite_Free(p->sprite);
    Entity_Clear(p);
  }
}
