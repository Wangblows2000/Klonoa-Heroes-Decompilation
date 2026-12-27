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

s32 EventReplay_LoadChapterWindow(struct EventReplayMenu *arg0, u32 arg1)
{
  s32 temp_r9;
  struct FileData *temp_r0;
  arg0->chapterWindowWidth = 9;
  temp_r0 = ((void *(*)(void *, s32)) Archive_GetFile)(arg0->graphicsArchive, 0);
  temp_r9 = ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(temp_r0, arg1 + 0x8000, 1);
  ((void (*)(s32, s32, s32, s32, s32, s32, s32)) DrawWindowFrame)(0x0600B800, arg1 >> 5, 3, 0, 0, arg0->chapterWindowWidth + 5, 0xC);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, 3, 0, 1);
  return temp_r9;
}

s32 EventReplay_BuildLists(struct EventReplayMenu *arg0)
{
  u32 i;
  u32 n;
  u32 j;
  s32 k;
  s32 m;
  s32 y;
  u32 *p = Archive_GetFile(arg0->graphicsArchive, 3);
  n = *(p++);
  arg0->eventCodes = p;
  for (i = 0; i < n; i++)
  {
    u32 t = ((u32 *) arg0->eventCodes)[i];
    u32 b = 0xFF;
    y = t >> 24;
    if (CutsceneFlags_CheckSeen(y, t >> 16 & b, t & 0xFFFF) >= 0)
    {
      if (y <= 8)
      {
        ((struct M_020680 *) arg0)->b[y - 1][arg0->chapterEventCounts[y - 1]] = i;
        arg0->chapterEventCounts[y - 1]++;
      }
      else
      {
        arg0->extraEvents[arg0->chapterEventCounts[8]] = i;
        arg0->chapterEventCounts[8]++;
      }
    }
  }

  k = 0;
  for (i = 0; i <= 8; i++)
  {
    if (arg0->chapterEventCounts[i] != 0)
    {
      arg0->chapterIds[k++] = i;
    }
  }

  arg0->chapterCount = k;
  for (m = 0, i = 0; i < n; i++)
  {
    s32 w = Text_GetLineLength(Archive_GetFile(arg0->eventNames, i));
    if (m < w)
    {
      m = w;
    }
  }

  k = 0;
  arg0->eventNameWidth = m;
  j = Ct_LoadBgTiles(Archive_GetFile(arg0->graphicsArchive, 0), j = 0x4020, 1);
  DrawWindowFrame(0x06007800, 1, 3, 0, k, arg0->eventNameWidth + 5, 0x14);
  return j;
}

void EventReplay_SetListWindowPosition(s32 arg0, s32 arg1, s32 arg2)
{
  Bg_SetPosition(0, arg0, arg1);
  Bg_SetPosition(1, arg0, arg1);
  Window_SetRect(1, arg1, arg1 + 0xA0, arg0, arg0 + arg2);
}

void EventReplay_DrawMainMenuText(struct EventReplayMenu *arg0)
{
  arg0->textTile = arg0->textTile + Text_DrawSprites(Archive_GetFile(arg0->graphicsArchive, 6), 0x20, 0x68, arg0->textTile, 9, 3);
}

void EventReplay_DrawChapterNames(struct EventReplayMenu *arg0)
{
  s32 v1;
  s32 v0;
  u16 b[12];
  s32 i;
  struct FileData *t = Archive_GetFile(arg0->graphicsArchive, 5);
  i = 0;
  while (i < 4 && i < arg0->chapterCount)
  {
    v0 = 40;
    v1 = 2 * (arg0->chapterScroll + i);
    Text_CopyLine(t, b, *((s16 *) (v1 + (((void *) arg0) + v0))));
    arg0->textTile = arg0->textTile + Text_DrawSprites(b, 32, i * 16 + 16, arg0->textTile, 9, 3);
    i++;
  }

}

void EventReplay_DrawEventNames(struct EventReplayMenu *arg0)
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
  n = arg0->chapterIds[arg0->chapterCursor];
  for (i = 0; i <= 7 && i < arg0->eventCount; i++)
  {
    j = arg0->eventScroll + i;
    y += Text_DrawToBg(4, i * 2 + 2, Archive_GetFile(arg0->eventNames, arg0->chapterEvents[n][j]), ((u8 *) arg0) + 0x660, 0, y, 0x19);
  }

  VramQueue_AddVram(((u8 *) arg0) + 0x660, 0x800, 0x3800);
}

void EventReplay_DrawCursor(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  Oam_AddPriority(0xC0, 0xA, arg0 - 2, arg1 + arg2 * 0x10, 0, arg3);
}

void EventReplay_DrawChapterArrows(struct EventReplayMenu *arg0)
{
  if (((s32) arg0->chapterCount) > 3)
  {
    if (arg0->chapterScroll != 0)
    {
      ScrollArrow_Draw(0x38U, 0xCU, 2, (u16) arg0->arrowTimer, 0, 0xC4, 0xB);
    }
    if (arg0->chapterCount - 4 != arg0->chapterScroll)
    {
      ScrollArrow_Draw(0x38U, 0x54U, 0, (u16) arg0->arrowTimer, 0, 0xC4, 0xB);
    }
    arg0->arrowTimer += 1;
    if (((u32) arg0->arrowTimer) > 0x18U)
    {
      arg0->arrowTimer = 0U;
    }
  }
}

void EventReplay_DrawEventArrows(struct EventReplayMenu *arg0)
{
  if (arg0->eventCount > 7)
  {
    if (arg0->eventScroll != 0)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)(232 - (arg0->eventNameWidth + 5) * 4, 12, 2, arg0->arrowTimer, 0, 196, 11);
    }
    if (arg0->eventCount - 8 != arg0->eventScroll)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)(232 - (arg0->eventNameWidth + 5) * 4, 148, 0, arg0->arrowTimer, 0, 196, 11);
    }
    if (++arg0->arrowTimer > 24)
    {
      arg0->arrowTimer = 0;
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

void EventReplay_DrawMain(struct EventReplayMenu *arg0)
{
  EventReplay_DrawChapterNames(arg0);
  EventReplay_DrawMainMenuText(arg0);
  EventReplay_DrawCursor(0x10, 0x6C, arg0->mainCursor, 3);
}

void EventReplay_DrawChapterSelect(struct EventReplayMenu *arg0)
{
  EventReplay_DrawMain(arg0);
  EventReplay_DrawCursor(0x10, 0x14, arg0->chapterCursor - arg0->chapterScroll, 3);
}

void EventReplay_DrawEventSelect(struct EventReplayMenu *arg0)
{
  EventReplay_DrawCursor((arg0->windowX >> 8) + 0x10, 0x14, ((s8) arg0->eventCursor) - arg0->eventScroll, 1);
  EventReplay_DrawChapterSelect(arg0);
  if (arg0->prevEventCursor != ((s8) arg0->eventCursor))
  {
    EventReplay_DrawEventNames(arg0);
    arg0->prevEventCursor = (u8) ((s8) arg0->eventCursor);
    m4aSongNumStart(0x78);
  }
  EventReplay_SetListWindowPosition(arg0->windowX >> 8, 0, (arg0->eventNameWidth + 5) * 8);
}

void EventReplay_State0(void)
{
}

typedef struct Mn_s020B60 { u8 *f0; u8 p4[4]; void *f8; u8 pC[8]; u8 f14, f15; s8 f16; u8 f17, f18, f19, f1A, f1B; s8 f1C, f1D, f1E, f1F; u8 p20[2]; s16 f22; u8 p24[2]; u16 f26; s16 f28[0x30C]; u16 f640[14]; s32 f65C; u8 p660[0x800]; u8 fE60[4]; } Mn_020B60;

void EventReplay_StateInit(struct EventReplayMenu *g)
{
  s32 n;
  s32 v;
  struct FileData *q;
  g->graphicsArchive = gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(gMenuPack, 11), g->graphicsArchive);
  g->eventNames = Archive_GetFile(g->graphicsArchive, 4);
  Story_LoadTextObjGraphics(1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(*((s32 *) 0x0828FD60) + 0x0828FD20, 9, 0, 0);
  q = g->graphicBuffer;
  TopicMenu_LoadBackground(3, 0x20, 0x1F, 0, q);
  n = 0x20;
  n += Bg_LoadGraphic(Archive_GetFile(g->graphicsArchive, 1), q, 0, 12, 1, 2, n, 0x600B800, 0);
  n += Bg_LoadGraphic(Archive_GetFile(g->graphicsArchive, 2), q, 18, 13, 2, 2, n, 0x600B800, 0);
  EventReplay_LoadChapterWindow(g, n);
  EventReplay_BuildLists(g);
  ScrollArrow_LoadGraphics(0xC4, 11);
  g->arrowTimer = 0;
  g->clearedWithArrowTimer = 0;
  Palette_SetColor(0, 0x3FBE);
  EventReplay_InitBgControl();
  Window_SetRect(0, 0, 0xA0, 0, 0xF0);
  Window_SetRect(1, 0, 0xA0, 0, 0xF0);
  IoRegs_Set(0x4000048, 0x3F3F);
  IoRegs_Set(0x400004A, 0x3F3C);
  if (g->returnToEvents)
  {
    v = gBossState.menuState;
    g->chapterScroll = v >> 24;
    g->chapterCursor = v >> 16;
    g->eventScroll = v >> 8;
    g->eventCursor = v;
    g->eventCount = ((Mn_020B60 *) g)->f640[((Mn_020B60 *) g)->f28[g->chapterCursor]];
    EventReplay_DrawEventNames(g);
    g->prevEventCursor = g->eventCursor;
    g->windowX = 0xE8 - (g->eventNameWidth + 5) * 8 << 8;
    EventReplay_SetListWindowPosition(g->windowX >> 8, 0, (g->eventNameWidth + 5) * 8);
    g->state = 3;
    m4aSongNumStart(18);
  }
  else
  {
    g->windowX = 0xF000;
    EventReplay_SetListWindowPosition(0xF0, 0, (g->eventNameWidth + 5) * 8);
    g->state = 2;
  }
  g->fadeLevel = 0x20;
  ((void (*)(void)) EventReplay_SetFadeLevel)();
  IoRegs_Set(0x4000000, 0x5F60);
  g->mainCursor = 0;
}

void EventReplay_StateFadeIn(struct EventReplayMenu *arg0)
{
  if (((s32) ((s8) arg0->fadeLevel)) >= 0)
  {
    arg0->fadeLevel -= 1;
    EventReplay_SetFadeLevel((s8) arg0->fadeLevel);
  }
  else
  {
    arg0->state = 4;
  }
  EventReplay_DrawMain(arg0);
}

void EventReplay_StateFadeInToEvents(struct EventReplayMenu *arg0)
{
  if (((s32) ((s8) arg0->fadeLevel)) >= 0)
  {
    arg0->fadeLevel -= 1;
    EventReplay_SetFadeLevel((s8) arg0->fadeLevel);
  }
  else
  {
    arg0->state = 7;
  }
  EventReplay_DrawEventSelect(arg0);
}

void EventReplay_StateMainMenu(struct EventReplayMenu *arg0)
{
  s32 old = arg0->mainCursor;
  if (gInput.repeatKeys & 0x40)
  {
    arg0->mainCursor -= 1;
  }
  else
  {
    if (gInput.repeatKeys & 0x80)
    {
      arg0->mainCursor += 1;
    }
  }
  if (arg0->mainCursor > 1)
  {
    arg0->mainCursor = 1;
  }
  if (arg0->mainCursor < 0)
  {
    arg0->mainCursor = 0;
  }
  if (old != arg0->mainCursor)
  {
    m4aSongNumStart(0x78);
  }
  if (gInput.pressedKeys & 1)
  {
    if (arg0->mainCursor == 0)
    {
      if (arg0->chapterCount == 0)
      {
        m4aSongNumStart(0x7C);
      }
      else
      {
        arg0->state = 5;
      }
    }
    else
    {
      arg0->fadeLevel = 0;
      arg0->state = 9;
    }
    m4aSongNumStart(0x79);
  }
  else
  {
    if (gInput.pressedKeys & 2)
    {
      arg0->fadeLevel = 0;
      arg0->state = 9;
      m4aSongNumStart(0x26F);
    }
  }
  EventReplay_DrawMain(arg0);
}

void EventReplay_StateSelectChapter(struct EventReplayMenu *p)
{
  s32 old = p->chapterCursor;
  s32 c;
  if (gInput.repeatKeys & 0x40)
  {
    p->chapterCursor--;
  }
  else
  {
    if (gInput.repeatKeys & 0x80)
    {
      p->chapterCursor++;
    }
  }
  if (p->chapterCursor >= p->chapterCount)
  {
    p->chapterCursor = p->chapterCount - 1;
  }
  if (p->chapterCursor < 0)
  {
    p->chapterCursor = 0;
  }
  if (old != p->chapterCursor)
  {
    m4aSongNumStart(0x78);
  }
  c = p->chapterCursor;
  if (c >= p->chapterScroll + 4)
  {
    p->chapterScroll = p->chapterCursor - 3;
  }
  if (p->chapterCursor < p->chapterScroll)
  {
    p->chapterScroll = p->chapterCursor;
  }
  if (gInput.pressedKeys & 1)
  {
    p->eventCount = ((struct M5C_020E5C *) p)->f640[((struct M5C_020E5C *) p)->f28[c]][0];
    p->eventCursor = 0;
    p->eventScroll = 0;
    EventReplay_DrawEventNames(p);
    p->prevEventCursor = p->eventCursor;
    p->state = 6;
    m4aSongNumStart(0x79);
  }
  else
  {
    if (gInput.pressedKeys & 2)
    {
      p->state = 4;
      m4aSongNumStart(0x26F);
    }
  }
  EventReplay_DrawChapterSelect(p);
  EventReplay_DrawChapterArrows(p);
}

void EventReplay_StateSlideListIn(struct EventReplayMenu *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r4;
  s32 temp_r5;
  temp_r4 = 0xE8 - (arg0->eventNameWidth + 5) * 8 << 8;
  temp_r5 = arg0->windowX;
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
  arg0->windowX = temp_r0_2;
  if (temp_r0_2 <= temp_r4)
  {
    arg0->windowX = temp_r4;
    arg0->state = ((u8) arg0->state) + 1;
  }
  EventReplay_DrawEventSelect(arg0);
}

void EventReplay_StateSelectEvent(struct EventReplayMenu *arg0)
{
  s32 var_r0;
  if (0x40 & gInput.repeatKeys)
  {
    var_r0 = arg0->eventCursor - 1U;
    goto block_4;
  }
  if (0x80 & gInput.repeatKeys)
  {
    var_r0 = arg0->eventCursor + 1;
    block_4:
    arg0->eventCursor = var_r0;

  }
  if (((s32) ((s8) arg0->eventCursor)) >= ((s32) arg0->eventCount))
  {
    arg0->eventCursor = ((u16) arg0->eventCount) - 1;
  }
  if (((s32) ((s8) arg0->eventCursor)) < 0)
  {
    arg0->eventCursor = 0U;
  }
  if (((s32) ((s8) arg0->eventCursor)) >= arg0->eventScroll + 8)
  {
    arg0->eventScroll = arg0->eventCursor - 7;
  }
  if (((s32) ((s8) arg0->eventCursor)) < ((s32) arg0->eventScroll))
  {
    arg0->eventScroll = arg0->eventCursor;
  }
  if (1 & gInput.pressedKeys)
  {
    arg0->state = 0xA;
    m4aSongNumStart(0x79);
    Sound_FadeOutPlayers(-0x7ffff801, 2);
  }
  else
  {
    if (2 & gInput.pressedKeys)
    {
      arg0->state = 8;
      m4aSongNumStart(0x26F);
    }
  }
  EventReplay_DrawEventSelect(arg0);
  EventReplay_DrawEventArrows(arg0);
}

void EventReplay_StateSlideListOut(struct EventReplayMenu *arg0)
{
  s32 temp_r1;
  s32 var_r0;
  s32 var_r1;
  temp_r1 = 0x11800 - arg0->windowX;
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
  temp_r1 = arg0->windowX + var_r1;
  arg0->windowX = temp_r1;
  if (temp_r1 > 0xEFFF)
  {
    arg0->windowX = 0xF000;
    arg0->state = 5;
  }
  EventReplay_DrawEventSelect(arg0);
}

void EventReplay_StateFadeOutExit(struct EventReplayMenu *arg0)
{
  if (((s32) ((s8) arg0->fadeLevel)) <= 0x20)
  {
    arg0->fadeLevel += 1;
    EventReplay_SetFadeLevel((s8) arg0->fadeLevel);
  }
  else
  {
    arg0->startEvent = 0;
    arg0->returnToEvents = 0;
    arg0->state = 0;
  }
  EventReplay_DrawMain(arg0);
}

void EventReplay_StateFadeOutStart(struct EventReplayMenu *arg0)
{
  if (((s32) ((s8) arg0->fadeLevel)) <= 0x20)
  {
    arg0->fadeLevel += 1;
    EventReplay_SetFadeLevel((s8) arg0->fadeLevel);
  }
  else
  {
    gBossState.menuState = arg0->chapterScroll << 0x18 | arg0->chapterCursor << 0x10 & 0xFF0000 | arg0->eventScroll << 8 & 0xFF00 | arg0->eventCursor;
    arg0->startEvent = 1;
    arg0->returnToEvents = 1;
    arg0->state = 0;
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
  gInput.scrollX = 0;
  gInput.scrollY = 0;
  ((struct EventReplayWork *) gSharedWork)->savedScreenWidth = gGameState.viewWidth;
  ((struct EventReplayWork *) gSharedWork)->savedScreenHeight = gGameState.viewHeight;
  gGameState.viewWidth = 0xF0U;
  gGameState.viewHeight = 0xA0U;
  EnemyPalette_Reset();
  Stage_LoadCommonObjPalettes();
  EventReplay_InitBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  ((struct EventReplayWork *) gSharedWork)->state = 1;
  ((struct EventReplayWork *) gSharedWork)->returnToEvents = ((u32) (0 - arg0 | arg0)) >> 0x1F;
}

extern void (*const gEventReplayStateTable_021240[])(u8 *arg0) __asm__("gEventReplayStateTable");

void EventReplay_Update(void)
{
  u8 s[4];
  u32 t;
  s32 n;
  struct EventReplayWork *g = (struct EventReplayWork *) gSharedWork;
  g->textTile = 0x100;
  gEventReplayStateTable_021240[g->state](g);
  g->bgScrollX -= 1;
  g->bgScrollY += 1;
  Bg_SetPosition(3, g->bgScrollX / 2, g->bgScrollY / 2);
  if (g->state == 0)
  {
    if (g->startEvent != 0)
    {
      n = g->chapterIds[g->chapterCursor];
      t = g->eventCodes[g->chapterEvents[n][g->eventCursor]];
      ((struct WorldMapExitCode *) s)->kind = 0x52;
      ((struct WorldMapExitCode *) s)->worldDigit = (t >> 24) + 0x30;
      ((struct WorldMapExitCode *) s)->indexDigit = (t >> 16) + 0x30;
      ((struct WorldMapExitCode *) s)->partDigit = t + 0x30;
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
