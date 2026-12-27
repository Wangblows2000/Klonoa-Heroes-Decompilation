#include "global.h"

extern u32 gLayerTilemapDma_0523F4[] __asm__("gLayerTilemapDma");

void Map_FlushScroll(BGS_0523F4 *a)
{
  s32 i;
  s32 n = 0;
  s32 p;
  s32 q;
  volatile u32 *d;
  {
    s32 k;
    for (k = 0; k < 4; k++)
      if (((struct MapLayers *) (&a[k]))->unk_00 == 0)
      n++;

  }
  if (n == 4)
    return;
  p = 0x4000010;
  q = 0x4000012;
  if (((struct GameState *) (&gGameState))->unk_11C == 1)
  {
    for (i = 0; i < 4; i++, a++, p += 4, q += 4)
    {
      if (((struct MapLayers *) a)->unk_04)
      {
        IoRegs_Set(p, ((struct MapLayers *) a)->unk_20);
        IoRegs_Set(q, ((struct MapLayers *) a)->unk_22);
        if (((struct MapLayers *) a)->unk_15 && gLayerTilemapDma_0523F4[i])
        {
          d = 0x40000D4;
          d[0] = gLayerTilemapDma_0523F4[i];
          d[1] = (((struct MapLayers *) a)->unk_14 << 11) + 0x6000000;
          d[2] = 0x84000180;
          d[2];
        }
      }
    }

    ((struct GameState *) (&gGameState))->unk_11C = 0;
  }
}

struct S_0524AC { u8 a, b, c, d; u8 e[12]; };

s32 MapPack_GetMapRecord(struct MapFlags *a, u32 b)
{
  struct MapPackInfo *h = gMapPack;
  struct MapPackInfo2 *p = ((u8 *) h) + M2C_FIELD(h, s32 *, 8);
  struct S_0524AC *q;
  if (b >= M2C_FIELD(h, u32 *, 4))
  {
    return -1;
  }
  q = b * 16 + ((u32) p);
  ((u8 *) a)[0] = q->a;
  ((u8 *) a)[1] = q->b << 4 | q->c;
  ((u8 *) a)[2] = 0;
  ((u8 *) a)[3] = 0;
  ((u8 *) a)[4] = 0;
  ((u8 *) a)[5] = 0;
  ((u8 *) a)[6] = 0;
  ((u8 *) a)[7] = 0;
  return b + 1;
}

struct MapPackInfo2 *MapPack_GetSharedData(void)
{
  return ((void *) gMapPack) + gMapPack->unk_10;
}

struct S_052504 { u8 a, b, c, d; s32 v; s32 e[2]; };

s32 MapPack_FindMap(s32 a, s32 b, s32 c, s32 *d)
{
  struct MapPackInfo *h = gMapPack;
  struct S_052504 *p = ((u8 *) h) + h->unk_08;
  u32 i;
  for (i = 0; i < h->unk_04; i++, p++)
  {
    if (a == ((struct MapPackInfo2 *) p)->unk_00 && b == ((struct MapPackInfo2 *) p)->unk_01 && c == ((struct MapPackInfo2 *) p)->unk_02)
    {
      *d = ((struct MapPackInfo2 *) p)->unk_03;
      return ((struct MapPackInfo2 *) p)->unk_04;
    }
  }

  return 0;
}

void Map_Load(void)
{
  s32 n = 0;
  struct MapPackInfo *base = *((u8 **) (&gMapPack));
  s32 fl;
  s32 off;
  u8 *p;
  void *r;
  struct MapInfo5 *q;
  volatile u32 *d;
  off = MapPack_FindMap((s8) ((struct GameState *) (&gGameState))->unk_D0, (s8) ((struct GameState *) (&gGameState))->unk_D1, (s8) ((struct GameState *) (&gGameState))->unk_D2, &fl);
  if (off)
  {
    if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC)) == 0)
    {
      n = 1;
    }
    ((struct GameState *) (&gGameState))->unk_CC = ((struct GameState *) (&gGameState))->unk_D0;
    ((struct GameState *) (&gGameState))->unk_CD = ((struct GameState *) (&gGameState))->unk_D1;
    ((struct GameState *) (&gGameState))->unk_CE = ((struct GameState *) (&gGameState))->unk_D2;
    ((struct GameState *) (&gGameState))->unk_CF = ((struct GameState *) (&gGameState))->unk_D3;
    ((struct GameState *) (&gGameState))->unk_D4 = 0;
    if (fl == 0)
    {
      d = 0x40000D4;
      d[0] = ((u8 *) base) + off;
      d[1] = (u32) gDecompressionBuffer;
      d[2] = 0x84008000;
      d[2];
      p = gDecompressionBuffer;
    }
    else
    {
      BytePair_Decompress(((u8 *) base) + off, (s32) gDecompressionBuffer);
      p = gDecompressionBuffer;
    }
    r = Map_LoadLayers(&gMapLayers, p);
    gMapLayers.unk_BC = r;
    q = Map_GetObjects(p);
    gMapLayers.unk_B4 = q;
    Map_SpawnPlayers(q, n);
    EnemyList_SpawnInitial(r);
    Map_SpawnObjects(q);
  }
}

void Map_SetDestination(s32 arg0, s32 arg1, s32 arg2)
{
  ((struct GameState *) (&gGameState))->unk_D0 = arg0;
  ((struct GameState *) (&gGameState))->unk_D1 = arg1;
  ((struct GameState *) (&gGameState))->unk_D2 = arg2;
}

s32 StatsPool_Reset(void)
{
  u32 sp0;
  sp0 = 0;
  ((struct
  {
    s32 *f;
  } *) 0x040000D4)->f = &sp0;
  ((struct
  {
    u8 pad[4];
    s32 *f;
  } *) ((void *) 0x040000D4))->f = (u32) gStatsUsed;
  return ((struct
  {
    u8 pad[8];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f = -0x7affffee;
}

struct Stats *StatsPool_Alloc(void)
{
  u32 i;
  for (i = 0; i < 72; i++)
  {
    if (gStatsUsed[i] == 0)
    {
      gStatsUsed[i] = 1;
      return (struct Stats *) (&((struct T_052684 *) (&gStatsPool))[i]);
    }
  }

  return 0;
}

struct T_0526B4 { u8 a[72]; };

struct Stats *StatsPool_Free(struct Stats *a)
{
  u32 i;
  struct Stats *r;
  if (a == 0)
  {
    r = 0;
  }
  else
  {
    i = (((u32) a) - ((u32) ((struct T_0526B4 *) (&gStatsPool)))) / 72;
    if (i < 72)
    {
      gStatsUsed[i] = 0;
      r = 0;
    }
    else
    {
      r = a;
    }
  }
  return r;
}

struct T_0526EC { u32 a, b; };
struct D_0526EC { u32 s, d, c; };

void Oam_Reset(void)
{
  s32 i;
  s32 z;
  volatile struct D_0526EC *d;
  struct T_0526EC *p;
  u16 *a = (u8 *) (&gOamCount);
  u16 *b = (u8 *) (&gOamAffineIndex);
  s32 *c = &gOamNodeCount;
  void *e = &gOamDepthLists;
  {
    u32 y = 0x200;
    u32 x = 0;
    p = &gOamBuffer;
    for (i = 127; i >= 0; i--)
    {
      p->a = y;
      p->b = x;
      p++;
    }

  }
  *a = 0;
  *b = 28;
  *c = 0;
  z = 0;
  d = 0x40000D4;
  d->s = &z;
  d->d = e;
  d->c = 0x85000121;
  d->c;
}

void Oam_AddSorted(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u8 *v0;
  u32 temp_r6;
  u8 *temp_r0;
  struct OamInfo2 *temp_r2;
  temp_r6 = arg5 + 0x40;
  if (temp_r6 <= 0x11FU)
  {
    temp_r2 = gOamNodeCount * 0xC + ((u8 *) gOamNodes);
    v0 = gOamDepthLists;
    temp_r0 = temp_r6 * 4 + v0;
    temp_r2->unk_00 = M2C_FIELD(temp_r0, void **, 0);
    M2C_FIELD(temp_r0, void **, 0) = temp_r2;
    ((struct OamInfo2 *) M2C_FIELD(temp_r0, void **, 0))->unk_04 = arg4 | (0x1FF & arg2) << 0x10 | 0xFF & arg3;
    ((struct OamInfo2 *) M2C_FIELD(temp_r0, void **, 0))->unk_08 = arg1 << 0xC | arg0 & 0x3FF | 0x800;
    gOamNodeCount += 1;
  }
}

typedef struct { void *next; u32 at; u16 t; } OE_0527DC;
extern OE_0527DC gOamNodes_0527DC[] __asm__("gOamNodes");
extern void *gOamDepthLists_0527DC[] __asm__("gOamDepthLists");

void Oam_AddSortedBlend(s32 a, s32 b, s32 c, s32 d, u32 e, s32 f)
{
  struct OamInfo2 *o;
  u32 n = f + 64;
  if (n <= 0x11F)
  {
    o = &gOamNodes[gOamNodeCount];
    o->unk_00 = gOamDepthLists_0527DC[n];
    gOamDepthLists_0527DC[n] = o;
    o->unk_04 = e | (c & 0x1FF) << 16 | d & 0xFF | 0x400;
    o->unk_08 = b << 12 | a & 0x3FF | 0x800;
    gOamNodeCount++;
  }
}

void Oam_AddBack(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  struct OamInfo2 *temp_r2;
  if (((u32) (arg5 + 0x40)) <= 0x11FU)
  {
    temp_r2 = gOamNodeCount * 0xC + ((u8 *) gOamNodes);
    temp_r2->unk_00 = *((void **) gOamDepthLists);
    *((void **) gOamDepthLists) = temp_r2;
    temp_r2->unk_04 = arg4 | (0x1FF & arg2) << 0x10 | 0xFF & arg3;
    temp_r2->unk_08 = arg1 << 0xC | arg0 & 0x3FF | 0x800;
    gOamNodeCount += 1;
  }
}

void Oam_AddBackBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  struct OamInfo2 *temp_r2;
  if (((u32) (arg5 + 0x40)) <= 0x11FU)
  {
    temp_r2 = gOamNodeCount * 0xC + ((u8 *) gOamNodes);
    temp_r2->unk_00 = *((void **) gOamDepthLists);
    *((void **) gOamDepthLists) = temp_r2;
    temp_r2->unk_04 = arg4 | (0x1FF & arg2) << 0x10 | 0xFF & arg3 | 0x400;
    temp_r2->unk_08 = arg1 << 0xC | arg0 & 0x3FF | 0x800;
    gOamNodeCount += 1;
  }
}

void Oam_AddSortedRaw(u16 arg0, u16 arg1, u16 arg2, s32 arg3)
{
  u8 *v0;
  u8 *temp_r0;
  u32 temp_r5;
  struct OamInfo2 *temp_r1;
  temp_r5 = arg3 + 0x40;
  if (temp_r5 <= 0x11FU)
  {
    temp_r1 = gOamNodeCount * 0xC + ((u8 *) gOamNodes);
    v0 = gOamDepthLists;
    temp_r0 = temp_r5 * 4 + v0;
    temp_r1->unk_00 = M2C_FIELD(temp_r0, void **, 0);
    M2C_FIELD(temp_r0, void **, 0) = temp_r1;
    temp_r1->unk_04 = arg1 << 0x10 | arg0;
    temp_r1->unk_08 = arg2;
    gOamNodeCount += 1;
  }
}

struct N_0529D0 { struct N_0529D0 *n; u32 a; u16 b; };

void Oam_FlushSorted(void)
{
  struct N_0529D0 **h = &gUnk_03005F10;
  u32 i;
  for (i = 0; i <= 288; h--, i++)
  {
    struct N_0529D0 *p;
    for (p = *h; p; p = p->n)
    {
      struct OamInfo *t;
      u32 n = gOamCount;
      if (gOamCount >= 127)
      {
        return;
      }
      {
        struct Vec2 *z;
        u32 m = gOamCount;
        z = &gOamBuffer;
        t = (struct OamInfo *) (&z[m]);
      }
      t->unk_00 = p->a;
      t->unk_04 = p->b;
      gOamCount++;
    }

  }

}

void Oam_Add(s32 a, s32 b, s32 c, s32 d, s32 e)
{
  u32 n = gOamCount;
  if (gOamCount < 127)
  {
    struct OamInfo *p;
    struct Vec2 *t;
    u32 m = gOamCount;
    t = &gOamBuffer;
    p = (struct OamInfo *) (&t[m]);
    p->unk_00 = e | (c & 0x1FF) << 16 | d & 0xFF;
    p->unk_04 = b << 12 | a & 0x3FF | 0x800;
    gOamCount++;
  }
}

void Oam_AddPriority(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f)
{
  u32 n = gOamCount;
  if (gOamCount < 127)
  {
    struct OamInfo *p;
    struct Vec2 *t;
    u32 m;
    f &= 3;
    m = gOamCount;
    t = &gOamBuffer;
    p = (struct OamInfo *) (&t[m]);
    p->unk_00 = e | (c & 0x1FF) << 16 | d & 0xFF;
    p->unk_04 = b << 12 | a & 0x3FF | f << 10;
    gOamCount++;
  }
}

void Oam_AddAffine(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g)
{
  u32 n = gOamCount;
  if (gOamCount < 127)
  {
    struct OamInfo *p;
    struct Vec2 *t;
    u32 m;
    m = gOamCount;
    t = &gOamBuffer;
    p = (struct OamInfo *) (&t[m]);
    p->unk_00 = e | (c & 0x1FF) << 16 | f << 25 | g << 8 | d & 0xFF;
    p->unk_04 = b << 12 | a & 0x3FF | 0x800;
    gOamCount++;
  }
}

void Oam_AddAffinePriority(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h)
{
  u32 n = gOamCount;
  if (gOamCount < 127)
  {
    struct OamInfo *p;
    struct Vec2 *t;
    u32 m;
    f &= 3;
    m = gOamCount;
    t = &gOamBuffer;
    p = (struct OamInfo *) (&t[m]);
    p->unk_00 = e | (c & 0x1FF) << 16 | g << 25 | h << 8 | d & 0xFF;
    p->unk_04 = b << 12 | a & 0x3FF | f << 10;
    gOamCount++;
  }
}

void Oam_Add256Color(s32 a, s32 b, s32 c, s32 d, s32 f)
{
  u32 n = gOamCount;
  if (gOamCount < 127)
  {
    struct OamInfo *p;
    struct Vec2 *t;
    u32 m;
    f &= 3;
    m = gOamCount;
    t = &gOamBuffer;
    p = (struct OamInfo *) (&t[m]);
    p->unk_00 = d | (b & 0x1FF) << 16 | 0x2000 | c & 0xFF;
    p->unk_04 = a & 0x3FF | f << 10;
    gOamCount++;
  }
}

void Oam_AddRaw(u16 a, u16 b, u16 c)
{
  u32 n = gOamCount;
  if (gOamCount < 127)
  {
    struct Vec2 *t;
    struct OamInfo *p;
    u32 m = gOamCount;
    t = &gOamBuffer;
    p = (struct OamInfo *) (&t[m]);
    p->unk_00 = a | b << 16;
    p->unk_04 = c;
    gOamCount++;
  }
}

struct T_052C70 { u16 a[3]; u16 v; };
extern struct T_052C70 gOamBuffer_052C70[] __asm__("gOamBuffer");

u16 Oam_AllocAffine(u16 a, u16 b, u16 c, u16 d)
{
  u32 n = gOamAffineIndex;
  u32 i;
  if (n == 0)
  {
    return 0;
  }
  i = n * 4;
  gOamBuffer_052C70[i].v = a;
  gOamBuffer_052C70[i + 1].v = b;
  gOamBuffer_052C70[i + 2].v = c;
  gOamBuffer_052C70[i + 3].v = d;
  gOamAffineIndex--;
  return n;
}

struct T_052CCC { u16 a[3]; u16 v; };
extern struct T_052CCC gOamBuffer_052CCC[] __asm__("gOamBuffer");

s32 Oam_AllocAffineScaleRotate(s32 x, s32 y, s32 a)
{
  u32 n = gOamAffineIndex;
  u32 i;
  s32 c;
  s32 s;
  s32 m;
  if (n == 0)
  {
    return 0;
  }
  if (x == 0)
  {
    x = 1;
  }
  if (y == 0)
  {
    y = 1;
  }
  m = 255;
  i = n * 4;
  gOamBuffer_052CCC[i].v = (c = gSineTable[(m &= a) + 64] << 4) / x;
  gOamBuffer_052CCC[i + 1].v = (s = gSineTable[m] << 4) / x;
  gOamBuffer_052CCC[i + 2].v = -(s / y);
  gOamBuffer_052CCC[i + 3].v = c / y;
  gOamAffineIndex--;
  return n;
}

struct D_052DA4 { u32 s, d, c; };

void Oam_CopyToHardware(void)
{
  volatile struct D_052DA4 *d;
  Oam_FlushSorted();
  d = 0x40000D4;
  d->s = &gOamBuffer;
  d->d = 0x7000000;
  d->c = 0x84000100;
  d->c;
}

void VramQueue_Reset(void)
{
  *((s16 *) (&gVramQueueCount)) = 0;
  gObjTileCacheCount = 0;
  gObjTileDest = 0x06010000;
  gObjTilesUsed = 0;
}

struct Q_052DF8 { s32 s, n, d; };
extern struct Q_052DF8 gVramQueue_052DF8[] __asm__("gVramQueue");

u16 VramQueue_Add(s32 a, s32 b, s32 c)
{
  u32 n = gVramQueueCount;
  if (gVramQueueCount >= 512)
  {
    return 0;
  }
  {
    struct Q_052DF8 *q = gVramQueue;
    u32 m = gVramQueueCount;
    ((struct Vec3 *) (&q[m]))->x = a;
  }
  gVramQueue[gVramQueueCount].y = b;
  gVramQueue[gVramQueueCount].z = c;
  gVramQueueCount++;
  return gVramQueueCount;
}

struct Q_052E50 { s32 s, n, d; };
extern struct Q_052E50 gVramQueue_052E50[] __asm__("gVramQueue");

u16 VramQueue_AddVram(s32 a, s32 b, s32 c)
{
  u32 n = gVramQueueCount;
  if (gVramQueueCount >= 512)
  {
    return 0;
  }
  {
    struct Q_052E50 *q = gVramQueue;
    u32 m = gVramQueueCount;
    ((struct Vec3 *) (&q[m]))->x = a;
  }
  gVramQueue[gVramQueueCount].y = b;
  gVramQueue[gVramQueueCount].z = c + 0x6000000;
  gVramQueueCount++;
  return gVramQueueCount;
}

typedef struct { u32 s, n, d; } DQ_052EB0;
typedef struct { u32 s; s16 t; } TC_052EB0;
extern DQ_052EB0 gVramQueue_052EB0[] __asm__("gVramQueue");
extern u32 gObjTileCacheCount_052EB0 __asm__("gObjTileCacheCount");
extern TC_052EB0 gUnk_03005280_052EB0[] __asm__("gUnk_03005280");
extern u32 gObjTileDest_052EB0 __asm__("gObjTileDest");

s32 ObjTiles_Load(u32 a, u32 b)
{
  s32 i;
  u32 e;
  u16 t;
  u32 n;
  TC_052EB0 *p;
  p = gUnk_03005280_052EB0;
  if (gObjTilesUsed != 0)
  {
    for (i = 0; i < gObjTilesUsed; i++, p++)
    {
      if (p->s == a)
      {
        return p->t;
      }
    }

  }
  e = (b >> 5) + gObjTileCacheCount_052EB0;
  if (e > 0x393)
  {
    return -1;
  }
  t = gObjTileCacheCount_052EB0;
  n = gVramQueueCount;
  if (gVramQueueCount > 0x1FF)
  {
    return 0;
  }
  {
    DQ_052EB0 *q = gVramQueue;
    u32 m = gVramQueueCount;
    ((struct Vec3 *) (&q[m]))->x = a;
  }
  gVramQueue[gVramQueueCount].y = b;
  gVramQueue[gVramQueueCount].z = gObjTileDest_052EB0;
  gVramQueueCount++;
  gObjTileDest_052EB0 += b;
  p = &gUnk_03005280_052EB0[gObjTilesUsed];
  p->s = a;
  p->t = t;
  gObjTilesUsed++;
  gObjTileCacheCount_052EB0 = e;
  return t;
}

struct D_052F94 { u32 s, d, c; };
struct Q_052F94 { u32 s, n, d; };
extern struct Q_052F94 gVramQueue_052F94[] __asm__("gVramQueue");

void VramQueue_Flush(void)
{
  u32 i;
  for (i = 0; i < gVramQueueCount; i++)
  {
    volatile struct D_052F94 *d = (volatile struct D_052F94 *) 0x40000D4;
    d->s = gVramQueue_052F94[i].s;
    d->d = gVramQueue_052F94[i].d;
    d->c = (gVramQueue_052F94[i].n >> 2) | 0x84000000;
    d->c;
  }

}

s32 Entity_Clear(struct Entity *self)
{
  s32 sp0;
  sp0 = 0;
  ((struct
  {
    s32 *f;
  } *) ((void *) 0x040000D4))->f = &sp0;
  ((struct
  {
    u8 pad[4];
    s32 f;
  } *) ((void *) 0x040000D4))->f = self;
  return ((struct
  {
    u8 pad[8];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f = -0x7affffeb;
}

s32 EntityPool_Reset(void)
{
  s32 sp0;
  ((struct GameState *) (&gGameState))->unk_130 = gEntities;
  sp0 = 0;
  ((struct
  {
    s32 *f;
  } *) ((void *) 0x040000D4))->f = &sp0;
  ((struct
  {
    u8 pad[4];
    s32 *f;
  } *) 0x040000D4)->f = gEntities;
  return ((struct
  {
    u8 pad[8];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f = 0x850005E8;
}

struct Entity *Entity_Alloc(void)
{
  u32 var_r2;
  u8 *var_r1;
  var_r1 = gEntities;
  var_r2 = 0;
  while (!(0x47U < var_r2))
  {
    if (0 == ((struct Entity *) var_r1)->active)
    {
      return var_r1;
    }
    else
    {
      var_r2 += 1;
      var_r1 += 0x54;
    }
  }

  return 0;
}

void Entity_UpdateNone(void)
{
}

void Entity_UpdateAll(void)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = gEntities;
  ((struct GameState *) (&gGameState))->unk_124 = 0;
  var_r5 = 0x48;
  do
  {
    gEntityUpdateFuncs[((struct Entity *) var_r4)->active](var_r4);
    var_r4 += 0x54;
    var_r5 -= 1;
  }
  while (var_r5 != 0);
}

void Entity_DrawAll(void)
{
  s32 (*temp_r1)(s32 *);
  u8 *var_r4;
  s32 var_r5;
  var_r4 = gEntities;
  var_r5 = 0x48;
  do
  {
    temp_r1 = ((struct Entity *) var_r4)->callback;
    if (temp_r1 != 0 && ((struct Entity *) var_r4)->active != 0)
    {
      temp_r1(var_r4);
    }
    var_r5 -= 1;
    var_r4 += 0x54;
  }
  while (var_r5 != 0);
}

void Entity_UpdatePaused(void)
{
  u8 *var_r4;
  s32 var_r5;
  var_r4 = gEntities;
  var_r5 = 0x48;
  do
  {
    if (((struct Entity *) var_r4)->flags & 0x1000)
    {
      gEntityUpdateFuncs[((struct Entity *) var_r4)->active](var_r4);
    }
    var_r4 += 0x54;
    var_r5 -= 1;
  }
  while (var_r5 != 0);
}

void Entity_UpdateFrozen(void)
{
  u8 *var_r4;
  s32 temp_r1;
  s32 var_r5;
  var_r4 = gEntities;
  var_r5 = 0x48;
  do
  {
    temp_r1 = ((struct Entity *) var_r4)->flags;
    if (0xC00000 & temp_r1)
    {
      if (((struct Entity *) var_r4)->stats->unk_00 == 0 || temp_r1 & 0x80000)
      {
        gEntityUpdateFuncs[((struct Entity *) var_r4)->active](var_r4);
      }
    }
    else
    {
      gEntityUpdateFuncs[((struct Entity *) var_r4)->active](var_r4);
    }
    var_r4 += 0x54;
    var_r5 -= 1;
  }
  while (var_r5 != 0);
}

typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_053158;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_053158 *s; void (*cb)(); s32 f40; s32 d[4]; } E_053158;

void Entity_DrawFrozen(void)
{
  E_053158 *e = gEntities;
  s32 f = 0;
  s32 i;
  for (i = 72; i > 0; i--, e++)
  {
    void (*cb)() = ((struct Entity *) e)->callback;
    if (cb && ((struct Entity *) e)->active)
    {
      struct Stats *s = ((struct Entity *) e)->stats;
      if (((u32) ((struct Entity *) e)->flags) & 0xC00000 && s->unk_00)
      {
        if (((struct Entity *) e)->sprite)
        {
          if (Sprite_IsStopped(((struct Entity *) e)->sprite) == 1)
            f = 1;
          else
          {
            f = 0;
            Sprite_Stop(((struct Entity *) e)->sprite);
          }
        }
        ((struct Entity *) e)->callback(e);
        if (((struct Entity *) e)->sprite && f == 0)
          Sprite_Resume(((struct Entity *) e)->sprite);
      }
      else
        cb(e);
    }
  }

}

void sub_080531CC(void)
{
}

s32 Entity_CountByType(s32 arg0, s32 arg1)
{
  u8 *var_r2;
  s32 var_r1;
  u32 var_r3;
  var_r1 = 0;
  var_r2 = gEntities;
  var_r3 = 0;
  do
  {
    if (((struct Entity *) var_r2)->active == arg0 && ((struct Entity *) var_r2)->type == arg1)
    {
      var_r1 += 1;
    }
    var_r2 += 0x54;
    var_r3 += 1;
  }
  while (var_r3 <= 0x47U);
  return var_r1;
}

s32 Vec3_GetDirection8(struct Entity *a, struct Entity *b, struct Entity *o)
{
  s32 dx = M2C_FIELD(b, s32 *, 0) - M2C_FIELD(a, s32 *, 0);
  s32 dz = b->posY - a->posY;
  s32 r;
  M2C_FIELD(o, s32 *, 0) = 0;
  o->posX = 0;
  o->posY = 0;
  if (dx < 0)
  {
    if (dz < 0)
    {
      dx = -dx;
      dz = -dz;
      if (dx > dz)
      {
        if (dx > dz * 2)
        {
          r = 2;
          M2C_FIELD(o, s32 *, 0) = -256;
        }
        else
        {
          r = 3;
          M2C_FIELD(o, s32 *, 0) = -181;
          o->posY = -181;
        }
      }
      else
      {
        if (dz > dx * 2)
        {
          r = 4;
          o->posY = -256;
        }
        else
        {
          r = 3;
          M2C_FIELD(o, s32 *, 0) = -181;
          o->posY = -181;
        }
      }
    }
    else
    {
      dx = -dx;
      if (dx > dz)
      {
        if (dx > dz * 2)
        {
          r = 2;
          M2C_FIELD(o, s32 *, 0) = -256;
        }
        else
        {
          r = 1;
          M2C_FIELD(o, s32 *, 0) = -181;
          o->posY = 181;
        }
      }
      else
      {
        if (dz > dx * 2)
        {
          r = 0;
          o->posY = 256;
        }
        else
        {
          r = 1;
          M2C_FIELD(o, s32 *, 0) = -181;
          o->posY = 181;
        }
      }
    }
  }
  else
  {
    if (dz < 0)
    {
      dz = -dz;
      if (dx > dz)
      {
        if (dx > dz * 2)
        {
          r = 6;
          M2C_FIELD(o, s32 *, 0) = 256;
        }
        else
        {
          r = 5;
          M2C_FIELD(o, s32 *, 0) = 181;
          o->posY = -181;
        }
      }
      else
      {
        if (dz > dx * 2)
        {
          r = 4;
          o->posY = -256;
        }
        else
        {
          r = 5;
          M2C_FIELD(o, s32 *, 0) = 181;
          o->posY = -181;
        }
      }
    }
    else
    {
      if (dx > dz)
      {
        if (dx > dz * 2)
        {
          r = 6;
          M2C_FIELD(o, s32 *, 0) = 256;
        }
        else
        {
          r = 7;
          M2C_FIELD(o, s32 *, 0) = 181;
          o->posY = 181;
        }
      }
      else
      {
        if (dz > dx * 2)
        {
          r = 0;
          o->posY = 256;
        }
        else
        {
          r = 7;
          M2C_FIELD(o, s32 *, 0) = 181;
          o->posY = 181;
        }
      }
    }
  }
  return r;
}

s32 Vec3_GetDirection4(struct Entity *a, struct Entity *b, struct Entity *o)
{
  s32 dx = M2C_FIELD(b, s32 *, 0) - M2C_FIELD(a, s32 *, 0);
  s32 dz = b->posY - a->posY;
  s32 r;
  M2C_FIELD(o, s32 *, 0) = 0;
  o->posX = 0;
  o->posY = 0;
  if (dx < 0)
  {
    if (dz < 0)
    {
      if (-dx > -dz)
      {
        r = 2;
        M2C_FIELD(o, s32 *, 0) = -256;
      }
      else
      {
        r = 4;
        o->posY = -256;
      }
    }
    else
    {
      if (-dx > dz)
      {
        r = 2;
        M2C_FIELD(o, s32 *, 0) = -256;
      }
      else
      {
        r = 0;
        o->posY = 256;
      }
    }
  }
  else
  {
    if (dz < 0)
    {
      if (dx > -dz)
      {
        r = 6;
        M2C_FIELD(o, s32 *, 0) = 256;
      }
      else
      {
        r = 4;
        o->posY = -256;
      }
    }
    else
    {
      if (dx > dz)
      {
        r = 6;
        M2C_FIELD(o, s32 *, 0) = 256;
      }
      else
      {
        r = 0;
        o->posY = 256;
      }
    }
  }
  return r;
}

void GlobalVars_Clear(void)
{
  struct MapFlags *b = (struct MapFlags *) (&gGlobalVars);
  u16 z = 0;
  u16 *p = ((u16 *) b) + 255;
  do
  {
    *p = z;
    p--;
  }
  while (((s32) p) >= ((s32) b));
}

void GlobalVars_SetHigh(s32 arg0, s32 arg1)
{
  s32 v1;
  struct MapFlags *v0;
  arg0 = 0xC8 + arg0;
  v0 = (struct MapFlags *) (&gGlobalVars);
  v1 = arg0 * 2U;
  M2C_FIELD(v1 + ((u8 *) v0), u16 *, 0) = arg1;
}
