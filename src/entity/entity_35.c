#include "global.h"

void CycleSpritePalette(void *arg0)
{
  u16 v[4];
  s32 b = ((s32 (*)(s32)) EnemyPalette_GetSlot)(M2C_FIELD(arg0, u8 *, 0x17)) * 16;
  v[0] = Palette_GetColor(b + 11, 1);
  v[1] = Palette_GetColor(b + 12, 1);
  v[2] = Palette_GetColor(b + 13, 1);
  Palette_SetColor(b + 0x10B, v[2]);
  Palette_SetColor(b + 0x10C, v[0]);
  Palette_SetColor(b + 0x10D, v[1]);
}

void Entity3APartsPreview_Init(u8 *arg0)
{
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 0), 0x78);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 1);
  M2C_FIELD(arg0, s32 *, 0x20) = 0xFFFFF500;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x28) = 0xC00;
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 4), 0x77);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 0, 1);
  M2C_FIELD(arg0, s32 *, 0x2C) = 0x900;
  M2C_FIELD(arg0, s32 *, 0x30) = 0;
  M2C_FIELD(arg0, s32 *, 0x34) = 0xC00;
  M2C_FIELD(arg0, s32 *, 0x88) = 0x14;
}

typedef struct { s32 x, y, z; } V3_01D8E8;
typedef struct Gv_s01D8E8 { void *spr[2]; u8 p8[0x18]; V3_01D8E8 v[2]; u8 p38[0x50]; s32 f88; } Gv_01D8E8;

void Entity3APartsPreview_Draw(void *g, void *a) {
    V3_01D8E8 v;
    s32 i;
    void **p = ((Gv_01D8E8 *) g)->spr;
    for (i = 0; i < 2; i++) {
        v.x = ((Gv_01D8E8 *) g)->v[i].x + ((V3_01D8E8 *) a)->x;
        v.y = ((Gv_01D8E8 *) g)->v[i].y + ((V3_01D8E8 *) a)->y;
        v.z = ((Gv_01D8E8 *) g)->v[i].z + ((V3_01D8E8 *) a)->z;
        Sprite_Draw(*p++, &v, 0);
    }
    if (--((Gv_01D8E8 *) g)->f88 <= 0) {
        CycleSpritePalette(((Gv_01D8E8 *) g)->spr[0]);
        CycleSpritePalette(((Gv_01D8E8 *) g)->spr[1]);
        ((Gv_01D8E8 *) g)->f88 = 20;
    }
}

void Entity35_ResetSound(void)
{
  gBossState.unk_01 = 0;
  Sound_StopSongIfCurrent(0xC6);
}

void Entity35_StartSound(void)
{
  m4aSongNumStart(0xC6);
  gBossState.unk_01 = (u8) (((u8) gBossState.unk_01) + 1);
}

void Entity35_ReleaseSound(void)
{
  gBossState.unk_01 = gBossState.unk_01 - 1;
  if (((s32) gBossState.unk_01) <= 0)
  {
    Sound_StopSongIfCurrent(0xC6);
  }
}

void Entity35_OnHitKnockback(s32 arg0, u8 *arg1, s32 arg2)
{
  if (!(M2C_FIELD(arg1, s32 *, 0x4C) & 0x20))
  {
    Entity_SetKnockbackScaled((s32) arg1, arg2, 2, 1);
  }
}

s32 Entity35_CanSeePlayer(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius((void *) arg0, Entity_GetRange1((void *) arg0));
  if (((temp_r0 != 0) && (PlayerMask_Test(GetPlayerIndex((s32) temp_r0), 0) == 0)) && ((Entity_GetHomeRange((void *) arg0) <= 8) || (Entity_IsPointOutsideHomeRange((void *) arg0, temp_r0 + 4) == 0)))
  {
    return 1;
  }
  return 0;
}

typedef struct { s32 x, y, z; } V3_01DA20;
typedef struct St_s01DA20 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01DA20;
typedef struct Ent_s01DA20 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01DA20 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01DA20;
typedef struct Gm_s01DA20 { u8 p[0x134]; Ent_01DA20 *pl[3]; } Gm_01DA20;

void *Entity35_PullPlayers(void *e) {
    V3_01DA20 v;
    s32 i, r, dx, dz, d, a, lim;
    Ent_01DA20 *t;
    r = Entity_GetRange1((u8 *) e);
    r *= r;
    for (i = 0; i < 3; i++) {
        t = ((Gm_01DA20 *) ((u8 *) &gGameState))->pl[i];
        if (PlayerMask_Test(i, 0) == 0 && t->x > 0 && t->z > 0 && t->st->f0 > 0 && ((Ent_01DA20 *) e)->dir == Vec3_GetDirection4((u8 *) &((Ent_01DA20 *) e)->x, (u8 *) &t->x, (u8 *) &v)) {
            dx = (((Ent_01DA20 *) e)->x + ((s32 (*)[2]) &gEntity35PullOffsets)[((Ent_01DA20 *) e)->dir >> 1][0] - t->x) >> 8;
            dz = (((Ent_01DA20 *) e)->z + ((s32 (*)[2]) &gEntity35PullOffsets)[((Ent_01DA20 *) e)->dir >> 1][1] - t->z) >> 8;
            d = dx * dx + dz * dz;
            lim = 100;
            if (d < lim) {
                v.x = 0;
                v.y = 0;
                v.z = 0;
                Player_RequestPush((u8 *) t, (u8 *) &v);
                return t;
            }
            if (d < r) {
                a = ArcTan2(dx, dz) >> 8;
                v.x = gSineTable[(a + 0x40) & 0xFF] >> 4;
                v.y = 0;
                v.z = gSineTable[a & 0xFF] >> 4;
                Player_RequestPush((u8 *) t, (u8 *) &v);
            }
        }
    }
    return 0;
}

void *Entity35_SpawnType(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = Entity35_OnHitKnockback;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 3);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 6);
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  PlayerMask_Clear();
  Entity35_ResetSound();
  return (void *) temp_r0;
}

s32 Entity35_Spawn(struct Entity *self)
{
  return (s32) Entity35_SpawnType(self, 0x35);
}
