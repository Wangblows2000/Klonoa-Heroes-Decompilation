#include "global.h"

s32 Story_InitWork(struct CutsceneContext *arg0)
{
  *((s32 *) &gStoryWork) = arg0;
  memset(arg0, 0, 0x40U);
  return 0x40;
}

s32 Story_AllocBuffers(struct CutsceneContext *arg0)
{
  s32 o;
  struct FileData *p = *((s32 **) &gStoryWork);
  if (p == 0)
  {
    return 0;
  }
  p->unk_08 = arg0;
  o = 0xA1C;
  if (o & 15)
  {
    o = AlignUp(o, 16);
  }
  *((s32 *) (&p->unk_00)) = ((s32) arg0) + o;
  o += 0x5C;
  if (o & 15)
  {
    o = AlignUp(o, 16);
  }
  p->unk_0C = ((s32) arg0) + o;
  o += 0xE40;
  if (o & 15)
  {
    o = AlignUp(o, 16);
  }
  p->unk_04 = ((s32) arg0) + o;
  o += 0x1500;
  if (o & 15)
  {
    o = AlignUp(o, 16);
  }
  if (o & 31)
  {
    o = AlignUp(o, 32);
  }
  p->unk_10 = ((s32) arg0) + o;
  o += 0xA000;
  p->unk_14 = ((s32) arg0) + o;
  o += 0x800;
  p->unk_18 = ((s32) arg0) + o;
  o += 0x800;
  p->motionTimerOrObjBuffer = ((s32) arg0) + o;
  o += 0x500;
  p->motionEaseOrPaletteBuffer = ((s32) arg0) + o;
  o += 0x200;
  p->unk_1C = ((s32) arg0) + o;
  o += 0xC000;
  p->unk_20 = o;
  return o;
}

void Story_Noop(void)
{
}

void Story_SetWorld(s32 arg0)
{
  ((struct CutsceneContext *) gStoryWork->velXOrCutscene)->world = arg0;
}

void Story_Start(s32 arg0)
{
  s32 temp_r1;
  struct FileData *temp_r4;
  s32 temp_r5_2;
  s32 temp_r6;
  struct CutsceneContext *temp_r5;
  if (gStoryScript != 0 && gStoryWork != 0)
  {
    temp_r1 = gStoryWork->velYOrContexts;
    if (temp_r1 != 0)
    {
      temp_r5 = gStoryWork->velXOrCutscene;
      if (temp_r5 != 0)
      {
        ((void (*)(void *, s32, s32, s32, s32)) Cutscene_Init)(temp_r5, temp_r1, gStoryScript, *((s32 *) (&gStoryWork->posXOrStoryText)), 0);
        temp_r5->bgTileBuffer = gStoryWork->accelXOrBgTileBuffer;
        temp_r5->bgMapBuffer = gStoryWork->accelYOrBgMapBuffer;
        temp_r5->vignetteMapBuffer = gStoryWork->targetXOrVignetteMapBuffer;
        temp_r5->decompressBuffer = gStoryWork->targetYOrDecompressBuffer;
        temp_r5->objBuffer = gStoryWork->motionTimerOrObjBuffer;
        temp_r5->paletteBuffer = gStoryWork->easeOrPaletteBuffer;
        ((struct StoryText *) (*((s32 *) (&gStoryWork->posXOrStoryText))))->objMode = 0;
        temp_r5_2 = *((s32 *) (&gStoryWork->posXOrStoryText));
        temp_r6 = gStoryWork->posYOrGlyphBuffer;
        temp_r4 = Story_GetFontPalettes();
        ((void (*)(void *, s32, s32, s32)) StoryText_Init)(temp_r5_2, temp_r6, temp_r4, Story_GetFontPaletteCount());
        Story_InitVideo(0, arg0);
      }
    }
  }
}

void StoryText_InitForObj(struct StoryText *arg0, s32 arg1, s32 arg2)
{
  struct FileData *temp_r5;
  arg0->objMode = 1;
  temp_r5 = Story_GetFontPalettes();
  StoryText_Init(arg0, arg1, temp_r5, Story_GetFontPaletteCount());
  arg0->flags &= 0xFFFBFFFF;
  arg0->hidden = 0;
  Story_LoadTextObjGraphics(arg2);
}

s32 Story_UpdateScene(void)
{
  s32 temp_r1;
  s32 temp_r2;
  struct StoryText *temp_r4;
  struct CutsceneContext *temp_r5;
  temp_r5 = gStoryWork->velXOrCutscene;
  temp_r4 = *((void **) (&gStoryWork->posXOrStoryText));
  temp_r2 = temp_r5->sceneFlags & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = temp_r4->flags;
    if (0x40000 & temp_r1)
    {
      temp_r4->flags = temp_r1 & 0xFFFBFFFF;
      temp_r4->hidden = temp_r2;
    }
    Cutscene_Update(temp_r5);
    StoryText_Update(temp_r4);
  }
  if (temp_r5->sceneFlags & 0x80)
  {
    return Cutscene_Finish(temp_r5);
  }
  return 0;
}

void Story_DrawScene(s32 arg0)
{
  struct CutsceneContext *a = gStoryWork->velXOrCutscene;
  struct StoryText *b = *((void **) (&gStoryWork->posXOrStoryText));
  if (arg0 == 0)
  {
    StoryText_Draw(b);
    if (a->screenFlags & 0x800)
    {
      Cutscene_DrawBanner(a);
    }
    Cutscene_Draw(a, 0, 0);
  }
}

s32 StoryPrompt_UpdateScene(void)
{
  s32 temp_r1;
  s32 temp_r2;
  struct StoryText *temp_r4;
  struct CutsceneContext *temp_r5;
  temp_r5 = gStoryWork->velXOrCutscene;
  temp_r4 = *((void **) (&gStoryWork->posXOrStoryText));
  temp_r2 = temp_r5->sceneFlags & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = temp_r4->flags;
    if (0x40000 & temp_r1)
    {
      temp_r4->flags = temp_r1 & 0xFFFBFFFF;
      temp_r4->hidden = temp_r2;
    }
    TextMenu_Update(temp_r5);
    Cutscene_Update(temp_r5);
    StoryText_Update(temp_r4);
  }
  if (temp_r5->sceneFlags & 0x80)
  {
    return Cutscene_Finish(temp_r5);
  }
  return 0;
}

void StoryPrompt_DrawScene(s32 arg0)
{
  struct CutsceneContext *temp_r4;
  struct StoryText *temp_r5;
  temp_r4 = gStoryWork->velXOrCutscene;
  temp_r5 = *((void **) (&gStoryWork->posXOrStoryText));
  if (arg0 == 0)
  {
    StoryText_Draw(temp_r5);
    TextMenu_DrawCursor(temp_r4, temp_r5);
    if (temp_r4->screenFlags & 0x800)
    {
      Cutscene_DrawBanner(temp_r4);
    }
    Cutscene_Draw(temp_r4, 0, 0);
  }
}

s32 StorySelect_UpdateScene(void)
{
  s32 v0;
  s32 temp_r1;
  s32 temp_r2;
  struct StoryText *temp_r3;
  struct CutsceneContext *temp_r4;
  temp_r4 = gStoryWork->velXOrCutscene;
  temp_r3 = *((void **) (&gStoryWork->posXOrStoryText));
  temp_r2 = temp_r4->sceneFlags & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = temp_r3->flags;
    v0 = 0x40000 & temp_r1;
    if (v0)
    {
      temp_r3->flags = temp_r1 & -0x40001;
      temp_r3->hidden = temp_r2;
    }
    SceneSelect_Update(temp_r4);
    Cutscene_Update(temp_r4);
  }
  if (temp_r4->sceneFlags & 0x80)
  {
    return Cutscene_Finish(temp_r4);
  }
  return 0;
}

void StorySelect_DrawScene(s32 arg0)
{
  struct CutsceneContext *temp_r4;
  temp_r4 = gStoryWork->velXOrCutscene;
  if (arg0 == 0)
  {
    if (temp_r4->screenFlags & 0x800)
    {
      Cutscene_DrawBanner(temp_r4);
    }
    Cutscene_Draw(temp_r4, 0, 0);
    SceneSelect_DrawCursor(temp_r4);
  }
}

struct V2_02D18C { s32 x, y; };
struct Cm_02D18C { struct V2_02D18C a, b, c, d; s32 f; s32 g; u8 p[10]; u16 h; };

void Motion2D_Clear(struct FileData *arg0)
{
  struct CutsceneContext *p = arg0;
  *((s32 *) (&p->posXOrStoryText)) = 0;
  p->posYOrGlyphBuffer = 0;
  p->velXOrCutscene = 0;
  p->velYOrContexts = 0;
  ((struct Cm_02D18C *) p)->c = ((struct Cm_02D18C *) p)->b;
  ((struct Cm_02D18C *) p)->d = ((struct Cm_02D18C *) p)->a;
  p->motionTimerOrObjBuffer = 0;
  p->motionFlags = 0;
  p->motionEaseAxes = 0;
}

void Motion1D_Clear(s32 arg0)
{
  memset(arg0, 0, 0x30U);
}

void Motion2D_Integrate(struct FileData *arg0)
{
  s32 temp_r2;
  s32 temp_r3;
  temp_r3 = ((s32) arg0->unk_08) + arg0->unk_10;
  arg0->unk_08 = temp_r3;
  temp_r2 = arg0->unk_0C + arg0->unk_14;
  arg0->unk_0C = temp_r2;
  *((s32 *) (&arg0->unk_00)) = *((s32 *) (&arg0->unk_00)) + temp_r3;
  arg0->unk_04 = arg0->unk_04 + temp_r2;
}

typedef struct { s32 x, y; } V2_02D1E0;

void Ease_Evaluate(struct EaseParams *arg0, struct FileData *arg1, struct FileData *arg2, s32 arg3)
{
  V2_02D1E0 r;
  s32 v;
  s32 k;
  s32 n;
  if (arg0->speedDelta == 0)
  {
    ((struct Vec2 *) &r)->x = *((s32 *) (&arg2->unk_00)) * arg3;
    ((struct Vec2 *) &r)->y = arg2->unk_04 * arg3;
    ((struct Vec2 *) &r)->x /= arg0->duration;
    ((struct Vec2 *) &r)->y /= arg0->duration;
    ((struct Vec2 *) &r)->x += arg0->startX;
    ((struct Vec2 *) &r)->y += arg0->startY;
  }
  else
  {
    if (arg0->speedDelta > 0)
    {
      n = arg0->startSpeed + arg0->speedDelta * arg3 / arg0->duration;
      k = n * n - arg0->startSpeed * arg0->startSpeed;
      ((struct Vec2 *) &r)->x = *((s32 *) (&arg2->unk_00)) * k;
      ((struct Vec2 *) &r)->y = arg2->unk_04 * k;
      ((struct Vec2 *) &r)->x /= arg0->speedSquareDelta;
      ((struct Vec2 *) &r)->y /= arg0->speedSquareDelta;
      ((struct Vec2 *) &r)->x += arg0->startX;
      ((struct Vec2 *) &r)->y += arg0->startY;
    }
    else
    {
      n = arg0->startSpeed + arg0->speedDelta * arg3 / arg0->duration;
      n = n * -n;
      k = n + arg0->startSpeed * arg0->startSpeed;
      ((struct Vec2 *) &r)->x = *((s32 *) (&arg2->unk_00)) * k;
      ((struct Vec2 *) &r)->y = arg2->unk_04 * k;
      ((struct Vec2 *) &r)->x /= -arg0->speedSquareDelta;
      ((struct Vec2 *) &r)->y /= -arg0->speedSquareDelta;
      ((struct Vec2 *) &r)->x += arg0->startX;
      ((struct Vec2 *) &r)->y += arg0->startY;
    }
  }
  if (arg0->axes & 1)
  {
    *((s32 *) (&arg1->unk_00)) = ((struct Vec2 *) &r)->x;
  }
  if (arg0->axes & 2)
  {
    arg1->unk_04 = ((struct Vec2 *) &r)->y;
  }
}

void Motion2D_Update(struct CutsceneContext *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  if (arg0->motionEaseAxes == 0)
  {
    Motion2D_Integrate(arg0);
    return;
  }
  Ease_Evaluate(&arg0->easeOrPaletteBuffer, arg0, &arg0->velXOrCutscene, arg0->motionEaseDuration - arg0->motionTimerOrObjBuffer);
  if (!(1 & arg0->motionEaseAxes))
  {
    temp_r0 = ((s32) arg0->velXOrCutscene) + arg0->accelXOrBgTileBuffer;
    arg0->velXOrCutscene = temp_r0;
    *((s32 *) (&arg0->posXOrStoryText)) = *((s32 *) (&arg0->posXOrStoryText)) + temp_r0;
  }
  if (!(2 & arg0->motionEaseAxes))
  {
    temp_r0_2 = arg0->velYOrContexts + arg0->accelYOrBgMapBuffer;
    arg0->velYOrContexts = temp_r0_2;
    arg0->posYOrGlyphBuffer = arg0->posYOrGlyphBuffer + temp_r0_2;
  }
}

struct V2_02D340 { s32 x, y; };
struct Cm_02D340 { struct V2_02D340 a, b, c, d; s32 f; s32 g; u8 p[10]; u16 h; };

void Motion2D_Stop(struct FileData *arg0)
{
  struct CutsceneContext *p = arg0;
  p->velXOrCutscene = 0;
  p->velYOrContexts = 0;
  ((struct Cm_02D340 *) p)->c = ((struct Cm_02D340 *) p)->b;
  p->motionFlags &= ~1;
  p->motionEaseAxes = 0;
}

void Motion1D_Integrate(struct Motion1D *arg0)
{
  s32 temp_r2;
  temp_r2 = arg0->velocity + arg0->acceleration;
  arg0->velocity = temp_r2;
  arg0->value = arg0->value + temp_r2;
}

struct V2_02D36C { s32 x, y; };

void Motion1D_Update(struct Motion1D *arg0)
{
  struct V2_02D36C a;
  struct V2_02D36C b;
  if (((u16) arg0->easeAxes) == 0)
  {
    Motion1D_Integrate(arg0);
  }
  else
  {
    a.x = arg0->value;
    ((struct FileData *) &a)->unk_04 = a.x;
    b.x = arg0->velocity;
    ((struct FileData *) &b)->unk_04 = b.x;
    Ease_Evaluate(((u8 *) arg0) + 24, (struct FileData *) &a, (struct FileData *) &b, arg0->easeDuration - arg0->timer);
    arg0->value = a.x;
  }
}

void Motion1D_Stop(struct Motion1D *arg0)
{
  arg0->acceleration = 0;
  arg0->velocity = 0;
  arg0->flags = arg0->flags & ~1;
  arg0->easeAxes = 0;
}

struct FileData *CutsceneVignette_GetFile(void)
{
  return TpArchive_GetFile(GameplayPack_GetFile(0x18), 0x17);
}

struct FileData *StoryArchive_GetFile(struct FileData *arg0, u32 arg1)
{
  u32 o;
  struct FileData *q;
  if (arg0 != 0 && *((u32 *) (&arg0->unk_00)) > arg1)
  {
    q = ((u8 *) arg0) + arg1 * 4;
    o = q->unk_04;
    if (o != 0)
    {
      return o + ((u32) arg0);
    }
  }
  return 0;
}

s32 Archive_GetCount(struct FileData *arg0)
{
  if (arg0 == 0)
  {
    return 0;
  }
  return *((s32 *) (&arg0->unk_00));
}

void Story_LoadWindowGraphic(u16 arg0, u8 arg1)
{
  struct FileData *temp_r0;
  temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 5U);
  if (temp_r0 != 0)
  {
    if (0 == arg0)
    {
      ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, arg1, 0, 1);
      return;
    }
    else
    {
      Ct_DrawMapToScreenblock(temp_r0, 0x38, arg1, 0x1C, 0, 0);
      ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, arg1, 0, 1);
    }
  }
}

void Bg_FillMap(s32 arg0, s32 arg1)
{
  u8 *var_r0;
  u32 var_r2;
  var_r0 = arg0 + 0x06000000;
  var_r2 = 0;
  do
  {
    M2C_FIELD(var_r0, s32 *, 0) = arg1;
    var_r0 += 4;
    var_r2 += 1;
  }
  while (var_r2 <= 0x1FFU);
}

void Story_SetBg2Cnt8bpp(void)
{
  IoRegs_Set(0x0400000C, 0x5D85U);
}

void Story_SetBg2Cnt4bpp(void)
{
  IoRegs_Set(0x0400000C, 0x5D05U);
}

void Story_SetBg0Cnt8bpp(void)
{
  IoRegs_Set(0x04000008, 0x1F83U);
}

void Story_SetBg0Cnt4bpp(void)
{
  IoRegs_Set(0x04000008, 0x1F03U);
}

void Story_InitVideo(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0_2;
  u16 v;
  if (arg0 != 0)
  {
    v = ((s32 (*)(s32)) IoRegs_Get)(0x04000000);
    v &= 0xE0F8;
    v |= 0x1100;
    IoRegs_Set(0x04000000, v);
  }
  Story_SetBg0Cnt8bpp();
  IoRegs_Set(0x04000010, 0U);
  IoRegs_Set(0x04000012, 0U);
  Story_SetBg2Cnt8bpp();
  Bg_FillMap(0xF000, 0x4A004A);
  IoRegs_Set(0x04000018, 0U);
  IoRegs_Set(0x0400001A, 0U);
  IoRegs_Set(0x0400000A, 0x5D85U);
  IoRegs_Set(0x04000014, 0U);
  IoRegs_Set(0x04000016, 0U);
  IoRegs_Set(0x0400000E, 0x1C0CU);
  IoRegs_Set(0x0400001C, 0U);
  IoRegs_Set(0x0400001E, 0U);
  IoRegs_Set(0x04000042, 0xF0U);
  IoRegs_Set(0x04000040, 0xF0U);
  temp_r0_2 = Story_GetFont();
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r0_2, 0xE, 1, 1U, 1, 1);
  temp_r0_2 = StoryName_GetFile(0);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r0_2, 0xD, 0, 1U, 1, 1);
  temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 5U);
  if (temp_r0_2 != 0)
  {
    Graphic_ShowOnBg(temp_r0_2, 0xC700, 0x38, 0x1C, 6, arg1);
  }
  temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 8U);
  if (temp_r0_2 != 0)
  {
    Graphic_LoadObj(temp_r0_2, 0x5800, 0xC, arg1);
  }
  StoryText_QueuePromptGlyph(0x5E40);
}

void Story_LoadTextObjGraphics(s32 arg0)
{
  struct FileData *temp_r0;
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(Story_GetFont(), 9, 1, 1U, 1, 1);
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(StoryName_GetFile(0), 8, 0, 1U, 1, 1);
  temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 8U);
  if (temp_r0 != 0)
  {
    Graphic_LoadObj(temp_r0, 0x1800, 0xA, arg0);
  }
  StoryText_QueuePromptGlyph(0x1840);
}

struct FileData *Story_GetFontPalettes(void)
{
  struct FileData *temp_r0;
  temp_r0 = Story_GetFont();
  if (0 == temp_r0)
  {
    return 0;
  }
  return Ct_GetPalettes(temp_r0);
}

s32 Story_GetFontPaletteCount(void)
{
  s32 r;
  struct FileData *p = Story_GetFont();
  if (p != 0)
  {
    r = ((s32 (*)(void *)) Ct_GetPaletteCount)(p);
  }
  else
  {
    r = 0;
  }
  return r;
}

s32 StoryBg_DecompressPart(s32 arg0, u32 arg1, struct FileData *arg2)
{
  struct FileData *temp_r0;
  temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 0U);
  if (0 != temp_r0 && arg1 <= 2U)
  {
    if (arg0 == 0x18)
    {
      arg0 = 3;
    }
    arg0 = 3 * arg0 + arg1;
    temp_r0 = StoryArchive_GetFile(temp_r0, arg0);
    if (temp_r0 == 0)
    {
      goto block_6;
    }
    else
    {
      return BytePair_Decompress(temp_r0, arg2);
    }
  }
  block_6:
  return 0;

}

void Graphic_CopyMap(struct FileData *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 v0;
  u16 *s;
  u16 *d;
  u16 *r;
  s32 h;
  s32 n;
  s32 j;
  arg4 &= 31;
  arg5 &= 31U;
  arg3 <<= 12;
  arg3 &= 0xF000;
  s = Ct_GetMap(arg0);
  n = ((s32 (*)(u8 *)) Ct_GetWidth)(arg0) / 8;
  v0 = 2;
  h = ((s32 (*)(u8 *)) Ct_GetHeight)(arg0) / 8;
  r = arg5 * 64 + arg1 + arg4 * v0;
  for (v0 = 0; v0 < h; r += 32, v0++)
  {
    d = r;
    for (j = 0; j < n; j++, s++, d++)
    {
      u16 a;
      u16 b;
      u16 c;
      u16 v;
      a = ((struct FileData *) s)->unk_00 & 0x3FF;
      a += arg2;
      a &= 0x3FF;
      b = ((struct FileData *) s)->unk_00 & 0xF000;
      b += arg3;
      b &= 0xF000;
      a |= b;
      b = ((struct FileData *) s)->unk_00 & 0xC00;
      a |= b;
      *d = a;
    }

  }

}

void Graphic_CopyTiles8bpp(struct FileData *arg0, u8 *arg1, s32 arg2)
{
  u32 n;
  u32 i;
  u8 *s;
  u8 *d;
  u8 k;
  if (((s32 (*)(s32)) Ct_GetBpp)(arg0) == 8)
  {
    n = Ct_GetTileSize(arg0);
    if (n != 0)
    {
      s = Ct_GetTiles(arg0);
      if (arg2 == 0)
      {
        CpuSet(s, arg1, n / 4 & 0x1FFFFF | 0x4000000);
      }
      else
      {
        k = arg2 & 0xF;
        k <<= 4;
        for (i = 0; i < n; i++)
        {
          *arg1 = k + *((u8 *) (&((struct FileData *) s)->unk_00));
          arg1++;
          s++;
        }

      }
    }
  }
}

void Bg_CopyToVram(s32 arg0, s32 arg1, u32 arg2, s32 arg3)
{
  arg1 += 0x6000000;
  if (arg3 != 0)
  {
    volatile u32 *d = 0x40000D4;
    d[0] = arg0;
    d[1] = arg1;
    d[2] = arg2 >> 2 | 0x84000000;
    d[2];
  }
  else
  {
    CpuSet(arg0, arg1, arg2 / 4 & 0x1FFFFF | 0x4000000);
  }
}

s32 StoryBg_GetPart1Buffer(s32 arg0)
{
  return arg0 + 0x5280;
}

s32 StoryBg_GetPart2Buffer(s32 arg0)
{
  return arg0 + 0x7080;
}

void StoryBg_QueueParts12(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  VramQueue_AddVram(StoryBg_GetPart1Buffer(arg1), arg2, 0x5280);
  VramQueue_AddVram(StoryBg_GetPart2Buffer(arg1), arg3, 0x7080);
}

void StoryBg_LoadPalette(struct FileData *arg0, s32 arg1, u8 *arg2)
{
  u32 n;
  u32 o;
  u16 *s;
  if (arg1 == 0x18 || arg1 == 3)
  {
    n = ((s32 (*)(void *)) Ct_GetPaletteCount)(arg0);
    o = n >> 1;
    if (arg1 == 3)
    {
      n = o;
      o = 0;
    }
    else
    {
      n -= o;
    }
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(arg0, 8, o, n, 0, 1);
  }
  else
  {
    ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(arg0, 8, 0, 1);
    o = 0;
    n = ((s32 (*)(void *)) Ct_GetPaletteCount)(arg0);
  }
  if (arg2 != 0)
  {
    s = ((void *(*)(void *)) Ct_GetPalettes)(arg0);
    if (s != 0)
    {
      arg2 += 0x100;
      if (n + 8 > 16)
      {
        n = 8;
      }
      if (o != 0)
      {
        s += o * 16;
      }
      n *= 16;
      for (o = 0; o < n; o++)
      {
        *((u16 *) arg2) = *(s++);
        arg2 += 2;
      }

    }
  }
}

struct FileData *StoryBg_Load(s32 arg0, s32 arg1, s32 arg2, s32 arg3, struct FileData *arg4, s32 *arg5, s32 *arg6, s32 *arg7, u8 *arg8)
{
  struct FileData *p;
  s32 new_var3;
  struct FileData *b;
  s32 new_var;
  struct FileData *q;
  s32 a;
  s32 c;
  s32 n;
  struct FileData *new_var2;
  ((struct Vec3 *) arg7)->x = 0;
  ((struct Vec3 *) arg7)->z = (((struct Vec3 *) arg7)->y = 0);
  b = arg4;
  n = StoryBg_DecompressPart(arg0, 0, b);
  if (n == 0)
  {
    return 0;
  }
  *(arg7++) = n;
  p = b;
  p = ((u8 *) p) - -n;
  new_var2 = p;
  n = StoryBg_DecompressPart(arg0, 1, new_var2);
  if (n == 0)
  {
    return 0;
  }
  ((struct Vec3 *) arg7)->x = n;
  q = ((u8 *) new_var2) - -(*(arg7++));
  n = StoryBg_DecompressPart(arg0, 2, q);
  if (n == 0)
  {
    return 0;
  }
  {
    ((struct Vec3 *) arg7)->x = n;
    new_var3 = Ct_GetTileSize(new_var2);
    *arg5 = new_var3;
    *arg6 = Ct_GetTileSize(q);
    if (arg2 == 0)
    {
      Ct_LoadBgTilesShiftPalette(b, 0, 8, arg1);
      Ct_LoadBgTilesShiftPalette(new_var2, 0x5280, 8, arg1);
      Ct_LoadBgTilesShiftPalette(q, 0x7080, 8, arg1);
    }
    else
    {
      a = StoryBg_GetPart1Buffer(arg2);
      c = StoryBg_GetPart2Buffer(arg2);
      Graphic_CopyTiles8bpp(b, arg2, 8);
      new_var = arg1;
      Graphic_CopyTiles8bpp(new_var2, a, 8);
      Graphic_CopyTiles8bpp(q, c, 8);
      if (new_var != 0)
      {
        Bg_CopyToVram(arg2, 0, Ct_GetTileSize(b), 1);
        Bg_CopyToVram(a, 0x5280, Ct_GetTileSize(new_var2), 1);
        Bg_CopyToVram(c, 0x7080, Ct_GetTileSize(q), 1);
      }
      else
      {
        VramQueue_AddVram(arg2, Ct_GetTileSize(b), 0);
        VramQueue_AddVram(a, Ct_GetTileSize(new_var2), 0x5280);
        VramQueue_AddVram(c, Ct_GetTileSize(q), 0x7080);
      }
    }
    if (arg3 == 0)
    {
      if (1)
      {
        a = 31;
        Ct_DrawMapToScreenblock(b, 0, 8, a, 0, 4);
        Ct_DrawMapToScreenblock(new_var2, 0x14A, 8, a, 0, 0);
      }
      Ct_DrawMapToScreenblock(q, 0x1C2, 8, a, 0, 15);
    }
    else
    {
      Graphic_CopyMap(b, arg3, 0, 8, 0, 4);
      Graphic_CopyMap(new_var2, arg3, 0x14A, 8, 0, 0);
      Graphic_CopyMap(q, arg3, 0x1C2, 8, 0, 15);
      if (arg1 != 0)
      {
        Bg_CopyToVram(arg3, 0xF800, 0x500, 1);
      }
      else
      {
        VramQueue_AddVram(arg3, 0x500, 0xF800);
      }
    }
    StoryBg_LoadPalette(b, arg0, arg8);
    return b;
  }
}

s32 StoryBg_DecompressPart0(s32 arg0, struct FileData *arg1, struct Vec3 *arg2)
{
  s32 temp_r0;
  temp_r0 = StoryBg_DecompressPart(arg0, 0U, arg1);
  arg2->x = temp_r0;
  return temp_r0;
}

struct FileData *StoryBg_UploadPart0(s32 arg0, s32 arg1, struct FileData *arg2)
{
  if (arg1 == 0)
  {
    Ct_LoadBgTilesShiftPalette(arg2, 0, 8, 0);
  }
  else
  {
    Graphic_CopyTiles8bpp(arg2, arg1, 8);
    VramQueue_AddVram(arg1, Ct_GetTileSize(arg2), 0);
  }
  return arg2;
}
