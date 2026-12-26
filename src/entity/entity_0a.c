#include "global.h"

typedef struct Hh_s000394 { u8 p[0x1C]; s16 f1C; } Hh_000394;
typedef struct St_s000394 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_000394;
typedef struct Ent_s000394 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s000394 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_000394;
typedef struct Pq_s000394 { u8 p0[6]; u8 f6, f7; void *f8; } Pq_000394;

void *Entity0A_Spawn(void *a) {
    Ent_000394 *e;
    Pq_000394 *p;
    void *r;
    s32 k;
    e = (Ent_000394 *) Entity_CreateEnemy(10, (s32) a);
    if (e) {
        *(void **) e->p40 = Entity09_OnHit;
        Entity_SetHitboxSize((u8 *) e, 0x10, 0x10);
        Sprite_SetShadowSize3(e->spr);
        Sprite_SetAnim((s32) e->spr, e->dir, 0);
        e->dir = Random_Next() & 6;
        e->f2 = 2;
        p = (Pq_000394 *) &e->f44; p->f8 = gEntity0AAnimations;
        ((Hh_000394 *) a)->f1C = 10; p->f6 = ((Hh_000394 *) a)->f1C;
        r = e;
    } else r = 0;
    return r;
}
