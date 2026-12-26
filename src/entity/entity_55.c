#include "global.h"

void *Entity55_Spawn(struct Entity *self, s32 *arg1, s32 arg2)
{
  s32 r;
  s16 *q;
  u8 *p = (u8 *) Entity_CreateEnemy(0x55, 0);
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(p, void (**)(void), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize(p, 0x10, 0x10);
  Sprite_ClearShadow(M2C_FIELD(p, u8 **, 0x34));
  M2C_FIELD(p, s32 *, 0x4) = arg1[0];
  M2C_FIELD(p, s32 *, 0x8) = arg1[1];
  M2C_FIELD(p, s32 *, 0xC) = arg1[2];
  M2C_FIELD(p, s8 *, 0x2F) = 0;
  M2C_FIELD(p, s32 *, 0x44) = 0x708;
  M2C_FIELD(p, s32 *, 0x48) = (((Random_Next() % 40) + 0x50) * 2) | 0x07D00000;
  M2C_FIELD(p, s32 *, 0x4C) = 0;
  M2C_FIELD(p, s32 *, 0x50) = self;
  r = (Random_Next() % 150) + 0xC8;
  M2C_FIELD(p, s32 *, 0x10) = ((gSineTable[(arg2 + 0x40) & 0xFF] >> 4) * r) / 0x100;
  M2C_FIELD(p, s32 *, 0x14) = 0;
  M2C_FIELD(p, s32 *, 0x18) = ((gSineTable[arg2 & 0xFF] >> 4) * r) / 0x100;
  if (Random_Next() & 1)
  {
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 4);
    M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s8 *, 0x30) = 1;
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
    M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s8 *, 0x30) = 2;
  }
  q = M2C_FIELD(p, s16 **, 0x38);
  if (!(Random_Next() & 3))
  {
    *q >>= 1;
  }
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x78);
  }
  return p;
}

typedef struct { s32 x, y, z; } V3_01F35C;
typedef struct St_s01F35C { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01F35C;
typedef struct Ent_s01F35C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01F35C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01F35C;
typedef struct Hd_s01F35C { u32 h; s32 x, y, z; u8 p10[0x28]; s16 *st; u8 p3C[8]; u16 f44, f46; s8 f48, f49; } Hd_01F35C;

void Entity55_Update(void *e) {
    V3_01F35C v;
    Hd_01F35C *o;
    s8 *q;
    s32 k, m;
    St_01F35C *st = ((Ent_01F35C *) e)->st;
    if (Entity_CheckPlayerContact(e, (((Ent_01F35C *) e)->f4C & 1) == 0, 0)) {
        ((Ent_01F35C *) e)->f4C |= 1;
        st->f0 -= st->f2 >> 1;
        if (st->f0 < 0) st->f0 = 0;
    } else {
        ((Ent_01F35C *) e)->f4C &= ~1;
    }
    ((Ent_01F35C *) e)->x += ((Ent_01F35C *) e)->vx;
    ((Ent_01F35C *) e)->y += ((Ent_01F35C *) e)->vy;
    ((Ent_01F35C *) e)->z += ((Ent_01F35C *) e)->vz;
    VecXZ_ClampAndDecelerate(&((Ent_01F35C *) e)->vx, 0x200, 3);
    if ((((Ent_01F35C *) e)->f4C & 0x100) == 0 && st->f0 <= st->f2 >> 1) {
        if (st->f30 == 1) Sprite_SetAnim((s32) ((Ent_01F35C *) e)->spr, ((Ent_01F35C *) e)->dir, 5);
        else Sprite_SetAnim((s32) ((Ent_01F35C *) e)->spr, ((Ent_01F35C *) e)->dir, 7);
        Entity_SetHitboxSize((u8 *) e, 8, 8);
        Entity_SetAttackRecord((u8 *) e, 7);
        ((Ent_01F35C *) e)->f4C |= 0x100;
    }
    o = (Hd_01F35C *) ((Ent_01F35C *) e)->f50;
    if ((o->h & 0xFFFF) != 0x3C03 || *o->st <= 0) goto zero;
    q = (s8 *) &o->f44;
    switch (q[5]) {
    default:
    case 0:
zero:
        st->f0 = 0;
        break;
    case 1:
        break;
    case 2:
        k = ((Ent_01F35C *) e)->f48;
        m = k & 0xFFFF;
        k >>= 16;
        Vec3_FromDirection(q[4], &v, m, k);
        ((Ent_01F35C *) e)->vx += v.x;
        ((Ent_01F35C *) e)->vy += v.y;
        ((Ent_01F35C *) e)->vz += v.z;
        break;
    }
    if (--((Ent_01F35C *) e)->f44 <= 0) st->f0 = 0;
    if (st->f0 <= 0) {
        StatsPool_Free(((Ent_01F35C *) e)->st);
        Sprite_Free((u32) ((Ent_01F35C *) e)->spr);
        Entity_Clear((s32) e);
    }
}
