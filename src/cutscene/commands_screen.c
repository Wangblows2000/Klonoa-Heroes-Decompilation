#include "global.h"

s32 CutsceneCmd_SetSpriteFlip(struct CutsceneContext *arg0)
{
  *((u16 **) &gCutsceneCmdU16) = arg0->script;
  switch (((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->param1)
  {
    case 1:
      arg0->flip = 1;
      break;

    case 2:
      arg0->flip = 2;
      break;

    case 3:
      arg0->flip = 3;
      break;

    default:
      arg0->flip = 0;
      break;

  }

  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_FadePaletteFromColor(struct CutsceneContext *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r4;
  u16 var_r8;
  s32 var_r4;
  if (arg0->palette != 0)
  {
    gCutsceneCmdBytes = arg0->script;
    var_r4 = *((u8 *) (&arg0->script->param1));
    if (arg0->script->opcode == 0x119)
    {
      var_r8 = arg0->script->param3;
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
    PaletteFade_StartFromColor(arg1 + v0, arg0->palette, gCutsceneCmdBytes->param2, var_r8, var_r4);
  }
  arg0->script = &arg0->script->param4;
  return 1;
}

s32 CutsceneCmd_FadePaletteToColor(struct CutsceneContext *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r4;
  u16 var_r8;
  s32 var_r4;
  if (arg0->palette != 0)
  {
    gCutsceneCmdBytes = arg0->script;
    var_r4 = *((u8 *) (&arg0->script->param1));
    if (arg0->script->opcode == 0x11A)
    {
      var_r8 = arg0->script->param3;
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
    PaletteFade_StartToColor(arg1 + v0, arg0->palette, gCutsceneCmdBytes->param2, var_r8, var_r4);
  }
  arg0->script = &arg0->script->param4;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeIn(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  *((u16 **) &gCutsceneCmdU16) = arg0->script;
  arg1->screenFlags |= 0x20;
  Fader_StartIn(((u8 *) arg1) + 0x1B8, ((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->param1);
  if (((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->opcode == 0x151)
  {
    arg1->screenFlags |= 0x2000;
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeOut(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  *((u16 **) &gCutsceneCmdU16) = arg0->script;
  arg1->screenFlags |= 0x20;
  Fader_StartOut(((u8 *) arg1) + 0x1B8, ((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->param1);
  if (((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->opcode == 0x152)
  {
    arg1->screenFlags |= 0x2000;
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_SetBlendInTargets(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->blendTargets = Story_ConvertLayerMask(arg0->script->param1);
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_BlendFadeIn(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->screenFlags |= 0x40;
  Fader_StartIn(((u8 *) arg1) + 0x1C0, arg0->script->param1);
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_BlendFadeOut(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  struct CutsceneCommand *v0;
  gCutsceneCmdU16 = arg0->script;
  arg1->screenFlags |= 0x40;
  Fader_StartOut(((u8 *) arg1) + 0x1C0, arg0->script->param1);
  v0 = &arg0->script->param2;
  arg0->script = v0;
  return 1;
}

s32 CutsceneCmd_SetFader2Targets(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->fader2Targets = Story_ConvertLayerMask(arg0->script->param1);
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_StartFader2FadeIn(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->screenFlags |= 0x80;
  Fader_StartIn(((u8 *) arg1) + 0x1C8, arg0->script->param1);
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_StartFader2FadeOut(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->screenFlags |= 0x80;
  Fader_StartOut(((u8 *) arg1) + 0x1C8, arg0->script->param1);
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_SetWin0StartPos(struct CutsceneContext *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x1D8, 4);
  return 1;
}

s32 CutsceneCmd_SetWin0StartVelocity(struct CutsceneContext *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x1E0, 8);
  Motion2D_Start(arg1 + 0x1D8);
  return 1;
}

s32 CutsceneCmd_SetWin0StartAccel(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg1) + 0x1E8, 8);
  arg1->win0StartMotionFlags |= 1;
  return 1;
}

s32 CutsceneCmd_MoveWin0StartBy(struct CutsceneContext *arg0, s32 arg1)
{
  Motion2D_StartMoveBy(arg0, arg1 + 0x1D8, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin0StartTo(struct CutsceneContext *arg0, s32 arg1)
{
  Motion2D_StartMoveTo(arg0, arg1 + 0x1D8, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetWin0EndPos(struct CutsceneContext *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x218, 4);
  return 1;
}

s32 CutsceneCmd_SetWin0EndVelocity(struct CutsceneContext *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x220, 8);
  Motion2D_Start(arg1 + 0x218);
  return 1;
}

s32 CutsceneCmd_SetWin0EndAccel(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg1) + 0x228, 8);
  arg1->win0EndMotionFlags |= 1;
  return 1;
}

s32 CutsceneCmd_MoveWin0EndBy(struct CutsceneContext *arg0, s32 arg1)
{
  Motion2D_StartMoveBy(arg0, arg1 + 0x218, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin0EndTo(struct CutsceneContext *arg0, s32 arg1)
{
  Motion2D_StartMoveTo(arg0, arg1 + 0x218, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetSpriteBlend(struct CutsceneContext *arg0)
{
  u8 *var_r1;
  gCutsceneCmdS16 = arg0->script;
  if (StoryActor_IsObjType(arg0) != 0)
  {
    if (((s16) gCutsceneCmdS16->param1) == 0)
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
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_SetBlendAlpha(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->blendAlpha = arg0->script->param1;
  if (((u32) arg0->script->param1) > 0x10U)
  {
    arg1->blendAlpha = 0x10U;
  }
  arg1->screenFlags |= 0x100;
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeInFrom(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdS16x2 = arg0->script;
  arg1->screenFlags |= 0x20;
  Fader_StartInPausedAt(((u8 *) arg1) + 0x1B8, arg0->script->param1, arg0->script->param2);
  arg0->script = &arg0->script->param4;
  return 1;
}

s32 CutsceneCmd_BrightnessFadeOutFrom(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdS16x2 = arg0->script;
  arg1->screenFlags |= 0x20;
  Fader_StartOutPausedAt(((u8 *) arg1) + 0x1B8, arg0->script->param1, arg0->script->param2);
  *((void **) (&arg0->script)) += 8;
  return 1;
}

s32 CutsceneCmd_PauseBrightnessFade(struct CutsceneContext *arg0, s32 arg1)
{
  gCutsceneCmdS16 = arg0->script;
  if (((s16) arg0->script->param1) == 0)
  {
    Fader_Pause(arg1 + 0x1B8);
  }
  else
  {
    Fader_Resume(arg1 + 0x1B8);
  }
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_BlendFadeInFrom(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdS16x2 = arg0->script;
  arg1->screenFlags |= 0x40;
  Fader_StartInPausedAt(((u8 *) arg1) + 0x1C0, arg0->script->param1, arg0->script->param2);
  arg0->script = &arg0->script->param4;
  return 1;
}

s32 CutsceneCmd_BlendFadeOutFrom(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdS16x2 = arg0->script;
  arg1->screenFlags |= 0x40;
  Fader_StartOutPausedAt(((u8 *) arg1) + 0x1C0, arg0->script->param1, arg0->script->param2);
  arg0->script = &arg0->script->param4;
  return 1;
}

s32 CutsceneCmd_PauseBlendFade(struct CutsceneContext *arg0, s32 arg1)
{
  gCutsceneCmdS16 = arg0->script;
  if (((s16) arg0->script->param1) == 0)
  {
    Fader_Pause(arg1 + 0x1C0);
  }
  else
  {
    Fader_Resume(arg1 + 0x1C0);
  }
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_AlphaFadeInFrom(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdS16x2 = arg0->script;
  arg1->screenFlags |= 0x1000;
  Fader_StartInPausedAt(((u8 *) arg1) + 0x1D0, arg0->script->param1, arg0->script->param2);
  arg0->script = &arg0->script->param4;
  return 1;
}

s32 CutsceneCmd_AlphaFadeOutFrom(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdS16x2 = arg0->script;
  arg1->screenFlags |= 0x1000;
  Fader_StartOutPausedAt(0x1D0 + ((u8 *) arg1), arg0->script->param1, arg0->script->param2);
  arg0->script = &arg0->script->param4;
  return 1;
}

s32 CutsceneCmd_PauseAlphaFade(struct CutsceneContext *arg0, s32 arg1)
{
  gCutsceneCmdS16 = arg0->script;
  if (((s16) arg0->script->param1) == 0)
  {
    Fader_Pause(arg1 + 0x1D0);
  }
  else
  {
    Fader_Resume(arg1 + 0x1D0);
  }
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 CutsceneCmd_SetBrightnessTargets(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  *((u16 **) &gCutsceneCmdU16) = arg0->script;
  arg1->brightnessTargets = Story_ConvertLayerMask(((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->param1);
  if (((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->opcode == 0x156)
  {
    arg1->screenFlags |= 0x4000;
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_SetWin1StartPos(struct CutsceneContext *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x258, 4);
  return 1;
}

s32 CutsceneCmd_SetWin1StartVelocity(struct CutsceneContext *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x260, 8);
  Motion2D_Start(arg1 + 0x258);
  return 1;
}

s32 CutsceneCmd_SetWin1StartAccel(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg1) + 0x268, 8);
  arg1->win1StartMotionFlags |= 1;
  return 1;
}

s32 CutsceneCmd_MoveWin1StartBy(struct CutsceneContext *arg0, s32 arg1)
{
  Motion2D_StartMoveBy(arg0, arg1 + 0x258, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin1StartTo(struct CutsceneContext *arg0, s32 arg1)
{
  Motion2D_StartMoveTo(arg0, arg1 + 0x258, 0, 0);
  return 1;
}

s32 CutsceneCmd_SetWin1EndPos(struct CutsceneContext *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x298, 4);
  return 1;
}

s32 CutsceneCmd_SetWin1EndVelocity(struct CutsceneContext *arg0, s32 arg1)
{
  StoryCmd_ReadVec2(arg0, arg1 + 0x2A0, 8);
  Motion2D_Start(arg1 + 0x298);
  return 1;
}

s32 CutsceneCmd_SetWin1EndAccel(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg1) + 0x2A8, 8);
  arg1->win1EndMotionFlags |= 1;
  return 1;
}

s32 CutsceneCmd_MoveWin1EndBy(struct CutsceneContext *arg0, s32 arg1)
{
  Motion2D_StartMoveBy(arg0, arg1 + 0x298, 0, 0);
  return 1;
}

s32 CutsceneCmd_MoveWin1EndTo(struct CutsceneContext *arg0, s32 arg1)
{
  Motion2D_StartMoveTo(arg0, arg1 + 0x298, 0, 0);
  return 1;
}

s32 CutsceneCmd_EnableWindow(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  u16 m;
  *((u16 **) &gCutsceneCmdU16) = arg0->script;
  if (((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->opcode != 0x13F)
  {
    m = 1;
    arg1->windowFlags |= 0x100;
  }
  else
  {
    m = 2;
    arg1->windowFlags |= 0x200;
  }
  if (((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->param1 == 0)
  {
    arg1->windowFlags |= m;
  }
  else
  {
    arg1->windowFlags &= ~m;
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 CutsceneCmd_AlphaFadeIn(struct CutsceneContext *arg0, struct CutsceneScreen *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->screenFlags |= 0x1000;
  Fader_StartIn(((u8 *) arg1) + 0x1D0, arg0->script->param1);
  arg0->script = &arg0->script->param2;
  return 1;
}
