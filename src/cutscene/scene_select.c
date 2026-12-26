#include "global.h"

void Fader_Resume(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 4) = (u16) (0xFFF7 & M2C_FIELD(arg0, u16 *, 4));
}

void Fader_Tick(u8 *arg0)
{
  s32 v0;
  u16 temp_r0;
  v0 = M2C_FIELD(arg0, u16 *, 4) != 0;
  if (((u16) v0) && (!(8 & M2C_FIELD(arg0, u16 *, 4))))
  {
    temp_r0 = M2C_FIELD(arg0, u16 *, 0);
    if (((u32) temp_r0) < ((u32) M2C_FIELD(arg0, u16 *, 2)))
    {
      M2C_FIELD(arg0, u16 *, 0) = (u16) (temp_r0 + 1);
    }
  }
}

u16 Fader_GetLevel(u16 *arg0, u16 arg1)
{
  u16 v;
  if (arg0[2] == 0)
  {
    return 0;
  }
  if (arg0[2] & 1)
  {
    v = arg0[0];
  }
  else
  {
    v = arg0[1] - arg0[0];
  }
  if (v == arg0[1])
  {
    return arg1;
  }
  return (v * arg1) / arg0[1];
}

void Fader_ClearStarted(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 4) = (u16) (0xFFFB & M2C_FIELD(arg0, u16 *, 4));
}

s32 Fader_JustStarted(u8 *arg0)
{
  if (4 & M2C_FIELD(arg0 + 0x4, s16 *, 0x0))
  {
    return 1;
  }
  return 0;
}

s32 Fader_IsDone(u8 *arg0)
{
  if (M2C_FIELD(arg0, u16 *, 0) == M2C_FIELD(arg0, u16 *, 2))
  {
    return 1;
  }
  return 0;
}

s32 Fader_IsIn(u8 *arg0)
{
  if (2 & M2C_FIELD(arg0, u16 *, 4))
  {
    return 1;
  }
  return 0;
}

s32 Fader_IsOut(u8 *arg0)
{
  if (1 & M2C_FIELD(arg0, u16 *, 4))
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void SceneSelect_Clear(void)
{
  *((s32 *) (&gSceneSelection)) = 0;
}

u16 SceneSelect_GetWorld(void)
{
  return M2C_FIELD((u8 *) (&gSceneSelection), u16 *, 2);
}

u32 SceneSelect_GetStage(void)
{
  return (gSceneSelection >> 8) & 0xFF;
}

u8 SceneSelect_GetScene(void)
{
  return *((u8 *) (&gSceneSelection));
}

void SceneSelect_HandleInput(Sel_0339D8 *arg0) {
    KeyA_0339D8 *k = &(*(KeyA_0339D8 *) &gUnk_03005F68);
    s32 area = gSceneSelection >> 16;
    s32 stage = (gSceneSelection >> 8) & 0xFF;
    s32 n;
    s32 cnt;
    s32 st;

    if (k->f4 & 0x40) {
        if (arg0->f31A == 0) {
            arg0->f31A = arg0->f31C - 1;
        } else {
            arg0->f31A--;
        }
        m4aSongNumStart(0x78);
    } else if (k->f4 & 0x80) {
        if (++arg0->f31A >= arg0->f31C) {
            arg0->f31A = 0;
        }
        m4aSongNumStart(0x78);
    } else if (k->f2 & 1) {
        n = SceneViewed_GetStageMask(area, stage);
        n >>= arg0->f31A;
        n &= 1;
        if (n) {
            gSceneSelection = (area << 16) | (stage << 8) | arg0->f31A;
            arg0->f310 = 4;
            arg0->f32C = 0x3F;
            m4aSongNumStart(0x79);
        }
        return;
    } else if (k->f2 & 2) {
        arg0->f310 = 2;
        m4aSongNumStart(0x26F);
        return;
    }
    n = -1;
    st = 5;
    if (k->f4 & 0x10) {
        if (stage != 0) {
            n = stage - 1;
            st = 6;
        }
    } else if (k->f4 & 0x20) {
        if (stage < StoryScript_GetStageCount(area) - 1) {
            n = stage + 1;
        }
    }
    if (n >= 0) {
        cnt = StoryScript_GetSceneCount(area, n);
        if (cnt != 0 && SceneViewed_GetStageMask(area, n) != 0) {
            gSceneSelection = (area << 16) | (n << 8);
            arg0->f310 = st;
            arg0->f31A = 0;
            arg0->f31C = cnt;
            arg0->f312 = cnt;
            arg0->f320 = StorySelect_GetStageFile(area, n);
            arg0->f31E = n;
            m4aSongNumStart(0x320);
            return;
        }
    }
    n = -1;
    st = 7;
    if (k->f4 & 0x100) {
        if (area > 1) {
            n = area - 1;
            st = 8;
        }
    } else if (k->f4 & 0x200) {
        if (area <= 6) {
            n = area + 1;
        }
    }
    if (n >= 0) {
        cnt = StoryScript_GetSceneCount(n, 0);
        if (cnt != 0 && SceneViewed_GetStageMask(n, 0) != 0) {
            gSceneSelection = n << 16;
            arg0->f310 = st;
            arg0->f31A = 0;
            arg0->f31C = cnt;
            arg0->f312 = cnt;
            arg0->f320 = StorySelect_GetStageFile(n, 0);
            Story_SetWorld(n);
            arg0->f31E = 0;
            m4aSongNumStart(0x320);
        }
    }
}

void SceneSelect_Init(Rm_033C3C *p)
{
    s32 r;
    u32 a, b;
    StorySelect_ClearText(p);
    r = 0;
    if (gSceneSelection != 0) {
        a = gSceneSelection >> 16;
        b = (gSceneSelection >> 8) & 0xFF;
        if (StoryScript_GetStageCount(a) == 0)
            gSceneSelection = 0;
        else if (StoryScript_GetSceneCount(a, b) == 0)
            gSceneSelection = 0;
        else {
            r = SceneViewed_GetStageMask(a, b);
            if (r == 0)
                gSceneSelection = 0;
        }
    }
    if (gSceneSelection == 0) {
        a = 1;
        b = 1;
        gSceneSelection = (a << 16) | (b << 8);
        r = SceneViewed_GetStageMask(a, b);
    }
    if (r == 0) {
        p->f310 = 2;
    } else {
        p->f310 = 1;
        p->f312 = p->f31C = StoryScript_GetSceneCount(a, b);
        p->f31A = 0;
        p->f320 = StorySelect_GetStageFile(a, b);
        Story_SetWorld(a);
        p->f31E = b;
    }
}

void SceneSelect_Update(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = M2C_FIELD(arg0, u16 *, 0x310);
  switch (temp_r0)
  {
    case 3:
      SceneSelect_HandleInput(arg0);
      return;

    case 1:
      if (0 == M2C_FIELD(arg0, u16 *, 0x312))
    {
      M2C_FIELD(arg0, u16 *, 0x312) = M2C_FIELD(arg0, u16 *, 0x31C);
      return;
    }
      return;

    case 4:
      temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x32C) - 1;
      M2C_FIELD(arg0, u16 *, 0x32C) = temp_r0_2;
      if ((temp_r0_2 << 0x10) == 0)
    {
      M2C_FIELD(arg0, u16 *, 0x310) = 9U;
      return;
    }
      break;

    case 0:
      SceneSelect_Init(arg0);
      break;

  }

}

void SceneSelect_DrawCursor(u8 *arg0)
{
  s32 temp_r7;
  s32 var_r4;
  s32 var_r5;
  s32 var_r6;
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg0, u16 *, 0x310);
  if ((temp_r0 == 3) || ((temp_r0 == 4) && (((s32) (0xF & M2C_FIELD(arg0, s16 *, 0x32C))) <= 7)))
  {
    var_r6 = 0x6A;
    temp_r7 = (M2C_FIELD(arg0, u16 *, 0x31A) * 0x14) + 0x28;
    var_r5 = 0x2F4;
    var_r4 = 2;
    do
    {
      Oam_AddPriority(var_r5, 9, var_r6, temp_r7, -0x7fffc000, 1);
      var_r5 += 8;
      var_r6 += 0x20;
      var_r4 -= 1;
    }
    while (var_r4 >= 0);
  }
}

void TextMenu_HandleInput(Rm_033DF4 *p)
{
    Ky_033DF4 *k = &(*(Ky_033DF4 *) &gUnk_03005F68);
    u16 v = k->f4 & 0x80;
    if (v != 0) {
        if (p->f31A == 0) {
            p->f31A++;
            m4aSongNumStart(120);
        }
    } else if (k->f4 & 0x40) {
        if (p->f31A != 0) {
            p->f31A = 0;
            m4aSongNumStart(120);
        }
    } else if (k->f2 & 1) {
        if (p->f31A == 0) {
            p->f310 = 2;
            m4aSongNumStart(121);
            return;
        }
        p->f310 = 4;
        m4aSongNumStart(0x26F);
        return;
    } else if (k->f2 & 2) {
        p->f31A = 1;
        p->f310 = 4;
        m4aSongNumStart(0x26F);
        return;
    }
    if (p->fFC != 0 && p->f31A == 0) {
        v = k->f4 & 0x20;
        if (v != 0) {
            if (p->f312 != 0)
                p->f312--;
            else
                p->f312 = p->fFC - 1;
            m4aSongNumStart(800);
        } else if (k->f4 & 0x10) {
            p->f312++;
            if (p->f312 >= (u16)p->fFC)
                p->f312 = 0;
            m4aSongNumStart(800);
        }
    }
}

void TextMenu_Update(u8 *arg0)
{
  if (M2C_FIELD(arg0, u16 *, 0x310) == 1)
  {
    TextMenu_HandleInput(arg0);
  }
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_033F3C;
typedef struct Ent_s033F3C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_033F3C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_033F3C;
typedef struct { u8 p0[0xFC]; s32 fFC; u8 p100[0x210]; u16 f310, f312, f314, f316, f318, f31A; } Rm_033F3C;

void TextMenu_DrawCursor(void *p, void *q) {
    s32 t, x, y;
    switch (((Rm_033F3C *)p)->f310) {
    case 0:
    case 3:
    case 4:
        break;
    default:
        t = (((Ent_033F3C *)q)->ay >> 2) & 15;
        if (t > 7)
            t = 16 - t;
        t >>= 1;
        x = t + 17;
        if (t > 2)
            t = 2;
        else if (t > 1)
            t = 1;
        else
            t = 0;
        y = ((Rm_033F3C *)p)->f31A * 16 + 110;
        t = y - t;
        Oam_AddPriority(0x2C0, 12, x, t, 0, 0);
        break;
    }
}

s32 SceneSelect_GetExtraData(void)
{
  return 0;
}

void SceneSelect_Reset(void)
{
  SceneSelect_Clear();
}

void SceneSelect_ResetAll(void)
{
  s32 temp_r0;
  SceneSelect_Clear();
  temp_r0 = SceneSelect_GetExtraData();
  if (temp_r0 != 0)
  {
    memset((void *) temp_r0, 0, 0x88U);
  }
}

s32 SceneViewed_Access(s32 arg0, u32 arg1, u32 arg2, s32 arg3)
{
  if ((((arg0 < 1) || (arg0 > 17)) || (arg1 > 7)) || (arg2 > 7))
  {
    return -1;
  }
  if ((arg0 >= 9) && (arg0 <= 10))
  {
    return -1;
  }
  if (arg3 == 0)
  {
    if (((s32 (*)(s32)) CutsceneFlags_CheckSeen)(arg0) >= 0)
    {
      return 1;
    }
  }
  else
  {
    ((s32 (*)(s32)) CutsceneFlags_SetSeen)(arg0);
  }
  return 0;
}

s32 SceneViewed_IsSet(s32 arg0, s32 arg1, s32 arg2)
{
  s32 var_r0;
  var_r0 = SceneViewed_Access(arg0, (u32) arg1, (u32) arg2, 0);
  if (var_r0 < 0)
  {
    var_r0 = 0;
  }
  return var_r0;
}

void SceneViewed_Set(s32 arg0, s32 arg1, s32 arg2)
{
  SceneViewed_Access(arg0, (u32) arg1, (u32) arg2, 1);
}

s32 SceneViewed_GetStageMask(s32 arg0, s32 arg1)
{
  s32 temp_r0;
  s32 var_r6;
  s32 var_r4;
  if ((temp_r0 = StoryScript_GetSceneCount(arg0, arg1)) == 0)
  {
    return 0;
  }
  var_r6 = 0;
  var_r4 = 0;
  while (var_r4 < temp_r0)
  {
    if (SceneViewed_Access(arg0, arg1, var_r4, 0) > 0)
    {
      var_r6 |= 1 << var_r4;
    }
    var_r4 += 1;
  }

  return var_r6;
}

s32 CutsceneSound_GetSongId(u16 arg0)
{
  s32 sp0[52];
  u16 var_r4;
  var_r4 = arg0;
  memcpy((u8 *) sp0, gCutsceneSoundSongs, 0xD0U);
  if (((u32) var_r4) > 0x67U)
  {
    var_r4 = 0;
  }
  return (s32) M2C_FIELD((var_r4 * 2) + ((u8 *) sp0), u16 *, 0);
}

s32 CutsceneMusic_GetSongId(u16 arg0)
{
  s32 sp0[15];
  u16 var_r4;
  var_r4 = arg0;
  memcpy((u8 *) sp0, gCutsceneMusicSongs, 0x3AU);
  if (((u32) var_r4) > 0x1CU)
  {
    var_r4 = 0;
  }
  return (s32) M2C_FIELD((var_r4 * 2) + ((u8 *) sp0), u16 *, 0);
}

s32 CutsceneLoopSound_GetSongId(u16 arg0)
{
  s32 sp0[9];
  u16 var_r4;
  var_r4 = arg0;
  memcpy((u8 *) sp0, gCutsceneLoopSoundSongs, 0x22U);
  if (((u32) var_r4) > 0x10U)
  {
    var_r4 = 0;
  }
  return (s32) M2C_FIELD((var_r4 * 2) + ((u8 *) sp0), u16 *, 0);
}

void CutsceneSound_Play(u16 arg0)
{
  m4aSongNumStart((s32) ((u16) CutsceneSound_GetSongId(arg0)));
}

void CutsceneMusic_Play(u16 arg0)
{
  m4aSongNumStart((s32) ((u16) CutsceneMusic_GetSongId(arg0)));
}

void CutsceneMusic_Stop(u16 arg0)
{
  Sound_StopSongIfCurrent((s32) ((u16) CutsceneMusic_GetSongId(arg0)));
}

void CutsceneMusic_FadeOut(s32 arg0)
{
  u32 var_r1;
  var_r1 = ((u32) (arg0 << 0x10)) >> 0x14;
  if (var_r1 == 0)
  {
    var_r1 = 1;
  }
  m4aMPlayFadeOut((s32) gMPlayInfoBgm, (u16) var_r1);
}

void CutsceneMusic_FadeOutAlt(s32 arg0)
{
  u32 var_r1;
  var_r1 = ((u32) (arg0 << 0x10)) >> 0x14;
  if (var_r1 == 0)
  {
    var_r1 = 1;
  }
  m4aMPlayFadeOut((s32) gCutsceneMusicPlayerAlt, (u16) var_r1);
}

void CutsceneMusic_StartSpecial(void)
{
  Sound_RequestMode1();
}

void CutsceneMusic_StopSpecial(void)
{
  Sound_RequestMode2();
}

void CutsceneMusic_SetVolume(s32 arg0)
{
  s32 var_r2;
  arg0 = arg0 << 0x10;
  var_r2 = (u32) (((u32) (0x03FE0000 & arg0)) >> 0x10);
  if (var_r2 == 0)
  {
    var_r2 = 2;
  }
  m4aMPlayVolumeControl(gMPlayInfoBgm, 0xFFFFU, (s32) var_r2);
}

void CutsceneLoopSound_Play(u16 arg0)
{
  m4aSongNumStart((s32) ((u16) CutsceneLoopSound_GetSongId(arg0)));
}

void CutsceneLoopSound_Stop(u16 arg0)
{
  Sound_StopSongIfCurrent((s32) ((u16) CutsceneLoopSound_GetSongId(arg0)));
}

typedef struct { u8 p0[16]; s32 f10, f14, f18, f1C; } Hd_0341F4;

void CutsceneMode_Init(void)
{
    s32 a[3];
    s32 b, c;
    u8 *h;
    gUnk_03000058 = 0;
    gUnk_0300005A = 0;
    gCutsceneModeState = 0;
    gUnk_0300005E = 0;
    gUnk_03000066 = 0;
    gUnk_03000060 = 0;
    gUnk_03000062 = 0;
    gUnk_03000064 = 0;
    gUnk_03000068 = 0;
    gCutsceneWorkSize = 0;
    gUnk_03000070 = 1;
    gUnk_03000071 = 0;
    gUnk_03000072 = 0;
    h = gDecompressionBuffer;
    gCutsceneWorkSize = Story_InitWork(h);
    (*(Hd_0341F4 * *) &gCutsceneWork) = (Hd_0341F4 *)h;
    h = gCutsceneWorkSize + h;
    gCutsceneWorkSize = Story_AllocBuffers(h);
    Story_InitVideo(1, 1);
    StoryBg_Load(0, 1, (*(Hd_0341F4 * *) &gCutsceneWork)->f10, (*(Hd_0341F4 * *) &gCutsceneWork)->f14, (*(Hd_0341F4 * *) &gCutsceneWork)->f1C, &b, &c, a, 0);
}

void CutsceneMode_StateNop(void)
{
}

void CutsceneMode_RunScene(void)
{
  if (Story_UpdateScene() != 0)
  {
    gCutsceneModeState = 0;
    return;
  }
  Story_DrawScene(0);
}

void CutsceneMode_RunTextMenu(void)
{
  if (StoryPrompt_UpdateScene() != 0)
  {
    gCutsceneModeState = 0;
    return;
  }
  StoryPrompt_DrawScene(0);
}

void CutsceneMode_StateNop2(void)
{
}

void CutsceneMode_RunSceneSelect(void)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(gDecompressionBuffer, void **, 8);
  if (StorySelect_UpdateScene() != 0)
  {
    gCutsceneModeState = 0;
    return;
  }
  StorySelect_DrawScene(0);
  sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x310), 0x20, 0x78);
  sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x312), 0x20, 0x82);
  sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x31A), 0x20, 0x8C);
}

void CutsceneMode_RunText(void)
{
  s32 temp_r0;
  temp_r0 = StoryText_GetStatus(*((void **) gDecompressionBuffer));
  if (temp_r0 < 0)
  {
    gCutsceneModeState = 0;
    return;
  }
  if (temp_r0 > 0)
  {
    StoryText_Resume(*((void **) gDecompressionBuffer));
  }
  StoryText_Update(*((void **) gDecompressionBuffer));
  StoryText_Draw(*((void **) gDecompressionBuffer));
}

void CutsceneMode_Update(void)
{
  gCutsceneModeFuncs[gCutsceneModeState]();
}
