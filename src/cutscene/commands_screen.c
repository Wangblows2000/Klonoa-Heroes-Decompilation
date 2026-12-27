#include "global.h"

s32 CutsceneCmd_SetSpriteFlip(struct LogoWork *arg0)
{
  *((u16 **) (&gCutsceneCmdU16)) = arg0->unk_B4;
  switch (((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_02)
  {
    case 1:
      arg0->unk_D6 = 1;
      break;

    case 2:
      arg0->unk_D6 = 2;
      break;

    case 3:
      arg0->unk_D6 = 3;
      break;

    default:
      arg0->unk_D6 = 0;
      break;

  }

  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_FadePaletteFromColor(struct LogoWork *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r4;
  u16 var_r8;
  s32 var_r4;
  if (arg0->unk_D8 != 0)
  {
    gCutsceneCmdBytes = arg0->unk_B4;
    var_r4 = M2C_FIELD(arg0->unk_B4, u8 *, 2);
    if (arg0->unk_B4->unk_00 == 0x119)
    {
      var_r8 = M2C_FIELD(arg0->unk_B4, u16 *, 6);
    }
    else
    {
      var_r8 = 0;
    }
    if (StoryActor_IsObjType(arg0) != 0)
    {
      var_r4 = (u8) (var_r4 + 0x10);
    }
    var_r4 &= 0x1F;
    v0 = 0x34 * var_r4 + 0x39C;
    PaletteFade_StartFromColor(arg1 + v0, M2C_FIELD(arg0, s32 *, 0xD8), gCutsceneCmdBytes->unk_04, var_r8, var_r4);
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1;
}

s32 CutsceneCmd_FadePaletteToColor(struct LogoWork *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r4;
  u16 var_r8;
  s32 var_r4;
  if (arg0->unk_D8 != 0)
  {
    gCutsceneCmdBytes = arg0->unk_B4;
    var_r4 = M2C_FIELD(arg0->unk_B4, u8 *, 2);
    if (arg0->unk_B4->unk_00 == 0x11A)
    {
      var_r8 = M2C_FIELD(arg0->unk_B4, u16 *, 6);
    }
    else
    {
      var_r8 = 0;
    }
    if (StoryActor_IsObjType(arg0) != 0)
    {
      var_r4 = (u8) (var_r4 + 0x10);
    }
    var_r4 &= 0x1F;
    v0 = 0x34 * var_r4 + 0x39C;
    PaletteFade_StartToColor(arg1 + v0, M2C_FIELD(arg0, s32 *, 0xD8), gCutsceneCmdBytes->unk_04, var_r8, var_r4);
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeIn(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  *((u16 **) (&gCutsceneCmdU16)) = arg0->unk_B4;
  arg1->unk_198 |= 0x20;
  Fader_StartIn(((u8 *) arg1) + 0x1B8, ((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_02);
  if (((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_00 == 0x151)
  {
    arg1->unk_198 |= 0x2000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeOut(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  *((u16 **) (&gCutsceneCmdU16)) = arg0->unk_B4;
  arg1->unk_198 |= 0x20;
  Fader_StartOut(((u8 *) arg1) + 0x1B8, ((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_02);
  if (((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_00 == 0x152)
  {
    arg1->unk_198 |= 0x2000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetBlendInTargets(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_2DC = Story_ConvertLayerMask(arg0->unk_B4->unk_02);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BlendFadeIn(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_198 |= 0x40;
  Fader_StartIn(((u8 *) arg1) + 0x1C0, arg0->unk_B4->unk_02);
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_BlendFadeOut(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  struct CutsceneCmdInfo *v0;
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_198 |= 0x40;
  Fader_StartOut(((u8 *) arg1) + 0x1C0, arg0->unk_B4->unk_02);
  v0 = &arg0->unk_B4->unk_04;
  arg0->unk_B4 = v0;
  return 1;
}

s32 CutsceneCmd_SetFader2Targets(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_2DE = Story_ConvertLayerMask(arg0->unk_B4->unk_02);
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_StartFader2FadeIn(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_198 |= 0x80;
  Fader_StartIn(((u8 *) arg1) + 0x1C8, arg0->unk_B4->unk_02);
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_StartFader2FadeOut(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_198 |= 0x80;
  Fader_StartOut(((u8 *) arg1) + 0x1C8, arg0->unk_B4->unk_02);
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_SetWin0StartPos(struct LogoWork *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x1D8, 4);
  return 1;
}

s32 CutsceneCmd_SetWin0StartVelocity(struct LogoWork *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x1E0, 8);
  Motion2D_Start(arg1 + 0x1D8);
  return 1;
}

s32 CutsceneCmd_SetWin0StartAccel(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg1) + 0x1E8, 8);
  arg1->unk_1F8 |= 1;
  return 1;
}

s32 CutsceneCmd_MoveWin0StartBy(struct LogoWork *arg0, s32 arg1)
{
  Motion2D_StartMoveBy(arg0, arg1 + 0x1D8, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin0StartTo(struct LogoWork *arg0, s32 arg1)
{
  Motion2D_StartMoveTo(arg0, arg1 + 0x1D8, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetWin0EndPos(struct LogoWork *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x218, 4);
  return 1;
}

s32 CutsceneCmd_SetWin0EndVelocity(struct LogoWork *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x220, 8);
  Motion2D_Start(arg1 + 0x218);
  return 1;
}

s32 CutsceneCmd_SetWin0EndAccel(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg1) + 0x228, 8);
  arg1->unk_238 |= 1;
  return 1;
}

s32 CutsceneCmd_MoveWin0EndBy(struct LogoWork *arg0, s32 arg1)
{
  Motion2D_StartMoveBy(arg0, arg1 + 0x218, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin0EndTo(struct LogoWork *arg0, s32 arg1)
{
  Motion2D_StartMoveTo(arg0, arg1 + 0x218, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetSpriteBlend(struct LogoWork *arg0)
{
  u8 *var_r1;
  gCutsceneCmdS16 = arg0->unk_B4;
  if (StoryActor_IsObjType(arg0) != 0)
  {
    if (((s16) gCutsceneCmdS16->unk_02) == 0)
    {
      var_r1 = ((u8 *) arg0) + 0xD7;
      M2C_FIELD(var_r1, s8 *, 0) = 1;
    }
    else
    {
      var_r1 = ((u8 *) arg0) + 0xD7;
      M2C_FIELD(var_r1, s8 *, 0) = 0;
    }
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_SetBlendAlpha(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_2E0 = arg0->unk_B4->unk_02;
  if (((u32) arg0->unk_B4->unk_02) > 0x10U)
  {
    arg1->unk_2E0 = 0x10U;
  }
  arg1->unk_198 |= 0x100;
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeInFrom(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdS16x2 = arg0->unk_B4;
  arg1->unk_198 |= 0x20;
  Fader_StartInPausedAt(((u8 *) arg1) + 0x1B8, arg0->unk_B4->unk_02, arg0->unk_B4->unk_04);
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeOutFrom(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdS16x2 = arg0->unk_B4;
  arg1->unk_198 |= 0x20;
  Fader_StartOutPausedAt(((u8 *) arg1) + 0x1B8, arg0->unk_B4->unk_02, arg0->unk_B4->unk_04);
  M2C_FIELD(arg0, void **, 0xB4) += 8;
  return 1;
}

s32 CutsceneCmd_PauseBrightnessFade(struct LogoWork *arg0, s32 arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  if (((s16) arg0->unk_B4->unk_02) == 0)
  {
    Fader_Pause(arg1 + 0x1B8);
  }
  else
  {
    Fader_Resume(arg1 + 0x1B8);
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BlendFadeInFrom(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdS16x2 = arg0->unk_B4;
  arg1->unk_198 |= 0x40;
  Fader_StartInPausedAt(((u8 *) arg1) + 0x1C0, arg0->unk_B4->unk_02, arg0->unk_B4->unk_04);
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1;
}

s32 CutsceneCmd_BlendFadeOutFrom(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdS16x2 = arg0->unk_B4;
  arg1->unk_198 |= 0x40;
  Fader_StartOutPausedAt(((u8 *) arg1) + 0x1C0, arg0->unk_B4->unk_02, arg0->unk_B4->unk_04);
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1;
}

s32 CutsceneCmd_PauseBlendFade(struct LogoWork *arg0, s32 arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  if (((s16) arg0->unk_B4->unk_02) == 0)
  {
    Fader_Pause(arg1 + 0x1C0);
  }
  else
  {
    Fader_Resume(arg1 + 0x1C0);
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_AlphaFadeInFrom(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdS16x2 = arg0->unk_B4;
  arg1->unk_198 |= 0x1000;
  Fader_StartInPausedAt(((u8 *) arg1) + 0x1D0, arg0->unk_B4->unk_02, arg0->unk_B4->unk_04);
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1;
}

s32 CutsceneCmd_AlphaFadeOutFrom(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdS16x2 = arg0->unk_B4;
  arg1->unk_198 |= 0x1000;
  Fader_StartOutPausedAt(0x1D0 + ((u8 *) arg1), M2C_FIELD(arg0->unk_B4, s16 *, 2), arg0->unk_B4->unk_04);
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1;
}

s32 CutsceneCmd_PauseAlphaFade(struct LogoWork *arg0, s32 arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  if (((s16) arg0->unk_B4->unk_02) == 0)
  {
    Fader_Pause(arg1 + 0x1D0);
  }
  else
  {
    Fader_Resume(arg1 + 0x1D0);
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_SetBrightnessTargets(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  *((u16 **) (&gCutsceneCmdU16)) = arg0->unk_B4;
  arg1->unk_2E2 = Story_ConvertLayerMask(((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_02);
  if (((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_00 == 0x156)
  {
    arg1->unk_198 |= 0x4000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetWin1StartPos(struct LogoWork *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x258, 4);
  return 1;
}

s32 CutsceneCmd_SetWin1StartVelocity(struct LogoWork *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x260, 8);
  Motion2D_Start(arg1 + 0x258);
  return 1;
}

s32 CutsceneCmd_SetWin1StartAccel(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg1) + 0x268, 8);
  arg1->unk_278 |= 1;
  return 1;
}

s32 CutsceneCmd_MoveWin1StartBy(struct LogoWork *arg0, s32 arg1)
{
  Motion2D_StartMoveBy(arg0, arg1 + 0x258, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin1StartTo(struct LogoWork *arg0, s32 arg1)
{
  Motion2D_StartMoveTo(arg0, arg1 + 0x258, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetWin1EndPos(struct LogoWork *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x298, 4);
  return 1;
}

s32 CutsceneCmd_SetWin1EndVelocity(struct LogoWork *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x2A0, 8);
  Motion2D_Start(arg1 + 0x298);
  return 1;
}

s32 CutsceneCmd_SetWin1EndAccel(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg1) + 0x2A8, 8);
  arg1->unk_2B8 |= 1;
  return 1;
}

s32 CutsceneCmd_MoveWin1EndBy(struct LogoWork *arg0, s32 arg1)
{
  Motion2D_StartMoveBy(arg0, arg1 + 0x298, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin1EndTo(struct LogoWork *arg0, s32 arg1)
{
  Motion2D_StartMoveTo(arg0, arg1 + 0x298, 0, 0);
  return 1;
}

s32 CutsceneCmd_EnableWindow(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  u16 m;
  *((u16 **) (&gCutsceneCmdU16)) = arg0->unk_B4;
  if (((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_00 != 0x13F)
  {
    m = 1;
    arg1->unk_2D8 |= 0x100;
  }
  else
  {
    m = 2;
    arg1->unk_2D8 |= 0x200;
  }
  if (((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_02 == 0)
  {
    arg1->unk_2D8 |= m;
  }
  else
  {
    arg1->unk_2D8 &= ~m;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_AlphaFadeIn(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_198 |= 0x1000;
  Fader_StartIn(((u8 *) arg1) + 0x1D0, arg0->unk_B4->unk_02);
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}
