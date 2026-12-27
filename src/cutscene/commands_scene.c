#include "global.h"

s32 CutsceneCmd_AlphaFadeOut(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->screenFlags |= 0x1000;
  Fader_StartOut(((u8 *) arg1) + 0x1D0, arg0->script->param1);
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_SetWinInLayers(struct CutsceneContext *arg0, s32 arg1)
{
  u16 a;
  u16 v;
  *((u16 **) &gCutsceneCmdU16) = arg0->script;
  a = Story_ConvertLayerMask(((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->param1);
  a &= 0x3F;
  a |= 0x20;
  v = LcdShadow_GetReg(arg1 + 0x334, 1);
  if (((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->opcode != 0x143)
  {
    a |= v & 0x3F00;
  }
  else
  {
    a <<= 8;
    a |= v & 0x3F;
  }
  if (v != a)
  {
    LcdShadow_SetReg(((u8 *) arg1) + 0x334, 1, a);
  }
  *((u8 **) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_SetWinOutLayers(struct CutsceneContext *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  s32 x;
  *((u16 **) &gCutsceneCmdU16) = arg0->script;
  v = Story_ConvertLayerMask(((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->param1);
  v &= 0x3F;
  v |= 0x20;
  w = LcdShadow_GetReg(arg1 + 0x334, 2);
  x = w & 0x3F00 | v;
  if (w != x)
  {
    LcdShadow_SetReg(arg1 + 0x334, 2, x);
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_StartPaletteEffect(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  u8 n;
  u8 *p;
  s32 a;
  s32 b;
  u16 c;
  *((u8 **) &gCutsceneCmdBytes) = arg0->script;
  n = *((u8 *) (&((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)))->param1));
  p = 0;
  if (((s32 (*)(void *)) StoryActor_IsObjType)(arg0) != 0)
  {
    n += 0x10;
    p = arg0->palette;
  }
  else
  {
    if (arg1->paletteBuffer != 0)
    {
      n &= 0xF;
      p = arg1->paletteBuffer + n * 32;
    }
  }
  a = (u8) ((u16) ((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)))->param3);
  b = ((u16) ((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)))->param3) >> 8;
  if (p != 0)
  {
    if (((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)))->opcode == 0x158)
    {
      c = ((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)))->param2;
    }
    else
    {
      c = 0x20;
    }
    arg1 = ((u8 *) arg1) + (n * 0x34 + 0x39C);
    if (((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)))->opcode == 0x159)
    {
      PaletteFade_SetChannelMix(arg1, p, n, a, b, M2C_FIELD((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)), u8 *, 3));
    }
    else
    {
      ((void (*)(u16 *, s32, u16, u8, s32, s32, s32)) PaletteFade_StartScale)(arg1, p, c, n, a, b, M2C_FIELD((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)), u8 *, 3));
      if (((struct CutsceneCommand *) (*((u8 **) &gCutsceneCmdBytes)))->opcode == 0x157)
      {
        arg1->timer = 0;
      }
    }
  }
  *((u8 **) (&arg0->script)) += 8;
  return 1;
}

s32 CutsceneCmd_LoadBackground(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  arg1->backgroundId = (s16) arg0->script->param1;
  arg1->sceneFlags |= 2;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_ShowPortrait(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  s16 temp_r0;
  s32 var_r1;
  u16 var_r3;
  u8 *temp_r2;
  u8 *temp_r2_2;
  gCutsceneCmdS16 = arg0->script;
  arg0->actorType = 6;
  arg0->contentIndex = gCutsceneCmdS16->param1;
  arg0->actorFlags |= 4;
  if (arg0->palette == 0)
  {
    temp_r0 = arg0->graphicId;
    if (((s32) temp_r0) <= 0x63)
    {
      arg0->palette = StorySprite_GetPalette(temp_r0);
    }
    else
    {
      if (temp_r0 == 0x6E)
      {
        var_r3 = 7;
        var_r1 = 3;
      }
      else
      {
        var_r3 = arg1->world;
        var_r1 = arg0->graphicId - 0x64;
      }
      arg0->palette = StoryWorldSprite_GetPalette(var_r3, var_r1);
    }
  }
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_LetterboxIn(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  arg1->screenFlags = (arg1->screenFlags | 5) & ~2;
  arg1->letterboxTimer = 0;
  arg1->letterboxDuration = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_LetterboxOut(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  arg1->screenFlags = (arg1->screenFlags | 6) & ~1;
  arg1->sceneFlags |= 4;
  arg1->letterboxTimer = 0;
  arg1->letterboxDuration = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_LoadVignette(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  if (0 != StoryPicture_Decompress(arg0->script->param1, arg1->decompressBuffer))
  {
    LcdShadow_SetBgGraphic(((u8 *) arg1) + 0x334, 2U, arg1->decompressBuffer, 1);
  }
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_CopyVignetteTiles(struct CutsceneContext *arg0, s32 arg1)
{
  LcdShadow_QueueBgTiles(arg1 + 0x334, 2U, 0x5280);
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 CutsceneCmd_DrawVignetteMap(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  struct CutsceneScene *q = arg1;
  s32 *f = &q->bg2ShadowEntry;
  s32 w;
  if (((s32 (*)(s32)) Ct_GetBpp)(f[1]) == 8)
  {
    if (q->bg2Is4bpp)
    {
      Story_SetBg2Cnt8bpp();
      q->bg2Is4bpp = 0;
    }
    w = 0x4A;
  }
  else
  {
    if (q->bg2Is4bpp == 0)
    {
      Story_SetBg2Cnt4bpp();
      q->bg2Is4bpp++;
    }
    w = 0x94;
  }
  LcdShadow_LoadBgMap(((s32) q) + 0x334, q->vignetteMapBuffer, 2, 0, 29, w);
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_ShowVignetteLayer(struct CutsceneContext *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  *((s16 **) &gCutsceneCmdS16) = arg0->script;
  w = (v = LcdShadow_GetReg(arg1 + 0x334, 0));
  if (((s16) ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16)))->param1) == 0)
  {
    v |= 0x400;
  }
  else
  {
    v &= ~0x400;
  }
  if (w != v)
  {
    LcdShadow_SetReg(arg1 + 0x334, 0, v);
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_BannerSlideIn(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->screenFlags = (((u32) arg1->screenFlags) | 0xA00) & 0xFFFFFBFF;
  arg1->bannerTimer = 0;
  arg1->bannerDuration = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_BannerSlideOut(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->screenFlags = (arg1->screenFlags | 0xC00) & 0xFFFFFDFF;
  arg1->bannerTimer = 0;
  arg1->bannerDuration = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_ShowBanner(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  *((s16 **) &gCutsceneCmdS16) = arg0->script;
  if (((s16) ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16)))->param1) == 0)
  {
    arg1->screenFlags |= 0x800;
  }
  else
  {
    arg1->screenFlags &= ~0x800;
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_LoadBackgroundStaged(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->sceneFlags |= 0x10;
  arg1->backgroundId = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_Nop3_12(struct CutsceneContext *arg0)
{
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 CutsceneCmd_Nop3_13(struct CutsceneContext *arg0)
{
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 CutsceneCmd_LoadBackgroundMode100(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->sceneFlags |= 0x100;
  arg1->backgroundId = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_Nop3_15(struct CutsceneContext *arg0)
{
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 CutsceneCmd_Nop3_16(struct CutsceneContext *arg0)
{
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 CutsceneCmd_SetField1A8(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->objGraphicId = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1U;
}

s32 Cutscene_GetSlotX(s32 arg0)
{
  return arg0 * 0x28 + 0x28;
}

s32 CutsceneCmd_SetSlotPosition(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  StoryCmd_ReadScalar(arg0, &arg0->posYOrGlyphBuffer, 4);
  *((s32 *) (&arg0->posXOrStoryText)) = Cutscene_GetSlotX(arg1->currentContextIndex) << 8;
  return 1;
}

s32 CutsceneCmd_SetSlotPalette(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  arg0->paletteSlot = arg1->currentContextIndex + 3 & 0xF;
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 CutsceneCmd_BranchIfSelected(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  if (arg1->menuState == 2)
  {
    arg0->script = &arg0->script->param4;
  }
  else
  {
    gCutsceneCmdS16x2 = arg0->script;
    if (arg1->scriptVarB == arg1->currentContextIndex)
    {
      arg0->script = ((void *) arg0->script) + (((s16) arg0->script->param1) << 2);
    }
    else
    {
      arg0->script = ((void *) arg0->script) + (((s16) arg0->script->param2) << 2);
    }
  }
  return 1;
}

s32 CutsceneCmd_JumpIfNotSelected(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  if (arg1->scriptVarB != arg1->currentContextIndex)
  {
    arg0->script = ((void *) arg0->script) + ((s16) arg0->script->param1) * 4U;
  }
  else
  {
    arg0->script = &arg0->script->param2;
  }
  return 1;
}

void CutsceneContext_InitTextSprite(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  u8 *temp_r2;
  arg0->actorType = 7;
  arg0->actorFlags |= 8;
  temp_r2 = arg1->textRenderer;
  arg0->palette = M2C_FIELD(temp_r2, s32 *, 0x50) + (M2C_FIELD(temp_r2, s16 *, 0x56) << 5);
  M2C_FIELD(temp_r2, s32 *, 0x18) |= 0x400000;
}

s32 CutsceneCmd_ShowText(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  CutsceneContext_InitTextSprite(arg0, arg1);
  if (gCutsceneCmdS16->opcode == 0x316)
  {
    arg0->contentIndex = gCutsceneCmdS16->param1;
    arg0->text = 0;
  }
  else
  {
    arg0->text = CutsceneContext_GetTextPointer(arg0, (s16) gCutsceneCmdS16->param1);
  }
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_ShowTextFromList(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  s32 v0;
  struct FileData *temp_r0_2;
  gCutsceneCmdS16x2 = arg0->script;
  temp_r0_2 = CutsceneContext_GetTextPointer(arg0, (s16) arg0->script->param1);
  if (arg0->actorId == 5)
  {
    v0 = arg1->world - 1;
  }
  else
  {
    v0 = (s16) gCutsceneCmdS16x2->param2;
  }
  temp_r0_2 = StoryArchive_GetFile(temp_r0_2, v0);
  if (temp_r0_2 != 0)
  {
    CutsceneContext_InitTextSprite(arg0, arg1);
    arg0->text = temp_r0_2;
  }
  v0 = 8;
  arg0->script = ((void *) arg0->script) + v0;
  return 1;
}

s32 Cutscene_FindPictureSlot(struct CutsceneScene *arg0, s16 arg1)
{
  s32 i;
  s16 *p = arg0->pictureIds;
  for (i = 0; i < 2; i++)
  {
    if (p[i] == arg1 || p[i] == -1)
    {
      return i;
    }
  }

  return -1;
}

s32 CutsceneCmd_ShowPicture(struct CutsceneContext *arg0, struct CutsceneScene *arg1)
{
  u8 *temp_r6;
  s16 temp_r0_4;
  struct FileData *temp_r0;
  s32 temp_r0_2;
  u8 *temp_r0_3;
  u8 *temp_r1;
  gCutsceneCmdS16 = arg0->script;
  if (((s16) gCutsceneCmdS16->param1) == 2)
  {
    temp_r0 = CutsceneVignette_GetFile();
    if (temp_r0 != 0)
    {
      ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(temp_r0, 0x8280, 1);
      ((void (*)(s32, s32, s32, s32, s32, s32)) Graphic_CopyMap)(temp_r0, arg1->vignetteMapBuffer, 0x214, 8, 0, 0x12);
      ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(arg1->vignetteMapBuffer, 0x500, 0xE800);
      ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, 8, 0, 1);
      Palette_SetColor(0, 0x7FFF);
    }
  }
  else
  {
    temp_r0_2 = Cutscene_FindPictureSlot(arg1, gCutsceneCmdS16->param1);
    if (temp_r0_2 != -1)
    {
      arg0->actorType = 8;
      arg0->contentIndex = gCutsceneCmdS16->param1;
      arg0->pictureSlot = temp_r0_2;
      arg0->pictureFrame = 0;
      if (arg1->pictureIds[temp_r0_2] != ((s16) gCutsceneCmdS16->param1))
      {
        temp_r0 = StorySelect_GetGraphic((s16) gCutsceneCmdS16->param1);
        if (temp_r0 != 0)
        {
          arg1->pictureIds[temp_r0_2] = gCutsceneCmdS16->param1;
          Graphic_LoadObj(temp_r0, (temp_r0_2 << 0xB) + 0x5E80, temp_r0_2 + 9, 0);
        }
      }
    }
  }
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_SetPictureFrame(struct CutsceneContext *arg0)
{
  gCutsceneCmdU16 = arg0->script;
  arg0->pictureFrame = arg0->script->param1;
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_PlayMusic(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = ((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param1;
  if (M2C_FIELD(arg1, u16 *, 0x1AA) == 0x18)
  {
    CutsceneMusic_StartSpecial();
  }
  CutsceneMusic_Play(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_PlayMusic2(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = ((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param1;
  CutsceneMusic_Play(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) = &((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param4;
  return 1;
}

s32 CutsceneCmd_PlaySound(u8 *arg0)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  CutsceneSound_Play(((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param1);
  M2C_FIELD(arg0, void **, 0xB4) = &((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param2;
  return 1;
}

s32 CutsceneCmd_StopMusic(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0x1AA);
  if (temp_r0 != 0x18)
  {
    CutsceneMusic_Stop(temp_r0);
  }
  else
  {
    CutsceneMusic_StopSpecial();
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_FadeOutMusic(u8 *arg0, u8 *arg1)
{
  struct CutsceneCommand *temp_r3;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r3 = M2C_FIELD(arg0, void **, 0xB4);
  if (0x18 != M2C_FIELD(arg1, u16 *, 0x1AA))
  {
    CutsceneMusic_FadeOut(temp_r3->param1);
  }
  else
  {
    CutsceneMusic_FadeOutAlt(temp_r3->param1);
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetMusicVolume(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1 + 0x44, u16 *, 0x166) != 0x18)
  {
    CutsceneMusic_SetVolume(((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param1);
  }
  M2C_FIELD(arg0, void **, 0xB4) = &((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param2;
  return 1;
}

struct E4_031C0C { u16 a; u8 b; u8 c; };

struct LoopSoundSlot *LoopSoundSlots_FindFree(struct LoopSoundSlot *arg0)
{
  struct E4_031C0C *p = arg0;
  s32 i;
  for (i = 0; i < 2; i++, p++)
  {
    if (((u8) ((struct LoopSoundSlot *) p)->active) == 0)
    {
      return p;
    }
  }

  return 0;
}

struct LoopSoundSlot *LoopSoundSlots_Find(u8 *arg0, u16 arg1)
{
  s32 var_r3;
  var_r3 = 0;
  loop_1:
  if (((u8) ((struct LoopSoundSlot *) arg0)->active) != 0 && ((struct LoopSoundSlot *) arg0)->soundId == arg1)
  {
    return arg0;
  }

  var_r3 += 1;
  arg0 += 4;
  if (var_r3 > 1)
  {
    return 0;
  }
  goto loop_1;
}

void LoopSoundSlots_StopAll(u8 *arg0)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = arg0;
  var_r5 = 1;
  do
  {
    if (M2C_FIELD(var_r4, u8 *, 2) != 0)
    {
      CutsceneLoopSound_Stop(M2C_FIELD(var_r4, u16 *, 0));
      M2C_FIELD(var_r4, u8 *, 2) = 0U;
    }
    var_r5 -= 1;
    var_r4 += 4;
  }
  while (var_r5 >= 0);
}

s32 CutsceneCmd_PlayLoopSound(u8 *arg0, s32 arg1)
{
  struct LoopSoundSlot *temp_r0;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0 = LoopSoundSlots_FindFree(arg1 + 0x1B0);
  if (temp_r0 != 0)
  {
    temp_r0->soundId = gCutsceneCmdU16->param1;
    temp_r0->active = 1;
    CutsceneLoopSound_Play(gCutsceneCmdU16->param1);
  }
  M2C_FIELD(arg0, void **, 0xB4) = &((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param2;
  return 1;
}

s32 CutsceneCmd_StopLoopSound(u8 *arg0, s32 arg1)
{
  struct LoopSoundSlot *temp_r0_2;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0_2 = LoopSoundSlots_Find(arg1 + 0x1B0, ((struct CutsceneCommand *) M2C_FIELD(arg0, void **, 0xB4))->param1);
  if (temp_r0_2 != 0)
  {
    temp_r0_2->active = 0;
    CutsceneLoopSound_Stop(gCutsceneCmdU16->param1);
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

struct FileData *CutsceneContext_GetTextPointer(struct CutsceneContext *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = ((s32) arg0->script) + (arg1 << 0x10 >> 0xE);
  return temp_r0 + M2C_FIELD(temp_r0, s32 *, 0) * 4;
}
