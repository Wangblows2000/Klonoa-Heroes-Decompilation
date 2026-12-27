#include "global.h"

void EventReplay_SetFadeLevel(s32 arg0)
{
  if ((arg0 = arg0 >> 1) < 0)
  {
    arg0 = 0;
  }
  else
  {
    if (arg0 > 0x10)
    {
      arg0 = 0x10;
    }
  }
  IoRegs_Set(0x04000054, arg0);
  IoRegs_Set(0x04000050, 0xFFU);
}

void DrawWindowFrame(u16 *map, s32 tile, s32 pal, s32 x, s32 y, s32 w, s32 h)
{
  s32 i;
  s32 j;
  map[y * 32 + x] = pal << 12 | tile;
  for (i = x + 1; i < x + w - 1; i++)
  {
    map[y * 32 + i] = tile + 1 | pal << 12;
  }

  map[y * 32 + (x + w) - 1] = pal << 12 | tile + 2;
  for (j = y + 1; j < y + h - 1; j++)
  {
    map[j * 32 + x] = pal << 12 | tile + 3;
    for (i = x + 1; i < x + w - 1; i++)
    {
      map[j * 32 + i] = pal << 12 | tile + 4;
    }

    map[j * 32 + (x + w) - 1] = pal << 12 | tile + 5;
  }

  map[(y + h) * 32 + x - 32] = pal << 12 | tile + 6;
  map[(y + h) * 32 + x - 31] = pal << 12 | tile + 9;
  for (i = x + 2; i < x + w - 1; i++)
  {
    map[(y + h - 1) * 32 + i] = pal << 12 | tile + 7;
  }

  map[(y + h) * 32 + (x + w) - 33] = pal << 12 | tile + 8;
}

s32 EventReplay_LoadChapterWindow(struct EventReplayInfo *arg0, u32 arg1)
{
  s32 temp_r9;
  struct LogoWork *temp_r0;
  arg0->unk_20 = 9;
  temp_r0 = ((void *(*)(void *, s32)) Archive_GetFile)(arg0->unk_00, 0);
  temp_r9 = ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(temp_r0, arg1 + 0x8000, 1);
  ((void (*)(s32, s32, s32, s32, s32, s32, s32)) DrawWindowFrame)(0x0600B800, arg1 >> 5, 3, 0, 0, arg0->unk_20 + 5, 0xC);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, 3, 0, 1);
  return temp_r9;
}

s32 EventReplay_BuildLists(struct EventReplayInfo *arg0)
{
  u32 i;
  u32 n;
  u32 j;
  s32 k;
  s32 m;
  s32 y;
  u32 *p = Archive_GetFile(arg0->unk_00, 3);
  n = *(p++);
  arg0->unk_04 = p;
  for (i = 0; i < n; i++)
  {
    u32 t = ((u32 *) arg0->unk_04)[i];
    u32 b = 0xFF;
    y = t >> 24;
    if (CutsceneFlags_CheckSeen(y, t >> 16 & b, t & 0xFFFF) >= 0)
    {
      if (y <= 8)
      {
        ((struct M_020680 *) arg0)->b[y - 1][arg0->unk_640[y - 1]] = i;
        arg0->unk_640[y - 1]++;
      }
      else
      {
        arg0->unk_440[arg0->unk_640[8]] = i;
        arg0->unk_640[8]++;
      }
    }
  }

  k = 0;
  for (i = 0; i <= 8; i++)
  {
    if (arg0->unk_640[i] != 0)
    {
      arg0->unk_28[k++] = i;
    }
  }

  arg0->unk_24 = k;
  for (m = 0, i = 0; i < n; i++)
  {
    s32 w = Text_GetLineLength(Archive_GetFile(arg0->unk_08, i));
    if (m < w)
    {
      m = w;
    }
  }

  k = 0;
  arg0->unk_22 = m;
  j = Ct_LoadBgTiles(Archive_GetFile(arg0->unk_00, 0), j = 0x4020, 1);
  DrawWindowFrame(0x06007800, 1, 3, 0, k, arg0->unk_22 + 5, 0x14);
  return j;
}

void EventReplay_SetListWindowPosition(s32 arg0, s32 arg1, s32 arg2)
{
  Bg_SetPosition(0, arg0, arg1);
  Bg_SetPosition(1, arg0, arg1);
  Window_SetRect(1, arg1, arg1 + 0xA0, arg0, arg0 + arg2);
}

void EventReplay_DrawMainMenuText(struct EventReplayInfo *arg0)
{
  arg0->unk_658 = arg0->unk_658 + Text_DrawSprites(Archive_GetFile(arg0->unk_00, 6), 0x20, 0x68, arg0->unk_658, 9, 3);
}

void EventReplay_DrawChapterNames(struct EventReplayInfo *arg0)
{
  s32 v1;
  s32 v0;
  u16 b[12];
  s32 i;
  struct LogoWork *t = Archive_GetFile(arg0->unk_00, 5);
  i = 0;
  while (i < 4 && i < arg0->unk_24)
  {
    v0 = 40;
    v1 = 2 * (arg0->unk_1D + i);
    Text_CopyLine(t, b, *((s16 *) (v1 + (((void *) arg0) + v0))));
    arg0->unk_658 = arg0->unk_658 + Text_DrawSprites(b, 32, i * 16 + 16, arg0->unk_658, 9, 3);
    i++;
  }

}

void EventReplay_DrawEventNames(struct EventReplayInfo *arg0)
{
  s32 y = 0x20;
  s32 i;
  s32 n;
  s32 j;
  {
    volatile u32 tmp = 0;
    volatile u32 *d = 0x040000D4;
    d[0] = &tmp;
    d[1] = ((u8 *) arg0) + 0x660;
    d[2] = 0x85000200;
    d[2];
  }
  n = arg0->unk_28[arg0->unk_1C];
  for (i = 0; i <= 7 && i < arg0->unk_26; i++)
  {
    j = arg0->unk_1F + i;
    y += Text_DrawToBg(4, i * 2 + 2, Archive_GetFile(arg0->unk_08, arg0->unk_40[n][j]), ((u8 *) arg0) + 0x660, 0, y, 0x19);
  }

  VramQueue_AddVram(((u8 *) arg0) + 0x660, 0x800, 0x3800);
}

void EventReplay_DrawCursor(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  Oam_AddPriority(0xC0, 0xA, arg0 - 2, arg1 + arg2 * 0x10, 0, arg3);
}

void EventReplay_DrawChapterArrows(struct EventReplayInfo *arg0)
{
  if (((s32) arg0->unk_24) > 3)
  {
    if (arg0->unk_1D != 0)
    {
      ScrollArrow_Draw(0x38U, 0xCU, 2, (u16) arg0->unk_18, 0, 0xC4, 0xB);
    }
    if (arg0->unk_24 - 4 != arg0->unk_1D)
    {
      ScrollArrow_Draw(0x38U, 0x54U, 0, (u16) arg0->unk_18, 0, 0xC4, 0xB);
    }
    arg0->unk_18 += 1;
    if (((u32) arg0->unk_18) > 0x18U)
    {
      arg0->unk_18 = 0U;
    }
  }
}

void EventReplay_DrawEventArrows(struct EventReplayInfo *arg0)
{
  if (arg0->unk_26 > 7)
  {
    if (arg0->unk_1F != 0)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)(232 - (arg0->unk_22 + 5) * 4, 12, 2, arg0->unk_18, 0, 196, 11);
    }
    if (arg0->unk_26 - 8 != arg0->unk_1F)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)(232 - (arg0->unk_22 + 5) * 4, 148, 0, arg0->unk_18, 0, 196, 11);
    }
    if (++arg0->unk_18 > 24)
    {
      arg0->unk_18 = 0;
    }
  }
}

void EventReplay_InitBgControl(void)
{
  IoRegs_Set(0x04000008, 0x702U);
  IoRegs_Set(0x0400000A, 0xF06U);
  IoRegs_Set(0x0400000C, 0x170BU);
  IoRegs_Set(0x0400000E, 0x1F0FU);
}

void EventReplay_DrawMain(struct EventReplayInfo *arg0)
{
  EventReplay_DrawChapterNames(arg0);
  EventReplay_DrawMainMenuText(arg0);
  EventReplay_DrawCursor(0x10, 0x6C, arg0->unk_17, 3);
}

void EventReplay_DrawChapterSelect(struct EventReplayInfo *arg0)
{
  EventReplay_DrawMain(arg0);
  EventReplay_DrawCursor(0x10, 0x14, arg0->unk_1C - arg0->unk_1D, 3);
}

void EventReplay_DrawEventSelect(struct EventReplayInfo *arg0)
{
  EventReplay_DrawCursor((arg0->unk_65C >> 8) + 0x10, 0x14, ((s8) arg0->unk_1E) - arg0->unk_1F, 1);
  EventReplay_DrawChapterSelect(arg0);
  if (arg0->unk_1A != ((s8) arg0->unk_1E))
  {
    EventReplay_DrawEventNames(arg0);
    arg0->unk_1A = (u8) ((s8) arg0->unk_1E);
    m4aSongNumStart(0x78);
  }
  EventReplay_SetListWindowPosition(arg0->unk_65C >> 8, 0, (arg0->unk_22 + 5) * 8);
}

void EventReplay_State0(void)
{
}

typedef struct Mn_s020B60 { u8 *f0; u8 p4[4]; void *f8; u8 pC[8]; u8 f14, f15; s8 f16; u8 f17, f18, f19, f1A, f1B; s8 f1C, f1D, f1E, f1F; u8 p20[2]; s16 f22; u8 p24[2]; u16 f26; s16 f28[0x30C]; u16 f640[14]; s32 f65C; u8 p660[0x800]; u8 fE60[4]; } Mn_020B60;

void EventReplay_StateInit(struct EventReplayInfo *g)
{
  s32 n;
  s32 v;
  struct LogoWork *q;
  g->unk_00 = gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(gMenuPack, 11), g->unk_00);
  g->unk_08 = Archive_GetFile(g->unk_00, 4);
  Story_LoadTextObjGraphics(1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(*((s32 *) 0x0828FD60) + 0x0828FD20, 9, 0, 0);
  q = g->unk_E60;
  TopicMenu_LoadBackground(3, 0x20, 0x1F, 0, q);
  n = 0x20;
  n += Bg_LoadGraphic(Archive_GetFile(g->unk_00, 1), q, 0, 12, 1, 2, n, 0x600B800, 0);
  n += Bg_LoadGraphic(Archive_GetFile(g->unk_00, 2), q, 18, 13, 2, 2, n, 0x600B800, 0);
  EventReplay_LoadChapterWindow(g, n);
  EventReplay_BuildLists(g);
  ScrollArrow_LoadGraphics(0xC4, 11);
  g->unk_18 = 0;
  g->unk_19 = 0;
  Palette_SetColor(0, 0x3FBE);
  EventReplay_InitBgControl();
  Window_SetRect(0, 0, 0xA0, 0, 0xF0);
  Window_SetRect(1, 0, 0xA0, 0, 0xF0);
  IoRegs_Set(0x4000048, 0x3F3F);
  IoRegs_Set(0x400004A, 0x3F3C);
  if (g->unk_16)
  {
    v = gBossState.unk_04;
    g->unk_1D = v >> 24;
    g->unk_1C = v >> 16;
    g->unk_1F = v >> 8;
    g->unk_1E = v;
    g->unk_26 = ((Mn_020B60 *) g)->f640[((Mn_020B60 *) g)->f28[g->unk_1C]];
    EventReplay_DrawEventNames(g);
    g->unk_1A = M2C_FIELD(g, s8 *, 0x1E);
    g->unk_65C = 0xE8 - (g->unk_22 + 5) * 8 << 8;
    EventReplay_SetListWindowPosition(g->unk_65C >> 8, 0, (g->unk_22 + 5) * 8);
    g->unk_14 = 3;
    m4aSongNumStart(18);
  }
  else
  {
    g->unk_65C = 0xF000;
    EventReplay_SetListWindowPosition(0xF0, 0, (g->unk_22 + 5) * 8);
    g->unk_14 = 2;
  }
  g->unk_15 = 0x20;
  ((void (*)(void)) EventReplay_SetFadeLevel)();
  IoRegs_Set(0x4000000, 0x5F60);
  g->unk_17 = 0;
}

void EventReplay_StateFadeIn(struct EventReplayInfo *arg0)
{
  if (((s32) ((s8) arg0->unk_15)) >= 0)
  {
    arg0->unk_15 -= 1;
    EventReplay_SetFadeLevel((s8) arg0->unk_15);
  }
  else
  {
    arg0->unk_14 = 4;
  }
  EventReplay_DrawMain(arg0);
}

void EventReplay_StateFadeInToEvents(struct EventReplayInfo *arg0)
{
  if (((s32) ((s8) arg0->unk_15)) >= 0)
  {
    arg0->unk_15 -= 1;
    EventReplay_SetFadeLevel((s8) arg0->unk_15);
  }
  else
  {
    arg0->unk_14 = 7;
  }
  EventReplay_DrawEventSelect(arg0);
}

void EventReplay_StateMainMenu(struct EventReplayInfo *arg0)
{
  s32 old = arg0->unk_17;
  if (((struct Input *) (&gInput))->unk_0C & 0x40)
  {
    arg0->unk_17 -= 1;
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0C & 0x80)
    {
      arg0->unk_17 += 1;
    }
  }
  if (arg0->unk_17 > 1)
  {
    arg0->unk_17 = 1;
  }
  if (arg0->unk_17 < 0)
  {
    arg0->unk_17 = 0;
  }
  if (old != arg0->unk_17)
  {
    m4aSongNumStart(0x78);
  }
  if (((struct Input *) (&gInput))->unk_0A & 1)
  {
    if (arg0->unk_17 == 0)
    {
      if (arg0->unk_24 == 0)
      {
        m4aSongNumStart(0x7C);
      }
      else
      {
        arg0->unk_14 = 5;
      }
    }
    else
    {
      arg0->unk_15 = 0;
      arg0->unk_14 = 9;
    }
    m4aSongNumStart(0x79);
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0A & 2)
    {
      arg0->unk_15 = 0;
      arg0->unk_14 = 9;
      m4aSongNumStart(0x26F);
    }
  }
  EventReplay_DrawMain(arg0);
}

void EventReplay_StateSelectChapter(struct EventReplayInfo *p)
{
  s32 old = p->unk_1C;
  s32 c;
  if (((struct Input *) (&gInput))->unk_0C & 0x40)
  {
    p->unk_1C--;
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0C & 0x80)
    {
      p->unk_1C++;
    }
  }
  if (p->unk_1C >= p->unk_24)
  {
    p->unk_1C = p->unk_24 - 1;
  }
  if (p->unk_1C < 0)
  {
    p->unk_1C = 0;
  }
  if (old != p->unk_1C)
  {
    m4aSongNumStart(0x78);
  }
  c = p->unk_1C;
  if (c >= p->unk_1D + 4)
  {
    p->unk_1D = p->unk_1C - 3;
  }
  if (p->unk_1C < p->unk_1D)
  {
    p->unk_1D = p->unk_1C;
  }
  if (((struct Input *) (&gInput))->unk_0A & 1)
  {
    p->unk_26 = ((struct M5C_020E5C *) p)->f640[((struct M5C_020E5C *) p)->f28[c]][0];
    p->unk_1E = 0;
    p->unk_1F = 0;
    EventReplay_DrawEventNames(p);
    p->unk_1A = M2C_FIELD(p, s8 *, 0x1E);
    p->unk_14 = 6;
    m4aSongNumStart(0x79);
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0A & 2)
    {
      p->unk_14 = 4;
      m4aSongNumStart(0x26F);
    }
  }
  EventReplay_DrawChapterSelect(p);
  EventReplay_DrawChapterArrows(p);
}

void EventReplay_StateSlideListIn(struct EventReplayInfo *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r4;
  s32 temp_r5;
  temp_r4 = 0xE8 - (arg0->unk_22 + 5) * 8 << 8;
  temp_r5 = arg0->unk_65C;
  temp_r0 = temp_r4 - temp_r5;
  temp_r0 = temp_r0 / 8;
  if (temp_r0 < -0x1000)
  {
    temp_r0 = -0x1000;
  }
  if (temp_r0 > -0x80)
  {
    temp_r0 = -0x80;
  }
  temp_r0_2 = temp_r5 + temp_r0;
  arg0->unk_65C = temp_r0_2;
  if (temp_r0_2 <= temp_r4)
  {
    arg0->unk_65C = temp_r4;
    arg0->unk_14 = ((u8) arg0->unk_14) + 1;
  }
  EventReplay_DrawEventSelect(arg0);
}

void EventReplay_StateSelectEvent(struct EventReplayInfo *arg0)
{
  s32 var_r0;
  if (0x40 & ((struct Input *) (&gInput))->unk_0C)
  {
    var_r0 = arg0->unk_1E - 1U;
    goto block_4;
  }
  if (0x80 & ((struct Input *) (&gInput))->unk_0C)
  {
    var_r0 = arg0->unk_1E + 1;
    block_4:
    arg0->unk_1E = var_r0;

  }
  if (((s32) ((s8) arg0->unk_1E)) >= ((s32) arg0->unk_26))
  {
    arg0->unk_1E = ((u16) arg0->unk_26) - 1;
  }
  if (((s32) ((s8) arg0->unk_1E)) < 0)
  {
    arg0->unk_1E = 0U;
  }
  if (((s32) ((s8) arg0->unk_1E)) >= arg0->unk_1F + 8)
  {
    arg0->unk_1F = arg0->unk_1E - 7;
  }
  if (((s32) ((s8) arg0->unk_1E)) < ((s32) arg0->unk_1F))
  {
    arg0->unk_1F = arg0->unk_1E;
  }
  if (1 & ((struct Input *) (&gInput))->unk_0A)
  {
    arg0->unk_14 = 0xA;
    m4aSongNumStart(0x79);
    Sound_FadeOutPlayers(-0x7ffff801, 2);
  }
  else
  {
    if (2 & ((struct Input *) (&gInput))->unk_0A)
    {
      arg0->unk_14 = 8;
      m4aSongNumStart(0x26F);
    }
  }
  EventReplay_DrawEventSelect(arg0);
  EventReplay_DrawEventArrows(arg0);
}

void EventReplay_StateSlideListOut(struct EventReplayInfo *arg0)
{
  s32 temp_r1;
  s32 var_r0;
  s32 var_r1;
  temp_r1 = 0x11800 - arg0->unk_65C;
  var_r0 = temp_r1;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 7;
  }
  var_r1 = var_r0 >> 3;
  if (var_r1 > 0x1000)
  {
    var_r1 = 0x1000;
  }
  if (var_r1 <= 0x3FF)
  {
    var_r1 = 0x400;
  }
  temp_r1 = arg0->unk_65C + var_r1;
  arg0->unk_65C = temp_r1;
  if (temp_r1 > 0xEFFF)
  {
    arg0->unk_65C = 0xF000;
    arg0->unk_14 = 5;
  }
  EventReplay_DrawEventSelect(arg0);
}

void EventReplay_StateFadeOutExit(struct EventReplayInfo *arg0)
{
  if (((s32) ((s8) arg0->unk_15)) <= 0x20)
  {
    arg0->unk_15 += 1;
    EventReplay_SetFadeLevel((s8) arg0->unk_15);
  }
  else
  {
    arg0->unk_1B = 0;
    arg0->unk_16 = 0;
    arg0->unk_14 = 0;
  }
  EventReplay_DrawMain(arg0);
}

void EventReplay_StateFadeOutStart(struct EventReplayInfo *arg0)
{
  if (((s32) ((s8) arg0->unk_15)) <= 0x20)
  {
    arg0->unk_15 += 1;
    EventReplay_SetFadeLevel((s8) arg0->unk_15);
  }
  else
  {
    gBossState.unk_04 = arg0->unk_1D << 0x18 | arg0->unk_1C << 0x10 & 0xFF0000 | arg0->unk_1F << 8 & 0xFF00 | arg0->unk_1E;
    arg0->unk_1B = 1;
    arg0->unk_16 = 1;
    arg0->unk_14 = 0;
  }
  EventReplay_DrawEventSelect(arg0);
}

void EventReplay_Init(s32 arg0)
{
  s32 sp0;
  sp0 = 0;
  {
    volatile u32 *d = 0x040000D4;
    d[0] = &sp0;
    d[1] = (u8 *) ((struct EventReplayWork *) gSharedWork);
    d[2] = -0x7afffc67;
    d[2];
  }
  Bg_ClearTileAndMap(0U, 6U);
  Bg_ClearTileAndMap(1U, 0xEU);
  Bg_ClearTileAndMap(2U, 0x16U);
  Bg_ClearTileAndMap(3U, 0x1EU);
  Bg_ClearTileAndMap(-1U, 7U);
  Bg_ClearTileAndMap(-1U, 0xFU);
  Bg_ClearTileAndMap(-1U, 0x17U);
  Bg_ClearTileAndMap(-1U, 0x1FU);
  Bg_SetPosition(0, 0, 0);
  Bg_SetPosition(1, 0, 0);
  Bg_SetPosition(2, 0, 0);
  Bg_SetPosition(3, 0, 0);
  ((struct Input *) (&gInput))->unk_62 = 0;
  ((struct Input *) (&gInput))->unk_64 = 0;
  ((struct EventReplayWork *) gSharedWork)->unk_0C = ((struct GameState *) (&gGameState))->unk_E4;
  ((struct EventReplayWork *) gSharedWork)->unk_0E = ((struct GameState *) (&gGameState))->unk_E6;
  ((struct GameState *) (&gGameState))->unk_E4 = 0xF0U;
  ((struct GameState *) (&gGameState))->unk_E6 = 0xA0U;
  EnemyPalette_Reset();
  Stage_LoadCommonObjPalettes();
  EventReplay_InitBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  ((struct EventReplayWork *) gSharedWork)->unk_14 = 1;
  ((struct EventReplayWork *) gSharedWork)->unk_16 = ((u32) (0 - arg0 | arg0)) >> 0x1F;
}

extern void (*const gEventReplayStateTable_021240[])(u8 *arg0) __asm__("gEventReplayStateTable");

void EventReplay_Update(void)
{
  u8 s[4];
  u32 t;
  s32 n;
  struct EventReplayWork *g = (struct EventReplayWork *) gSharedWork;
  g->unk_658 = 0x100;
  gEventReplayStateTable_021240[g->unk_14](g);
  g->unk_10 -= 1;
  g->unk_12 += 1;
  Bg_SetPosition(3, g->unk_10 / 2, g->unk_12 / 2);
  if (g->unk_14 == 0)
  {
    if (g->unk_1B != 0)
    {
      n = g->unk_28[g->unk_1C];
      t = g->unk_04[g->unk_40[n][g->unk_1E]];
      ((struct WorldMapExitCode *) s)->unk_00 = 0x52;
      ((struct WorldMapExitCode *) s)->unk_01 = (t >> 24) + 0x30;
      ((struct WorldMapExitCode *) s)->unk_02 = (t >> 16) + 0x30;
      ((struct WorldMapExitCode *) s)->unk_03 = t + 0x30;
      Game_RunMapCommand(s);
    }
    else
    {
      Game_EndCutscene();
    }
  }
}

struct Entity *Entity31_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  else
  {
    temp_r0->callback = Entity_DrawWithHpBarHigh;
    Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
    Sprite_ClearShadow(temp_r0->sprite);
    Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 6);
    temp_r0->direction = 0;
    temp_r0->state = 1;
    temp_r0->flags |= 0x80000000;
    return temp_r0;
  }
}
