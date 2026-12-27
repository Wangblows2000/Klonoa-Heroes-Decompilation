#include "global.h"

void CycleSpritePalette(struct Sprite *arg0)
{
  u16 v[4];
  s32 b = ((s32 (*)(s32)) EnemyPalette_GetSlot)(arg0->unk_17) * 16;
  ((struct CycleSpritePaletteInfo *) v)->unk_00 = Palette_GetColor(b + 11, 1);
  ((struct CycleSpritePaletteInfo *) v)->unk_02 = Palette_GetColor(b + 12, 1);
  ((struct CycleSpritePaletteInfo *) v)->unk_04 = Palette_GetColor(b + 13, 1);
  Palette_SetColor(b + 0x10B, ((struct CycleSpritePaletteInfo *) v)->unk_04);
  Palette_SetColor(b + 0x10C, ((struct CycleSpritePaletteInfo *) v)->unk_00);
  Palette_SetColor(b + 0x10D, ((struct CycleSpritePaletteInfo *) v)->unk_02);
}

void Entity3APartsPreview_Init(struct Entity7CInfo *arg0)
{
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 0), 0x78);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0), 0, 1);
  arg0->unk_20 = 0xFFFFF500;
  arg0->unk_24 = 0;
  arg0->unk_28 = 0xC00;
  Sprite_InitEnemy(M2C_FIELD(arg0, s32 *, 4), 0x77);
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 4), 0, 1);
  arg0->unk_2C = 0x900;
  arg0->unk_30 = 0;
  arg0->unk_34 = 0xC00;
  arg0->unk_88 = 0x14;
}

typedef struct { s32 x, y, z; } V3_01D8E8;
typedef struct Gv_s01D8E8 { void *spr[2]; u8 p8[0x18]; V3_01D8E8 v[2]; u8 p38[0x50]; s32 f88; } Gv_01D8E8;

void Entity3APartsPreview_Draw(struct Entity7CInfo *g, struct Entity *a)
{
  V3_01D8E8 v;
  s32 i;
  void **p = ((Gv_01D8E8 *) g)->spr;
  for (i = 0; i < 2; i++)
  {
    v.x = ((Gv_01D8E8 *) g)->v[i].x + ((V3_01D8E8 *) a)->x;
    v.y = ((Gv_01D8E8 *) g)->v[i].y + ((V3_01D8E8 *) a)->y;
    v.z = ((Gv_01D8E8 *) g)->v[i].z + ((V3_01D8E8 *) a)->z;
    Sprite_Draw(*(p++), (struct Entity *) (&v), 0);
  }

  if (--((Gv_01D8E8 *) g)->f88 <= 0)
  {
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
  gBossState.unk_01 = ((u8) gBossState.unk_01) + 1;
}

void Entity35_ReleaseSound(void)
{
  gBossState.unk_01 -= 1;
  if (((s32) gBossState.unk_01) <= 0)
  {
    Sound_StopSongIfCurrent(0xC6);
  }
}

void Entity35_OnHitKnockback(s32 arg0, struct Entity *arg1, s32 arg2)
{
  if (!(ENTITY_DATA(arg1, Entity35Data)->unk_08 & 0x20))
  {
    Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
  }
}

s32 Entity35_CanSeePlayer(struct Entity *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(arg0, Entity_GetRange1(arg0));
  if (temp_r0 != 0 && PlayerMask_Test(GetPlayerIndex(temp_r0), 0) == 0 && (Entity_GetHomeRange(arg0) <= 8 || Entity_IsPointOutsideHomeRange(arg0, &temp_r0->posX) == 0))
  {
    return 1;
  }
  return 0;
}

typedef struct { s32 x, y, z; } V3_01DA20;
typedef struct St_s01DA20 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01DA20;
typedef struct Ent_s01DA20 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01DA20 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01DA20;
typedef struct Gm_s01DA20 { u8 p[0x134]; Ent_01DA20 *pl[3]; } Gm_01DA20;

struct Entity *Entity35_PullPlayers(struct Entity *e)
{
  V3_01DA20 v;
  s32 i;
  s32 r;
  s32 dx;
  s32 dz;
  s32 d;
  s32 a;
  s32 lim;
  struct Entity *t;
  r = Entity_GetRange1(e);
  r *= r;
  for (i = 0; i < 3; i++)
  {
    t = ((Gm_01DA20 *) ((u8 *) ((struct GameState *) (&gGameState))))->pl[i];
    if (PlayerMask_Test(i, 0) == 0 && t->posX > 0 && t->posZ > 0 && ((struct Entity35Stats *) t->stats)->unk_00 > 0 && e->direction == Vec3_GetDirection4(&e->posX, &t->posX, (struct Entity *) (&v)))
    {
      dx = e->posX + ((s32 (*)[2]) (&gEntity35PullOffsets))[e->direction >> 1][0] - t->posX >> 8;
      dz = e->posZ + ((s32 (*)[2]) (&gEntity35PullOffsets))[e->direction >> 1][1] - t->posZ >> 8;
      d = dx * dx + dz * dz;
      lim = 100;
      if (d < lim)
      {
        M2C_FIELD((struct Entity *) (&v), s32 *, 0) = 0;
        ((struct Entity *) (&v))->posX = 0;
        ((struct Entity *) (&v))->posY = 0;
        Player_RequestPush(t, (struct Entity *) (&v));
        return t;
      }
      if (d < r)
      {
        a = ArcTan2(dx, dz) >> 8;
        M2C_FIELD((struct Entity *) (&v), s32 *, 0) = gSineTable[a + 0x40 & 0xFF] >> 4;
        ((struct Entity *) (&v))->posX = 0;
        ((struct Entity *) (&v))->posY = gSineTable[a & 0xFF] >> 4;
        Player_RequestPush(t, (struct Entity *) (&v));
      }
    }
  }

  return 0;
}

struct Entity *Entity35_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity35_OnHitKnockback;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 3);
  temp_r0->direction = Random_Next() & 6;
  ENTITY_DATA(temp_r0, Entity35Data)->unk_00 = 0;
  temp_r0->state = 1;
  PlayerMask_Clear();
  Entity35_ResetSound();
  return temp_r0;
}

struct Entity *Entity35_Spawn(struct Entity *self)
{
  return Entity35_SpawnType(self, 0x35);
}
