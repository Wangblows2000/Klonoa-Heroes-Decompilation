#include "global.h"

void FloorGrid_SetupDisplay(void)
{
  IoRegs_Set(0x0400000C, 0x1F0EU);
  IoRegs_Set(0x04000050, 0xA44U);
  IoRegs_Set(0x04000052, 0x1010U);
  IoRegs_Set(0x04000040, (u16) ((struct GameState *) (&gGameState))->unk_E4);
  IoRegs_Set(0x04000044, (u16) ((struct GameState *) (&gGameState))->unk_E6);
  IoRegs_Set(0x04000048, 0xFF00 & IoRegs_Get(0x04000048) | 0x3F);
  IoRegs_Set(0x0400004A, 0xFF00 & IoRegs_Get(0x0400004A) | 0x1B);
  IoRegs_Set(0x04000000, 0x9FFF & IoRegs_Get(0x04000000) | 0x2000);
}

void FloorGrid_Init(void)
{
  struct Vec2 *g = (struct Vec2 *) gSharedWork;
  struct MapLayers *h = &gMapLayers;
  struct FloorGridInfo *d;
  g->x = M2C_FIELD(h, u32 *, 8);
  d = 0x040000D4;
  d->unk_00 = M2C_FIELD(g, u32 *, 0);
  d->unk_04 = ((u8 *) g) + 8;
  d->unk_08 = 0x84000040;
  d->unk_08;
  h->unk_08 = ((u8 *) g) + 8;
  {
    volatile u32 z = 0;
    d->unk_00 = &z;
    d->unk_04 = ((u8 *) g) + 0x108;
    d->unk_08 = 0x85000040;
    d->unk_08;
  }
  Graphics_LoadPaletteRotated(Archive_GetFile(gMenuPack, 0), 10, 0);
  g->y = 0;
  FloorGrid_SetupDisplay();
  IoRegs_Set(0x04000000, IoRegs_Get(0x04000000) & 0xFBFF);
}

void FloorGrid_Reset(void)
{
  struct Vec2 *g = (struct Vec2 *) gSharedWork;
  struct FloorGridInfo2 *d = 0x040000D4;
  d->unk_00 = M2C_FIELD(g, u32 *, 0);
  d->unk_04 = ((u8 *) g) + 8;
  d->unk_08 = 0x84000040;
  d->unk_08;
  {
    volatile u32 z = 0;
    d->unk_00 = &z;
    d->unk_04 = ((u8 *) g) + 0x108;
    d->unk_08 = 0x85000040;
    d->unk_08;
  }
  g->y = 0;
}

void FloorGrid_Close(void)
{
  struct Vec2 *p = (u8 *) ((struct Vec2 *) gSharedWork);
  gMapLayers.unk_08 = p->x;
  IoRegs_Set(0x04000000, IoRegs_Get(0x04000000) & 0xDBFF);
  IoRegs_Set(0x04000052, 0x808);
  IoRegs_Set(0x04000050, 0);
}

void FloorGrid_AddCellFlags(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v2;
  struct Vec2 *v1;
  s16 v0;
  Archive_GetFile(gMenuPack, 0);
  v0 = 0x108;
  v1 = (struct Vec2 *) gSharedWork;
  v2 = (arg1 << 4) + arg0;
  M2C_FIELD(v2 + (((u8 *) v1) + v0), s8 *, 0) |= arg2;
}

void FloorGrid_BlockCell(s32 arg0, s32 arg1)
{
  s32 v3;
  struct Vec2 *v2;
  s32 v1;
  u16 v0;
  v0 = 8;
  v1 = arg1;
  v2 = (struct Vec2 *) gSharedWork;
  v3 = v1 * 0x10 + arg0;
  M2C_FIELD(v3 + (((u8 *) v2) + v0), s8 *, 0) = 1;
}

struct T1_00A864 { u8 pad[8]; u8 a[16]; };

u8 FloorGrid_GetCollision(s32 arg0, s32 arg1)
{
  return (*((struct T1_00A864 *) ((struct Vec2 *) gSharedWork))).a[(arg1 << 4) + arg0];
}

struct Entity *Entity70_Spawn(struct Vec3 *a, struct Entity *b, s32 c)
{
  s32 t;
  struct Entity70Data *q;
  struct Entity *p = Entity_CreateEnemy(112, 0);
  if (p == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(p, 10, 16);
  Sprite_SetShadow(p->sprite, 2);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 3);
  p->accelX = (p->posX = a->x);
  p->accelY = (p->posY = a->y);
  p->accelZ = (p->posZ = a->z);
  p->state = 1;
  q = ENTITY_DATA(p, Entity70Data);
  q->unk_0C = b;
  t = Entity_GetAngleToPlayer(p) << 8;
  t += -0x8000;
  q->unk_08 = t;
  q->unk_0A = c << 8;
  q->unk_04 = ((s32 (*)(u8 *)) Entity_GetDistanceToPlayer)(p);
  if (q->unk_04 < 0)
  {
    q->unk_04 = 0;
  }
  q->unk_04 <<= 8;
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
  struct Vec3 v;
  s32 d;
  s16 *tab;
  struct Entity *t = Entity_FindPlayerInRadius(a, 0xB504);
  if (t)
  {
    a->accelX = t->posX;
    a->accelY = t->posY;
    a->accelZ = t->posZ;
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
    v.x = a->accelX + (tab[n + 0x40 & 0xFF] >> 4) * (b->unk_04 >> 8);
    v.z = a->accelZ + (tab[n] >> 4) * (b->unk_04 >> 8);
  }
  a->velX = v.x - a->posX;
  a->velZ = v.z - a->posZ;
  VecXZ_ClampLength(&a->velX, 0x400);
  a->direction = Entity_GetDirection8ToPlayer(a);
  if (M2C_FIELD(ENTITY_DATA(b->unk_0C, Entity70Data), u8 *, 7) == 2)
  {
    a->state = 2;
    {
      s32 n = Entity_GetAngleToPlayer(a);
      b->unk_08 = n + Random_Next() % 128 + 64;
    }
    a->velX = (tab[b->unk_08 + 0x40 & 0xFF] >> 4) * 2;
    a->velZ = (tab[b->unk_08 & 0xFF] >> 4) * 2;
  }
}

void Entity70_State2(struct Entity *self, struct Entity70Data *data)
{
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x400, 0x10) <= 0xF)
  {
    data->unk_08 = Entity_GetAngleToPlayer(self);
    self->state = 3;
    data->unk_00 = 0x14;
  }
  self->direction = Entity_GetDirection8ToPlayer(self);
}

extern u16 gSineTable_00AA6C[] __asm__("gSineTable");

void Entity70_State3(struct Entity *self, struct Entity70Data *data)
{
  if (data->unk_00 < 0)
  {
    if (data->unk_02 & 1)
    {
      self->state = 4;
      return;
    }
  }
  else
  {
    data->unk_00--;
  }
  self->velX += ((s16) (((s16) gSineTable_00AA6C[data->unk_08 + 0x40 & 0xFF]) >> 4)) / 2;
  self->velZ += ((s16) (((s16) gSineTable_00AA6C[data->unk_08 & 0xFF]) >> 4)) / 2;
  VecXZ_ClampLength(&self->velX, 0x400);
}

void Entity70_State4(struct Entity *self, struct Entity70Data *data)
{
  struct Entity *temp_r1;
  temp_r1 = data->unk_0C;
  M2C_FIELD(ENTITY_DATA(temp_r1, Entity70Data), u8 *, 8) -= 1;
  if (((s32) self->stats->unk_00) <= 0)
  {
    if (IsWorld10() == 0)
    {
      Enemy_DropRewards(self, &self->posX, self->type);
    }
    KillCount_AddEnemy(self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity70_Update(struct Entity *p)
{
  s32 v;
  struct Entity *t;
  struct Entity70Data *q = ENTITY_DATA(p, Entity70Data);
  if (!(q->unk_02 & 0x8000))
  {
    t = Entity_CheckPlayerContact(p, (q->unk_02 >> 3 & 1) == 0, &v);
    if (t)
    {
      Player_RequestKnockback(t, v, 3, 1);
      q->unk_02 |= 8;
    }
    else
    {
      q->unk_02 &= 0xFFF7;
    }
  }
  gEntity70StateFuncs[p->state](p, q);
  if (p->active)
  {
    if (CollisionMap_MoveAndSlide(&p->posX, &p->velX) == 0)
    {
      q->unk_02 &= 0xFFFE;
    }
    else
    {
      q->unk_02 |= 1;
    }
    if (!(q->unk_02 & 0x8000))
    {
      struct Stats *s = p->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
      {
        M2C_FIELD(s, s16 *, 0x2C)--;
      }
      if (s->unk_00 <= 0)
      {
        q->unk_02 |= 0x8000;
        p->state = 4;
      }
      t = ENTITY_DATA(q->unk_0C, Entity70Data);
      if (M2C_FIELD(t, u8 *, 7) == 1)
      {
        q->unk_02 |= 0x8000;
        p->state = 4;
      }
    }
  }
}
