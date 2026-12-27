#include "global.h"

s32 Save_WriteSection(struct SaveWriteBuffer *a, s32 b, u32 c, struct SaveProgressHeader *d)
{
  struct MapFlags *p;
  s32 n;
  switch (c)
  {
    case 0:
      d->mapFlagsPosition = b;
      n = 0x800;
      p = &gMapFlags;
      goto z;

    case 1:
      d->eventFlagsPosition = b;
      p = gEventFlags;
      n = 0x80;
      goto z;

    case 2:
      d->seenEventsPosition = b;
      p = gSeenEventFlags;
      n = 0x40;
      goto z;

    case 3:
      d->globalVarsPosition = b;
      n = 0x200;
      p = (u8 *) ((struct MapFlags *) &gGlobalVars);
      z:
    b = Save_WriteWords(a, b, p, n);

  }

  return b;
}

s32 Save_WriteProgress(struct SaveWriteBuffer *arg0)
{
  struct SaveProgressHeader s;
  s32 n;
  s.magic = 16;
  s.headerSize = 0x60;
  s.sectionsSize = 0xAC0;
  s.storyWorld = gProgressWorld;
  s.storyStage = gProgressStage;
  s.storyStep = gProgressStep;
  s.partySkills = gPartySkills;
  if (((s8) gGameState.nextWorld) == 0)
    Party_RestoreMembers();
  s.partyMembers = gPartyMembers;
  s.money = gGameState.money;
  s.windowFrame = gGameState.windowFrame;
  s.options = (gGameState.messagesEnabled & 0xF) << 4 | ((u8) gGameState.buttonSetting) & 0xF;
  if (((s8) ((u8) gGameState.world)) == 10 && ((s8) gGameState.stageResult) == 3)
    s.nextWorld = 20;
  else
    s.nextWorld = gGameState.nextWorld;
  s.nextStage = gGameState.nextStage;
  s.nextArea = gGameState.nextArea;
  s.nextEntrance = gGameState.nextEntrance;
  s.activeCharacter = gGameState.activeCharacter;
  s.reservedZero0 = 0;
  s.reservedZero1 = 0;
  Character_GetSaveFields(0, &s.klonoaLevel, &s.klonoaExp, &s.klonoaHp, &s.klonoaGauge, &s.klonoaAilments);
  Character_GetSaveFields(1, &s.guntzLevel, &s.guntzExp, &s.guntzHp, &s.guntzGauge, &s.guntzAilments);
  Character_GetSaveFields(2, &s.pangoLevel, &s.pangoExp, &s.pangoHp, &s.pangoGauge, &s.pangoAilments);
  s.klonoaMedal = gPartyMemberRanks.klonoaRank;
  s.guntzMedal = gPartyMemberRanks.guntzRank;
  s.pangoMedal = gPartyMemberRanks.pangoRank;
  s.sectionOrder = Random_Next() & 3;
  n = s.headerSize / 4;
  switch (s.sectionOrder)
  {
    case 0:

    default:
      s.sectionOrder = 0;
      n = Save_WriteSection(arg0, n, 0, &s);
      n = Save_WriteSection(arg0, n, 1, &s);
      n = Save_WriteSection(arg0, n, 2, &s);
      n = Save_WriteSection(arg0, n, 3, &s);
      break;

    case 1:
      n = Save_WriteSection(arg0, n, 1, &s);
      n = Save_WriteSection(arg0, n, 2, &s);
      n = Save_WriteSection(arg0, n, 3, &s);
      n = Save_WriteSection(arg0, n, 0, &s);
      break;

    case 2:
      n = Save_WriteSection(arg0, n, 2, &s);
      n = Save_WriteSection(arg0, n, 3, &s);
      n = Save_WriteSection(arg0, n, 0, &s);
      n = Save_WriteSection(arg0, n, 1, &s);
      break;

    case 3:
      n = Save_WriteSection(arg0, n, 3, &s);
      n = Save_WriteSection(arg0, n, 0, &s);
      n = Save_WriteSection(arg0, n, 1, &s);
      n = Save_WriteSection(arg0, n, 2, &s);
      break;

  }

  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_WriteWords)(arg0, 0, &s, s.headerSize);
  n *= 4;
  if (n == s.headerSize + s.sectionsSize)
    return n;
  return 0;
}

s32 Save_ReadWords(struct SaveBuffer *a, s32 b, struct MapFlags *c, u32 d)
{
  u32 i;
  d >>= 2;
  for (i = 0; i < d; i++)
  {
    ((s32 *) c)[i] = ((s32 *) a)[b++];
  }

  return b;
}

typedef struct { s16 f0, f2, f4, f6; s32 f8; u8 fC; u8 pD[3]; } SvRec_054804;
typedef struct { u16 f0; s16 f2, f4; u8 f6, f7; u16 f8; u8 fA, fB; s32 fC; u8 f10, f11, f12, f13, f14, f15, f16, f17; u8 p18[8]; SvRec_054804 r[3]; s32 ofs[4]; } Sv_054804;
struct G548_054804 { u8 p[0xCC]; u8 fCC; u8 pCD[3]; u8 fD0, fD1, fD2, fD3; u8 pD4[0x25]; u8 fF9, fFA; u8 pFB; u16 fFC, fFE; u8 p100[5]; u8 f105; u8 p106[0x52]; s32 f158; s32 f15C; s32 f160; };

s32 Save_ReadProgress(struct SaveBuffer *arg0)
{
  Sv_054804 s;
  u32 n;
  u32 k;
  s32 n2;
  u8 *q;
  struct G548_054804 *g;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, 0, (struct MapFlags *) &s, 0x60);
  if (s.f0 != 0x10)
    return 0;
  k = 0x800;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, ((struct MapFlags *) &s)->sectionPositions[0], &gMapFlags, k);
  n = k;
  n += 0x60;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, ((struct MapFlags *) &s)->sectionPositions[1], gEventFlags, 0x80);
  n += 0x80;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, ((struct MapFlags *) &s)->sectionPositions[2], gSeenEventFlags, 0x40);
  n += 0x40;
  k = 0x200;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, ((struct MapFlags *) &s)->sectionPositions[3], (struct MapFlags *) &gGlobalVars, k);
  n += k;
  if (n != ((struct MapFlags *) &s)->headerSize + ((struct MapFlags *) &s)->sectionsSize)
    return 0;
  gProgressWorld = ((struct MapFlags *) &s)->storyWorld;
  gProgressStage = ((struct MapFlags *) &s)->storyStage;
  gProgressStep = ((struct MapFlags *) &s)->storyStep;
  gPartySkills = ((struct MapFlags *) &s)->partySkills;
  gPartyMembers = ((struct MapFlags *) &s)->partyMembers;
  gPartyMemberRanks.klonoaRank = ((struct MapFlags *) &s)->klonoaMedal;
  gPartyMemberRanks.guntzRank = ((struct MapFlags *) &s)->guntzMedal;
  gPartyMemberRanks.pangoRank = ((struct MapFlags *) &s)->pangoMedal;
  gGameState.money = ((struct MapFlags *) &s)->money;
  gGameState.windowFrame = ((struct MapFlags *) &s)->windowFrame;
  gGameState.buttonSetting = (n2 = ((struct MapFlags *) &s)->options & 0xF);
  gGameState.messagesEnabled = ((struct MapFlags *) &s)->options >> 4;
  if (((u8) gGameState.buttonSetting) == 0)
  {
    gGameState.shoulderKey1 = 0x200;
    gGameState.shoulderKey2 = 0x100;
  }
  else
  {
    gGameState.shoulderKey1 = 0x100;
    gGameState.shoulderKey2 = 0x200;
  }
  gGameState.nextWorld = ((struct MapFlags *) &s)->nextWorld;
  gGameState.nextStage = ((struct MapFlags *) &s)->nextStage;
  gGameState.nextArea = ((struct MapFlags *) &s)->nextArea;
  gGameState.nextEntrance = ((struct MapFlags *) &s)->nextEntrance;
  gGameState.world = ((struct MapFlags *) &s)->nextWorld;
  gGameState.activeCharacter = ((struct MapFlags *) &s)->activeCharacter;
  Party_FixActiveMember();
  ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(0, ((struct MapFlags *) &s)->klonoaLevel, ((struct MapFlags *) &s)->klonoaExp, ((struct MapFlags *) &s)->klonoaHp, ((struct MapFlags *) &s)->klonoaGauge, ((struct MapFlags *) &s)->klonoaAilments);
  ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(1, ((struct MapFlags *) &s)->guntzLevel, ((struct MapFlags *) &s)->guntzExp, ((struct MapFlags *) &s)->guntzHp, ((struct MapFlags *) &s)->guntzGauge, ((struct MapFlags *) &s)->guntzAilments);
  ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(2, ((struct MapFlags *) &s)->pangoLevel, ((struct MapFlags *) &s)->pangoExp, ((struct MapFlags *) &s)->pangoHp, ((struct MapFlags *) &s)->pangoGauge, ((struct MapFlags *) &s)->pangoAilments);
  Characters_RefreshAll();
  return n;
}

void Game_CheckSoftReset(void)
{
  u16 a = gInput.heldKeys;
  u16 b = gInput.pressedKeys;
  if ((a & 15) == 15 && b & 15)
  {
    Game_SoftReset();
  }
}

void System_Init(void)
{
  M2C_FIELD(&gInput, s8 *, 0) = 0;
  gInput.pauseFlags[1] = 0;
  gInput.vblankCallback = 0;
  gInput.randomSeed = 0;
  gInput.unk_58 = 0;
  gInput.pauseFlags[5] = 0;
  Keys_Init();
  Palette_Init();
}

void System_ClearMemory(void)
{
  volatile u32 t;
  struct MemoryClearDma *d;
  t = 0;
  d = 0x40000D4;
  d->src = &t;
  d->dest = 0x2000000;
  d->control = 0x85010000;
  d->control;
  t = 0;
  d = 0x40000D4;
  d->src = &t;
  d->dest = 0x3000000;
  d->control = 0x85001F80;
  d->control;
  t = 0;
  d = 0x40000D4;
  d->src = &t;
  d->dest = 0x6000000;
  d->control = 0x85006000;
  d->control;
  t = 0;
  d = 0x40000D4;
  d->src = &t;
  d->dest = 0x5000000;
  d->control = 0x85000100;
  d->control;
  t = 160;
  d = 0x40000D4;
  d->src = &t;
  d->dest = 0x7000000;
  d->control = 0x85000100;
  d->control;
}

struct D_054AA4 { u32 s, d, c; };

void Video_ClearVramAndPalette(void)
{
  s32 z;
  volatile struct D_054AA4 *d;
  z = 0;
  d = 0x40000D4;
  d->s = &z;
  d->d = 0x6000000;
  d->c = 0x85006000;
  d->c;
  z = 0;
  d->s = &z;
  d->d = 0x5000000;
  d->c = 0x85000100;
  d->c;
}

void Keys_Init(void)
{
  s32 i;
  gInput.heldKeys = 0;
  gInput.pressedKeys = 0;
  gInput.repeatKeys = 0;
  gInput.releasedKeys = 0;
  gInput.repeatConfig[0] = 32;
  gInput.repeatConfig[1] = 0;
  gInput.repeatConfig[2] = 4;
  for (i = 15; i >= 0; i--)
  {
    gInput.keyHoldFrames[i] = 0;
  }

}

void Keys_SetRepeat(s32 arg0, s32 arg1)
{
  M2C_FIELD(&gInput, s16 *, 0x10) = arg0;
  gInput.repeatConfig[1] = arg1;
}

void Keys_Update(void)
{
  u16 k;
  u16 old;
  u16 delay;
  u16 cnt;
  u16 rate;
  u16 i;
  u16 *p;
  k = *((volatile u16 *) 0x4000130) ^ 0x3FF;
  old = gInput.heldKeys;
  gInput.pressedKeys;
  delay = gInput.repeatConfig[0];
  cnt = gInput.repeatConfig[1]++;
  rate = gInput.repeatConfig[2];
  p = gInput.keyHoldFrames;
  gInput.heldKeys = k;
  gInput.pressedKeys = k & ~old;
  gInput.releasedKeys = old & ~k;
  gInput.repeatKeys = gInput.pressedKeys;
  for (i = 0; i < 16; i++, k >>= 1, p++)
  {
    *p = (k & 1) ? (*p + 1) : (0);
    if (cnt % rate == 0 && *p > delay)
      gInput.repeatKeys |= 1 << i;
  }

}

void Intr_DummyCallback(void)
{
}

void Intr_SetVBlankFlag(void)
{
  gUnk_03007FF8 = 1;
}

void Intr_ClearVBlankFlag(void)
{
  *((u16 *) &gUnk_03007FF8) &= 0xFFFE;
}

struct D_054BF8 { u32 s, d, c; };

void Intr_Init(void)
{
  volatile struct D_054BF8 *d;
  s32 z;
  struct Input *p;
  Intr_ClearVBlankFlag();
  p = &gInput;
  p->vblankCallback = 0;
  p->hblankCallback = 0;
  p->unusedCallback = 0;
  d = 0x40000D4;
  d->s = 0x8000104;
  d->d = (u32) gIntrHandlerRam;
  d->c = 0x84000200;
  d->c;
  *((u32 *) gUnk_03007FFC) = (u32) gIntrHandlerRam;
}

void Intr_VBlank(void)
{
  struct VBlankDma *d;
  s8 i;
  m4aSoundVSync();
  if (gGameState.soundModeRequest)
  {
    if (gGameState.soundModeRequest == 1)
      Sound_SetMode97FC00();
    else
      if (gGameState.soundModeRequest == 2)
      Sound_SetMode93EC00();
    gGameState.soundModeRequest = 0;
  }
  d = 0x40000B0;
  d->src = 0;
  d->dest = 0;
  d->control = 0;
  d->control;
  if (gGameState.hblankDmaEnabled == 1)
  {
    i = ((u8) gGameState.hblankDmaBuffer) & 1;
    d->src = gGameState.hblankDmaSrc[i];
    d->dest = gGameState.hblankDmaDest[i];
    d->control = gGameState.hblankDmaControl[i];
    d->control;
  }
  ((void (*)(void)) Sound_Main)();
  {
    struct Input *g = &gInput;
    g->vblankCount++;
  }
  Intr_SetVBlankFlag();
}

void Intr_RunVBlankCallback(void)
{
  ((s32 (*)()) gInput.vblankCallback)();
}

void Intr_SetVBlankCallback(s32 arg0)
{
  gInput.vblankCallback = arg0;
  if (arg0 == 0)
  {
    gInput.vblankCallback = (s32) Intr_DummyCallback;
  }
}

void Intr_WaitVBlank(void)
{
  Intr_ClearVBlankFlag();
  gInput.vblankCount = 0;
  VBlankIntrWait();
}

void Intr_HBlank(void)
{
  M2C_FIELD((s16 *) 0x04000202, s16 *, 0) = 2;
  gUnk_03007FF8 = 2;
}

void Intr_ClearHBlankFlag(void)
{
  *((u16 *) &gUnk_03007FF8) &= 0xFFFD;
}

void Intr_SetHBlankCallback(s32 arg0)
{
  gInput.hblankCallback = arg0;
  if (arg0 == 0)
  {
    gInput.hblankCallback = (s32) Intr_DummyCallback;
  }
}

void Intr_RunHBlankCallback(void)
{
  ((s32 (*)()) gInput.hblankCallback)();
}

void Intr_Timer3(void)
{
  ((s32 (*)()) gInput.timer3Callback)();
  gGameState.timer3Fired = 1;
}

void *Intr_SetTimer3Callback(s32 arg0)
{
  gInput.timer3Callback = arg0;
  if (arg0 == 0)
  {
    gInput.timer3Callback = (s32) Intr_DummyCallback;
  }
  return &gInput.timer3Callback;
}

void System_Hang(void)
{
  loop_1:
  goto loop_1;

}

void Random_SeedFromTimer(s32 arg0)
{
  s32 temp_r1;
  temp_r1 = arg0 & 0x7FFF;
  if (temp_r1 != 0)
  {
    gRandomState = temp_r1;
    return;
  }
  gRandomState = 1;
}

s32 Random_Next(void)
{
  s32 temp_r0;
  temp_r0 = 0x41C64E6D * gRandomState + 0x3039 & 0x7FFFFFFF;
  gRandomState = temp_r0;
  return temp_r0;
}

void Random_SetState(s32 arg0)
{
  gRandomState = arg0;
}

s32 Random_GetState(void)
{
  return gRandomState;
}

extern u8 gEnemyPaletteGroups_054E34[][8] __asm__("gEnemyPaletteGroups");

void EnemyPalette_AssignSlot(s32 a, s32 b)
{
  s32 i;
  s32 j;
  s32 f;
  s32 c;
  for (i = 0; gEnemyPaletteGroups_054E34[i][0] != 0; i++)
  {
    f = 0;
    j = 0;
    do
    {
      c = gEnemyPaletteGroups_054E34[i][j];
      if (c == a)
      {
        f = 1;
      }
      j++;
      if (f == 1)
      {
        break;
      }
      if (c == 0)
      {
        break;
      }
    }
    while (1);
    if (f == 1)
    {
      found:
      for (j = 0; (c = gEnemyPaletteGroups_054E34[i][j]) != 0; j++)
      {
        gEnemyPaletteSlots[c] = gNextEnemyPaletteSlot;
      }

      return;
    }
  }

  if (b == 0)
  {
    gEnemyPaletteSlots[a] = gNextEnemyPaletteSlot;
  }
}

struct D_054EB4 { u32 s, d, c; };

void EnemyPalette_Reset(void)
{
  s32 z = 0;
  volatile struct D_054EB4 *d = 0x40000D4;
  d->s = &z;
  d->d = (u32) gEnemyPaletteSlots;
  d->c = 0x8500002D;
  d->c;
  gNextEnemyPaletteSlot = 8;
}

void EnemyPalette_Load(s32 arg0, struct FileData *arg1, s32 arg2)
{
  if (((s32) (*((s8 *) &gNextEnemyPaletteSlot))) <= 0xE && (arg2 != 0 || M2C_FIELD(arg0 + gEnemyPaletteSlots, u8 *, 0) == 0))
  {
    EnemyPalette_AssignSlot(arg0, arg2);
    Palette_LoadSlot(*((s8 *) &gNextEnemyPaletteSlot), 1, arg1);
    *((s8 *) &gNextEnemyPaletteSlot) = ((u8) (*((s8 *) &gNextEnemyPaletteSlot))) + 1;
  }
}

u8 EnemyPalette_GetSlot(s32 arg0)
{
  return M2C_FIELD(arg0 + gEnemyPaletteSlots, u8 *, 0);
}

struct T_054F38 { u8 a, b, c, d; u16 e, f; };

s32 Palette_FindSlot(u16 *a, s32 b)
{
  struct T_054F38 *p = (struct StagedColor *) (&((struct T_054F38 *) &gPaletteStaging)[b * 256]);
  s32 i;
  s32 j;
  s32 n;
  for (i = 0; i < 16; i++)
  {
    u16 *q = a;
    n = 15;
    j = 0;
    do
    {
      if (j != 0 && ((struct StagedColor *) p)->color == *q)
      {
        n--;
      }
      j++;
      p++;
      q++;
    }
    while (j < 16);
    if (n == 0)
    {
      return i;
    }
  }

  return -1;
}

u16 Palette_GetColor(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = &gPaletteBuffer;
  return M2C_FIELD((arg0 + (arg1 << 8) << 1) + v0, s16 *, 0);
}

struct StagedColor *Palette_SetColor(s32 arg0, s32 arg1)
{
  u8 *v0;
  struct StagedColor *temp_r0;
  v0 = gPaletteStaging;
  temp_r0 = arg0 * 8 + v0;
  temp_r0->color = arg1;
  temp_r0->isStaged = 1;
  return temp_r0;
}

struct T_054FA8 { u8 a, b, c, d; u16 e, f; };

void Palette_LoadSlot(s32 a, s32 b, u16 *c)
{
  struct T_054FA8 *p = (struct StagedColor *) (&((struct T_054FA8 *) &gPaletteStaging)[a * 16 + b * 256]);
  u8 o = 1;
  s32 i = 15;
  do
  {
    ((struct StagedColor *) p)->color = *c;
    ((struct StagedColor *) p)->isStaged = o;
    i--;
    p++;
    c++;
  }
  while (i >= 0);
}

void Palette_Load(s32 arg0, s32 arg1, s32 arg2, struct FileData *arg3)
{
  s32 var_r2;
  u8 *var_r3;
  u8 *var_r1;
  var_r3 = arg3;
  var_r1 = (arg0 * 0x10 + (arg1 << 8)) * 8 + ((u8 *) gPaletteStaging);
  var_r2 = arg2 * 0x10;
  if (var_r2 > 0)
  {
    do
    {
      ((struct StagedColor *) var_r1)->color = ((struct FileData *) var_r3)->unk_00;
      ((struct StagedColor *) var_r1)->isStaged = 1;
      var_r2 -= 1;
      var_r1 += 8;
      var_r3 += 2;
    }
    while (var_r2 != 0);
  }
}

void Palette_Init(void)
{
  s32 i;
  s32 *q = &gPaletteStaging;
  s32 z = 0;
  u16 *p = gPaletteBuffer;
  for (i = 0x200; i != 0; i--)
  {
    *(q++) = z;
    *(p++) = z;
  }

}

void Palette_ClearBuffer(void)
{
  s32 i;
  u16 *p;
  u16 z = 0;
  p = gPaletteBuffer;
  for (i = 0x200; i != 0; i--)
  {
    *(p++) = z;
  }

}

struct T_055044 { s8 a, b, c, d; u16 e, f; };

void Palette_ApplyStaged(void)
{
  s32 v1;
  s16 v0;
  struct T_055044 *p = &gPaletteStaging;
  s32 new_var3;
  struct T_055044 *new_var2;
  int new_var;
  u16 *q = gPaletteBuffer;
  u16 *b = q;
  s8 z = 0;
  s32 i = 0x200;
  do
  {
    if (p->a)
    {
      new_var2 = p;
      *q = p->e;
      new_var2->a = z;
    }
    i--;
    p++;
    q++;
  }
  while (0 != i);
  v0 = *b != 0x7FFF;
  if (v0)
  {
    new_var = *b != 0x3FBE;
    v1 = new_var;
    if (v1)
    {
      q = b;
      *q = (new_var3 = i);
      return;
    }
  }
  return;
}

s32 Palette_CopyToHardware(void)
{
  ((struct
  {
    s32 *f;
  } *) ((void *) 0x040000D4))->f = gPaletteBuffer;
  ((struct
  {
    u8 pad[4];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f = 0x05000000;
  return ((struct
  {
    u8 pad[8];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f = -0x7ffffe00;
}

s32 IoRegs_Clear(void)
{
  s32 sp0;
  sp0 = 0;
  ((struct
  {
    s32 *f;
  } *) ((void *) 0x040000D4))->f = &sp0;
  ((struct
  {
    u8 pad[4];
    s32 *f;
  } *) ((void *) 0x040000D4))->f = gIoRegBuffer;
  ((struct
  {
    u8 pad[8];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f = 0x85000040;
  return ((struct
  {
    u8 pad[8];
    volatile s32 f;
  } *) ((void *) 0x040000D4))->f;
}

void IoRegs_Set(s32 arg0, u16 arg1)
{
  u8 *v0;
  if (0xFC000000 + arg0 <= 0x60U)
  {
    v0 = gIoRegBuffer;
    M2C_FIELD((0xFC000000 + arg0 >> 1) * 2 + v0, u16 *, 0) = arg1;
  }
}
