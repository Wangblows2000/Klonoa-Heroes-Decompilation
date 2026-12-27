#include "global.h"

typedef struct { u8 pad[0x10]; struct { s16 n, m; } c[4]; void *p[4]; u8 *p30; } G3_027D60;

void WorldMap_InitObjects(struct WorldMapWork *b, u32 size)
{
  struct WorldMapObjectsInit *g;
  struct WorldMapObjects *p;
  ((struct WorldMapObjects *) (*((G3_027D60 **) &gWorldMapObjects)))->palettes = b;
  CpuFastSet(WorldMapPack_FindFile(0x504A424F, 0), b, 0x200);
  p = ((u8 *) b) + 0x800;
  *((G3_027D60 **) &gWorldMapObjects) = p;
  p = ((u8 *) b) + 0x834;
  g = ((u8 *) b) + 0x800;
  g->buffers[0] = p;
  g->paletteCount = 0;
  g->maxPalettes = 12;
  p = ((u8 *) b) + 0x9B4;
  g->buffers[1] = p;
  g->objectCount = 0;
  g->maxObjects = 0x20;
  p = ((u8 *) b) + 0xBB4;
  size -= 0x3B4;
  g->buffers[2] = p;
  g->frameEntryCount = 0;
  g->maxFrameEntries = size >> 3;
  p = 0x06012000;
  g->buffers[3] = p;
  g->tileCount = 0;
  g->maxTiles = 0x200;
  WorldMap_LoadObject(0, 0, 0);
  Palette_Load(15, 1, 1, ((struct WorldMapObjects *) (*((G3_027D60 **) &gWorldMapObjects)))->palettes);
}

typedef struct { s32 id; s16 x, y, a, b; u16 c; u8 e, f; } E16_027E00;
typedef struct { u8 pad[0x14]; s16 n; s16 h16; s32 p18; s16 t; s16 h1E; s32 p20; E16_027E00 *ent; s32 p28; u8 *vram; } G3_027E00;
extern G3_027E00 *gWorldMapObjects_027E00 __asm__("gWorldMapObjects");

void WorldMap_LoadObject(s32 arg0, u16 arg1, u16 arg2)
{
  s32 i;
  struct WorldMapObject *e;
  struct WorldMapFile *p;
  u8 *d;
  for (i = 0; i < gWorldMapObjects->objectCount; i++)
  {
    if (arg0 == ((struct WorldMapObject *) (&gWorldMapObjects->objects[i]))->id)
    {
      break;
    }
  }

  if (i >= gWorldMapObjects->objectCount)
  {
    p = WorldMapPack_FindFile(0x344A424F, arg0);
    e = (struct WorldMapObject *) (&gWorldMapObjects->objects[gWorldMapObjects->objectCount]);
    e->id = arg0;
    e->x = arg1 - (*((u8 *) (&p->sizeOrPanelTileCount)) >> 1);
    e->y = arg2 - (M2C_FIELD(p, u8 *, 1) >> 1);
    e->attr0 = p->attr0High << 8;
    e->attr1 = p->attr1High << 8;
    e->attr2 = gWorldMapObjects->tileCount + 0x100 & 0x3FF | 0x800;
    e->paletteIndex = p->paletteIndex;
    e->paletteSlot = 0;
    gWorldMapObjects->objectCount++;
    d = gWorldMapObjects->tiles + gWorldMapObjects->tileCount * 32;
    CpuFastSet(((u8 *) p) + 0x30, d, p->tileCount * 8);
    gWorldMapObjects->tileCount += p->tileCount;
  }
}

typedef struct { s32 id; s16 x, y; u16 a, b, c; u8 e, f; } E16_027EE0;
typedef struct { u8 pal[16]; s16 np; s16 h12; s16 n; s16 h16; s32 p18; s16 t; s16 h1E; s32 p20; E16_027EE0 *ent; s32 p28; u8 *vram; u8 *p30; } G3_027EE0;
extern G3_027EE0 *gWorldMapObjects_027EE0 __asm__("gWorldMapObjects");

void WorldMap_DrawObject(s32 id, s32 x, s32 y, s32 arg3, s16 pri)
{
  s32 i;
  s32 j;
  s32 z;
  struct WorldMapInfo4 *e;
  if (id == 0)
  {
    e = gWorldMapObjects->objects;
    x += e->x;
    y += e->y;
    if (x < 19 || x > 213 || y < 25 || y > 155)
    {
      return;
    }
    Oam_AddSortedRaw(y & 0xFF | e->attr0, x & 0x1FF | e->attr1 | 0x3E00, e->attr2 | 0xF000, 0);
    return;
  }
  for (i = 1; i < gWorldMapObjects->objectCount; i++)
  {
    if (id == ((struct WorldMapObject *) (&gWorldMapObjects->objects[i]))->id)
    {
      break;
    }
  }

  if (i >= gWorldMapObjects->objectCount)
  {
    return;
  }
  e = (struct WorldMapObject *) (&gWorldMapObjects->objects[i]);
  if (e->paletteSlot == 0)
  {
    for (j = 0; j < gWorldMapObjects->paletteCount; j++)
    {
      if (gWorldMapObjects->loadedPalettes[j] == e->paletteIndex)
      {
        break;
      }
    }

    e->paletteSlot = j + 2;
    if (j == gWorldMapObjects->paletteCount)
    {
      u8 *q = ((u8 *) gWorldMapObjects->palettes) + e->paletteIndex * 32;
      Palette_Load(e->paletteSlot, 1, 1, q);
      gWorldMapObjects->loadedPalettes[j] = e->paletteIndex;
      gWorldMapObjects->paletteCount++;
      if (e->paletteSlot == 7)
      {
        gWorldMapObjects->loadedPalettes[j + 1] = 0xFF;
        gWorldMapObjects->paletteCount++;
      }
    }
  }
  if (id == 25 || (z = y - 8) < 0)
  {
    z = 0;
  }
  x += e->x;
  y += e->y;
  if (id == 127)
  {
    Oam_AddRaw(y & 0xFF | e->attr0, x & 0x1FF | e->attr1 | 0x3E00, e->attr2 & 0x3FF | e->paletteSlot << 12);
  }
  else
  {
    if (((u32) (x + 40)) <= 255 && y > -32 && y < 156)
    {
      Oam_AddSortedRaw(y & 0xFF | e->attr0, x & 0x1FF | e->attr1 | pri << 9 & 0x3E00, e->paletteSlot << 12 | e->attr2, z);
    }
  }
}

void WorldMap_ResetObjectFrame(void)
{
  s32 var_r3;
  M2C_FIELD((void *) 0x070003E0, s16 *, 6) = 0x100;
  M2C_FIELD((void *) 0x070003E0, s16 *, 0xE) = 0;
  M2C_FIELD((void *) 0x070003E0, s16 *, 0x16) = 0;
  M2C_FIELD((void *) 0x070003E0, s16 *, 0x1E) = 0x100;
  gWorldMapObjects->frameEntryCount = 0;
  gWorldMapObjects->paletteCount = 0U;
  var_r3 = 0;
  while (var_r3 < gWorldMapObjects->objectCount)
  {
    M2C_FIELD(var_r3 * 0x10 + ((s32) gWorldMapObjects->objects), s8 *, 0xF) = 0;
    var_r3 += 1;
  }

  Palette_Load(0xF, 1, 1, gWorldMapObjects->palettes);
}

typedef struct { s32 x; u8 f4[10]; u8 e, f; } En_028138;

void WorldMap_LightenObjectPaletteRam(void)
{
  En_028138 *p = gWorldMapObjects->objects;
  s32 i;
  s32 j;
  s32 o;
  u16 *s;
  for (i = 0; i < gWorldMapObjects->objectCount; i++, p++)
  {
    if (((struct WorldMapInfo10 *) p)->paletteSlot != 0 && ((struct WorldMapInfo10 *) p)->id >= 0x28 && ((struct WorldMapInfo10 *) p)->id < 0x78)
    {
      s = ((u8 *) gWorldMapObjects->palettes) + ((struct WorldMapInfo10 *) p)->paletteIndex * 32;
      o = ((struct WorldMapInfo10 *) p)->paletteSlot * 16 + 0x100;
      for (j = 0; j < 16; j++)
      {
        Palette_SetColor(o + j, s[j] >> 1 & 0x3DEF | 0x4210);
      }

    }
  }

}

struct E_0281C0 { s32 x; u8 a[10]; u8 c; u8 d; };
struct G_0281C0 { u8 a[20]; s16 n; u8 b[14]; struct E_0281C0 *l; u8 c[8]; u16 (*pal)[16]; };

void WorldMap_LightenObjectPalettes(s32 arg0)
{
  s32 i;
  s32 j;
  u16 *p;
  struct E_0281C0 *e = ((struct WorldMapObjects *) (*((struct G_0281C0 **) &gWorldMapObjects)))->objects;
  for (i = 0; i < ((struct WorldMapObjects *) (*((struct G_0281C0 **) &gWorldMapObjects)))->objectCount; i++, e++)
  {
    if (((u32) (((struct WorldMapInfo10 *) e)->id - 40)) < 80)
    {
      p = ((u16 (*)[0x10]) ((struct WorldMapObjects *) (*((struct G_0281C0 **) &gWorldMapObjects)))->palettes)[((struct WorldMapInfo10 *) e)->paletteIndex];
      if (*p != 0xFFFF)
      {
        *p = 0xFFFF;
        for (j = 1; j < 16; j++)
        {
          p[j] = (p[j] >> 1 & 0x3DEF) + 0x3E10;
        }

      }
    }
  }

}

void WorldMapSave_Reset(void)
{
  gWorldMapProgress = 0x91020101;
}

s32 WorldMapSave_Write(struct SaveWriteBuffer *arg0)
{
  arg0->signature = 0x44534D41;
  *((s32 *) (&arg0->accessories)) = gWorldMapProgress;
  return 0x10;
}

s32 WorldMapSave_Read(struct SaveBuffer *arg0)
{
  if (((s32) arg0->signatureOrSaveCount) == 0x44534D41)
  {
    gWorldMapProgress = *((s32 *) (&arg0->accessories));
  }
  else
  {
    WorldMapSave_Reset();
  }
  return 0x10;
}

struct W_028288 { u8 p0[0x102B]; s8 f102B; s8 f102C; s8 f102D; s8 f102E; u8 p102F[0xED5]; u16 f1F04; u8 p1F06[0xE]; s16 f1F14; };

void WorldMap_AdvanceProgress(void)
{
  s32 id;
  s32 next;
  s32 a;
  s32 b;
  id = Progress_Get();
  switch (id & 0xFFFF0000)
  {
    case 0x1030000:

    case 0x1060000:

    case 0x2030000:

    case 0x3050000:

    case 0x4030000:

    case 0x6010000:

    case 0x6030000:

    case 0x7010000:

    case 0x7030000:
      id &= 0xFFFF0001;
      break;

    default:
      id &= 0xFFFF0000;
      break;

  }

  switch (id)
  {
    case 0x1010000:
      next = 0x1020000;
      break;

    case 0x1020000:
      next = 0x1040000;
      break;

    case 0x1030000:
      next = 0x1060000;
      break;

    case 0x1030001:
      next = 0x1070000;
      break;

    case 0x1040000:
      next = 0x1080000;
      break;

    case 0x1050000:
      next = 0x1090000;
      break;

    case 0x1060000:
      next = 0x10C0000;
      break;

    case 0x1060001:
      next = 0x10D0000;
      break;

    case 0x2010000:
      next = 0x2020000;
      break;

    case 0x2020000:
      next = 0x2030000;
      break;

    case 0x2030000:
      next = 0x2050000;
      break;

    case 0x2030001:
      next = 0x2060000;
      break;

    case 0x2040000:
      next = 0x2070000;
      break;

    case 0x3010000:
      next = 0x3020000;
      break;

    case 0x3020000:
      next = 0x3020000;
      break;

    case 0x3030000:
      next = 0x3030000;
      break;

    case 0x3040000:
      next = 0x3050000;
      break;

    case 0x3050000:
      next = 0x3070000;
      break;

    case 0x3050001:
      next = 0x3080000;
      break;

    case 0x4010000:
      next = 0x4020000;
      break;

    case 0x4020000:
      next = 0x4030000;
      break;

    case 0x4030000:
      next = 0x4060000;
      break;

    case 0x4030001:
      next = 0x4070000;
      break;

    case 0x4040000:
      next = 0x4080000;
      break;

    case 0x5010000:
      next = 0x5020000;
      break;

    case 0x5020000:
      next = 0x5020000;
      break;

    case 0x5030000:
      next = 0x5020000;
      break;

    case 0x5040000:
      next = 0x5030000;
      break;

    case 0x6010000:
      next = 0x6020000;
      break;

    case 0x6010001:
      next = 0x6030000;
      break;

    case 0x6020000:
      next = 0x6040000;
      break;

    case 0x6030000:
      next = 0x6060000;
      break;

    case 0x6030001:
      next = 0x6070000;
      break;

    case 0x7010000:
      next = 0x7020000;
      break;

    case 0x7010001:
      next = 0x7030000;
      break;

    case 0x7020000:
      next = 0x7040000;
      break;

    case 0x7030000:
      next = 0x7070000;
      break;

    case 0x7030001:
      next = 0x7080000;
      break;

    case 0x8010000:
      next = 0x8010000;
      break;

    case 0xB010000:
      next = 0xA010000;
      break;

    case 0xC010000:
      next = 0xA020000;
      break;

    case 0xD010000:
      next = 0xA030000;
      break;

    case 0xE010000:
      next = 0xA040000;
      break;

    case 0xF010000:
      next = 0xA050000;
      break;

    case 0x10010000:
      next = 0xA060000;
      break;

    case 0x11010000:
      next = 0xA070000;
      break;

    case 0x12010000:
      next = 0xA080000;
      break;

    default:
      next = gWorldMapProgress & 0xFFF0000;
      break;

  }

  ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->world = gWorldMapProgress >> 8;
  ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->node = gWorldMapProgress;
  if (Progress_IsPostGame())
  {
    if (!(gWorldMapProgress & 0x20000000))
    {
      gWorldMapProgress = gWorldMapProgress & 0xFFFF0000 | 0x20000101;
      ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->world = 1;
      ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->node = 1;
    }
    if (next <= 0xA00FFFF)
    {
      next = 0xA010000;
    }
  }
  if (next > 0xA000000)
  {
    gWorldMapProgress = gWorldMapProgress & 0xF000FFFF | next;
    if (((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->world <= (next >> 16 & 15))
    {
      ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = 17;
    }
    else
    {
      ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = 16;
    }
    ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->revealTimer = 0;
  }
  else
  {
    if ((gWorldMapProgress & 0xFFF0000) < next)
    {
      if (((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->world < (next >> 24 & 15))
      {
        ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = 16;
      }
      else
      {
        if (((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->world > (next >> 24 & 15))
        {
          ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = 0;
        }
        else
        {
          ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = (gWorldMapProgress >> 16) + 1;
        }
      }
      ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->revealTimer = 120;
      if ((gWorldMapProgress & 0xF000000) < (next & 0xF000000))
      {
        gWorldMapProgress |= 0xC0000000;
      }
      if ((gWorldMapProgress & 0xFFF0000) == 0x3020000)
      {
        ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->node = 8;
        if (next == 0x3030000)
        {
          ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = 3;
          ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->revealTimer = 0;
        }
        else
        {
          ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = 4;
          ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->revealTimer = 120;
        }
      }
      gWorldMapProgress = gWorldMapProgress & 0xF000FFFF | next;
    }
    else
    {
      gWorldMapProgress = gWorldMapProgress & 0xF000FFFF | next;
      if (((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->world < (next >> 24 & 15))
      {
        ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = 16;
      }
      else
      {
        if (((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->world > (next >> 24 & 15))
        {
          ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = 0;
        }
        else
        {
          ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->shownNode = gWorldMapProgress >> 16;
        }
      }
      ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->revealTimer = 0;
    }
  }
  gWorldMapFinishedStage = id;
  gWorldMapNextNode = next;
  gUnk_03000014 = 0;
  if ((gWorldMapProgress & 0xFFF0000) == 0x3020000 && Progress_CheckStageCleared(3, 1) == 0)
  {
    ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->altPlayerSprite = 1;
  }
  else
  {
    if ((gWorldMapProgress & 0xFFF0000) == 0x7020000 || (gWorldMapProgress & 0xFFF0000) == 0x7030000)
    {
      ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->altPlayerSprite = 1;
    }
    else
    {
      ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->altPlayerSprite = 0;
    }
  }
  if (CutsceneFlags_CheckSeen(6, 2, 0) >= 0 && Progress_IsPostGame() == 0)
  {
    ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->flags |= 16;
  }
  if (CutsceneFlags_CheckSeen(7, 0, 1) >= 0 && Progress_IsPostGame() == 0)
  {
    ((struct WorldMapWork *) (*((struct W_028288 **) &gWorldMapWork)))->flags |= 32;
  }
}

void WorldMap_SetNextPosition(s32 arg0, s32 arg1)
{
  struct WorldMapWork *p = gWorldMapWork;
  p->flags |= 2;
  p->nextPosition = arg0 << 8 | arg1 & 0xFF;
}

void WorldMap_RequestExit(s32 arg0, s32 arg1)
{
  gWorldMapWork->flags |= 1;
  gWorldMapWork->exitKind = arg0;
  gWorldMapWork->exitParam = arg1;
  if (arg0 != 0)
  {
    if (arg0 <= 8)
    {
      m4aSongNumStartOrContinue(0x82);
    }
    else
    {
      if (arg0 == 9)
      {
        m4aMPlayFadeOut((s32) gMPlayInfoBgm, 3);
      }
    }
  }
  gWorldMapWork->exitTimer = 30;
}

void WorldMap_Exit(void)
{
  struct WorldMapExitCode *p;
  s32 k = gWorldMapWork->exitKind;
  s32 n = gWorldMapWork->exitParam;
  gWorldMapWork->screenMode = 0xFE;
  gWorldMapWork->fadeLevel = 0;
  while (*((volatile u16 *) 0x04000006) > 160)
    ;

  gWorldMapWork->flags |= 0x4000;
  while (*((volatile u16 *) 0x04000006) < 32)
    ;

  if (gWorldMapWork->flags & 2)
  {
    gWorldMapWork->flags ^= 2;
    ((struct WorldMapProgress *) &gWorldMapProgress)->value = ((struct WorldMapProgress *) &gWorldMapProgress)->value & 0xFFFF0000 | gWorldMapWork->nextPosition;
  }
  else
  {
    ((struct WorldMapProgress *) &gWorldMapProgress)->value = ((struct WorldMapProgress *) &gWorldMapProgress)->value & 0xFFFF0000 | gWorldMapWork->world << 8 & 0xFF00 | gWorldMapWork->node & 0xFF;
  }
  switch (k)
  {
    case 0:
      break;

    case 1:

    case 2:

    case 3:

    case 4:

    case 5:

    case 6:

    case 7:

    case 9:

    case 11:

    case 12:

    case 13:

    case 14:
      p = (struct WorldMapExitCode *) gWorldMapExitCode;
      p->partDigit = 0;
      p->indexDigit = n + 0x30;
      p->worldDigit = ((u8) gWorldMapWork->world) + 0x30;
      if (k == 1)
    {
      p->indexDigit = n + 0x2F;
      p->kind = 'T';
    }
      if (k == 2)
      p->kind = 'V';
      if (k == 3)
      p->kind = 'H';
      if (k == 4)
      p->kind = 'W';
      if (k == 5)
      p->kind = 'A';
      if (k == 6)
      p->kind = 'M';
      if (k == 7)
      p->kind = 'M';
      if (k == 11)
      p->kind = 'C';
      if (k == 12)
      p->kind = 'S';
      if (k == 13)
      p->kind = 'B';
      if (k == 14)
      p->kind = 'Z';
      if (k == 9)
    {
      p->kind = 'P';
      {
        u8 c = p->indexDigit;
        if (c == '0')
          p->worldDigit = (((struct WorldMapProgress *) &gWorldMapProgress)->value >> 24 & 15) + 0x30;
        if (c == '1')
          p->worldDigit = (((struct WorldMapProgress *) &gWorldMapProgress)->value >> 24 & 15) + 0x2F;
      }
    }
      if (k == 2 && n == 9)
    {
      p->indexDigit = '1';
      p->worldDigit = ((u8) gWorldMapWork->world) + 0x3A;
    }
      Game_RunMapCommand(p);
      break;

    case 8:

    case 10:

    default:
      WorldMap_Init();
      break;

  }

}

extern void *gWorldMapWork_028C90 __asm__("gWorldMapWork");

void WorldMap_BlockInput(void)
{
  ((struct
  {
    u8 pad[0x1000];
    volatile u16 f;
  } *) gWorldMapWork)->f = 0U;
  ((struct
  {
    u8 pad[0x1002];
    volatile u16 f;
  } *) gWorldMapWork)->f = 0U;
  ((struct
  {
    u8 pad[0x1004];
    volatile u16 f;
  } *) gWorldMapWork)->f = 0U;
  ((struct
  {
    u8 pad[0x1F04];
    u16 f;
  } *) gWorldMapWork)->f = 0x1000 | ((struct
  {
    u8 pad[0x1F04];
    u16 f;
  } *) gWorldMapWork)->f;
}

void WorldMap_FilterInput(void)
{
  if (((struct
  {
    u8 pad[0x1F04];
    u16 f;
  } *) gWorldMapWork)->f & 0x1000)
  {
    ((struct
    {
      u8 pad[0x1F04];
      u16 f;
    } *) gWorldMapWork)->f = (((struct
    {
      u8 pad[0x1F04];
      u16 f;
    } *) gWorldMapWork)->f | 0x2000) ^ 0x1000;
  }
  else
  {
    if (((struct
    {
      u8 pad[0x1F04];
      u16 f;
    } *) gWorldMapWork)->f & 0x2000)
    {
      ((struct
      {
        u8 pad[0x1002];
        volatile u16 f;
      } *) gWorldMapWork)->f |= ((struct
      {
        u8 pad[0x1000];
        volatile u16 f;
      } *) gWorldMapWork)->f & 0xF0;
      ((struct
      {
        u8 pad[0x1F04];
        u16 f;
      } *) gWorldMapWork)->f ^= 0x2000;
    }
  }
  if (((struct
  {
    u8 pad[0x1002];
    volatile u16 f;
  } *) gWorldMapWork)->f & 1)
  {
    ((struct
    {
      u8 pad[0x1002];
      volatile u16 f;
    } *) gWorldMapWork)->f = 1;
    ((struct
    {
      u8 pad[0x1000];
      volatile u16 f;
    } *) gWorldMapWork)->f = 0;
    ((struct
    {
      u8 pad[0x1004];
      volatile u16 f;
    } *) gWorldMapWork)->f = 0;
  }
}

struct W_028D64 { u8 p0[0x1002]; u16 f1002; u8 p1004[0x2A]; s8 f102E; s8 f102F; u8 p1030[0x16]; s16 f1046; u8 p1048[0x2C]; s32 f1074; s32 f1078; s32 f107C; s32 f1080; u8 p1084[0xE80]; u16 f1F04; s16 f1F06; u8 p1F08[0x8]; s8 f1F10; };
extern struct W_028D64 *gWorldMapWork_028D64 __asm__("gWorldMapWork");

void WorldMap_UpdateNotice(void)
{
  s32 t;
  s32 n;
  s32 m;
  if (gWorldMapWork->revealTimer > 0 || gWorldMapWork->fadeLevel < 32)
  {
    return;
  }
  m = gWorldMapWork->flags & 12;
  if (m)
  {
    if (gWorldMapWork->noticeTimer == 16)
    {
      m4aSongNumStartOrContinue(133);
    }
    if (gWorldMapWork->noticeTimer < 60)
    {
      gWorldMapWork->noticeTimer++;
    }
    else
    {
      gWorldMapWork->noticeTimer = 60;
      if (gWorldMapWork->windowState == 0)
      {
        if (gWorldMapWork->flags & 4)
        {
          gWorldMapWork->windowState = 6;
          Sound_StopSongIfCurrent(133);
          m4aSongNumStartOrContinue(134);
        }
        else
        {
          if (gWorldMapWork->flags & 8)
          {
            gWorldMapWork->windowState = 7;
            Sound_StopSongIfCurrent(133);
            m4aSongNumStartOrContinue(134);
          }
        }
      }
    }
    t = (60 - gWorldMapWork->noticeTimer << 8) / 60;
    n = 2;
    gWorldMapWork->nextDirection = 6;
    if (t < 24)
    {
      n = 1;
    }
    if (t < 8)
    {
      n = 0;
    }
    if (t < 24)
    {
      gWorldMapWork->nextDirection = 7;
    }
    if (t > 208)
    {
      gWorldMapWork->nextDirection = 7;
    }
    if (t > 224)
    {
      gWorldMapWork->nextDirection = 0;
    }
    gWorldMapWork->noticeX = t * 96 + 0x9000;
    t = t * t * t >> 16;
    gWorldMapWork->noticeY = t * 60;
    if (gWorldMapWork->windowState != 0 && gWorldMapWork->pressedKeys & 3)
    {
      if (gWorldMapWork->flags & 4)
      {
        gWorldMapWork->flags ^= 4;
        if (gWorldMapWork->flags & 8)
        {
          gWorldMapWork->windowState = 7;
          m4aSongNumStartOrContinue(134);
        }
        else
        {
          gWorldMapWork->windowState = 0;
        }
      }
      else
      {
        if (gWorldMapWork->flags & 8)
        {
          gWorldMapWork->flags ^= 8;
          gWorldMapWork->windowState = 0;
        }
      }
      if (!(gWorldMapWork->flags & 12))
      {
        gWorldMapWork->noticeTimer = 90;
        m4aSongNumStartOrContinue(133);
      }
    }
  }
  else
  {
    if (gWorldMapWork->noticeTimer <= 0)
    {
      return;
    }
    if (gWorldMapWork->windowState == 0)
    {
      gWorldMapWork->noticeTimer--;
    }
    if (gWorldMapWork->noticeTimer == 0)
    {
      Sound_StopSongIfCurrent(133);
    }
    gWorldMapWork->noticeX = (gWorldMapWork->noticeTimer << 8) * 0x90 / 90;
    t = (90 - gWorldMapWork->noticeTimer << 8) / 90;
    n = 2;
    gWorldMapWork->nextDirection = 2;
    if (t < 32)
    {
      n = 1;
    }
    if (t < 16)
    {
      n = 0;
    }
    if (t > 224)
    {
      gWorldMapWork->nextDirection = 1;
    }
    if (t < 64)
    {
      gWorldMapWork->nextDirection = 1;
    }
    if (t < 48)
    {
      gWorldMapWork->nextDirection = 0;
    }
    t = t * t * t >> 16;
    gWorldMapWork->noticeY = t * 60;
  }
  if (gWorldMapWork->noticeTimer > 0)
  {
    gWorldMapWork->noticeZ = 0x7400;
    Sprite_DrawAffine(gWorldMapWork->noticeSprite, &gWorldMapWork->noticeX, n);
    WorldMap_BlockInput();
  }
}

void WorldMap_DrawCharacterLabel(s32 arg0, s32 arg1, s32 arg2)
{
  s32 i;
  arg2 = arg2 * 5;
  arg1++;
  for (i = 0; i < 5; i++)
  {
    ((volatile u16 *) 0x600D802)[arg1 * 32 + arg0 + i] = 0xF028 + (arg2 + i);
  }

}

void WorldMap_DrawNumber(s32 arg0, u32 arg1, s32 arg2, s32 arg3)
{
  s32 i;
  s32 m;
  s32 d;
  arg0 = arg0;
  arg1++;
  i = 0, m = 1;
  while (i < arg2)
  {
    d = arg3 % (m * 10);
    arg3 -= d;
    ((u16 *) 0x600D7FE)[32 * arg1 + 1U + arg0 + arg2 - i] = 0xF00A + d / m;
    if (arg3 >= 0x1)
    {
      i++;
      m = m * 10;
    }
    else
    {
      break;
    }
  }

}

void WorldMap_DrawNumberPadded(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 d;
  s32 t;
  s32 o;
  arg2++;
  arg0 *= 10;
  if (arg4 > arg3)
  {
    arg4 = arg3 - 1;
  }
  for (d = arg3; d > 1 && arg4 / d == 0; d /= 10)
  {
    ;
  }

  if (d > 0)
  {
    o = arg2 * 32 + arg1;
    while (d > 0)
    {
      d = (d) ? (d) : (1);
      t = arg4;
      arg4 = t % d;
      ((u16 *) 0x0600D802)[o++] = (t - arg4) / d + (arg0 - 0x1000);
      d /= 10;
    }

  }
}

struct W_029188 { u8 p0[0x102B]; s8 f102B; u8 p102C[0x13]; u8 f103F; s8 f1040; s8 f1041; u8 p1042[0xECF]; u8 f1F11; u8 f1F12; u8 f1F13; };

void WorldMap_InitStatusPanel(void)
{
  struct WorldMapFile *h;
  u8 *p;
  u8 *dst;
  s32 c;
  s32 n;
  s32 a;
  s32 col;
  s32 total;
  s16 cur;
  s16 max;
  s32 tot;
  IoRegs_Set(0x04000008, 0x1B09);
  IoRegs_Set(0x04000010, 8);
  IoRegs_Set(0x04000012, 8);
  h = WorldMapPack_FindFile(0x42304742, 0);
  p = ((u8 *) h) + 0x1B90;
  n = h->sizeOrPanelTileCount << 5;
  {
    u32 s_ = p;
    struct StatusPanelInitDma *d = 0x040000D4;
    d->src = s_;
    d->dest = 0x06008000;
    d->control = n / 4 | 0x84000000;
    d->control;
  }
  ;
  p = WorldMapPack_FindFile(0x57304742, ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->world);
  dst = (h->worldTile << 5) + 0x06008000;
  n = h->worldTileCount << 5;
  {
    u32 s_ = p;
    struct StatusPanelInitDma *d = 0x040000D4;
    d->src = s_;
    d->dest = dst;
    d->control = n / 4 | 0x84000000;
    d->control;
  }
  ;
  ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->shownLabelFile = (((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->nextLabelFile = 0);
  ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->labelTimer = 0;
  p = WorldMapPack_FindFile(0x56304742, ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->shownLabelFile);
  dst = (h->nodeLabelTile << 5) + 0x06008000;
  n = h->nodeLabelTileCount;
  {
    u32 s_ = p;
    struct StatusPanelInitDma *d = 0x040000D4;
    d->src = s_;
    d->dest = dst;
    d->control = (n << 5) / 4 | 0x84000000;
    d->control;
  }
  ;
  p = WorldMapPack_FindFile(0x50304742, 15);
  Palette_Load(15, 0, 1, p);
  {
    u32 s_ = p;
    struct StatusPanelInitDma *d = 0x040000D4;
    d->src = s_;
    d->dest = ((u8 *) (*((struct W_029188 **) &gWorldMapWork))) + 0x1008;
    d->control = 0x20 / 4 | 0x84000000;
    d->control;
  }
  ;
  p = WorldMapPack_FindFile(0x50304742, 14);
  Palette_Load(14, 0, 1, p);
  p = WorldMapPack_FindFile(0x50304742, 13);
  Palette_Load(13, 0, 1, p);
  p = WorldMapPack_FindFile(0x50304742, 12);
  Palette_Load(12, 0, 1, p);
  p = WorldMapPack_FindFile(0x50304742, 11);
  Palette_Load(11, 0, 1, p);
  {
    u32 s_ = &h->tilesSizeOrPanelMap;
    struct StatusPanelInitDma *d = 0x040000D4;
    d->src = s_;
    d->dest = 0x0600D800;
    d->control = 0x800 / 4 | 0x84000000;
    d->control;
  }
  ;
  total = 0;
  col = 15;
  a = Character_GetSummary(0, &cur, &max, &tot);
  if (cur == 0)
  {
    ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->klonoaCondition = 0;
  }
  else
  {
    if (cur == max)
    {
      ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->klonoaCondition = 1;
    }
    else
    {
      if (cur > ((s16) (max / 10)))
      {
        ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->klonoaCondition = 2;
      }
      else
      {
        ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->klonoaCondition = 3;
      }
    }
  }
  if (Character_GetAilmentMask(0))
  {
    ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->klonoaCondition = 4;
  }
  c = cur;
  if (c > 0)
  {
    WorldMap_DrawCharacterLabel(col, 0, 0);
    WorldMap_DrawNumberPadded(1, col, 1, 1000, a);
    WorldMap_DrawNumberPadded(1, col, 2, 1000, c);
    col += 5;
    total = tot;
  }
  a = Character_GetSummary(1, &cur, &max, &tot);
  if (cur == 0)
  {
    ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->guntzCondition = 0;
  }
  else
  {
    if (cur == max)
    {
      ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->guntzCondition = 1;
    }
    else
    {
      if (cur > ((s16) (max / 10)))
      {
        ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->guntzCondition = 2;
      }
      else
      {
        ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->guntzCondition = 3;
      }
    }
  }
  if (Character_GetAilmentMask(1))
  {
    ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->guntzCondition = 4;
  }
  c = cur;
  if (c > 0)
  {
    WorldMap_DrawCharacterLabel(col, 0, 1);
    WorldMap_DrawNumberPadded(2, col, 1, 1000, a);
    WorldMap_DrawNumberPadded(2, col, 2, 1000, c);
    col += 5;
    total = tot;
  }
  a = Character_GetSummary(2, &cur, &max, &tot);
  if (cur == 0)
  {
    ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->pangoCondition = 0;
  }
  else
  {
    if (cur == max)
    {
      ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->pangoCondition = 1;
    }
    else
    {
      if (cur > ((s16) (max / 10)))
      {
        ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->pangoCondition = 2;
      }
      else
      {
        ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->pangoCondition = 3;
      }
    }
  }
  if (Character_GetAilmentMask(2))
  {
    ((struct WorldMapWork *) (*((struct W_029188 **) &gWorldMapWork)))->pangoCondition = 4;
  }
  c = cur;
  if (c > 0)
  {
    WorldMap_DrawCharacterLabel(col, 0, 2);
    WorldMap_DrawNumberPadded(3, col, 1, 1000, a);
    WorldMap_DrawNumberPadded(3, col, 2, 1000, c);
    col += 5;
    total = tot;
  }
  WorldMap_DrawNumberPadded(0, 15, 3, 10000000, total);
}

void WorldMap_UpdateMenuInput(void)
{
  s8 temp_r1;
  temp_r1 = ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState;
  if (temp_r1 == 0)
  {
    if (8 & ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->pressedKeys)
    {
      ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState = 1;
      m4aSongNumStart(0x276);
    }
  }
  else
  {
    if (((s32) temp_r1) <= 4)
    {
      if (1 & ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->pressedKeys)
      {
        WorldMap_RequestExit(((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState + 0xA, 0);
        m4aSongNumStart(0x79);
      }
      if (0x40 & ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->repeatKeys && ((s32) ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState) > 1)
      {
        ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState = ((u8) ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState) - 1;
        m4aSongNumStart(0x78);
      }
      if (0x80 & ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->repeatKeys && ((s32) ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState) <= 3)
      {
        ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState = ((u8) ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState) + 1;
        m4aSongNumStart(0x78);
      }
      if (0xA & ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->pressedKeys)
      {
        ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState = 0;
        WorldMap_BlockInput();
        m4aSongNumStart(0x26F);
      }
    }
    else
    {
      if (3 & ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->pressedKeys)
      {
        ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState = 0;
        WorldMap_BlockInput();
        m4aSongNumStart(0x26F);
      }
    }
  }
  if (((s32) ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState) > 7)
  {
    ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState = 0;
  }
  if (((s8) ((u8) ((struct WorldMapWork *) (*((void **) &gWorldMapWork)))->windowState)) != 0)
  {
    WorldMap_BlockInput();
  }
}

struct W_029720 { u8 p0[0x102A]; s8 f102A; s8 f102B; u8 p102C[0x12]; u8 f103E; u8 f103F; s8 f1040; s8 f1041; u8 p1042[0xECE]; s8 f1F10; u8 f1F11; u8 f1F12; u8 f1F13; };

void WorldMap_UpdateStatusPanel(void)
{
  u16 t[5][3];
  struct WorldMapFile *h;
  u8 *p;
  u8 *dst;
  u8 v;
  s32 i;
  s32 j;
  s32 k;
  u32 n;
  u16 *q;
  h = WorldMapPack_FindFile(0x42304742, 0);
  dst = 0x0600D940;
  n = 0x440;
  k = ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->windowState;
  switch (k)
  {
    case 0:
    {
      u32 s_ = ((u8 *) h) + 0x150;
      struct StatusPanelUpdateDma *d = 0x040000D4;
      d->src = s_;
      d->dest = dst;
      d->control = n / 4 | 0x84000000;
      d->control;
    }
      ;
      break;

    case 5:
    {
      u32 s_ = ((u8 *) h) + 0xC50;
      struct StatusPanelUpdateDma *d = 0x040000D4;
      d->src = s_;
      d->dest = dst;
      d->control = n / 4 | 0x84000000;
      d->control;
    }
      ;
      break;

    case 6:
    {
      u32 s_ = ((u8 *) h) + 0x11D0;
      struct StatusPanelUpdateDma *d = 0x040000D4;
      d->src = s_;
      d->dest = dst;
      d->control = n / 4 | 0x84000000;
      d->control;
    }
      ;
      break;

    case 7:
    {
      u32 s_ = ((u8 *) h) + 0x1750;
      struct StatusPanelUpdateDma *d = 0x040000D4;
      d->src = s_;
      d->dest = dst;
      d->control = n / 4 | 0x84000000;
      d->control;
    }
      ;
      break;

    default:
    {
      u32 s_ = ((u8 *) h) + 0x6D0;
      struct StatusPanelUpdateDma *d = 0x040000D4;
      d->src = s_;
      d->dest = dst;
      d->control = n / 4 | 0x84000000;
      d->control;
    }
      ;
      for (i = k * 2 + 6; i < k * 2 + 8; i++)
    {
      for (j = 0; j < 10; j++)
      {
        ((u16 *) 0x0600D816)[i * 32 + j] += 0x1000;
      }

    }

      break;

  }

  memcpy(t, gWorldMapStatusColors, 30);
  if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->klonoaCondition & 4 && ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->frameCounter & 16)
  {
    Palette_SetColor(250, ((struct WorldMapInfo8 *) t)->ailmentColor0);
    Palette_SetColor(251, ((struct WorldMapInfo8 *) t)->ailmentColor1);
    Palette_SetColor(252, ((struct WorldMapInfo8 *) t)->ailmentColor2);
  }
  else
  {
    Palette_SetColor(250, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->klonoaCondition & 3][0]);
    Palette_SetColor(251, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->klonoaCondition & 3][1]);
    Palette_SetColor(252, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->klonoaCondition & 3][2]);
  }
  if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->guntzCondition & 4 && ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->frameCounter & 16)
  {
    Palette_SetColor(247, ((struct WorldMapInfo8 *) t)->ailmentColor0);
    Palette_SetColor(248, ((struct WorldMapInfo8 *) t)->ailmentColor1);
    Palette_SetColor(249, ((struct WorldMapInfo8 *) t)->ailmentColor2);
  }
  else
  {
    Palette_SetColor(247, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->guntzCondition & 3][0]);
    Palette_SetColor(248, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->guntzCondition & 3][1]);
    Palette_SetColor(249, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->guntzCondition & 3][2]);
  }
  if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->pangoCondition & 4 && ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->frameCounter & 16)
  {
    Palette_SetColor(253, ((struct WorldMapInfo8 *) t)->ailmentColor0);
    Palette_SetColor(254, ((struct WorldMapInfo8 *) t)->ailmentColor1);
    Palette_SetColor(255, ((struct WorldMapInfo8 *) t)->ailmentColor2);
  }
  else
  {
    Palette_SetColor(253, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->pangoCondition & 3][0]);
    Palette_SetColor(254, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->pangoCondition & 3][1]);
    Palette_SetColor(255, t[((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->pangoCondition & 3][2]);
  }
  if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->labelTimer == 0)
  {
    if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile != ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->nextLabelFile)
    {
      ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->labelTimer = (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->world == 0) ? (24) : (10);
    }
  }
  else
  {
    ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->labelTimer--;
    if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->world == 0)
    {
      if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->labelTimer > 20)
      {
        ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile = 120;
      }
      else
      {
        if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->labelTimer > 16)
        {
          ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile = 121;
        }
        else
        {
          if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->labelTimer > 8)
          {
            ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile = 122;
          }
          else
          {
            ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile = 0;
          }
        }
      }
    }
    else
    {
      if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->labelTimer > 4)
      {
        ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile = 120;
      }
      else
      {
        ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile = 121;
      }
    }
    if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->labelTimer == 0)
    {
      ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile = ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->nextLabelFile;
    }
  }
  if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->screenMode == 0)
  {
    u32 s_ = WorldMapPack_FindFile(0x57304742, ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile);
    u32 t_ = (h->worldTile << 5) + 0x06008000;
    s32 n_ = h->worldTileCount;
    struct StatusPanelUpdateDma *d = 0x040000D4;
    d->src = s_;
    d->dest = t_;
    d->control = n_ * 32 / 4 | 0x84000000;
    d->control;
  }
  else
  {
    if (((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->screenMode > 0)
    {
      u32 s_ = WorldMapPack_FindFile(0x56304742, ((struct WorldMapWork *) (*((struct W_029720 **) &gWorldMapWork)))->shownLabelFile);
      u32 t_ = (h->nodeLabelTile << 5) + 0x06008000;
      s32 n_ = h->nodeLabelTileCount;
      struct StatusPanelUpdateDma *d = 0x040000D4;
      d->src = s_;
      d->dest = t_;
      d->control = n_ * 32 / 4 | 0x84000000;
      d->control;
    }
  }
}

extern s32 *gWorldMapWork_029BA0 __asm__("gWorldMapWork");

void WorldMap_Init(void)
{
  struct Sprite *temp_r0;
  u8 *g;
  gInput.pauseFlags[3] = 1;
  gWorldMapWork = (struct WorldMapWork *) gSharedWork;
  gWorldMapWork->screenMode = 0xFE;
  gWorldMapWork->windowState = 0;
  gWorldMapWork->nextLabelFile = 0;
  gWorldMapWork->flags = 0;
  gWorldMapWork->frameCounter = 0;
  gWorldMapWork->noticeTimer = 0;
  gWorldMapWork->moveSoundTimer = 0;
  gWorldMapWork->exitKind = 0;
  gWorldMapWork->exitParam = 0;
  gWorldMapWork->nextPosition = 0;
  gWorldMapWork->exitTimer = 0;
  gWorldMapWork->altPlayerSprite = 0;
  if (!(gWorldMapProgress & -0x10000000))
  {
    WorldMapSave_Reset();
  }
  gWorldMapWork->world = gWorldMapProgress >> 8;
  gWorldMapWork->node = gWorldMapProgress;
  Sprite_InitPool();
  temp_r0 = Sprite_Alloc();
  gWorldMapWork->playerSprite = temp_r0;
  Sprite_InitGameplay(temp_r0, 1);
  Sprite_SetAnim(gWorldMapWork->playerSprite, 0, 0x1F);
  gWorldMapWork->playerX = 0x7800;
  gWorldMapWork->playerY = 0;
  gWorldMapWork->playerZ = 0x6E00;
  gInput.scrollX = 0;
  gInput.scrollY = 0;
  gGameState.viewWidth = 0xF0;
  gGameState.viewHeight = 0xA0;
  IoRegs_Set(0x04000000, 0x1161U);
  WorldMap_InitStatusPanel();
  gWorldMapWork->unk_1504 = 0;
  WorldMap_InitObjects(gWorldMapWork, 0x1000);
  gWorldMapWork->fadeLevel = 0;
  IoRegs_Set(0x04000050, 0xFFU);
  IoRegs_Set(0x04000054, 0x1FU);
  HBlankDma_SetBuffer(0, 0, 0, 0);
  HBlankDma_SetBuffer(0, 0, 0, 1);
}

typedef union { s32 w; u8 b[4]; } U4u_029D30;
typedef struct { s32 a, b; } KK_029D30;
struct KS_029D30 { u8 p[8]; union { KK_029D30 cur; struct { volatile u16 k8, kA, kC, kE; } s; } u; };
struct W_029D30 { u8 p0[0x1000]; KK_029D30 f1000; u8 p1008[0x22]; s8 f102A; s8 f102B; s8 f102C; s8 f102D; s8 f102E; s8 f102F; u8 p1030[0x2]; s16 f1032; s16 f1034; u8 p1036[0x8]; u8 f103E; u8 p103F[0x3]; s16 f1042; s16 f1044; s16 f1046; s16 f1048; u8 p104A[0x2]; s32 f104C; s32 f1050; s32 f1054; s32 f1058; u8 p105C[0x8]; void *f1064; s32 f1068; u8 p106C[0x8]; void *f1074; u8 p1078[0xE8C]; u16 f1F04; s16 f1F06; u8 p1F08[0x6]; s16 f1F0E; s8 f1F10; u8 p1F11[0x3]; s16 f1F14; s16 f1F16; };
extern U4u_029D30 gWorldMapProgress_029D30 __asm__("gWorldMapProgress");
extern struct KS_029D30 gInput_029D30 __asm__("gInput");
extern struct W_029D30 *gWorldMapWork_029D30 __asm__("gWorldMapWork");

static inline void fade_029D30(u16 a) { IoRegs_Set(0x04000050, 0xFF); IoRegs_Set(0x04000054, a); }

void WorldMap_Update(void)
{
  s32 dx;
  s32 dy;
  s32 d;
  s32 dir;
  s32 t;
  s32 u;
  u16 v;
  *((volatile u16 *) 0x04000006);
  gWorldMapWork->frameCounter++;
  ((struct W_029D30 *) gWorldMapWork)->f1000 = gInput_029D30.u.cur;
  if (gWorldMapWork->currentAnim != 26)
    WorldMap_BlockInput();
  if (gWorldMapWork->exitTimer > 0)
  {
    if (--gWorldMapWork->fadeLevel <= 0)
      gWorldMapWork->fadeLevel = 1;
    fade_029D30(32 - gWorldMapWork->fadeLevel);
  }
  else
    if (gWorldMapWork->fadeLevel < 32)
  {
    gWorldMapWork->fadeLevel++;
    fade_029D30(32 - gWorldMapWork->fadeLevel);
  }
  else
    if (gWorldMapWork->revealTimer > 0)
    gWorldMapWork->revealTimer -= 2;
  else
    if (gWorldMapWork->shownNode < 16 && gWorldMapWork->shownNode < gWorldMapProgress_029D30.b[2])
  {
    gWorldMapWork->shownNode++;
    gWorldMapWork->revealTimer = 120;
  }
  if (gWorldMapWork->revealTimer != 0 || gWorldMapWork->fadeLevel < 32)
    WorldMap_BlockInput();
  WorldMap_UpdateNotice();
  WorldMap_UpdateMenuInput();
  WorldMap_UpdateStatusPanel();
  WorldMap_ResetObjectFrame();
  *((volatile u16 *) 0x04000006);
  if (gWorldMapWork->flags & 0x4000)
  {
    gWorldMapWork->flags ^= 0x4000;
    return;
  }
  if (gWorldMapWork->exitTimer <= 0)
  {
    if (gWorldMapWork->flags & 1)
    {
      gWorldMapWork->flags ^= 1;
      WorldMap_Exit();
      return;
    }
  }
  else
    if (--gWorldMapWork->exitTimer == 0)
  {
    IoRegs_Set(0x04000000, 0x1061);
    HBlankDma_SetBuffer(0, 0, 0, 0);
    HBlankDma_SetBuffer(0, 0, 0, 1);
  }
  WorldMap_FilterInput();
  switch (gWorldMapWork->screenMode)
  {
    case -1:
      HBlankDma_SetBuffer(0, 0, 0, 0);
      HBlankDma_SetBuffer(0, 0, 0, 1);
      if (((struct Input *) &gInput_029D30)->pressedKeys & 0x20)
      gWorldMapWork->world--;
      if (((struct Input *) &gInput_029D30)->pressedKeys & 0x10)
      gWorldMapWork->world++;
      if (gWorldMapWork->world < 0)
      gWorldMapWork->world = 0;
      if (gWorldMapWork->world > 8)
      gWorldMapWork->world = 8;
      if (((struct Input *) &gInput_029D30)->pressedKeys & 1)
      WorldMap_RequestExit(0, 0);
      DebugText_DrawValue8(gWorldMapWork->world, 112, 152);
      break;

    case -2:
      HBlankDma_SetBuffer(0, 0, 0, 0);
      HBlankDma_SetBuffer(0, 0, 0, 1);
      WorldMap_AdvanceProgress();
      IoRegs_Set(0x04000000, 0x1061);
      while (*((volatile u16 *) 0x04000006) > 160)
      ;

      if (gWorldMapWork->world == 0)
    {
      if (gWorldMapWork->node <= 6)
        WorldMap_InitOverview();
      else
        WorldMap_InitOverview2();
    }
    else
      WorldMap_InitArea();
      WorldMap_LoadObject(127, 0, 0);
      gWorldMapWork->screenMode = gWorldMapWork->world;
      WorldMap_InitStatusPanel();
      Sprite_InitPool();
      gWorldMapWork->noticeSprite = Sprite_Alloc();
      Sprite_InitEnemy(gWorldMapWork->noticeSprite, 143);
      Sprite_SetAnim(gWorldMapWork->noticeSprite, 0, 1);
      EnemyPalette_Reset();
      Sprite_AllocPalettes(gWorldMapWork->noticeSprite, 0);
      gWorldMapWork->playerSprite = Sprite_Alloc();
      if (gWorldMapWork->altPlayerSprite == 0)
      Sprite_InitGameplay(gWorldMapWork->playerSprite, 1);
    else
      Sprite_InitGameplay(gWorldMapWork->playerSprite, 2);
      gWorldMapWork->currentAnim = 0xFFFF;
      gWorldMapWork->currentDirection = -1;
      gWorldMapWork->nextAnim = 26;
      gWorldMapWork->nextDirection = 0;
      gWorldMapWork->positionX = (gWorldMapWork->targetX = gWorldMapWork->centerX << 8);
      gWorldMapWork->positionY = (gWorldMapWork->targetY = gWorldMapWork->centerY << 8);
      if (!(gWorldMapWork->flags & 1))
    {
      if (gWorldMapWork->world == 0 && gWorldMapWork->node <= 6)
        m4aSongNumStartOrContinue(21);
      if (gWorldMapWork->world == 0 && gWorldMapWork->node > 6)
        m4aSongNumStartOrContinue(24);
      if (gWorldMapWork->world > 0 && gWorldMapWork->world <= 5)
        m4aSongNumStartOrContinue(21);
      if (gWorldMapWork->world > 5 && gWorldMapWork->world <= 7)
        m4aSongNumStartOrContinue(24);
    }
      gWorldMapWork->fadeLevel = 4;
      break;

    case 0:
      HBlankDma_SetBuffer(0, 0, 0, 0);
      HBlankDma_SetBuffer(0, 0, 0, 1);
      if (gWorldMapWork->node <= 6)
      WorldMap_UpdateOverview();
    else
      WorldMap_UpdateOverview2();
      break;

    default:
      WorldMap_UpdateArea();
      break;

  }

  while (*((volatile u16 *) 0x04000006) > 160)
    ;

  if (gWorldMapWork->world != 0)
  {
    if (gWorldMapWork->positionX != gWorldMapWork->targetX || gWorldMapWork->positionY != gWorldMapWork->targetY)
    {
      dx = gWorldMapWork->targetX - gWorldMapWork->positionX;
      dy = gWorldMapWork->targetY - gWorldMapWork->positionY;
      d = Sqrt(dx * dx + dy * dy);
      if (d > 400)
      {
        dx = dx * 400 / d;
        dy = dy * 400 / d;
      }
      gWorldMapWork->positionX += dx;
      gWorldMapWork->centerX = gWorldMapWork->positionX >> 8;
      gWorldMapWork->positionY += dy;
      gWorldMapWork->centerY = gWorldMapWork->positionY >> 8;
      dir = 0;
      if (dx == 0 && dy < 0)
        dir = 4;
      if (dy == 0 && dx < 0)
        dir = 2;
      if (dy == 0 && dx > 0)
        dir = 6;
      if (dir == 0 && dy > 0 && dx > 0)
        dir = 7;
      if (dir == 0 && dy > 0 && dx < 0)
        dir = 1;
      if (dir == 0 && dy < 0 && dx > 0)
        dir = 5;
      if (dir == 0 && dy < 0 && dx < 0)
        dir = 3;
      if (gWorldMapWork->noticeTimer == 0)
        gWorldMapWork->nextDirection = dir;
    }
    else
      if (gWorldMapWork->noticeTimer == 0)
      gWorldMapWork->nextDirection = 0;
  }
  if (gWorldMapWork->currentAnim != gWorldMapWork->nextAnim || gWorldMapWork->currentDirection != gWorldMapWork->nextDirection)
  {
    gWorldMapWork->currentAnim = gWorldMapWork->nextAnim;
    gWorldMapWork->currentDirection = gWorldMapWork->nextDirection;
    if (gWorldMapWork->altPlayerSprite == 0)
      Sprite_SetAnim(gWorldMapWork->playerSprite, gWorldMapWork->currentDirection, gWorldMapWork->currentAnim);
    else
      if (gWorldMapWork->currentAnim == 26)
      Sprite_SetAnim(gWorldMapWork->playerSprite, gWorldMapWork->currentDirection, 19);
    else
      Sprite_SetAnim(gWorldMapWork->playerSprite, gWorldMapWork->currentDirection, 20);
  }
  Sprite_DrawAffine(gWorldMapWork->playerSprite, &gWorldMapWork->playerX, gWorldMapWork->nextDirection);
  if (gWorldMapWork->currentAnim == 31)
  {
    if (gWorldMapWork->moveSoundTimer == 0)
    {
      m4aSongNumStartOrContinue(132);
      gWorldMapWork->moveSoundTimer = 16;
    }
    else
      gWorldMapWork->moveSoundTimer--;
  }
  else
    gWorldMapWork->moveSoundTimer = 0;
  t = gWorldMapWork->frameCounter & 63;
  u = t;
  if (t > 31)
    u = 63 - t;
  t = u >> 3;
  switch (gWorldMapWork->windowState)
  {
    case 5:
      WorldMap_DrawObject(127, 175, t + 76, 0x100, 31);
      break;

    case 6:
      WorldMap_DrawObject(127, 156, t + 76, 0x100, 31);
      break;

    case 7:
      WorldMap_DrawObject(127, 156, t + 76, 0x100, 31);
      break;

  }

}

struct W_02A520 { u8 p0[0x1028]; s8 f1028; u8 p1029[0x2]; s8 f102B; s8 f102C; u8 p102D[0x1]; s8 f102E; u8 p102F[0x3]; s16 f1032; s16 f1034; u8 p1036[0x2]; s16 f1038; s16 f103A; s16 f103C; u8 p103E[0xEC6]; u16 f1F04; };
typedef struct { s16 f0, f2, f4, f6; } K520_02A520;
extern struct W_02A520 *gWorldMapWork_02A520 __asm__("gWorldMapWork");
void WorldMap_LoadObject_02A520(s32 arg0, s16 arg1, s16 arg2) __asm__("WorldMap_LoadObject");

void WorldMap_InitOverview(void)
{
  struct WorldMapFile *k;
  s32 i;
  s32 j;
  struct WorldMapFile *w;
  gWorldMapWork->world = 0;
  gWorldMapWork->centerX = 0x78;
  gWorldMapWork->centerY = 0xFFAC;
  gWorldMapWork->scaleY = 0x100;
  gWorldMapWork->scaleX = 0x80;
  gWorldMapWork->viewEditMode = 0;
  k = WorldMapPack_FindFile(0x34533254, 0);
  for (i = 0; ((struct WorldMapInfo *) (&((K520_02A520 *) k)[i]))->nodeParam >= 0; i++)
  {
    if (((struct WorldMapInfo *) (&((K520_02A520 *) k)[i]))->objectId == 8 && ((struct WorldMapInfo *) (&((K520_02A520 *) k)[i]))->nodeParam == gWorldMapWork->node)
    {
      break;
    }
  }

  gWorldMapWork->rotation = ((K520_02A520 *) k)[i].f2 * 2;
  IoRegs_Set(0x04000000, 0x1561);
  IoRegs_Set(0x0400000C, 0xBE02);
  w = WorldMapPack_FindFile(0x50414D57, 1);
  CpuFastSet(((u32 *) w) + w->tilesOffset / 4, 0x06000000, w->tilesSizeOrPanelMap / 4 & 0x1FFFFF);
  CpuFastSet(((u32 *) w) + w->tilemapOffset / 4, 0x0600F000, w->tilemapSize / 4 & 0x1FFFFF);
  Palette_Load(0, 0, 8, w->palettes);
  if (gWorldMapWork->flags & 0x10)
  {
    for (j = 0; j < 128; j++)
    {
      Palette_SetColor(j, (((u16 *) w)[j + 16] >> 1 & 0x3DEF) + 0x3E10);
    }

  }
  WorldMap_InitObjects(gWorldMapWork, 0x1000);
  WorldMap_LoadObject_02A520(0, 0, 0);
  WorldMap_LoadObject_02A520(15, 0, 0);
  WorldMap_LoadObject_02A520(16, 0, 0);
  WorldMap_LoadObject_02A520(17, 0, 0);
  WorldMap_LoadObject_02A520(18, 0, 0);
  WorldMap_LoadObject_02A520(40, 0, -48);
  WorldMap_LoadObject_02A520(41, 0, -48);
  WorldMap_LoadObject_02A520(45, 0, -12);
  WorldMap_LoadObject_02A520(46, 0, -9);
  WorldMap_LoadObject_02A520(47, 0, -6);
  WorldMap_LoadObject_02A520(50, 0, -8);
  WorldMap_LoadObject_02A520(51, 0, -8);
  WorldMap_LoadObject_02A520(52, 0, -8);
  WorldMap_LoadObject_02A520(53, 0, 0);
  WorldMap_LoadObject_02A520(54, 0, 0);
  WorldMap_LoadObject_02A520(55, 0, 0);
  WorldMap_LoadObject_02A520(56, 0, -4);
  WorldMap_LoadObject_02A520(58, 0, -8);
  WorldMap_LoadObject_02A520(59, -4, -6);
  WorldMap_LoadObject_02A520(60, 0, -14);
  WorldMap_LoadObject_02A520(61, 0, -14);
  WorldMap_LoadObject_02A520(62, 0, -12);
  WorldMap_LoadObject_02A520(63, 0, -12);
  WorldMap_LoadObject_02A520(69, 0, -4);
  WorldMap_LoadObject_02A520(70, 0, -12);
  WorldMap_LoadObject_02A520(71, 0, -6);
  WorldMap_LoadObject_02A520(72, 0, -12);
  WorldMap_LoadObject_02A520(73, 0, -6);
  WorldMap_LoadObject_02A520(74, 0, -6);
  WorldMap_LoadObject_02A520(75, 0, -10);
  WorldMap_LoadObject_02A520(80, 0, -40);
  WorldMap_LoadObject_02A520(81, 0, 0);
  WorldMap_LoadObject_02A520(82, 0, 0);
  WorldMap_LoadObject_02A520(83, 0, -8);
  WorldMap_LoadObject_02A520(90, 0, 0);
  WorldMap_LoadObject_02A520(91, 0, 0);
  WorldMap_LoadObject_02A520(92, 0, 0);
  WorldMap_LoadObject_02A520(95, 0, -8);
  WorldMap_LoadObject_02A520(99, 0, -12);
  if (gWorldMapWork->flags & 0x10)
  {
    WorldMap_LightenObjectPalettes(0);
  }
  if (gWorldMapProgress & 0x40000000)
  {
    gWorldMapWork->revealTimer = 0x78;
    gWorldMapProgress ^= 0x40000000;
  }
}

typedef struct { s16 id, ang, rad, area; } Ar_02A880;
typedef struct { s32 s, e; } Se_02A880;
typedef struct { Se_02A880 a[6]; } Tb_02A880;
typedef struct { u8 p[0x1002]; u16 f1002; u8 p1[0x24]; u8 f1028, f1029, f102A; s8 f102B, f102C, f102D, f102E, f102F; s16 f1030, f1032, f1034, f1036, f1038, f103A, f103C; u8 f103E, f103F, f1040; s8 f1041; s16 f1042, f1044, f1046; u8 p2[0xEC6]; s16 f1F0E; } Gm_02A880;
extern Gm_02A880 *gWorldMapWork_02A880 __asm__("gWorldMapWork");
extern const Tb_02A880 gWorldMapOverviewRanges_02A880 __asm__("gWorldMapOverviewRanges");

static inline u16 G_02A880(void) { s16 v = gWorldMapWork_02A880->f103E & 0x7F; return v; }

void WorldMap_UpdateOverview(void) {
    s32 a, sn, cs, pa, pb, pc, pd;
    s32 dx, dy;
    s16 v;
    u16 *o;
    Tb_02A880 t;
    Ar_02A880 *e;
    s32 w, w2;
    s32 i, end;
    s32 cur, last;
    s32 bl;
    s32 ang, x, y, n;
    s32 pri; s32 idx; u16 uv; s32 z; s32 idx2; s16 v2;

    if (gWorldMapWork_02A880->f1002 & 0x20) {
        if (gWorldMapWork_02A880->f102C > 1) gWorldMapWork_02A880->f102C--;
    }
    if (gWorldMapWork_02A880->f1002 & 0x10) {
        if (gWorldMapWork_02A880->f102C <= 5 && ((gWorldMapProgress >> 24) & 0xF) > gWorldMapWork_02A880->f102C) gWorldMapWork_02A880->f102C++;
    }
    cs = gSineTable[((gWorldMapWork_02A880->f103C / 2) & 0xFF) + 0x40];
    pa = cs * gWorldMapWork_02A880->f103A >> 12;
    sn = gSineTable[(gWorldMapWork_02A880->f103C / 2) & 0xFF];
    pc = sn * gWorldMapWork_02A880->f103A >> 12;
    pb = -sn * gWorldMapWork_02A880->f1038 >> 12;
    pd = cs * gWorldMapWork_02A880->f1038 >> 12;
    dx = 0x10000 - (gWorldMapWork_02A880->f1032 * pa + gWorldMapWork_02A880->f1034 * pb);
    dy = 0x10000 - (gWorldMapWork_02A880->f1032 * pc + gWorldMapWork_02A880->f1034 * pd);
    IoRegs_Set(0x4000020, pa);
    IoRegs_Set(0x4000022, pb);
    IoRegs_Set(0x4000024, pc);
    IoRegs_Set(0x4000026, pd);
    IoRegs_Set(0x4000028, dx);
    IoRegs_Set(0x400002A, dx >> 16);
    IoRegs_Set(0x400002C, dy);
    IoRegs_Set(0x400002E, dy >> 16);
    idx = 0x07000000;
    v = G_02A880();
    uv = v; if (v > 63) v = 128 - uv;
    v = 0x10000 / (v + 224);
    o = (u16 *)(idx + 0x3C0);
    z = 0; o[3] = v; o[7] = z; o[11] = z; o[15] = v;
    while (*(volatile u16 *)0x04000006 != 0);
    t = gWorldMapOverviewRanges_02A880;
    e = WorldMapPack_FindFile(0x34533254, 0);
    w = gWorldMapWork_02A880->f103E & 0x7F;
    if (w > 63) w = 128 - w;
    w = (w * 3 >> 4) - 6;
    w2 = (gWorldMapWork_02A880->f103E - 32) & 0x7F;
    if (w2 > 63) w2 = 128 - w2;
    w2 = ((w2 * 3 >> 4) - 6) >> 1;
    bl = (gWorldMapWork_02A880->f103E >> 3) & 7;
    if (bl > 3) bl = 7 - bl;
    cur = (gWorldMapProgress >> 24) & 0xF;
    last = 0;
    i = t.a[gWorldMapWork_02A880->f102C - 1].s;
    end = t.a[gWorldMapWork_02A880->f102C - 1].e;
    do {
        ang = e[i].ang - gWorldMapWork_02A880->f103C / 2;
        if (last == cur) {
            if (e[i].id == 8 && gWorldMapWork_02A880->f102E == 2) m4aSongNumStartOrContinue(0x83);
            if (e[i].id == 0 && (e[i].area >> 1) == (gWorldMapWork_02A880->f102E >> 1)) m4aSongNumStartOrContinue(0x83);
        }
        if (last < cur || (e[i].id != 99 && e[i].id != 8 && e[i].id != 0) || (e[i].id == 99 && cur > 5)
            || (e[i].id == 8 && last == cur && gWorldMapWork_02A880->f102E == 0)
            || (e[i].id == 0 && last == cur && gWorldMapWork_02A880->f102E <= e[i].area)) {
            s32 rad = e[i].rad;
            x = 120 - (gSineTable[ang & 0xFF] * rad >> 12) * 2;
            y = (gSineTable[(ang & 0xFF) + 0x40] * rad >> 12) - 80;
            if (ang >= -31 && ang <= 31 && x > -32 && x < 0x120) {
                pri = (e[i].id >= 40 && e[i].id < 50) ? 30 : 31;
                if (e[i].id == 40) {
                    WorldMap_DrawObject(e[i].id, x - w, y + w, 0x100, pri);
                } else if (e[i].id == 41) {
                    WorldMap_DrawObject(e[i].id, x + w2, y - w2, 0x100, pri);
                } else if (e[i].id == 45) {
                    WorldMap_DrawObject(e[i].id, x + w2 * 2, y, 0x100, pri);
                } else if (e[i].id == 46) {
                    WorldMap_DrawObject(e[i].id, x + (w * 3 >> 1), y, 0x100, pri);
                } else if (e[i].id == 47) {
                    WorldMap_DrawObject(e[i].id, x + w, y, 0x100, pri);
                } else if (e[i].id == 8) {
                    n = (((gWorldMapProgress >> 24) & 0xF) == e[i].area) ? bl : 0;
                    if (((u32)(gWorldMapProgress << 4) >> 20) == e[i].area + 0xA00) n = bl;
                    if (e[i].area == 6) n = (CutsceneFlags_CheckSeen(5, 0, 1) < 0) ? bl : 0;
                    WorldMap_DrawObject(n + 15, x, y, 0x100, pri);
                } else {
                    WorldMap_DrawObject(e[i].id, x, y, 0x100, pri);
                }
            }
        }
        if (e[i].id == 8) {
            last = e[i].area + 1;
            if (e[i].area == gWorldMapWork_02A880->f102C && gWorldMapWork_02A880->f102C > 0) {
                ang = e[i].ang * 2;
                if (gWorldMapWork_02A880->f1028 == 0) {
                    if (ang < gWorldMapWork_02A880->f103C) gWorldMapWork_02A880->f103C--;
                    if (ang > gWorldMapWork_02A880->f103C) gWorldMapWork_02A880->f103C++;
                }
                gWorldMapWork_02A880->f1042 = 31;
                if (ang < gWorldMapWork_02A880->f103C) {
                    gWorldMapWork_02A880->f1046 = 6;
                } else if (ang > gWorldMapWork_02A880->f103C) {
                    gWorldMapWork_02A880->f1046 = 2;
                } else {
                    gWorldMapWork_02A880->f1042 = 26;
                    gWorldMapWork_02A880->f1046 = 0;
                }
                if (ang == gWorldMapWork_02A880->f103C) {
                    if (gWorldMapWork_02A880->f102C == 6) {
                        gWorldMapWork_02A880->f1041 = 9;
                    } else {
                        gWorldMapWork_02A880->f1041 = gWorldMapWork_02A880->f102C;
                    }
                    if (gWorldMapWork_02A880->f1002 & 1) {
                        if (gWorldMapWork_02A880->f102C == 6) {
                            if (CutsceneFlags_CheckSeen(5, 0, 1) < 0 && ((gWorldMapProgress >> 24) & 0xF) == 6) {
                                WorldMap_SetNextPosition(6, 1);
                                WorldMap_RequestExit(9, 1);
                                m4aSongNumStart(0x82);
                            } else {
                                WorldMap_SetNextPosition(0, 7);
                                WorldMap_RequestExit(0, 0);
                                gWorldMapWork_02A880->f1F0E = 90;
                                m4aSongNumStart(0x27A);
                                m4aMPlayFadeOut((s32)gMPlayInfoBgm, 6);
                            }
                        } else if (gWorldMapWork_02A880->f102C == 1) {
                            WorldMap_SetNextPosition(gWorldMapWork_02A880->f102C, 17);
                            WorldMap_RequestExit(0, 0);
                            m4aSongNumStart(0x82);
                        } else {
                            WorldMap_SetNextPosition(gWorldMapWork_02A880->f102C, 1);
                            WorldMap_RequestExit(0, 0);
                            m4aSongNumStart(0x82);
                        }
                    }
                }
            }
        }
    } while (i < end && e[i++].area >= 0);
}

typedef struct { u8 p[0x102B]; u8 f102B; s8 f102C; u8 p1; u8 f102E; u8 p2[3]; u16 f1032, f1034, f1036, f1038, f103A, f103C; u8 p3[0xEC6]; u16 f1F04; } Gm_02AF70;
typedef struct { s16 f0, f2, f4, f6; } Ar_02AF70;
extern Gm_02AF70 *gWorldMapWork_02AF70 __asm__("gWorldMapWork");

void WorldMap_InitOverview2(void)
{
  struct WorldMapFile *t;
  struct WorldMapFile *b;
  s32 i;
  u32 j;
  s16 *p;
  struct WorldMapFile *c;
  u8 *q;
  gWorldMapWork->world = 0;
  gWorldMapWork->centerX = 120;
  gWorldMapWork->centerY = 192;
  gWorldMapWork->scaleY = 180;
  gWorldMapWork->scaleX = 128;
  t = WorldMapPack_FindFile(0x34533254, 8);
  for (i = 0; ((struct WorldMapInfo *) (&((Ar_02AF70 *) t)[i]))->nodeParam >= 0; i++)
  {
    if (((struct WorldMapInfo *) (&((Ar_02AF70 *) t)[i]))->nodeParam == gWorldMapWork->node)
    {
      break;
    }
  }

  gWorldMapWork->rotation = ((Ar_02AF70 *) t)[i].f2 * 2 - 0x100;
  IoRegs_Set(0x4000000, 0x1761);
  IoRegs_Set(0x400000A, 0xF07);
  IoRegs_Set(0x4000014, 8);
  IoRegs_Set(0x4000016, 8);
  b = WorldMapPack_FindFile(0x54534554, 1);
  CpuFastSet(((u8 *) b) + (b->tilesOffset >> 2 << 2), 0x6004000, b->tilesSizeOrPanelMap >> 2 & 0x1FFFFF);
  CpuFastSet(((u8 *) b) + (b->tilemapOffset >> 2 << 2), 0x6007800, b->tilemapSize >> 2 & 0x1FFFFF);
  q = b->palettes;
  Palette_Load(8, 0, 1, q);
  p = 0x6007800;
  for (j = 0; j < 0x400; j++)
  {
    *(p++) |= 0x8000;
  }

  IoRegs_Set(0x400000C, 0xBE02);
  if (gWorldMapWork->flags & 0x20)
  {
    c = WorldMapPack_FindFile(0x50414D57, 3);
  }
  else
  {
    c = WorldMapPack_FindFile(0x50414D57, 2);
  }
  CpuFastSet(((u8 *) c) + (c->tilesOffset >> 2 << 2), 0x6000000, c->tilesSizeOrPanelMap >> 2 & 0x1FFFFF);
  CpuFastSet(((u8 *) c) + (c->tilemapOffset >> 2 << 2), 0x600F000, c->tilemapSize >> 2 & 0x1FFFFF);
  Palette_Load(0, 0, 8, c->palettes);
  WorldMap_InitObjects(gWorldMapWork, 0x1000);
  WorldMap_LoadObject(0, 0, 0);
  WorldMap_LoadObject(15, 0, 0);
  WorldMap_LoadObject(16, 0, 0);
  WorldMap_LoadObject(17, 0, 0);
  WorldMap_LoadObject(18, 0, 0);
  WorldMap_LoadObject(20, 0, 0);
  WorldMap_LoadObject(21, 0, 0);
  WorldMap_LoadObject(22, 0, 0);
  WorldMap_LoadObject(23, 0, 0);
  WorldMap_LoadObject(25, 0, 0);
  WorldMap_LoadObject(28, 0, 0);
  WorldMap_LoadObject(29, 0, 0);
  if (gWorldMapProgress & 0x40000000)
  {
    gWorldMapWork->revealTimer = 0x78;
    gWorldMapProgress ^= 0x40000000;
  }
}

typedef struct { u8 p[0x1002]; u16 f1002; u8 p0[0x27]; s8 f102B, f102C; u8 p1; s8 f102E; u8 p2[3]; s16 f1032, f1034, f1036, f1038, f103A, f103C; u8 f103E, f103F, f1040, f1041; s16 f1042, f1044, f1046; u8 p3[0xEBC]; u16 f1F04; u8 p4[8]; u16 f1F0E; s8 f1F10; } Gm_02B200;
typedef struct { s16 f0, f2, f4, f6; } Ar_02B200;
extern Gm_02B200 *gWorldMapWork_02B200 __asm__("gWorldMapWork");
s32 Oam_AllocAffine_02B200(u16 a, u16 b, u16 c, u16 d) __asm__("Oam_AllocAffine");

static inline u16 rgb_02B200(s32 r, s32 g, s32 b) { return (g << 5) | r | (b << 10); }

void WorldMap_UpdateOverview2(void)
{
  s32 arr[4];
  s32 cnt;
  s32 v;
  s32 lim;
  s32 a;
  s32 b;
  s32 t;
  s32 s;
  s32 x;
  s32 y;
  s32 ang;
  s32 h;
  s32 pa;
  s32 pb;
  s32 pc;
  s32 pd;
  s32 dx;
  s32 dy;
  s32 co;
  s32 si;
  s32 t0;
  s32 w;
  struct WorldMapFile *p;
  IoRegs_Set(0x4000014, gWorldMapWork->rotation / 2 - 16 & 0xFF);
  IoRegs_Set(0x4000016, 16);
  if (gWorldMapWork->pressedKeys & 0x20 && gWorldMapWork->node > 7)
    gWorldMapWork->node--;
  if (gWorldMapWork->pressedKeys & 0x10 && gWorldMapWork->node < 10 && (gWorldMapProgress >> 24 & 0xF) + 2 > gWorldMapWork->node)
    gWorldMapWork->node++;
  if ((gWorldMapProgress >> 24 & 0xF) > 8 && gWorldMapWork->node > 9)
    gWorldMapWork->node = 9;
  co = gSineTable[(gWorldMapWork->rotation / 2 & 0xFF) + 64];
  pa = co * gWorldMapWork->scaleX >> 12;
  si = gSineTable[gWorldMapWork->rotation / 2 & 0xFF];
  pc = si * gWorldMapWork->scaleX >> 12;
  pb = -si * gWorldMapWork->scaleY >> 12;
  pd = co * gWorldMapWork->scaleY >> 12;
  dx = 0x10000 - (gWorldMapWork->centerX * pa + gWorldMapWork->centerY * pb);
  dy = 0x10000 - (gWorldMapWork->centerX * pc + gWorldMapWork->centerY * pd);
  IoRegs_Set(0x4000020, pa);
  IoRegs_Set(0x4000022, pb);
  IoRegs_Set(0x4000024, pc);
  IoRegs_Set(0x4000026, pd);
  IoRegs_Set(0x4000028, dx);
  IoRegs_Set(0x400002A, dx >> 16);
  IoRegs_Set(0x400002C, dy);
  IoRegs_Set(0x400002E, dy >> 16);
  while (*((volatile u16 *) 0x4000006))
    ;

  cnt = 0;
  t0 = gWorldMapWork->frameCounter & 127;
  s = t0;
  if (t0 > 63)
    s = 127 - t0;
  t0 = 0x8000 / (s + 64);
  ((struct Vec3 *) arr)->x = Oam_AllocAffine_02B200(t0, 0, 0, t0);
  t0 = gWorldMapWork->frameCounter - 16 & 127;
  s = t0;
  if (t0 > 63)
    s = 127 - t0;
  t0 = 0x8000 / (s + 64);
  ((struct Vec3 *) arr)->y = Oam_AllocAffine_02B200(t0, -(t0 >> 2), t0 >> 2, t0);
  t0 = gWorldMapWork->frameCounter + 24 & 127;
  s = t0;
  if (t0 > 63)
    s = 127 - t0;
  t0 = 0x8000 / (s + 64);
  ((struct Vec3 *) arr)->z = Oam_AllocAffine_02B200(t0, t0 >> 2, -(t0 >> 2), t0);
  v = gWorldMapWork->frameCounter >> 3 & 7;
  if (v > 3)
    v = 7 - v;
  p = WorldMapPack_FindFile(0x34533254, 8);
  lim = (gWorldMapProgress >> 24 & 0xF) + 2;
  if (lim > 10)
    lim = 9;
  do
  {
    a = 0;
    b = 0;
    if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId == 8)
      a = ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->nodeParam;
    if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId == 0)
    {
      a = ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->nodeParam >> 8;
      b = ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->nodeParam & 0xFF;
    }
    if (a == lim)
    {
      if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId == 8 && gWorldMapWork->revealTimer == 2)
        m4aSongNumStartOrContinue(0x83);
      if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId == 0 && b >> 1 == gWorldMapWork->revealTimer >> 1)
        m4aSongNumStartOrContinue(0x83);
    }
    if (a < lim || ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId != 8 && ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId != 0 || ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId == 8 && a == lim && gWorldMapWork->revealTimer == 0 || ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId == 0 && a == lim && b >= gWorldMapWork->revealTimer)
    {
      ang = ((Ar_02B200 *) p)[cnt].f2 - gWorldMapWork->rotation / 2;
      {
        s32 ox = gWorldMapWork->centerX;
        h = ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->radius;
        x = ox - (22 * h * gSineTable[ang & 0xFF] >> 16);
        y = gWorldMapWork->centerY + (gSineTable[(ang & 0xFF) + 64] * h >> 12);
      }
      if (x > -32 && x < 272 && y > -8 && y < 192)
      {
        if (cnt < 8)
        {
          s32 m;
          m = Oam_AllocAffine_02B200(-(gSineTable[(ang & 0xFF) + 64] >> 4), -(gSineTable[ang & 0xFF] >> 4), gSineTable[ang & 0xFF] >> 4, -(gSineTable[(ang & 0xFF) + 64] >> 4));
          if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId == 8)
          {
            s32 k = ((gWorldMapProgress >> 24 & 0xF) == ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->nodeParam - 2) ? (v) : (0);
            if ((gWorldMapProgress >> 16 & 0xFFF) == ((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->nodeParam + 0x9FE)
              k = v;
            if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->nodeParam == 7)
              k = 0;
            WorldMap_DrawObject(k + 15, x, y, 0x100, m);
          }
          else
            if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId != 23 || gWorldMapWork->flags & 0x20)
          {
            WorldMap_DrawObject(((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId, x, y, 0x100, m);
          }
        }
        else
          if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId == 25)
        {
          if (gWorldMapWork->flags & 0x20)
            WorldMap_DrawObject(((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId, x, y, 0x100, arr[((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->nodeParam]);
        }
        else
        {
          WorldMap_DrawObject(((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->objectId, x, y, 0x100, 31);
        }
      }
    }
    if (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt]))->nodeParam == gWorldMapWork->node && gWorldMapWork->node > 0)
    {
      t = ((Ar_02B200 *) p)[cnt].f2 * 2 - 256;
      if (t < gWorldMapWork->rotation)
        gWorldMapWork->rotation--;
      if (t > gWorldMapWork->rotation)
        gWorldMapWork->rotation++;
      gWorldMapWork->nextAnim = 31;
      if (t < gWorldMapWork->rotation)
        gWorldMapWork->nextDirection = 2;
      else
        if (t > gWorldMapWork->rotation)
        gWorldMapWork->nextDirection = 6;
      else
      {
        gWorldMapWork->nextAnim = 26;
        gWorldMapWork->nextDirection = 0;
      }
      if (t == gWorldMapWork->rotation)
      {
        if (gWorldMapWork->node == 7)
          gWorldMapWork->nextLabelFile = 9;
        else
          gWorldMapWork->nextLabelFile = gWorldMapWork->node - 2;
      }
    }
  }
  while (((struct WorldMapInfo *) (&((Ar_02B200 *) p)[cnt++]))->nodeParam >= 0);
  if (gWorldMapWork->windowState == 0 && gWorldMapWork->pressedKeys & 1)
  {
    if (gWorldMapWork->node == 7)
    {
      WorldMap_SetNextPosition(0, 6);
      WorldMap_RequestExit(0, 0);
      gWorldMapWork->exitTimer = 90;
      m4aSongNumStart(0x27A);
      m4aMPlayFadeOut(gMPlayInfoBgm, 6);
    }
    else
      if (gWorldMapWork->node < 10)
    {
      WorldMap_SetNextPosition(gWorldMapWork->node - 2, 1);
      WorldMap_RequestExit(0, 0);
      m4aSongNumStart(130);
    }
    else
    {
      WorldMap_SetNextPosition(0, gWorldMapWork->node);
      gWorldMapWork->world = 8;
      WorldMap_RequestExit(2, 1);
    }
  }
  t0 = gWorldMapWork->frameCounter & 63;
  t0 = (t0 > 31) ? (63 - t0) : (t0);
  t0 = t0 >> 3;
  WorldMap_DrawObject(29, 64 - gWorldMapWork->rotation / 2, t0 + 60, 0x100, 31);
  t0 = gWorldMapWork->frameCounter & 63;
  t0 = (t0 > 31) ? (63 - t0) : (t0);
  Palette_SetColor(142, rgb_02B200(t0, t0 >> 1 | 16, 31));
  t0 = gWorldMapWork->frameCounter + 20 & 63;
  t0 = (t0 > 31) ? (63 - t0) : (t0);
  Palette_SetColor(143, rgb_02B200(t0, t0 >> 1 | 16, 31));
}

typedef struct { s8 f0; u8 p[7]; u16 f8, fA; u8 p2[4]; } At_02B974;
typedef struct { s16 a, b; } Pr_02B974;
typedef struct { u8 p[0x1028]; u8 f1028, f1029, f102A; s8 f102B, f102C; u8 p1[3]; s16 f1030; u16 f1032, f1034; s16 f1036; u8 p2[0x24]; s32 f105C; u8 *f1060; u8 p3[0x20]; u16 f1084[128]; u16 f1184[128]; s16 f1284[160]; s16 f13C4[160]; u8 p4[0x200]; Pr_02B974 f1704[512]; u16 f1F04; u8 p5[8]; u16 f1F0E; } Gm_02B974;
extern Gm_02B974 *gWorldMapWork_02B974 __asm__("gWorldMapWork");
extern u8 gInput_02B974[] __asm__("gInput");

void WorldMap_InitArea(void)
{
  struct WorldMapFile *t;
  s32 i;
  s32 m;
  s32 j;
  s32 n;
  s32 cur2;
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  s32 y;
  s32 cur;
  s32 k;
  Pr_02B974 *q;
  s32 z;
  s32 nx;
  s32 r;
  u32 tmp;
  u32 tmp2;
  gInput_02B974[3] = 1;
  gUnk_0300001C = gUnk_02033EC0;
  gUnk_03000020 = gUnk_0300001C + 0xC00;
  t = WorldMapPack_FindFile(0x41563254, ((Gm_02B974 *) gWorldMapWork)->f102B);
  for (m = 0; ((At_02B974 *) t)[m].f0 >= 0; m++)
  {
    if (((At_02B974 *) t)[m].f0 == ((Gm_02B974 *) gWorldMapWork)->f102C)
    {
      ((Gm_02B974 *) gWorldMapWork)->f1032 = ((At_02B974 *) t)[m].f8;
      ((Gm_02B974 *) gWorldMapWork)->f1034 = ((At_02B974 *) t)[m].fA + 26;
    }
  }

  for (i = 0; i < 128; i++)
  {
    ((Gm_02B974 *) gWorldMapWork)->f1084[i] = (((Gm_02B974 *) gWorldMapWork)->f1184[i] = 0xFFFF);
  }

  if (gWorldMapProgress & 0x80000000 && ((Gm_02B974 *) gWorldMapWork)->f102B == (gWorldMapProgress >> 24 & 0xF))
  {
    gWorldMapProgress ^= 0x80000000;
    WorldMap_RequestExit(9, 0);
    ((Gm_02B974 *) gWorldMapWork)->f1F0E = 0;
    if (((Gm_02B974 *) gWorldMapWork)->f102B == 6)
    {
      WorldMap_SetNextPosition(0, 7);
      gWorldMapProgress |= 0x40000000;
    }
    return;
  }
  ((Gm_02B974 *) gWorldMapWork)->f1030 = 0x100;
  ((Gm_02B974 *) gWorldMapWork)->f1036 = 114;
  ((Gm_02B974 *) gWorldMapWork)->f105C = -196;
  ((Gm_02B974 *) gWorldMapWork)->f1028 = 5;
  ((Gm_02B974 *) gWorldMapWork)->f1029 = 0;
  tmp = 0;
  CpuFastSet(&tmp, gUnk_0300001C, 0x1000300);
  tmp2 = 0;
  CpuFastSet(&tmp2, gUnk_03000020, 0x1000300);
  gUnk_03000024 = 0;
  IoRegs_Set(0x4000000, 0x1561);
  IoRegs_Set(0x4000020, 0x100);
  IoRegs_Set(0x4000022, 0);
  IoRegs_Set(0x4000024, 0);
  IoRegs_Set(0x4000026, 0x100);
  IoRegs_Set(0x4000028, 0);
  IoRegs_Set(0x400002A, 0);
  IoRegs_Set(0x400002C, 0);
  IoRegs_Set(0x400002E, 0);
  if (((Gm_02B974 *) gWorldMapWork)->f102B > 0)
  {
    BytePair_Decompress(WorldMapPack_FindFile(0x50414D56, ((Gm_02B974 *) gWorldMapWork)->f102B), (s32) gDecompressionBuffer);
    gUnk_03000028 = ((Gm_02B974 *) gWorldMapWork)->f102B;
    ((Gm_02B974 *) gWorldMapWork)->f1060 = gDecompressionBuffer;
  }
  else
  {
    ((Gm_02B974 *) gWorldMapWork)->f1060 = WorldMapPack_FindFile(0x50414D56, 1);
  }
  Palette_Load(0, 0, 8, ((Gm_02B974 *) gWorldMapWork)->f1060);
  if (((Gm_02B974 *) gWorldMapWork)->f1F04 & 0x10 && ((Gm_02B974 *) gWorldMapWork)->f102B <= 5)
  {
    for (j = 0; j < 128; j++)
    {
      Palette_SetColor(j, (((u16 *) ((Gm_02B974 *) gWorldMapWork)->f1060)[j] >> 1 & 0x3DEF) + 0x3E10);
    }

  }
  ((Gm_02B974 *) gWorldMapWork)->f1060 += 0x200;
  WorldMap_InitObjects(gWorldMapWork, 0x1000);
  WorldMap_LoadObject(0, 0, 0);
  WorldMap_LoadObject(1, 0, 0);
  WorldMap_LoadObject(10, 0, 0);
  WorldMap_LoadObject(11, 0, 0);
  WorldMap_LoadObject(12, 0, 0);
  WorldMap_LoadObject(13, 0, 0);
  WorldMap_LoadObject(3, 0, 0);
  WorldMap_LoadObject(4, 0, 0);
  WorldMap_LoadObject(5, 0, 0);
  WorldMap_LoadObject(6, 0, 0);
  WorldMap_LoadObject(7, 0, 0);
  WorldMap_LoadObject(15, 0, 0);
  WorldMap_LoadObject(16, 0, 0);
  WorldMap_LoadObject(17, 0, 0);
  WorldMap_LoadObject(18, 0, 0);
  for (n = 0; n < 160; n++)
  {
    a = (((Gm_02B974 *) gWorldMapWork)->f1030 << 8) / (n - 160);
    b = (((Gm_02B974 *) gWorldMapWork)->f1036 << 8) / (a - ((Gm_02B974 *) gWorldMapWork)->f105C);
    c = ((Gm_02B974 *) gWorldMapWork)->f105C * b >> 8;
    d = b * b;
    a = ((Gm_02B974 *) gWorldMapWork)->f1036 + c;
    e = -Sqrt(d + c * c);
    ((Gm_02B974 *) gWorldMapWork)->f1284[n] = ((u32) (a * 7)) >> 3;
    ((Gm_02B974 *) gWorldMapWork)->f13C4[n] = e;
  }

  y = ((Gm_02B974 *) gWorldMapWork)->f13C4[0];
  cur = y;
  k = 0;
  for (r = 0, k = 0; r < -y;)
  {
    while (r > cur - y)
    {
      cur = ((Gm_02B974 *) gWorldMapWork)->f13C4[k];
      k++;
    }

    ((Gm_02B974 *) gWorldMapWork)->f1704[r].a = ((Gm_02B974 *) gWorldMapWork)->f1284[k];
    ((Gm_02B974 *) gWorldMapWork)->f1704[r++].b = k;
  }

  for (z = 160; r < -y + 32; r++, z += 2)
  {
    ((Gm_02B974 *) gWorldMapWork)->f1704[r].a = ((Gm_02B974 *) gWorldMapWork)->f1284[159];
    ((Gm_02B974 *) gWorldMapWork)->f1704[r].b = z;
  }

  if (TopicMenu_CheckNewTopics())
    ((Gm_02B974 *) gWorldMapWork)->f1F04 |= 4;
  if (KillCount_TakeNewFlags())
    ((Gm_02B974 *) gWorldMapWork)->f1F04 |= 8;
}

typedef struct { u8 p[0x1029]; u8 f1029; u8 p1[8]; s16 f1032, f1034; u8 p2[0x2A]; u8 *f1060; u8 p3[0x20]; s16 f1084[128]; s16 f1184[128]; } Gn_02BE7C;

void WorldMap_StreamAreaTiles(void)
{
  s32 tmp;
  u8 *vram;
  struct WorldMapFile *src;
  u16 *map;
  s16 *slots;
  s16 x;
  s16 y;
  s16 i;
  s16 j;
  s16 k;
  s16 v;
  s16 w;
  s16 pos;
  x = (((struct WorldMapWork *) (*((Gn_02BE7C **) &gWorldMapWork)))->centerX >> 4) - 4;
  y = (((struct WorldMapWork *) (*((Gn_02BE7C **) &gWorldMapWork)))->centerY - 2 >> 3) - 14;
  if (x < 0)
    x = 0;
  if (y < 0)
    y = 0;
  if (((struct WorldMapWork *) (*((Gn_02BE7C **) &gWorldMapWork)))->drawBuffer)
  {
    slots = ((struct WorldMapWork *) (*((Gn_02BE7C **) &gWorldMapWork)))->tileSlots1;
    map = 0x600F000;
    vram = 0x6004000;
    src = ((struct WorldMapWork *) (*((Gn_02BE7C **) &gWorldMapWork)))->areaTiles;
  }
  else
  {
    slots = ((struct WorldMapWork *) (*((Gn_02BE7C **) &gWorldMapWork)))->tileSlots0;
    map = 0x600E000;
    vram = 0x6000000;
    src = ((struct WorldMapWork *) (*((Gn_02BE7C **) &gWorldMapWork)))->areaTiles;
  }
  tmp = 0;
  CpuFastSet(&tmp, map, 0x1000400);
  for (j = y; j < y + 15 && j < 64; j++)
  {
    for (i = x; i < x + 9; i++)
    {
      map[j * 32 + i] = 0xFFFF;
    }

  }

  for (i = x + 2; i < x + 7; i++)
  {
    s32 r = (y - 1) * 32;
    map[r + i] = 0xFFFF;
  }

  for (j = y + 9; j < y + 15 && j < 64; j++)
  {
    map[j * 32 + x] = (map[j * 32 + x + 8] = 0);
  }

  for (k = 0; k < 128; k++)
  {
    w = (v = slots[k]);
    if (w >= 0 && map[w] != 0xFFFF)
      v = -1;
    if (v >= 0)
    {
      map[v] = k * 2 + (k * 512 + 0x100);
    }
    else
    {
      slots[k] = -1;
    }
  }

  k = 0;
  for (j = y; j < y + 15 && j < 64; j++)
  {
    for (i = x; i < x + 9; i++)
    {
      pos = i + j * 32;
      if (map[pos] == 0xFFFF)
      {
        while (k < 128 && slots[k] >= 0)
          k++;

        if (k >= 128)
          break;
        {
          struct WorldMapInfo *s = ((u8 *) src) + (i + j * 22) * 128;
          u8 *t = vram + k * 128;
          volatile u32 *d = 0x040000D4;
          d[0] = s;
          d[1] = t;
          d[2] = 0x84000020;
          d[2];
        }
        slots[k] = pos;
        map[pos] = k * 2 + (k * 512 + 0x100);
      }
    }

  }

}

typedef struct { s8 f0, f1, f2, f3, f4, f5, f6, f7; s16 f8, fA; u8 pC[4]; } At_02C16C;
typedef struct { s16 a, b; } Pr_02C16C;
typedef struct { s16 a; u8 p[6]; s32 x, y; } Aff_02C16C;
typedef struct { u8 p[0x1000]; u16 f1000, f1002; u8 p0[0x24]; u8 f1028, f1029, f102A; s8 f102B, f102C, f102D, f102E; u8 p1; s16 f1030, f1032, f1034, f1036; u8 p2[6]; u8 f103E, f103F, f1040, f1041; s16 f1042; u8 p3[8]; s32 f104C, f1050, f1054, f1058, f105C; u8 *f1060; u8 p4[0x20]; u16 f1084[128]; u16 f1184[128]; s16 f1284[160]; s16 f13C4[160]; u8 p5[0x200]; Pr_02C16C f1704[512]; u16 f1F04; u8 p6[8]; u16 f1F0E; s8 f1F10; } Gm_02C16C;
extern Gm_02C16C *gWorldMapWork_02C16C __asm__("gWorldMapWork");
extern Aff_02C16C *gUnk_0300001C_02C16C __asm__("gUnk_0300001C");
extern Aff_02C16C *gUnk_03000020_02C16C __asm__("gUnk_03000020");
void WorldMap_DrawObject_02C16C(s32 id, s32 x, s32 y, s16 arg3, s16 pri) __asm__("WorldMap_DrawObject");

void WorldMap_UpdateArea(void)
{
  struct WorldMapFile *t;
  struct WorldMapInfo *e;
  struct WorldMapFile *t2;
  s32 i;
  s32 n;
  s32 v;
  s32 k;
  s32 j;
  s32 m;
  s32 l;
  s32 y;
  s32 s;
  s32 yy;
  s32 x;
  s32 r;
  s32 top;
  s32 bot;
  s32 c;
  s32 d;
  s32 a;
  s32 b;
  if (gUnk_0825104C++ > 120)
  {
    gUnk_0825104C = 0;
    gUnk_0300002C = 0;
  }
  v = *((volatile u16 *) 0x4000006);
  if (v < 160)
  {
    v += 228;
  }
  if (gUnk_0300002C < v)
  {
    gUnk_0300002C = v;
  }
  WorldMap_StreamAreaTiles();
  v = *((volatile u32 *) 0x4000006) & 0xFF;
  if (v < 160)
  {
    v += 228;
  }
  if (((Gm_02C16C *) gWorldMapWork)->f1028 > 5)
  {
    ((Gm_02C16C *) gWorldMapWork)->f1028 = 0;
  }
  switch (((Gm_02C16C *) gWorldMapWork)->f1028)
  {
    case 1:
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 1)
    {
      ((Gm_02C16C *) gWorldMapWork)->f105C += 8;
    }
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 2)
    {
      ((Gm_02C16C *) gWorldMapWork)->f105C -= 8;
    }
      DebugText_DrawValue32(((Gm_02C16C *) gWorldMapWork)->f105C, 120, 48);
      break;

    case 2:
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 1)
    {
      ((Gm_02C16C *) gWorldMapWork)->f1036 += 4;
    }
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 2)
    {
      ((Gm_02C16C *) gWorldMapWork)->f1036 -= 4;
    }
      DebugText_DrawValue16(((Gm_02C16C *) gWorldMapWork)->f1036, 120, 56);
      break;

    case 3:
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 1)
    {
      ((Gm_02C16C *) gWorldMapWork)->f1030 += 4;
    }
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 2)
    {
      ((Gm_02C16C *) gWorldMapWork)->f1030 -= 4;
    }
      DebugText_DrawValue16(((Gm_02C16C *) gWorldMapWork)->f1030, 120, 64);
      break;

    case 0:
      DebugText_DrawValue32(((Gm_02C16C *) gWorldMapWork)->f105C, 120, 48);
      DebugText_DrawValue16(((Gm_02C16C *) gWorldMapWork)->f1036, 120, 56);
      DebugText_DrawValue16(((Gm_02C16C *) gWorldMapWork)->f1030, 120, 64);
      if (((Gm_02C16C *) gWorldMapWork)->f1000 & 0x40)
    {
      ((Gm_02C16C *) gWorldMapWork)->f1034--;
    }
      if (((Gm_02C16C *) gWorldMapWork)->f1000 & 0x80)
    {
      ((Gm_02C16C *) gWorldMapWork)->f1034++;
    }
      if (((Gm_02C16C *) gWorldMapWork)->f1000 & 0x20)
    {
      ((Gm_02C16C *) gWorldMapWork)->f1032--;
    }
      if (((Gm_02C16C *) gWorldMapWork)->f1000 & 0x10)
    {
      ((Gm_02C16C *) gWorldMapWork)->f1032++;
    }
      break;

    case 4:
      break;

    default:
      t = WorldMapPack_FindFile(0x41563254, ((Gm_02C16C *) gWorldMapWork)->f102B);
      for (i = 0; ((At_02C16C *) t)[i].f0 >= 0; i++)
    {
      if (((Gm_02C16C *) gWorldMapWork)->f102C == ((At_02C16C *) t)[i].f0)
      {
        break;
      }
    }

      if (((At_02C16C *) t)[i].f0 < 0)
    {
      i--;
      ((Gm_02C16C *) gWorldMapWork)->f102C = ((At_02C16C *) t)[i].f0;
    }
      e = (struct WorldMapInfo *) (&((At_02C16C *) t)[i]);
      ((Gm_02C16C *) gWorldMapWork)->f104C = ((At_02C16C *) e)->f8 << 8;
      ((Gm_02C16C *) gWorldMapWork)->f1050 = ((At_02C16C *) e)->fA + 26 << 8;
      if (((Gm_02C16C *) gWorldMapWork)->f1F10 == 0 && ((Gm_02C16C *) gWorldMapWork)->f104C == ((Gm_02C16C *) gWorldMapWork)->f1054 && ((Gm_02C16C *) gWorldMapWork)->f1050 == ((Gm_02C16C *) gWorldMapWork)->f1058 && ((Gm_02C16C *) gWorldMapWork)->f1002 & 1)
    {
      if (((At_02C16C *) e)->f2 == 8)
      {
        WorldMap_SetNextPosition(0, (((Gm_02C16C *) gWorldMapWork)->f102B > 5) ? (((Gm_02C16C *) gWorldMapWork)->f102B + 2) : (((Gm_02C16C *) gWorldMapWork)->f102B));
        WorldMap_RequestExit(0, 0);
        if (gWorldMapProgress & 0x40000000 && ((Gm_02C16C *) gWorldMapWork)->f102B != 5)
        {
          WorldMap_RequestExit(9, 1);
        }
        m4aSongNumStart(130);
      }
      else
      {
        if (((Gm_02C16C *) gWorldMapWork)->f1F04 & 0x10 && ((Gm_02C16C *) gWorldMapWork)->f102B <= 5 && ((At_02C16C *) e)->f2 != 2 && ((At_02C16C *) e)->f2 != 6 && ((At_02C16C *) e)->f2 != 7)
        {
          ((Gm_02C16C *) gWorldMapWork)->f1F10 = 5;
        }
        else
        {
          if (((Gm_02C16C *) gWorldMapWork)->f102B == 1 && ((Gm_02C16C *) gWorldMapWork)->f102C == 1)
          {
            WorldMap_RequestExit(3, 0);
          }
          else
          {
            WorldMap_RequestExit(((At_02C16C *) e)->f2, ((At_02C16C *) e)->f3);
          }
        }
      }
    }
      if (((Gm_02C16C *) gWorldMapWork)->f1032 == ((At_02C16C *) e)->f8 && ((Gm_02C16C *) gWorldMapWork)->f1034 == ((At_02C16C *) e)->fA + 26)
    {
      n = 0;
      if (((At_02C16C *) e)->f2 == 1)
      {
        ((Gm_02C16C *) gWorldMapWork)->f1041 = ((Gm_02C16C *) gWorldMapWork)->f102B * 10 + ((At_02C16C *) e)->f3;
      }
      else
      {
        if (((At_02C16C *) e)->f2 == 2)
        {
          ((Gm_02C16C *) gWorldMapWork)->f1041 = ((At_02C16C *) e)->f3;
        }
        else
        {
          ((Gm_02C16C *) gWorldMapWork)->f1041 = ((At_02C16C *) e)->f2 + 90;
        }
      }
      if (((Gm_02C16C *) gWorldMapWork)->f102B == 1 && ((At_02C16C *) e)->f0 == 1)
      {
        ((Gm_02C16C *) gWorldMapWork)->f1041 = 92;
      }
      ((Gm_02C16C *) gWorldMapWork)->f1042 = 26;
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 0x40 && ((At_02C16C *) e)->f4 > 0)
      {
        n = ((At_02C16C *) e)->f4;
      }
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 0x80 && ((At_02C16C *) e)->f5 > 0)
      {
        n = ((At_02C16C *) e)->f5;
      }
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 0x20 && ((At_02C16C *) e)->f6 > 0)
      {
        n = ((At_02C16C *) e)->f6;
      }
      if (((Gm_02C16C *) gWorldMapWork)->f1002 & 0x10 && ((At_02C16C *) e)->f7 > 0)
      {
        n = ((At_02C16C *) e)->f7;
      }
      if (n > 0)
      {
        for (j = 0; ((At_02C16C *) t)[j].f0 >= 0; j++)
        {
          if (n == ((At_02C16C *) t)[j].f0)
          {
            break;
          }
        }

        if (((At_02C16C *) t)[j].f0 >= 0 && ((Gm_02C16C *) gWorldMapWork)->f102D >= ((At_02C16C *) t)[j].f1)
        {
          ((Gm_02C16C *) gWorldMapWork)->f102C = n;
        }
      }
    }
    else
    {
      ((Gm_02C16C *) gWorldMapWork)->f1042 = 31;
    }
      break;

  }

  t2 = WorldMapPack_FindFile(0x41563254, ((Gm_02C16C *) gWorldMapWork)->f102B);
  c = ((Gm_02C16C *) gWorldMapWork)->f102D;
  d = ((Gm_02C16C *) gWorldMapWork)->f102E;
  k = ((Gm_02C16C *) gWorldMapWork)->f103E >> 3 & 7;
  if (k > 3)
  {
    k = 7 - k;
  }
  top = ((Gm_02C16C *) gWorldMapWork)->f1034 + ((Gm_02C16C *) gWorldMapWork)->f13C4[0];
  bot = 30 - ((Gm_02C16C *) gWorldMapWork)->f13C4[0];
  for (m = 0; ((At_02C16C *) t2)[m].f0 >= 0; m++)
  {
    if (c < ((At_02C16C *) t2)[m].f1)
    {
      continue;
    }
    if (c == ((At_02C16C *) t2)[m].f1 && d != 0)
    {
      if (((At_02C16C *) t2)[m].f2 != 0)
      {
        if (d == 2)
        {
          m4aSongNumStartOrContinue(131);
        }
        continue;
      }
      if (((At_02C16C *) t2)[m].f3 < d)
      {
        continue;
      }
      if (((At_02C16C *) t2)[m].f3 >> 1 == d >> 1)
      {
        m4aSongNumStartOrContinue(131);
      }
    }
    y = ((At_02C16C *) t2)[m].fA - top;
    if (y > 56 && bot > y)
    {
      s = ((Gm_02C16C *) gWorldMapWork)->f1704[y].a;
      y = ((Gm_02C16C *) gWorldMapWork)->f1704[y].b;
      x = ((At_02C16C *) t2)[m].f8 - ((Gm_02C16C *) gWorldMapWork)->f1032;
      x = (x << 8) / s;
      if (x > -112 && x < 112)
      {
        switch (((At_02C16C *) t2)[m].f2)
        {
          case 2:
            if (((At_02C16C *) t2)[m].f3 == 9)
          {
            r = Progress_CheckStageCleared(((Gm_02C16C *) gWorldMapWork)->f102B + 10, 1);
          }
          else
          {
            r = Progress_CheckStageCleared(((Gm_02C16C *) gWorldMapWork)->f102B, ((At_02C16C *) t2)[m].f3);
          }
            if (r)
          {
            r = k;
          }
            WorldMap_DrawObject_02C16C(r + 10, x + 120, y - 2, s, 31);
            break;

          case 8:
            r = (gWorldMapProgress & 0x40000000) ? (k) : (0);
            WorldMap_DrawObject_02C16C(r + 15, x + 120, y - 2, s, 31);
            break;

          default:
            WorldMap_DrawObject_02C16C(((At_02C16C *) t2)[m].f2, x + 120, y - 2, s, 31);
            break;

        }

      }
    }
  }

  r = ((Gm_02C16C *) gWorldMapWork)->f1029 + 1 & 255;
  ((Gm_02C16C *) gWorldMapWork)->f1029 = r & 1;
  if (((Gm_02C16C *) gWorldMapWork)->f1029)
  {
    for (l = 0; l < 160; l++)
    {
      a = ((Gm_02C16C *) gWorldMapWork)->f1284[l];
      b = ((Gm_02C16C *) gWorldMapWork)->f13C4[l];
      gUnk_0300001C_02C16C[l].a = a;
      gUnk_0300001C_02C16C[l].x = (((Gm_02C16C *) gWorldMapWork)->f1032 << 8) - a * 120;
      gUnk_0300001C_02C16C[l].y = ((Gm_02C16C *) gWorldMapWork)->f1034 + b << 8;
    }

    HBlankDma_SetBuffer(gUnk_0300001C_02C16C, 0x4000020, 0xA6600004, 0);
    IoRegs_Set(0x400000C, 0x9C02);
  }
  else
  {
    for (l = 0; l < 160; l++)
    {
      a = ((Gm_02C16C *) gWorldMapWork)->f1284[l];
      b = ((Gm_02C16C *) gWorldMapWork)->f13C4[l];
      gUnk_03000020_02C16C[l].a = a;
      gUnk_03000020_02C16C[l].x = (((Gm_02C16C *) gWorldMapWork)->f1032 << 8) - a * 120;
      gUnk_03000020_02C16C[l].y = ((Gm_02C16C *) gWorldMapWork)->f1034 + b << 8;
    }

    HBlankDma_SetBuffer(gUnk_03000020_02C16C, 0x4000020, 0xA6600004, 1);
    IoRegs_Set(0x400000C, 0x9E06);
  }
}

void StoryDebug_Reset(void)
{
  gStoryDebugActor = 0;
  gStoryDebugField = 0;
}

void StoryDebug_Edit(u8 *arg0)
{
  struct KeyState *k = &gUnk_03005F68;
  s16 o;
  u8 *p;
  s32 *q;
  s32 v;
  if (M2C_FIELD(arg0, s32 *, 0xFC) == 0)
  {
    return;
  }
  o = gStoryDebugField;
  if (k->repeat & 0x40)
  {
    if (--gStoryDebugField < 0)
    {
      gStoryDebugField = 4;
    }
  }
  else
  {
    if (k->repeat & 0x80)
    {
      if (++gStoryDebugField > 4)
      {
        gStoryDebugField = 0;
      }
    }
  }
  if (o != gStoryDebugField)
  {
    return;
  }
  again:
  if (k->pressed & 0x100)
  {
    if (++gStoryDebugActor > 15)
    {
      gStoryDebugActor = 0;
    }
  }

  p = M2C_FIELD(arg0, u8 **, 0x100) + gStoryDebugActor * 0xE4;
  if (M2C_FIELD(p, s32 *, 0xB0) == 0)
  {
    goto again;
  }
  switch (gStoryDebugField)
  {
    case 0:
      q = p;
      break;

    case 1:
      q = p + 4;
      break;

    case 2:
      q = p + 0x80;
      break;

    default:
      return;

  }

  v = *q;
  if (k->repeat & 0x10)
  {
    v += 0x10;
  }
  else
  {
    if (k->repeat & 0x20)
    {
      v -= 0x10;
    }
  }
  *q = v;
}

void StoryDebug_Draw(u8 *arg0)
{
  u8 *p;
  if (M2C_FIELD(arg0, s32 *, 0xFC) == 0)
  {
    return;
  }
  DebugText_DrawString((s32) gStoryDebugTextCall, 0xA8, 0);
  DebugText_DrawValue8(gStoryDebugActor, 0xD0, 0);
  p = M2C_FIELD(arg0, u8 **, 0x100) + gStoryDebugActor * 0xE4;
  if (M2C_FIELD(p, s32 *, 0xB0) != 0)
  {
    switch (gStoryDebugField)
    {
      case 0:
        p += 0;
        DebugText_DrawString((s32) gStoryDebugTextPosX, 0xBE, 8);
        break;

      case 1:
        p += 4;
        DebugText_DrawString((s32) gStoryDebugTextPosY, 0xBE, 8);
        break;

      case 2:
        p += 128;
        DebugText_DrawString((s32) gStoryDebugTextRot, 0xBE, 8);
        break;

      case 3:
        DebugText_DrawString((s32) gStoryDebugTextC, 0xBE, 8);
        DebugText_DrawValue8(p[0xDC], 0xA8, 0x10);
        return;

      case 4:
        DebugText_DrawString((s32) gStoryDebugTextTime, 0xBE, 8);
        DebugText_DrawValue16(M2C_FIELD(p, s32 *, 0xC4), 0xA8, 0x10);
        return;

      default:
        return;

    }

    DebugText_DrawValue32(M2C_FIELD(p, s32 *, 0), 0xA8, 0x10);
  }
}

struct FileData *Story_GetFont(void)
{
  return gUnk_0828FD60 + ((u8 *) &gUiPack);
}

void LcdShadow_Clear(s32 arg0)
{
  memset(arg0, 0, 0x68U);
}

void LcdShadow_SetReg(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *v1;
  u8 *v0;
  M2C_FIELD(arg0, s32 *, 0) |= 1 << arg1;
  v0 = arg0 + 4;
  v1 = v0 + arg1 * 2;
  M2C_FIELD(v1, s16 *, 0) = arg2;
}

u16 LcdShadow_GetReg(s32 arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  v0 = 2U * arg1;
  v1 = 4U + arg0;
  arg0 = v1 + v0;
  arg1 = arg0;
  return M2C_FIELD(arg1, s16 *, 0);
}

void LcdShadow_ClearDirty(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0) = 0;
}

struct W_02CC80 { u32 m; u16 v[18]; };

void LcdShadow_Flush(u32 *arg0)
{
  struct W_02CC80 *p = arg0;
  u32 m;
  u32 i;
  if (p->m)
  {
    m = p->m;
    for (i = 0; i < 18; i++)
    {
      if (m & 1)
      {
        IoRegs_Set(gLcdShadowRegOffsets[i] + 0x4000000, p->v[i]);
      }
      m >>= 1;
      if (m == 0)
      {
        break;
      }
    }

    p->m = 0;
  }
}

void LcdShadow_SetBgGraphic(s32 arg0, u32 arg1, struct FileData *arg2, s32 arg3)
{
  s32 v0;
  u8 *temp_r4;
  if (arg1 <= 3U)
  {
    v0 = arg1 * 0x10 + 0x28;
    temp_r4 = arg0 + v0;
    M2C_FIELD(temp_r4, s32 *, 4) = arg2;
    if (arg3 != 0)
    {
      M2C_FIELD(temp_r4, void **, 8) = Ct_GetTiles(arg2);
      M2C_FIELD(temp_r4, void **, 0xC) = Ct_GetMap(arg2);
    }
  }
}

void LcdShadow_QueueBgTiles(s32 arg0, u32 arg1, s32 arg2)
{
  s32 v0;
  s32 temp_r4;
  u8 *temp_r0;
  if (arg1 <= 3U)
  {
    v0 = arg1 * 0x10 + 0x28;
    temp_r0 = arg0 + v0;
    temp_r4 = M2C_FIELD(temp_r0, u32 *, 8);
    if (temp_r4 != 0)
    {
      VramQueue_AddVram(temp_r4, Ct_GetTileSize(M2C_FIELD(temp_r0, void **, 4)), arg2);
    }
  }
}

void LcdShadow_LoadBgMap(s32 arg0, s32 arg1, u32 arg2, u8 arg3, s32 arg4, s32 arg5)
{
  struct LcdShadowBgEntry *p;
  if (arg2 < 4)
  {
    p = arg0 + 0x28 + arg2 * 16;
    if (p->tilemap != 0)
    {
      ((void (*)(s32, s32, s32, s32, s32, s32)) Graphic_CopyMap)(p->graphic, arg1, arg5, arg3, 0, 0);
      ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(arg1, ((s32 (*)(u8 *)) Ct_GetHeight)(p->graphic) << 3, arg4 << 11);
      ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p->graphic, arg3, 0, 1);
      if (arg3 == 0 && ((struct FileData *) ((void *(*)(void *)) Ct_GetPalettes)(p->graphic))->unk_00 != 0)
      {
        Palette_SetColor(0, 0);
      }
    }
  }
}

s32 AlignUp(s32 a, s32 b)
{
  s32 m = b - 1;
  a = a - (a & m);
  return a + b;
}

void Story_SetScript(struct FileData *arg0)
{
  gStoryScript = arg0;
}
