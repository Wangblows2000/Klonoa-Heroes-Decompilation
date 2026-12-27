#include "global.h"

void Bestiary_ClearTextMap(s32 arg0)
{
  volatile u16 t;
  s32 i;
  {
    struct BestiaryDmaRegs *d;
    t = 0;
    d = 0x40000D4;
    d->source = &t;
    d->dest = arg0;
    d->control = 0x81000040;
    d->control;
  }
  for (i = 0; i < 15; i++)
  {
    struct BestiaryDmaRegs *d;
    t = 0;
    d = 0x40000D4;
    d->source = &t;
    d->dest = arg0 + 218 + i * 64;
    d->control = 0x81000011;
    d->control;
  }

}

void Bestiary_DrawDescription(struct BestiaryWork *arg0, s32 arg1)
{
  u16 buf[4];
  s32 v;
  s32 n;
  v = *((s32 *) (&Archive_GetFile(Archive_GetFile(arg0->entryArchive, arg0->entryIndex), 0)->unk_00));
  if (Bestiary_KillsUntilDescription(v) == 0)
  {
    arg0->textTile += Text_DrawLinesToBg(13, 3, Archive_GetFile(Archive_GetFile(arg0->entryArchive, arg1), 4), arg0->textMap, 3, arg0->textTile, 17, arg0->textScroll, 7);
  }
  else
  {
    n = Bestiary_KillsUntilStats(v);
    if (n != 0)
    {
      if (n <= 9)
      {
        Text_FormatNumber(n, 1, (s32) buf);
      }
      else
      {
        if (n <= 99)
        {
          Text_FormatNumber(n, 2, (s32) buf);
        }
        else
        {
          Text_FormatNumber(n, 3, (s32) buf);
        }
      }
      Text_ReplaceChar(Archive_GetFile(arg0->uiArchive, 12), arg0->questionMarksAndPlaceholder[4], buf, ((u8 *) arg0) + 0x74);
    }
    else
    {
      n = Bestiary_KillsUntilDescription(v);
      if (n <= 9)
      {
        Text_FormatNumber(n, 1, (s32) buf);
      }
      else
      {
        if (n <= 99)
        {
          Text_FormatNumber(n, 2, (s32) buf);
        }
        else
        {
          Text_FormatNumber(n, 3, (s32) buf);
        }
      }
      Text_ReplaceChar(Archive_GetFile(arg0->uiArchive, 13), arg0->questionMarksAndPlaceholder[4], buf, ((u8 *) arg0) + 0x74);
    }
    arg0->textTile += Text_DrawToBg(13, 3, ((u8 *) arg0) + 0x74, arg0->textMap, 3, arg0->textTile, 17);
  }
}

void Bestiary_DrawStats(struct BestiaryWork *arg0, s32 arg1)
{
  u8 s0[6];
  u8 s1[6];
  u8 s2[6];
  u8 s3[6];
  u8 s4[6];
  u8 buf[12];
  u32 id;
  struct EnemyStatsEntry *e;
  s32 v;
  s32 y;
  s32 i;
  memcpy(s0, gBestiaryUnknownText, 6);
  memcpy(s1, gBestiaryRankText1, 6);
  memcpy(s2, gBestiaryRankText2, 6);
  memcpy(s3, gBestiaryRankText3, 6);
  memcpy(s4, gBestiaryRankTextDefault, 6);
  id = *((s32 *) (&Archive_GetFile(Archive_GetFile(arg0->entryArchive, arg1), 0)->unk_00));
  e = EnemyStats_GetEntry(0, id);
  switch (id)
  {
    case 57:

    case 58:

    case 60:

    case 61:

    case 62:

    case 63:

    case 117:

    case 118:

    case 124:

    case 154:

    case 160:
      v = (s16) e->typeParam1;
      break;

    default:
      v = (s16) e->hp;
      break;

  }

  y = 104;
  if (Bestiary_KillsUntilStats(id) == 0)
  {
    if (id == 61 && KillCount_Get(141) != 0)
    {
      e = EnemyStats_GetEntry(0, 141);
      v = (s16) e->typeParam1;
    }
    switch (e->vulnerableKind)
    {
      case 1:
        Text_DrawAsciiSprites(s1, 56, y);
        break;

      case 2:
        Text_DrawAsciiSprites(s2, 56, y);
        break;

      case 3:
        Text_DrawAsciiSprites(s3, 56, y);
        break;

      default:
        Text_DrawAsciiSprites(s4, 56, y);
        break;

    }

    y += 8;
    FormatDecimalAscii(v, 5, (s32) buf);
    Text_DrawAsciiSprites(buf, 56, y);
    y += 8;
    FormatDecimalAscii((s16) e->attack, 5, (s32) buf);
    Text_DrawAsciiSprites(buf, 56, y);
    y += 8;
    FormatDecimalAscii(e->defense, 5, (s32) buf);
    Text_DrawAsciiSprites(buf, 56, y);
    y += 8;
    FormatDecimalAscii(e->agility, 5, (s32) buf);
    Text_DrawAsciiSprites(buf, 56, y);
    y += 8;
  }
  else
  {
    for (i = 0; i < 5; i++)
    {
      Text_DrawAsciiSprites(s0, 56, y);
      y += 8;
    }

  }
  FormatDecimalAscii(KillCount_Get(id), 5, (s32) buf);
  Text_DrawAsciiSprites(buf, 56, y);
}

void Bestiary_AnimatePalette(struct BestiaryWork *arg0)
{
  s16 temp_r0_2;
  s32 var_r0;
  s32 var_r0_2;
  arg0->paletteTimer += 1;
  if (((s32) ((s16) arg0->paletteTimer)) > 0x3F)
  {
    arg0->paletteTimer = 0U;
  }
  temp_r0_2 = arg0->paletteTimer;
  if (((s32) temp_r0_2) <= 0x1F)
  {
    var_r0 = temp_r0_2 / 0x8;
  }
  else
  {
    var_r0_2 = 0x3F - ((s16) arg0->paletteTimer);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 7;
    }
    var_r0 = var_r0_2 >> 3;
  }
  Palette_LoadSlot(3, 0, ((u8 *) arg0) + ((var_r0 << 5) + 0x1180));
}

void Bestiary_DrawScrollArrows(struct BestiaryWork *arg0)
{
  s16 temp_r0;
  temp_r0 = arg0->textLineCount;
  if (temp_r0 > 6)
  {
    if (arg0->textScroll != temp_r0 - 7)
    {
      ScrollArrow_Draw(0xA8U, 0x90U, 0, (u16) arg0->arrowTimer, 0, 0x39C, 0xF);
    }
    if (arg0->textScroll != 0)
    {
      ScrollArrow_Draw(0xA8U, 0x18U, 2, (u16) arg0->arrowTimer, 0, 0x39C, 0xF);
    }
    arg0->arrowTimer += 1;
    if (((u32) arg0->arrowTimer) > 0x18U)
    {
      arg0->arrowTimer = 0U;
    }
  }
}

void Bestiary_SetFadeLevel(s32 arg0)
{
  s32 var_r1;
  var_r1 = arg0;
  if (var_r1 < 0)
  {
    var_r1 = 0;
  }
  else
  {
    if (var_r1 > 0x10)
    {
      var_r1 = 0x10;
    }
  }
  IoRegs_Set(0x04000054, (u16) var_r1);
  IoRegs_Set(0x04000050, 0xFFU);
}

void Bestiary_UpdateFade(struct BestiaryWork *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r0_3;
  temp_r0 = arg0->fadeMode;
  switch (temp_r0)
  {
    case 1:
      temp_r0_2 = arg0->fadeLevel - 1;
      arg0->fadeLevel = temp_r0_2;
      if (temp_r0_2 << 0x18 <= 0)
    {
      arg0->fadeLevel = 0U;
      arg0->fadeMode = 0;
    }
      Bestiary_SetFadeLevel((s8) arg0->fadeLevel);
      return;

    case 2:
      temp_r0_3 = arg0->fadeLevel + 1;
      arg0->fadeLevel = temp_r0_3;
      if (((s8) temp_r0_3) > 0xF)
    {
      arg0->fadeLevel = 0x10U;
      arg0->fadeMode = 0;
    }
      Bestiary_SetFadeLevel((s8) arg0->fadeLevel);
      return;

  }

}

void Bestiary_StateNone(void)
{
}

typedef struct { u8 p0[0x1204]; void *a[32]; s32 b[8]; } S7_027074;

void Bestiary_StateInit(struct BestiaryWork *s)
{
  s32 i;
  struct FileData *r;
  u32 v;
  u32 w;
  u32 x;
  u32 y;
  s->uiArchive = Archive_GetFile(gMenuPack, 3);
  s->entryArchive = gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(gMenuPack, 4), s->entryArchive);
  s->entryCount = Archive_GetFileCount(s->entryArchive);
  s->pageCount = s->entryCount / 6;
  s->enemySprite = Sprite_Alloc();
  s->cursorSprite = Sprite_Alloc();
  s->textMapPage = 0;
  s->textTile = 32;
  s->pictureMapPage = 0;
  s->pictureTile = 32;
  s->bgTile = 32;
  v = 0x0600A000;
  w = 0x0600A800;
  x = 0x0600B000;
  y = 0x0600B800;
  Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 5), ((u8 *) s) + 0x12E4, 0, 0, 0, 2, s->bgTile, v, 0);
  s->bgTile += Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 5), ((u8 *) s) + 0x12E4, 0, 0, 0, 2, s->bgTile, w, 0);
  Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 4), ((u8 *) s) + 0x12E4, 22, 0, 0, 2, s->bgTile, v, 0);
  s->bgTile += Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 4), ((u8 *) s) + 0x12E4, 22, 0, 0, 2, s->bgTile, w, 0);
  Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 2), ((u8 *) s) + 0x12E4, 0, 19, 3, 2, s->bgTile, v, ((u8 *) s) + 0x1180);
  s->bgTile += Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 2), ((u8 *) s) + 0x12E4, 0, 19, 3, 2, s->bgTile, w, 0);
  s->bgTile += Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 7), ((u8 *) s) + 0x12E4, 0, 13, 0, 2, s->bgTile, w, 0);
  s->bgTile += Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 0), ((u8 *) s) + 0x12E4, 0, 0, 0, 2, s->bgTile, x, 0);
  s->bgTile += Bg_LoadGraphic(Archive_GetFile(s->uiArchive, 6), ((u8 *) s) + 0x12E4, 0, 0, 0, 2, s->bgTile, y, 0);
  r = Archive_GetFile(gMenuPack, 5);
  s->questionMarksAndPlaceholder[0] = *((u16 *) (&r->unk_18));
  s->questionMarksAndPlaceholder[1] = *((u16 *) (&r->unk_18));
  s->questionMarksAndPlaceholder[2] = *((u16 *) (&r->unk_18));
  s->questionMarksAndPlaceholder[3] = 0xFFFF;
  s->questionMarksAndPlaceholder[4] = Archive_GetFile(s->uiArchive, 11)->unk_00;
  ScrollArrow_LoadGraphics(0x39C, 15);
  s->arrowTimer = 0;
  s->clearedWithArrowTimer = 0;
  for (i = 0; i < 8; i++)
  {
    ((S7_027074 *) s)->a[i] = Sprite_Alloc();
    ((S7_027074 *) s)->b[i] = 0;
  }

  Bestiary_SetFadeLevel(16);
  s->fadeLevel = 16;
  s->state = 2;
}

void Bestiary_DrawGridSprites(struct BestiaryWork *arg0)
{
  struct Vec3 sp0;
  s32 (*temp_r2)(void *, s32 *);
  sp0.x = arg0->enemyX + arg0->gridOffsetX;
  ((struct Entity *) &sp0)->posX = arg0->enemyY;
  ((struct Entity *) &sp0)->posY = arg0->enemyZ + arg0->gridOffsetZ;
  if (arg0->enemyId != 0)
  {
    Sprite_ReloadPalettes(arg0->enemySprite, arg0->enemyId);
    Sprite_Draw(arg0->enemySprite, &sp0, arg0->enemyDirection);
  }
  else
  {
    temp_r2 = arg0->drawFunc;
    if (temp_r2 != 0)
    {
      temp_r2(arg0->drawData, &sp0);
    }
  }
  Sprite_DrawBlend(arg0->cursorSprite, &arg0->cursorX, arg0->cursorDirection);
  if (Sprite_IsAnimDone(arg0->cursorSprite) != 0)
  {
    arg0->cursorDirection = arg0->cursorDirection + 1 & 7;
  }
}

struct V3_027374 { s32 x, y, z; };

void Bestiary_DrawDetailSprites(struct BestiaryWork *arg0)
{
  struct V3_027374 v;
  void (*f)(void *, void *);
  v.x = arg0->enemyX + arg0->detailOffsetX;
  ((struct Entity *) &v)->posX = arg0->enemyY;
  ((struct Entity *) &v)->posY = arg0->enemyZ + arg0->detailOffsetZ;
  if (arg0->enemyId != 0)
  {
    Sprite_ReloadPalettes(arg0->enemySprite, arg0->enemyId);
    Sprite_Draw(arg0->enemySprite, (struct Entity *) &v, arg0->enemyDirection);
  }
  else
  {
    f = arg0->drawFunc;
    if (f)
    {
      f(arg0->drawData, (struct Entity *) &v);
    }
  }
  Bestiary_DrawStats(arg0, arg0->entryIndex);
  Bestiary_DrawScrollArrows(arg0);
}

void Bestiary_StateSetPage(struct BestiaryWork *arg0)
{
  arg0->page = arg0->entryIndex / 6;
  arg0->pageCursor = arg0->entryIndex % 6;
  arg0->prevPage = arg0->page;
  arg0->prevEntryIndex = arg0->entryIndex;
  arg0->pictureIndex = 0;
  arg0->state = 3;
}

void Bestiary_StateLoadPictures(struct BestiaryWork *arg0)
{
  Bestiary_LoadPagePicture(arg0, arg0->page, arg0->pictureIndex);
  arg0->pictureIndex += 1;
  if (((u32) arg0->pictureIndex) > 5U)
  {
    arg0->state += 1;
  }
}

void Bestiary_StateLoadText(struct BestiaryWork *arg0)
{
  Bestiary_ClearTextMap(arg0->textMap);
  Bestiary_LoadEntry(arg0, arg0->entryIndex, 0);
  Bestiary_QueuePictureMap(arg0);
  Bestiary_DrawGridSprites(arg0);
  arg0->state += 1;
}

void Bestiary_StateShowGrid(struct BestiaryWork *arg0)
{
  Bestiary_QueueTextMap(arg0);
  Palette_SetBackdropWhite();
  Bestiary_FlipTextMap(arg0);
  IoRegs_Set(0x0400000A, 0x1409U);
  IoRegs_Set(0x0400000C, 0x160AU);
  Bestiary_FlipPictureMap(arg0);
  Bg_SetPosition(0, 0, 3);
  Bg_SetPosition(1, 0, 0);
  IoRegs_Set(0x04000000, 0x1F60U);
  if (((s8) arg0->fadeLevel) != 0)
  {
    arg0->fadeMode = 1;
  }
  Bestiary_DrawGridSprites(arg0);
  arg0->state += 1;
}

void Bestiary_StateGrid(struct BestiaryWork *a)
{
  if (gInput.repeatKeys & 0x100)
  {
    if (++a->page >= a->pageCount)
    {
      a->page = 0;
    }
  }
  else
  {
    if (gInput.repeatKeys & 0x200)
    {
      if (--a->page < 0)
      {
        a->page = a->pageCount - 1;
      }
    }
  }
  if (gInput.repeatKeys & 0x40)
  {
    if (a->pageCursor > 2)
    {
      a->pageCursor -= 3;
    }
  }
  else
  {
    if (gInput.repeatKeys & 0x80)
    {
      if (a->pageCursor <= 2)
      {
        a->pageCursor += 3;
      }
    }
    else
    {
      if (gInput.repeatKeys & 0x20)
      {
        if (a->pageCursor != 0 && a->pageCursor != 3)
        {
          a->pageCursor--;
        }
      }
      else
      {
        if (gInput.repeatKeys & 0x10)
        {
          if (a->pageCursor != 2 && a->pageCursor != 5)
          {
            a->pageCursor++;
          }
        }
      }
    }
  }
  a->entryIndex = a->page * 6 + a->pageCursor;
  if (a->entryIndex >= a->entryCount)
  {
    a->entryIndex = a->entryCount - 1;
  }
  a->page = a->entryIndex / 6;
  a->pageCursor = a->entryIndex % 6;
  if (gInput.pressedKeys & 1)
  {
    if (KillCount_Get(*((s32 *) (&Archive_GetFile(Archive_GetFile(a->entryArchive, a->entryIndex), 0)->unk_00))) != 0)
    {
      a->state = 10;
      m4aSongNumStart(121);
    }
  }
  else
  {
    if (gInput.pressedKeys & 10)
    {
      a->fadeLevel = 0;
      a->fadeMode = 2;
      a->state = 15;
      m4aSongNumStart(0x26F);
    }
  }
  if (a->prevPage != a->page)
  {
    a->state = 7;
    m4aSongNumStart(129);
  }
  else
  {
    if (a->prevEntryIndex != a->entryIndex)
    {
      Bestiary_ClearTextMap(a->textMap);
      Bestiary_LoadEntry(a, a->entryIndex, 0);
      Bestiary_QueueTextMap(a);
      Bestiary_FlipTextMap(a);
      m4aSongNumStart(120);
    }
  }
  a->prevPage = a->page;
  a->prevEntryIndex = a->entryIndex;
  Bestiary_SetCursorPos(a, a->page, a->pageCursor);
  Bestiary_DrawGridSprites(a);
}

void Bestiary_StateGridLoadPictures(struct BestiaryWork *arg0)
{
  Bestiary_StateLoadPictures(arg0);
  Bestiary_DrawGridSprites(arg0);
}

void Bestiary_StateGridLoadText(struct BestiaryWork *arg0)
{
  Bestiary_StateLoadText(arg0);
  Bestiary_DrawGridSprites(arg0);
}

void Bestiary_StateGridShow(struct BestiaryWork *arg0)
{
  Bestiary_StateShowGrid(arg0);
  Bestiary_DrawGridSprites(arg0);
  arg0->state = 6;
}

void Bestiary_StateOpenDetail(struct BestiaryWork *arg0)
{
  Bg_SetPosition(0, 0, 3);
  Bg_SetPosition(1, 0, 0);
  Bg_SetPosition(2, 0x61, 0x18);
  Bestiary_ClearTextMap(arg0->textMap);
  Bestiary_LoadEntry(arg0, arg0->entryIndex, 0);
  Bestiary_DrawDescription(arg0, arg0->entryIndex);
  arg0->enemyX = 0x3000;
  arg0->enemyY = 0;
  arg0->enemyZ = 0x5000;
  Bestiary_QueueTextMap(arg0);
  Bestiary_FlipTextMap(arg0);
  IoRegs_Set(0x0400000A, 0x1509U);
  IoRegs_Set(0x0400000C, 0x1708U);
  IoRegs_Set(0x04000000, 0x1760U);
  arg0->textScroll = 0;
  arg0->state = 0xB;
}

void Bestiary_StateDetail(struct BestiaryWork *s)
{
  s32 i;
  if (gInput.repeatKeys & 0x20 || gInput.repeatKeys & 0x200)
  {
    s->entryIndex--;
    if (s->entryIndex < 0)
      s->entryIndex = s->entryCount - 1;
    for (i = 0; i < s->entryCount; i++)
    {
      if (KillCount_Get(*((s32 *) (&Archive_GetFile(Archive_GetFile(s->entryArchive, s->entryIndex), 0)->unk_00))) == 0)
      {
        s->entryIndex--;
        if (s->entryIndex < 0)
          s->entryIndex = s->entryCount - 1;
      }
    }

  }
  else
    if (gInput.repeatKeys & 0x10 || gInput.repeatKeys & 0x100)
  {
    s->entryIndex++;
    if (s->entryIndex >= s->entryCount)
      s->entryIndex = 0;
    for (i = 0; i < s->entryCount; i++)
    {
      if (KillCount_Get(*((s32 *) (&Archive_GetFile(Archive_GetFile(s->entryArchive, s->entryIndex), 0)->unk_00))) == 0)
      {
        s->entryIndex++;
        if (s->entryIndex >= s->entryCount)
          s->entryIndex = 0;
      }
    }

  }
  else
    if (gInput.repeatKeys & 0x40)
  {
    s->textScroll--;
  }
  else
    if (gInput.repeatKeys & 0x80)
  {
    s->textScroll++;
  }
  if (s->textLineCount - 7 < s->textScroll)
    s->textScroll = s->textLineCount - 7;
  if (s->textScroll < 0)
    s->textScroll = 0;
  if (gInput.pressedKeys & 2)
  {
    s->state = 12;
    m4aSongNumStart(0x26F);
  }
  else
    if (gInput.pressedKeys & 8)
  {
    s->fadeLevel = 0;
    s->fadeMode = 2;
    s->state = 16;
    m4aSongNumStart(0x26F);
  }
  if (s->prevEntryIndex != s->entryIndex)
  {
    s->textScroll = 0;
    Bestiary_ClearTextMap(s->textMap);
    Bestiary_LoadEntry(s, s->entryIndex, 0);
    Bestiary_DrawDescription(s, s->entryIndex);
    Bestiary_QueueTextMap(s);
    Bestiary_FlipTextMap(s);
    m4aSongNumStart(0x78);
  }
  else
    if (s->prevTextScroll != s->textScroll)
  {
    Bestiary_ClearTextMap(s->textMap);
    Bestiary_LoadEntry(s, s->entryIndex, 1);
    Bestiary_DrawDescription(s, s->entryIndex);
    Bestiary_QueueTextMap(s);
    Bestiary_FlipTextMap(s);
  }
  s->page = s->entryIndex / 6;
  s->pageCursor = s->entryIndex % 6;
  s->prevPage = s->page;
  s->prevEntryIndex = s->entryIndex;
  s->prevTextScroll = s->textScroll;
  Bestiary_DrawDetailSprites(s);
}

void Bestiary_StateDetailLoadPictures(struct BestiaryWork *arg0)
{
  Bestiary_StateLoadPictures(arg0);
  Bestiary_DrawDetailSprites(arg0);
}

void Bestiary_StateDetailLoadText(struct BestiaryWork *arg0)
{
  Bestiary_StateLoadText(arg0);
  Bestiary_DrawDetailSprites(arg0);
}

void Bestiary_StateDetailClose(struct BestiaryWork *arg0)
{
  Bestiary_StateShowGrid(arg0);
  Bestiary_DrawDetailSprites(arg0);
  arg0->state = 6;
}

void Bestiary_StateGridFadeOut(struct BestiaryWork *arg0)
{
  s32 temp_r0;
  temp_r0 = arg0->fadeMode;
  if (temp_r0 == 0)
  {
    arg0->state = temp_r0;
  }
  Bestiary_SetCursorPos(arg0, arg0->page, arg0->pageCursor);
  Bestiary_DrawGridSprites(arg0);
}

void Bestiary_StateDetailFadeOut(struct BestiaryWork *arg0)
{
  s32 temp_r1;
  temp_r1 = arg0->fadeMode;
  if (temp_r1 == 0)
  {
    arg0->state = temp_r1;
  }
  Bestiary_DrawDetailSprites(arg0);
}

void Bestiary_SetBgControl(void)
{
  IoRegs_Set(0x04000008, 0x603U);
  IoRegs_Set(0x0400000A, 0xE07U);
  IoRegs_Set(0x0400000C, 0x160BU);
  IoRegs_Set(0x0400000E, 0x1E0FU);
}

void Bestiary_Init(void)
{
  s32 sp0;
  s32 z = 0;
  struct BestiaryWork *g;
  u8 *h;
  volatile u32 *d;
  sp0 = z;
  d = 0x040000D4;
  d[0] = &sp0;
  d[1] = (g = (struct BestiaryWork *) gSharedWork);
  d[2] = 0x850004BA;
  d[2];
  Bg_ClearTileAndMap(0U, 6U);
  Bg_ClearTileAndMap(1U, 0xEU);
  Bg_ClearTileAndMap(2U, 0x16U);
  Bg_ClearTileAndMap(3U, 0x1EU);
  Bg_ClearTileAndMap(-1U, 7U);
  Bg_ClearTileAndMap(-1U, 0xFU);
  Bg_ClearTileAndMap(-1U, 0x17U);
  Bg_ClearTileAndMap(-1U, 0x1FU);
  Bestiary_LoadFontAndDigits();
  Stage_LoadCommonObjPalettes();
  gInput.scrollX = z;
  gInput.scrollY = z;
  g->savedScreenWidth = gGameState.viewWidth;
  g->savedScreenHeight = gGameState.viewHeight;
  gGameState.viewWidth = 0xF0U;
  gGameState.viewHeight = 0xA0U;
  EnemyPalette_Reset();
  Bestiary_SetBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  g->state = 1;
}

void Bestiary_Update(void)
{
  struct BestiaryWork *v0;
  v0 = (struct BestiaryWork *) gSharedWork;
  gBestiaryStates[((struct BestiaryWork *) gSharedWork)->state](v0);
  if (((struct BestiaryWork *) gSharedWork)->state == 0)
  {
    Game_EndCutscene();
    return;
  }
  Bestiary_AnimatePalette((struct BestiaryWork *) gSharedWork);
  Bestiary_UpdateFade((struct BestiaryWork *) gSharedWork);
}

struct V3_027B50 { s32 x, y, z; };
extern struct V3_027B50 gDirectionVectors_027B50[] __asm__("gDirectionVectors");

void Vec3_FromDirection(s32 arg0, struct Vec3 *arg1, s32 arg2, s32 arg3)
{
  struct Entity *o = arg1;
  if (arg3 == 0)
  {
    arg3 = 1;
  }
  ((struct V3_027B50 *) o)->x = gDirectionVectors_027B50[arg0].x * arg2 / arg3;
  ((struct V3_027B50 *) o)->y = gDirectionVectors_027B50[arg0].y * arg2 / arg3;
  ((struct V3_027B50 *) o)->z = gDirectionVectors_027B50[arg0].z * arg2 / arg3;
}

s32 Entity_IsOutsideHome(u8 *arg0)
{
  s32 v0;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r2;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r2 = (M2C_FIELD(arg0, s32 *, 4) >> 8) - M2C_FIELD(temp_r3, s16 *, 4);
  temp_r0 = (M2C_FIELD(arg0, s32 *, 0xC) >> 8) - M2C_FIELD(temp_r3, s16 *, 6);
  v0 = temp_r2 * temp_r2 + temp_r0 * temp_r0 - (temp_r0_2 = M2C_FIELD(temp_r3, s32 *, 8)) * temp_r0_2;
  if (v0 >= 0x1)
  {
    return 1;
  }
  return 0;
}

void Entity_Noop3(struct Entity *arg0, s32 arg1, s32 arg2)
{
}

void Entity_SetStats(u8 *arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u16 temp_r1;
  u16 temp_r2;
  temp_r1 = arg1;
  temp_r2 = arg2;
  ((struct EntityInfo2 *) M2C_FIELD(arg0, void **, 0x38))->hp = temp_r1;
  ((struct EntityInfo2 *) M2C_FIELD(arg0, void **, 0x38))->maxHp = temp_r1;
  ((struct EntityInfo2 *) M2C_FIELD(arg0, void **, 0x38))->attack = temp_r2;
  ((struct EntityInfo2 *) M2C_FIELD(arg0, void **, 0x38))->special = temp_r2;
  ((struct EntityInfo2 *) M2C_FIELD(arg0, void **, 0x38))->defense = arg3;
  ((struct EntityInfo2 *) M2C_FIELD(arg0, void **, 0x38))->agility = arg4;
  ((struct EntityInfo2 *) M2C_FIELD(arg0, void **, 0x38))->vulnerableKind = arg5;
}

s32 Entity_SpawnNone(void)
{
  return 0;
}

struct Tb_027C28 { void (*f)(void *); s32 a; u8 c; u8 d:3; u8 e:5; };
extern struct Tb_027C28 gEntityTypes_027C28[] __asm__("gEntityTypes");
extern u8 gGameState_027C28[] __asm__("gGameState");

void Entity_CallUpdate(void *arg0)
{
  if (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x80)) gEntityTypes_027C28[M2C_FIELD(arg0, u8 *, 1)].f(arg0); gGameState_027C28[0xF0]++;
}

void Placement_SpawnEffect8B(s32 arg0)
{
  Entity8B_SpawnFromPlacement((void *) arg0);
}

struct Tb_027C6C { s32 a; s32 (*f)(s16 *); u8 c; u8 d:3; u8 e:5; };
extern struct Tb_027C6C gEntityTypes_027C6C[] __asm__("gEntityTypes");

struct Entity *Entity_SpawnFromPlacement(struct Entity *arg0)
{
  return gEntityTypes_027C6C[*((s16 *) arg0)].f(arg0);
}

struct Tb_027C8C { s32 a; s32 (*f)(s32); u8 c; u8 d:3; u8 e:5; };
extern struct Tb_027C8C gEntityTypes_027C8C[] __asm__("gEntityTypes");

s32 Entity_SpawnType(s32 arg0, s32 arg1)
{
  return gEntityTypes_027C8C[arg1].f(arg0);
}

u8 EntityType_GetAnimFile(u8 arg0)
{
  u8 *v0;
  v0 = gEntityTypes;
  return M2C_FIELD(arg0 * 0xC + ((u32) v0), u8 *, 8);
}

struct Tb_027CC0 { s32 a; s32 (*f)(s16 *); u8 c; u8 d:3; u8 e:5; };
extern struct Tb_027CC0 gEntityTypes_027CC0[] __asm__("gEntityTypes");

u32 EntityType_GetDirection(u8 arg0)
{
  return gEntityTypes_027CC0[arg0].d;
}

u8 EntityType_GetAttackIndex(u8 arg0)
{
  u8 *v0;
  v0 = gEntityTypes;
  return ((struct EntityTypeInfo *) (arg0 * 0xC + v0))->attackIndex;
}

u8 EntityType_GetFlags(u8 arg0)
{
  u8 *v2;
  u8 v1;
  s32 v0;
  v2 = gEntityTypes;
  v0 = arg0 * 0xC;
  v1 = ((struct EntityTypeInfo *) (v2 + v0))->typeFlags;
  return v1;
}

u32 EntityType_GetAnimGroup(u8 arg0)
{
  u8 *v1;
  struct EntityTypeInfo *v0;
  v1 = gEntityTypes;
  v0 = arg0 * 0xC + v1;
  return v0->directionAndAnimGroup >> 3;
}

struct T16_027D24 { s32 a, b, c, d; };

struct WorldMapFile *WorldMapPack_FindFile(s32 arg0, s32 arg1)
{
  struct T16_027D24 *p;
  for (p = &gUnk_082F9870; p->a != -1; p++)
  {
    if (arg0 == p->a && arg1 == p->b)
    {
      return ((u8 *) ((struct T16_027D24 *) &gUnk_082F9870)) + p->d;
    }
  }

  return 0;
}

void WorldMap_Noop(void)
{
}
