#include "global.h"

void *Entity52_Spawn(u8 *arg0, u16 arg1, u16 arg2)
{
  u8 *p;
  u8 *s;
  u8 *q;
  switch (M2C_FIELD(arg0, u8 *, 0x1))
  {
    case 0x36:
      p = (u8 *) Entity_CreateEnemy(0x52, 0);
      break;

    case 0x5D:
      p = (u8 *) Entity_CreateEnemy(0x90, 0);
      break;

    case 0x5E:
      p = (u8 *) Entity_CreateEnemy(0x91, 0);
      break;

    default:
      p = 0;
      break;

  }

  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(p, void (**)(void), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize(p, 8, 8);
  Sprite_SetShadowSize3(M2C_FIELD(p, u8 **, 0x34));
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  M2C_FIELD(p, s32 *, 0x30) &= ~0x800000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
  M2C_FIELD(p, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 0x4);
  M2C_FIELD(p, s32 *, 0x8) = M2C_FIELD(arg0, s32 *, 0x8) + 0x1000;
  M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(p, s8 *, 0x2F) = 0;
  s = M2C_FIELD(p, u8 **, 0x38);
  M2C_FIELD(s, u16 *, 0x14) = (M2C_FIELD(s, u16 *, 0x16) = arg1);
  M2C_FIELD(s, u16 *, 0x1A) = arg2;
  q = p + 0x44;
  M2C_FIELD(q, u8 **, 0x8) = arg0;
  M2C_FIELD(q, s16 *, 0x0) = ScaleDurationByTimeScale(0x78);
  M2C_FIELD(q, s16 *, 0x2) = M2C_FIELD(q, s16 *, 0x0) / 2;
  M2C_FIELD(q, s16 *, 0x4) = 0;
  M2C_FIELD(q, s32 *, 0xC) = Direction_ToAngle(M2C_FIELD(arg0, s8 *, 0x2F));
  M2C_FIELD(q, s16 *, 0x6) = Direction_ToAngle(M2C_FIELD(arg0, s8 *, 0x2F) + 4);
  if (M2C_FIELD(s, s16 *, 0x0) <= 0)
  {
    M2C_FIELD(s, s16 *, 0x0) = 1;
  }
  return p;
}

static inline s32 half_022750(s32 a) { return a / 2; }

static inline s32 mul5_022750(s32 a) { return a * 5; }

static inline void kill_022750(struct E750_022750 *e)
{
  StatsPool_Free(e->f38);
  Sprite_Free((u32) e->f34);
  Entity_Clear((s32) e);
}

void Entity52_Update(struct E750_022750 *e)
{
  struct P750_022750 *p = (struct P750_022750 *) &e->f44;
  s32 v;
  if (p->f4 <= 0)
  {
    if (Entity_CheckPlayerContact(e, 1, 0))
      p->f4 = 20;
  }
  else
    p->f4--;
  if (p->f0 <= p->f2 && p->t && (u32) (p->t->pos.x - e->pos.x + 0x7FF) <= 0xFFE && (u32) (p->t->pos.z - e->pos.z + 0x7FF) <= 0xFFE)
  {
    p->t->f4C = 0;
    do { kill_022750(e);
    return; } while (0);
  }
  if ((p->f0 <= 0 || --p->f0 <= 0) && p->t == 0 && CollisionMap_IsAheadOutside((u8 *) &e->pos, 0))
  {
    kill_022750(e);
    return;
  }
  if (p->f0 <= p->f2)
  {
    if (p->t)
      p->f6 = ArcTan2((p->t->pos.x - e->pos.x) >> 8, (p->t->pos.z - e->pos.z) >> 8) >> 8;
    { s32 t = (gSineTable[(p->f6 + 0x40) & 0xFF] >> 4); v = t * 4; v += t; } v += (u32) v >> 31; v >>= 1;
    e->vel.x = v * (p->f2 - p->f0) / p->f2;
    { s32 t = (gSineTable[p->f6 & 0xFF] >> 4); v = t * 4; v += t; } v += (u32) v >> 31; v >>= 1;
    e->vel.z = v * (p->f2 - p->f0) / p->f2;
    Vec3_ScaleXZByTimeScale((u8 *) &e->vel);
  }
  else
  {
    { s32 t = (gSineTable[(p->fC + 0x40) & 0xFF] >> 4); v = t * 4; v += t; } v += (u32) v >> 31; v >>= 1;
    e->vel.x = v * (p->f0 - p->f2) / p->f2;
    { s32 t = (gSineTable[p->fC & 0xFF] >> 4); v = t * 4; v += t; } v += (u32) v >> 31; v >>= 1;
    e->vel.z = v * (p->f0 - p->f2) / p->f2;
    Vec3_ScaleXZByTimeScale((u8 *) &e->vel);
  }
  if ((p->f0 > p->f2 || p->t == 0) && CollisionMap_GetWallTypeAt(e->pos.x, e->pos.z) > 1)
  {
    p->f0 = p->f2;
    if (p->t == 0)
    {
      kill_022750(e);
      return;
    }
  }
  else
  {
    e->pos.x += e->vel.x;
    e->pos.y += e->vel.y;
    e->pos.z += e->vel.z;
  }
  if (e->f38[0] <= 0)
  {
    if (p->t)
      p->t->f4C = 0;
    kill_022750(e);
    return;
  }
  if (e->f30 & 0x80000)
    kill_022750(e);
}
