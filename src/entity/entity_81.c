#include "global.h"

typedef struct { s32 x, y, z; } V3_01CB74;
typedef struct Ent_s01CB74 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01CB74;

void *Entity81_SpawnType(s32 arg0, void *pos, s32 arg2) {
    Ent_01CB74 *e;
    s32 a, r, s;
    e = (Ent_01CB74 *) Entity_CreateEnemy(arg0, 0);
    if (e == 0) return 0;
    e->cb = Entity_DrawSprite2;
    Sprite_InitEnemy((s32) e->spr, 0x81);
    Sprite_SetShadow(e->spr, 1);
    e->x = ((V3_01CB74 *) pos)->x;
    e->y = ((V3_01CB74 *) pos)->y;
    e->z = ((V3_01CB74 *) pos)->z;
    a = Direction_ToAngle(arg2) + Random_Next() % 64;
    r = a - 0x20;
    s = (Random_Next() & 0x100) + 0x200;
    e->vx += (gSineTable[(a + 0x20) & 0xFF] >> 4) * s >> 8;
    e->vy = 0;
    e->vz += (gSineTable[r & 0xFF] >> 4) * s >> 8;
    e->f44 = 0;
    e->f48 = arg2;
    if (IsWorld10()) Entity_ScaleStatsPercent((u8 *) e, 0x96);
    return e;
}

void *Entity81_Spawn(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = Entity81_SpawnType(0x81, (void *) arg0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (((s32) (7 & Random_Next())) <= 3)
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
    Entity_SetHitboxSize(temp_r0, 8, 8);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
    Entity_SetHitboxSize(temp_r0, 4, 8);
  }
  return temp_r0;
}

void Entity81_Update(struct Entity *self)
{
  struct Stats *temp_r1_2;
  s32 temp_r0_2;
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = Entity_CheckPlayerContact(self, 1, 0);
  if (temp_r0 != 0)
  {
    Player_RequestKnockback(temp_r0, ENTITY_DATA(self, Entity81Data)->unk_04, 3, 1);
    goto block_3;
  }
  temp_r0_2 = self->posX + self->velX;
  self->posX = temp_r0_2;
  self->posY = (s32) (self->posY + self->velY);
  temp_r1 = self->posZ + self->velZ;
  self->posZ = temp_r1;
  if (CollisionMap_GetWallTypeAt(temp_r0_2, temp_r1) != 0)
  {
    block_3:
    StatsPool_Free((s32) self->stats);

    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
    return;
  }
  temp_r1_2 = self->stats;
  if (((s32) temp_r1_2->unk_00) <= 0)
  {
    StatsPool_Free((s32) temp_r1_2);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
