#include "global.h"

void FloorGrid_SetupDisplay(void)
{
  IoRegs_Set(0x0400000C, 0x1F0EU);
  IoRegs_Set(0x04000050, 0xA44U);
  IoRegs_Set(0x04000052, 0x1010U);
  IoRegs_Set(0x04000040, (u16) gGameState.unk_E4);
  IoRegs_Set(0x04000044, (u16) gGameState.unk_E6);
  IoRegs_Set(0x04000048, (0xFF00 & IoRegs_Get(0x04000048)) | 0x3F);
  IoRegs_Set(0x0400004A, (0xFF00 & IoRegs_Get(0x0400004A)) | 0x1B);
  IoRegs_Set(0x04000000, (0x9FFF & IoRegs_Get(0x04000000)) | 0x2000);
}

void FloorGrid_Init(void)
{
  u8 *g = (u8 *) (&gSharedWork);
  u8 *h = (u8 *) (&gMapLayers);
  volatile u32 *d;
  *((u32 *) g) = M2C_FIELD(h, u32 *, 8);
  d = (volatile u32 *) 0x040000D4;
  d[0] = *((u32 *) g);
  d[1] = (u32) (g + 8);
  d[2] = 0x84000040;
  d[2];
  M2C_FIELD(h, u8 **, 8) = g + 8;
  {
    volatile u32 z = 0;
    d[0] = (u32) (&z);
    d[1] = (u32) (g + 0x108);
    d[2] = 0x85000040;
    d[2];
  }
  Graphics_LoadPaletteRotated(Archive_GetFile(gMenuPack, 0), 10, 0);
  *((u32 *) (g + 4)) = 0;
  FloorGrid_SetupDisplay();
  IoRegs_Set(0x04000000, IoRegs_Get(0x04000000) & 0xFBFF);
}

void FloorGrid_Reset(void)
{
  u8 *g = (u8 *) (&gSharedWork);
  volatile u32 *d = (volatile u32 *) 0x040000D4;
  d[0] = *((u32 *) g);
  d[1] = (u32) (g + 8);
  d[2] = 0x84000040;
  d[2];
  {
    volatile u32 z = 0;
    d[0] = (u32) (&z);
    d[1] = (u32) (g + 0x108);
    d[2] = 0x85000040;
    d[2];
  }
  *((u32 *) (g + 4)) = 0;
}

void FloorGrid_Close(void)
{
  s32 *p = (s32 *) ((u8 *) (&gSharedWork));
  gMapLayers.unk_08 = *p;
  IoRegs_Set(0x04000000, IoRegs_Get(0x04000000) & 0xDBFF);
  IoRegs_Set(0x04000052, 0x808);
  IoRegs_Set(0x04000050, 0);
}

void FloorGrid_AddCellFlags(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v2;
  u8 *v1;
  s16 v0;
  Archive_GetFile(gMenuPack, 0);
  v0 = 0x108;
  v1 = (u8 *) (&gSharedWork);
  v2 = (arg1 << 4) + arg0;
  M2C_FIELD(v2 + (v1 + v0), s8 *, 0) |= arg2;
}

void FloorGrid_BlockCell(s32 arg0, s32 arg1)
{
  s32 v3;
  u8 *v2;
  s32 v1;
  u16 v0;
  v0 = 8;
  v1 = arg1;
  v2 = (u8 *) (&gSharedWork);
  v3 = (v1 * 0x10) + arg0;
  M2C_FIELD(v3 + (v2 + v0), s8 *, 0) = 1;
}

struct T1_00A864 { u8 pad[8]; u8 a[16]; };

u8 FloorGrid_GetCollision(s32 arg0, s32 arg1)
{
  return (*((struct T1_00A864 *) (&gSharedWork))).a[(arg1 << 4) + arg0];
}

void *Entity70_Spawn(u8 *a, struct Entity *b, s32 c)
{
  s32 t;
  u8 *q;
  u8 *p = (u8 *) Entity_CreateEnemy(112, 0);
  if (p == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(p, 10, 16);
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 2);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 3);
  M2C_FIELD(p, s32 *, 28) = (M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 0));
  M2C_FIELD(p, s32 *, 32) = (M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 4));
  M2C_FIELD(p, s32 *, 36) = (M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 8));
  p[2] = 1;
  q = p + 0x44;
  M2C_FIELD(q, s32 *, 12) = b;
  t = Entity_GetAngleToPlayer(p) << 8;
  t += -0x8000;
  M2C_FIELD(q, s16 *, 8) = t;
  M2C_FIELD(q, s16 *, 10) = c << 8;
  M2C_FIELD(q, s32 *, 4) = ((s32 (*)(u8 *)) Entity_GetDistanceToPlayer)(p);
  if (M2C_FIELD(q, s32 *, 4) < 0)
  {
    M2C_FIELD(q, s32 *, 4) = 0;
  }
  M2C_FIELD(q, s32 *, 4) <<= 8;
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  return p;
}

void Entity70_State0(struct Entity *None)
{
}

void Entity70_State1(struct Entity *a, struct Entity70Data *b)
{
  s32 v[3];
  s32 d;
  s16 *tab;
  u8 *t = Entity_FindPlayerInRadius(a, 0xB504);
  if (t)
  {
    a->accelX = M2C_FIELD(t, s32 *, 4);
    a->accelY = M2C_FIELD(t, s32 *, 8);
    a->accelZ = M2C_FIELD(t, s32 *, 12);
  }
  d = (0x3000 - b->unk_04) / 8;
  if (d > 32)
  {
    d = 32;
  }
  else
  {
    if (d < 32)
    {
      d = -32;
    }
  }
  b->unk_04 += d;
  M2C_FIELD(b, s16 *, 8) += -0x200;
  {
    s32 n;
    tab = gSineTable;
    n = b->unk_08 >> 8;
    v[0] = a->accelX + ((tab[(n + 0x40) & 0xFF] >> 4) * (b->unk_04 >> 8));
    v[2] = a->accelZ + ((tab[n] >> 4) * (b->unk_04 >> 8));
  }
  a->velX = v[0] - a->posX;
  a->velZ = v[2] - a->posZ;
  VecXZ_ClampLength(((u8 *) a) + 16, 0x400);
  a->direction = Entity_GetDirection8ToPlayer(a);
  if (M2C_FIELD(b->unk_0C, u8 *, 0x4B) == 2)
  {
    ((u8 *) a)[2] = 2;
    {
      s32 n = Entity_GetAngleToPlayer(a);
      b->unk_08 = (n + (Random_Next() % 128)) + 64;
    }
    a->velX = (tab[(b->unk_08 + 0x40) & 0xFF] >> 4) * 2;
    a->velZ = (tab[b->unk_08 & 0xFF] >> 4) * 2;
  }
}

void Entity70_State2(struct Entity *self, struct Entity70Data *data)
{
  if (VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x400, 0x10) <= 0xF)
  {
    data->unk_08 = (s16) Entity_GetAngleToPlayer((s32) self);
    self->state = 3;
    data->unk_00 = 0x14;
  }
  self->direction = (s8) Entity_GetDirection8ToPlayer((s32) self);
}

extern u16 gSineTable_00AA6C[] __asm__("gSineTable");

void Entity70_State3(struct Entity *self, struct Entity70Data *data)
{
  if (data->unk_00 < 0)
  {
    if (data->unk_02 & 1)
    {
      ((u8 *) self)[2] = 4;
      return;
    }
  }
  else
  {
    data->unk_00--;
  }
  self->velX += ((s16) (((s16) gSineTable_00AA6C[(data->unk_08 + 0x40) & 0xFF]) >> 4)) / 2;
  self->velZ += ((s16) (((s16) gSineTable_00AA6C[data->unk_08 & 0xFF]) >> 4)) / 2;
  VecXZ_ClampLength(((u8 *) self) + 0x10, 0x400);
}

void Entity70_State4(struct Entity *self, struct Entity70Data *data)
{
  u8 *temp_r1;
  temp_r1 = data->unk_0C;
  M2C_FIELD(temp_r1, u8 *, 0x4C) = (u8) (M2C_FIELD(temp_r1, u8 *, 0x4C) - 1);
  if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
  {
    if (IsWorld10() == 0)
    {
      Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
    }
    KillCount_AddEnemy((s32) self->type);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity70_Update(struct Entity *p)
{
  s32 v;
  u8 *t;
  u8 *q = ((u8 *) p) + 0x44;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    t = Entity_CheckPlayerContact(p, ((M2C_FIELD(q, u16 *, 2) >> 3) & 1) == 0, &v);
    if (t)
    {
      Player_RequestKnockback(t, v, 3, 1);
      M2C_FIELD(q, u16 *, 2) |= 8;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFF7;
    }
  }
  gEntity70StateFuncs[((u8 *) p)[2]](p, q);
  if (((u8 *) p)[0])
  {
    if (CollisionMap_MoveAndSlide(((u8 *) p) + 4, ((u8 *) p) + 16) == 0)
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) |= 1;
    }
    if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
    {
      u8 *s = p->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
      {
        M2C_FIELD(s, s16 *, 0x2C)--;
      }
      if (M2C_FIELD(s, s16 *, 0) <= 0)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        ((u8 *) p)[2] = 4;
      }
      t = M2C_FIELD(q, u8 **, 12) + 0x44;
      if (t[7] == 1)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        ((u8 *) p)[2] = 4;
      }
    }
  }
}
