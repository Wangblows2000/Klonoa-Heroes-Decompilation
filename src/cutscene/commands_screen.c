#include "global.h"

s32 CutsceneCmd_SetSpriteFlip(void *arg0)
{
  *((u16 **) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, u16 **, 0xB4);
  switch ((*((u16 **) (&gCutsceneCmdU16)))[1])
  {
    case 1:
      M2C_FIELD(arg0, u8 *, 0xD6) = 1;
      break;

    case 2:
      M2C_FIELD(arg0, u8 *, 0xD6) = 2;
      break;

    case 3:
      M2C_FIELD(arg0, u8 *, 0xD6) = 3;
      break;

    default:
      M2C_FIELD(arg0, u8 *, 0xD6) = 0;
      break;

  }

  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_FadePaletteFromColor(u8 *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r4;
  u16 var_r8;
  s32 var_r4;
  if (M2C_FIELD(arg0, s32 *, 0xD8) != 0)
  {
    gCutsceneCmdBytes = M2C_FIELD(arg0, void **, 0xB4);
    var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u8 *, 2);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 0) == 0x119)
    {
      var_r8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 6);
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
    v0 = (0x34 * var_r4) + 0x39C;
    PaletteFade_StartFromColor(arg1 + v0, M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(gCutsceneCmdBytes, u16 *, 4), var_r8, var_r4);
  }
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 8;
  return 1;
}

s32 CutsceneCmd_FadePaletteToColor(u8 *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r4;
  u16 var_r8;
  s32 var_r4;
  if (M2C_FIELD(arg0, s32 *, 0xD8) != 0)
  {
    gCutsceneCmdBytes = M2C_FIELD(arg0, void **, 0xB4);
    var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u8 *, 2);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 0) == 0x11A)
    {
      var_r8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 6);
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
    v0 = (0x34 * var_r4) + 0x39C;
    PaletteFade_StartToColor(arg1 + v0, M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(gCutsceneCmdBytes, u16 *, 4), var_r8, var_r4);
  }
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 8;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeIn(void *arg0, void *arg1)
{
  *((u16 **) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, u16 **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x20;
  Fader_StartIn(((u8 *) arg1) + 0x1B8, (*((u16 **) (&gCutsceneCmdU16)))[1]);
  if ((*((u16 **) (&gCutsceneCmdU16)))[0] == 0x151)
  {
    M2C_FIELD(arg1, s32 *, 0x198) |= 0x2000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeOut(void *arg0, void *arg1)
{
  *((u16 **) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, u16 **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x20;
  Fader_StartOut(((u8 *) arg1) + 0x1B8, (*((u16 **) (&gCutsceneCmdU16)))[1]);
  if ((*((u16 **) (&gCutsceneCmdU16)))[0] == 0x152)
  {
    M2C_FIELD(arg1, s32 *, 0x198) |= 0x2000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetBlendInTargets(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s16 *, 0x2DC) = Story_ConvertLayerMask(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BlendFadeIn(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x40);
  Fader_StartIn(arg1 + 0x1C0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 CutsceneCmd_BlendFadeOut(u8 *arg0, u8 *arg1)
{
  void *v0;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x40);
  Fader_StartOut(arg1 + 0x1C0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  v0 = M2C_FIELD(arg0, void **, 0xB4) + 4;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) v0;
  return 1;
}

s32 CutsceneCmd_SetFader2Targets(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x2DE) = Story_ConvertLayerMask(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_StartFader2FadeIn(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x80;
  Fader_StartIn(arg1 + 0x1C8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_StartFader2FadeOut(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x80;
  Fader_StartOut(arg1 + 0x1C8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 CutsceneCmd_SetWin0StartPos(s32 arg0, s32 arg1)
{
  StoryCmd_ReadVec2((void *) arg0, arg1 + 0x1D8, 4);
  return 1;
}

s32 CutsceneCmd_SetWin0StartVelocity(s32 arg0, s32 arg1)
{
  StoryCmd_ReadVec2((void *) arg0, arg1 + 0x1E0, 8);
  Motion2D_Start(arg1 + 0x1D8);
  return 1;
}

s32 CutsceneCmd_SetWin0StartAccel(s32 arg0, u8 *arg1)
{
  StoryCmd_ReadVec2((void *) arg0, (s32) (arg1 + 0x1E8), 8);
  M2C_FIELD(arg1, s32 *, 0x1F8) = (s32) (M2C_FIELD(arg1, s32 *, 0x1F8) | 1);
  return 1;
}

s32 CutsceneCmd_MoveWin0StartBy(s32 arg0, s32 arg1)
{
  Motion2D_StartMoveBy((void *) arg0, arg1 + 0x1D8, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin0StartTo(s32 arg0, s32 arg1)
{
  Motion2D_StartMoveTo((void *) arg0, arg1 + 0x1D8, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetWin0EndPos(s32 arg0, s32 arg1)
{
  StoryCmd_ReadVec2((void *) arg0, arg1 + 0x218, 4);
  return 1;
}

s32 CutsceneCmd_SetWin0EndVelocity(s32 arg0, s32 arg1)
{
  StoryCmd_ReadVec2((void *) arg0, arg1 + 0x220, 8);
  Motion2D_Start(arg1 + 0x218);
  return 1;
}

s32 CutsceneCmd_SetWin0EndAccel(s32 arg0, u8 *arg1)
{
  StoryCmd_ReadVec2((void *) arg0, (s32) (arg1 + 0x228), 8);
  M2C_FIELD(arg1, s32 *, 0x238) = (s32) (M2C_FIELD(arg1, s32 *, 0x238) | 1);
  return 1;
}

s32 CutsceneCmd_MoveWin0EndBy(s32 arg0, s32 arg1)
{
  Motion2D_StartMoveBy((void *) arg0, arg1 + 0x218, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin0EndTo(s32 arg0, s32 arg1)
{
  Motion2D_StartMoveTo((void *) arg0, arg1 + 0x218, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetSpriteBlend(u8 *arg0)
{
  u8 *var_r1;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  if (StoryActor_IsObjType(arg0) != 0)
  {
    if (M2C_FIELD(gCutsceneCmdS16, s16 *, 2) == 0)
    {
      var_r1 = arg0 + 0xD7;
      M2C_FIELD(var_r1, s8 *, 0) = 1;
    }
    else
    {
      var_r1 = arg0 + 0xD7;
      M2C_FIELD(var_r1, s8 *, 0) = 0;
    }
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_SetBlendAlpha(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x2E0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  if (((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2)) > 0x10U)
  {
    M2C_FIELD(arg1, u16 *, 0x2E0) = 0x10U;
  }
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x100;
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeInFrom(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x20);
  Fader_StartInPausedAt(arg1 + 0x1B8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 CutsceneCmd_BrightnessFadeOutFrom(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x20;
  Fader_StartOutPausedAt(arg1 + 0x1B8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) += 8;
  return 1;
}

s32 CutsceneCmd_PauseBrightnessFade(u8 *arg0, s32 arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) == 0)
  {
    Fader_Pause(arg1 + 0x1B8);
  }
  else
  {
    Fader_Resume(arg1 + 0x1B8);
  }
  M2C_FIELD(arg0 + 0xb4, void **, 0x0) += 4;
  return 1;
}

s32 CutsceneCmd_BlendFadeInFrom(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x40;
  Fader_StartInPausedAt(arg1 + 0x1C0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 CutsceneCmd_BlendFadeOutFrom(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x40;
  Fader_StartOutPausedAt(arg1 + 0x1C0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 CutsceneCmd_PauseBlendFade(u8 *arg0, s32 arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) == 0)
  {
    Fader_Pause(arg1 + 0x1C0);
  }
  else
  {
    Fader_Resume(arg1 + 0x1C0);
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_AlphaFadeInFrom(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x1000);
  Fader_StartInPausedAt(arg1 + 0x1D0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 CutsceneCmd_AlphaFadeOutFrom(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x1000);
  Fader_StartOutPausedAt(0x1D0 + arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 CutsceneCmd_PauseAlphaFade(u8 *arg0, s32 arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) == 0)
  {
    Fader_Pause(arg1 + 0x1D0);
  }
  else
  {
    Fader_Resume(arg1 + 0x1D0);
  }
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 CutsceneCmd_SetBrightnessTargets(void *arg0, void *arg1)
{
  *((u16 **) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, u16 **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x2E2) = Story_ConvertLayerMask((*((u16 **) (&gCutsceneCmdU16)))[1]);
  if ((*((u16 **) (&gCutsceneCmdU16)))[0] == 0x156)
  {
    M2C_FIELD(arg1, s32 *, 0x198) |= 0x4000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetWin1StartPos(s32 arg0, s32 arg1)
{
  StoryCmd_ReadVec2((void *) arg0, arg1 + 0x258, 4);
  return 1;
}

s32 CutsceneCmd_SetWin1StartVelocity(s32 arg0, s32 arg1)
{
  StoryCmd_ReadVec2((void *) arg0, arg1 + 0x260, 8);
  Motion2D_Start(arg1 + 0x258);
  return 1;
}

s32 CutsceneCmd_SetWin1StartAccel(s32 arg0, u8 *arg1)
{
  StoryCmd_ReadVec2((void *) arg0, (s32) (arg1 + 0x268), 8);
  M2C_FIELD(arg1, s32 *, 0x278) = (s32) (M2C_FIELD(arg1, s32 *, 0x278) | 1);
  return 1;
}

s32 CutsceneCmd_MoveWin1StartBy(s32 arg0, s32 arg1)
{
  Motion2D_StartMoveBy((void *) arg0, arg1 + 0x258, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin1StartTo(s32 arg0, s32 arg1)
{
  Motion2D_StartMoveTo((void *) arg0, arg1 + 0x258, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetWin1EndPos(s32 arg0, s32 arg1)
{
  StoryCmd_ReadVec2((void *) arg0, arg1 + 0x298, 4);
  return 1;
}

s32 CutsceneCmd_SetWin1EndVelocity(s32 arg0, s32 arg1)
{
  StoryCmd_ReadVec2((void *) arg0, arg1 + 0x2A0, 8);
  Motion2D_Start(arg1 + 0x298);
  return 1;
}

s32 CutsceneCmd_SetWin1EndAccel(s32 arg0, u8 *arg1)
{
  StoryCmd_ReadVec2((void *) arg0, (s32) (arg1 + 0x2A8), 8);
  M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B8) | 1);
  return 1;
}

s32 CutsceneCmd_MoveWin1EndBy(s32 arg0, s32 arg1)
{
  Motion2D_StartMoveBy((void *) arg0, arg1 + 0x298, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin1EndTo(s32 arg0, s32 arg1)
{
  Motion2D_StartMoveTo((void *) arg0, arg1 + 0x298, 0, 0);
  return 1;
}

s32 CutsceneCmd_EnableWindow(void *arg0, void *arg1)
{
  u16 m;
  *((u16 **) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, u16 **, 0xB4);
  if ((*((u16 **) (&gCutsceneCmdU16)))[0] != 0x13F)
  {
    m = 1;
    M2C_FIELD(arg1, u16 *, 0x2D8) |= 0x100;
  }
  else
  {
    m = 2;
    M2C_FIELD(arg1, u16 *, 0x2D8) |= 0x200;
  }
  if ((*((u16 **) (&gCutsceneCmdU16)))[1] == 0)
  {
    M2C_FIELD(arg1, u16 *, 0x2D8) |= m;
  }
  else
  {
    M2C_FIELD(arg1, u16 *, 0x2D8) &= ~m;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_AlphaFadeIn(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x1000;
  Fader_StartIn(arg1 + 0x1D0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}
