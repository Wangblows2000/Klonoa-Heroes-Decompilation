#include "global.h"

void Entity3C_UpdateRecoilVelocity(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
  s32 v[3];
  s32 *a = arg0;
  s32 *b = arg1;
  a[0] += b[0];
  a[1] += b[1];
  a[2] += b[2];
  VecXZ_ClampAndDecelerate(b, 0x200, 3);
  if (arg3 == 2)
  {
    Vec3_FromDirection(arg2, v, 2, 20);
    b[0] += v[0];
    b[1] += v[1];
    b[2] += v[2];
  }
}

typedef struct St_s01F520 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01F520;
typedef struct Ent_s01F520 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01F520 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01F520;
typedef struct Scr_s01F520 { u8 p[0x10]; s16 w, h; } Scr_01F520;

void *Entity68_Spawn(void *o, s32 spd, s32 div) {
    Ent_01F520 *e;
    s32 a, x, z;
    Scr_01F520 *g;
    e = Entity_CreateEffect(0x68, 0x3C);
    if (e == 0) return 0;
    g = (Scr_01F520 *) ((u8 *) &gMapLayers);
    e->y = 0;
    switch (Random_Next() % 4) {
    default:
    case 0: e->x = Random_Next() % g->w << 8; e->z = 0; break;
    case 1: e->x = Random_Next() % g->w << 8; e->z = g->h << 8; break;
    case 2: e->x = 0; e->z = Random_Next() % g->h << 8; break;
    case 3: e->x = g->w << 8; e->z = Random_Next() % g->h << 8; break;
    }
    e->dir = 0;
    switch (Random_Next() % 3) {
    default:
    case 0: Sprite_SetAnim((s32) e->spr, e->dir, 8); break;
    case 1: Sprite_SetAnim((s32) e->spr, e->dir, 9); break;
    case 2: Sprite_SetAnim((s32) e->spr, e->dir, 10); break;
    }
    e->f44 = spd;
    e->f48 = div;
    e->f50 = (s32) o;
    x = ((Ent_01F520 *) o)->x - e->x;
    z = ((Ent_01F520 *) o)->z - e->z;
    a = ((ArcTan2(x << 8 >> 16, z << 8 >> 16) >> 8) + 0x20) & 0xFF;
    e->vx = (gSineTable[(a + 0x40) & 0xFF] >> 4) * e->f44 / e->f48;
    e->vy = 0;
    e->vz = (gSineTable[a & 0xFF] >> 4) * e->f44 / e->f48;
    return e;
}

typedef struct St_s01F674 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01F674;
typedef struct Ent_s01F674 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01F674 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01F674;

void Entity68_Update(void *e) {
    s32 k; s32 *kp = &k;
    s32 x, z, a;
    Ent_01F674 *o;
    s8 *q;
    k = 0; o = (Ent_01F674 *) ((Ent_01F674 *) e)->f50;
    if (o->f0 == 3 && o->f1 == 0x3C) {
        q = (s8 *) &o->f44; if (q[5] != 3) k = 1;
    } else goto a;
    if (k) {
a:
        if (CollisionMap_IsAheadOutside((u8 *) &((Ent_01F674 *) e)->x, 0)) {
            Sprite_Free((u32) ((Ent_01F674 *) e)->spr);
            Entity_Clear((s32) e);
            return;
        }
    } else {
        x = (o->x - ((Ent_01F674 *) e)->x) >> 8;
        z = (o->z - ((Ent_01F674 *) e)->z) >> 8;
        a = ((ArcTan2(x, z) >> 8) + 0x20) & 0xFF;
        ((Ent_01F674 *) e)->vx = ((Ent_01F674 *) e)->f44 * (gSineTable[(a + 0x40) & 0xFF] >> 4) / ((Ent_01F674 *) e)->f48;
        ((Ent_01F674 *) e)->vy = 0;
        ((Ent_01F674 *) e)->vz = ((Ent_01F674 *) e)->f44 * (gSineTable[a & 0xFF] >> 4) / ((Ent_01F674 *) e)->f48;
        if (x * x + z * z < 64) {
            Sprite_Free((u32) ((Ent_01F674 *) e)->spr);
            Entity_Clear((s32) e);
            return;
        }
    }
    ((Ent_01F674 *) e)->x += ((Ent_01F674 *) e)->vx;
    ((Ent_01F674 *) e)->y += ((Ent_01F674 *) e)->vy;
    ((Ent_01F674 *) e)->z += ((Ent_01F674 *) e)->vz;
}
