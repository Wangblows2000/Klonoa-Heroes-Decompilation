#include "global.h"

void EntityA2_DrawScaled(u8 *a)
{
  u16 m[4];
  s32 k;
  s32 t = M2C_FIELD(a, s32 *, 0x48);
  if (t <= 0xFF)
  {
    ((void (*)(s16 a, s16 b, void *c)) Affine_SetScale)(t, t, m);
    k = ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(m[0], m[1], m[2], m[3]);
    Sprite_SetAffine(M2C_FIELD(a, s32 *, 0x34), k, 0);
    Sprite_DrawAffine(M2C_FIELD(a, u8 **, 0x34), a + 4, M2C_FIELD(a, s8 *, 0x2F));
  }
  else
  {
    if (t > 0x100)
    {
      ((void (*)(s16 a, s16 b, void *c)) Affine_SetScale)(t, t, m);
      k = ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(m[0], m[1], m[2], m[3]);
      Sprite_SetAffine(M2C_FIELD(a, s32 *, 0x34), k, 1);
      Sprite_DrawAffine(M2C_FIELD(a, u8 **, 0x34), a + 4, M2C_FIELD(a, s8 *, 0x2F));
    }
    else
    {
      Sprite_Draw(M2C_FIELD(a, u8 **, 0x34), a + 4, M2C_FIELD(a, s8 *, 0x2F));
    }
  }
}

void *EntityA2_SpawnInFront(struct Entity *self)
{
  u8 *p;
  u8 *e = Entity_CreateEnemyEx(162, 0, 1);
  if (e == 0)
  {
    return 0;
  }
  M2C_FIELD(e, void **, 0x3C) = Entity_DrawSprite2;
  Entity_SetHitboxSize(e, 32, 16);
  Sprite_ClearShadow(M2C_FIELD(e, u8 **, 0x34));
  Sprite_SetAnim(M2C_FIELD(e, s32 *, 0x34), M2C_FIELD(e, s8 *, 0x2F), 6);
  p = e + 0x44;
  e[0x2F] = ((u8 *) self)[0x2F];
  Vec3_FromDirection(M2C_FIELD(e, s8 *, 0x2F), e + 4, 16, 1);
  M2C_FIELD(e, s32 *, 4) += self->posX;
  M2C_FIELD(e, s32 *, 8) += self->posY;
  M2C_FIELD(e, s32 *, 12) += self->posZ;
  M2C_FIELD(p, s16 *, 0) = 10;
  M2C_FIELD(p, u8 **, 8) = self;
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(e, 120);
  }
  return e;
}

void EntityA2_Update(struct Entity *p)
{
  u8 *q = ((u8 *) p) + 0x44;
  if (M2C_FIELD(M2C_FIELD(q, u8 **, 8), u16 *, 0) != 0x3903)
  {
    StatsPool_Free((s32) p->stats);
    Sprite_Free((s32) p->sprite);
    Entity_Clear(p);
    return;
  }
  if (M2C_FIELD(q, s16 *, 0) <= 0)
  {
    if (Entity_CheckPlayerContact(p, ((M2C_FIELD(q, u16 *, 2) >> 3) & 1) == 0, 0))
    {
      M2C_FIELD(q, u16 *, 2) |= 8;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFF7;
    }
  }
  else
  {
    M2C_FIELD(q, s16 *, 0)--;
  }
  if (Sprite_IsAnimDone(p->sprite))
  {
    Sprite_Stop(p->sprite);
  }
  if (M2C_FIELD(q, u16 *, 2) & 0x100)
  {
    StatsPool_Free((s32) p->stats);
    Sprite_Free((s32) p->sprite);
    Entity_Clear(p);
  }
}
