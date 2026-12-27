#include "global.h"

s32 Save_WriteSection(struct SaveInfo4 *a, s32 b, u32 c, struct SaveInfo *d)
{
  struct MapFlags *p;
  s32 n;
  switch (c)
  {
    case 0:
      d->unk_50 = b;
      n = 0x800;
      p = &gMapFlags;
      goto z;

    case 1:
      d->unk_54 = b;
      p = gEventFlags;
      n = 0x80;
      goto z;

    case 2:
      d->unk_58 = b;
      p = gSeenEventFlags;
      n = 0x40;
      goto z;

    case 3:
      d->unk_5C = b;
      n = 0x200;
      p = (u8 *) ((struct MapFlags *) (&gGlobalVars));
      z:
    b = Save_WriteWords(a, b, p, n);

  }

  return b;
}

s32 Save_WriteProgress(struct SaveInfo4 *arg0)
{
  struct SaveInfo s;
  s32 n;
  s.unk_00 = 16;
  s.unk_02 = 0x60;
  s.unk_04 = 0xAC0;
  s.unk_06 = gProgressWorld;
  s.unk_07 = gProgressStage;
  s.unk_08 = gProgressStep;
  s.unk_0A = gPartySkills;
  if (((s8) ((struct GameState *) (&gGameState))->unk_D0) == 0)
    Party_RestoreMembers();
  s.unk_0B = gPartyMembers;
  s.unk_0C = ((struct GameState *) (&gGameState))->unk_160;
  s.unk_10 = ((struct GameState *) (&gGameState))->unk_105;
  s.unk_11 = (((struct GameState *) (&gGameState))->unk_FA & 0xF) << 4 | ((u8) ((struct GameState *) (&gGameState))->unk_F9) & 0xF;
  if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC)) == 10 && ((s8) ((struct GameState *) (&gGameState))->unk_120) == 3)
    s.unk_14 = 20;
  else
    s.unk_14 = ((struct GameState *) (&gGameState))->unk_D0;
  s.unk_15 = ((struct GameState *) (&gGameState))->unk_D1;
  s.unk_16 = ((struct GameState *) (&gGameState))->unk_D2;
  s.unk_17 = ((struct GameState *) (&gGameState))->unk_D3;
  s.unk_13 = ((struct GameState *) (&gGameState))->unk_158;
  s.unk_18 = 0;
  s.unk_1C = 0;
  Character_GetSaveFields(0, &s.unk_20, &s.unk_22, &s.unk_24, &s.unk_26, &s.unk_28);
  Character_GetSaveFields(1, &s.unk_30, &s.unk_32, &s.unk_34, &s.unk_36, &s.unk_38);
  Character_GetSaveFields(2, &s.unk_40, &s.unk_42, &s.unk_44, &s.unk_46, &s.unk_48);
  s.unk_2C = gPartyMemberRanks.unk_00;
  s.unk_3C = gPartyMemberRanks.unk_01;
  s.unk_4C = gPartyMemberRanks.unk_02;
  s.unk_12 = Random_Next() & 3;
  n = s.unk_02 / 4;
  switch (s.unk_12)
  {
    case 0:

    default:
      s.unk_12 = 0;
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

  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_WriteWords)(arg0, 0, &s, s.unk_02);
  n *= 4;
  if (n == s.unk_02 + s.unk_04)
    return n;
  return 0;
}

s32 Save_ReadWords(struct SaveWork *a, s32 b, struct MapFlags *c, u32 d)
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

s32 Save_ReadProgress(struct SaveWork *arg0)
{
  Sv_054804 s;
  u32 n;
  u32 k;
  s32 n2;
  u8 *q;
  struct G548_054804 *g;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, 0, (struct MapFlags *) (&s), 0x60);
  if (M2C_FIELD((struct MapFlags *) (&s), u16 *, 0) != 0x10)
    return 0;
  k = 0x800;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, ((struct MapFlags *) (&s))->unk_50[0], &gMapFlags, k);
  n = k;
  n += 0x60;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, ((struct MapFlags *) (&s))->unk_50[1], gEventFlags, 0x80);
  n += 0x80;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, ((struct MapFlags *) (&s))->unk_50[2], gSeenEventFlags, 0x40);
  n += 0x40;
  k = 0x200;
  ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, ((struct MapFlags *) (&s))->unk_50[3], (struct MapFlags *) (&gGlobalVars), k);
  n += k;
  if (n != ((struct MapFlags *) (&s))->unk_02 + ((struct MapFlags *) (&s))->unk_04)
    return 0;
  gProgressWorld = ((struct MapFlags *) (&s))->unk_06;
  gProgressStage = ((struct MapFlags *) (&s))->unk_07;
  gProgressStep = ((struct MapFlags *) (&s))->unk_08;
  gPartySkills = ((struct MapFlags *) (&s))->unk_0A;
  gPartyMembers = ((struct MapFlags *) (&s))->unk_0B;
  gPartyMemberRanks.unk_00 = ((struct MapFlags *) (&s))->unk_2C;
  gPartyMemberRanks.unk_01 = ((struct MapFlags *) (&s))->unk_3C;
  gPartyMemberRanks.unk_02 = ((struct MapFlags *) (&s))->unk_4C;
  ((struct GameState *) (&gGameState))->unk_160 = ((struct MapFlags *) (&s))->unk_0C;
  ((struct GameState *) (&gGameState))->unk_105 = ((struct MapFlags *) (&s))->unk_10;
  ((struct GameState *) (&gGameState))->unk_F9 = (n2 = ((struct MapFlags *) (&s))->unk_11 & 0xF);
  ((struct GameState *) (&gGameState))->unk_FA = ((struct MapFlags *) (&s))->unk_11 >> 4;
  if (((u8) ((struct GameState *) (&gGameState))->unk_F9) == 0)
  {
    ((struct GameState *) (&gGameState))->unk_FC = 0x200;
    ((struct GameState *) (&gGameState))->unk_FE = 0x100;
  }
  else
  {
    ((struct GameState *) (&gGameState))->unk_FC = 0x100;
    ((struct GameState *) (&gGameState))->unk_FE = 0x200;
  }
  ((struct GameState *) (&gGameState))->unk_D0 = ((struct MapFlags *) (&s))->unk_14;
  ((struct GameState *) (&gGameState))->unk_D1 = ((struct MapFlags *) (&s))->unk_15;
  ((struct GameState *) (&gGameState))->unk_D2 = ((struct MapFlags *) (&s))->unk_16;
  ((struct GameState *) (&gGameState))->unk_D3 = ((struct MapFlags *) (&s))->unk_17;
  ((struct GameState *) (&gGameState))->unk_CC = ((struct MapFlags *) (&s))->unk_14;
  ((struct GameState *) (&gGameState))->unk_158 = ((struct MapFlags *) (&s))->unk_13;
  Party_FixActiveMember();
  ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(0, ((struct MapFlags *) (&s))->unk_20, ((struct MapFlags *) (&s))->unk_22, ((struct MapFlags *) (&s))->unk_24, ((struct MapFlags *) (&s))->unk_26, ((struct MapFlags *) (&s))->unk_28);
  ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(1, ((struct MapFlags *) (&s))->unk_30, ((struct MapFlags *) (&s))->unk_32, ((struct MapFlags *) (&s))->unk_34, ((struct MapFlags *) (&s))->unk_36, ((struct MapFlags *) (&s))->unk_38);
  ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(2, ((struct MapFlags *) (&s))->unk_40, ((struct MapFlags *) (&s))->unk_42, ((struct MapFlags *) (&s))->unk_44, ((struct MapFlags *) (&s))->unk_46, ((struct MapFlags *) (&s))->unk_48);
  Characters_RefreshAll();
  return n;
}

void Game_CheckSoftReset(void)
{
  u16 a = ((struct Input *) (&gInput))->unk_08;
  u16 b = ((struct Input *) (&gInput))->unk_0A;
  if ((a & 15) == 15 && b & 15)
  {
    Game_SoftReset();
  }
}

void System_Init(void)
{
  M2C_FIELD((struct Input *) (&gInput), s8 *, 0) = 0;
  M2C_FIELD((struct Input *) (&gInput), s8 *, 1) = 0;
  ((struct Input *) (&gInput))->unk_38 = 0;
  ((struct Input *) (&gInput))->unk_56 = 0;
  ((struct Input *) (&gInput))->unk_58 = 0;
  M2C_FIELD((struct Input *) (&gInput), s8 *, 5) = 0;
  Keys_Init();
  Palette_Init();
}

void System_ClearMemory(void)
{
  volatile u32 t;
  struct SystemInfo *d;
  t = 0;
  d = 0x40000D4;
  d->unk_00 = &t;
  d->unk_04 = 0x2000000;
  d->unk_08 = 0x85010000;
  d->unk_08;
  t = 0;
  d = 0x40000D4;
  d->unk_00 = &t;
  d->unk_04 = 0x3000000;
  d->unk_08 = 0x85001F80;
  d->unk_08;
  t = 0;
  d = 0x40000D4;
  d->unk_00 = &t;
  d->unk_04 = 0x6000000;
  d->unk_08 = 0x85006000;
  d->unk_08;
  t = 0;
  d = 0x40000D4;
  d->unk_00 = &t;
  d->unk_04 = 0x5000000;
  d->unk_08 = 0x85000100;
  d->unk_08;
  t = 160;
  d = 0x40000D4;
  d->unk_00 = &t;
  d->unk_04 = 0x7000000;
  d->unk_08 = 0x85000100;
  d->unk_08;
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
  ((struct Input *) (&gInput))->unk_08 = 0;
  ((struct Input *) (&gInput))->unk_0A = 0;
  ((struct Input *) (&gInput))->unk_0C = 0;
  ((struct Input *) (&gInput))->unk_0E = 0;
  ((struct Input *) (&gInput))->unk_10[0] = 32;
  ((struct Input *) (&gInput))->unk_10[1] = 0;
  ((struct Input *) (&gInput))->unk_10[2] = 4;
  for (i = 15; i >= 0; i--)
  {
    ((struct Input *) (&gInput))->unk_18[i] = 0;
  }

}

void Keys_SetRepeat(s32 arg0, s32 arg1)
{
  M2C_FIELD((struct Input *) (&gInput), s16 *, 0x10) = arg0;
  M2C_FIELD((struct Input *) (&gInput), s16 *, 0x12) = arg1;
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
  old = ((struct Input *) (&gInput))->unk_08;
  ((struct Input *) (&gInput))->unk_0A;
  delay = ((struct Input *) (&gInput))->unk_10[0];
  cnt = M2C_FIELD((struct Input *) (&gInput), volatile u16 *, 0x12)++;
  rate = ((struct Input *) (&gInput))->unk_10[2];
  p = ((struct Input *) (&gInput))->unk_18;
  ((struct Input *) (&gInput))->unk_08 = k;
  ((struct Input *) (&gInput))->unk_0A = k & ~old;
  ((struct Input *) (&gInput))->unk_0E = old & ~k;
  ((struct Input *) (&gInput))->unk_0C = ((struct Input *) (&gInput))->unk_0A;
  for (i = 0; i < 16; i++, k >>= 1, p++)
  {
    *p = (k & 1) ? (*p + 1) : (0);
    if (cnt % rate == 0 && *p > delay)
      ((struct Input *) (&gInput))->unk_0C |= 1 << i;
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
  *((u16 *) (&gUnk_03007FF8)) &= 0xFFFE;
}

struct D_054BF8 { u32 s, d, c; };

void Intr_Init(void)
{
  volatile struct D_054BF8 *d;
  s32 z;
  struct Input *p;
  Intr_ClearVBlankFlag();
  p = (struct Input *) (&gInput);
  M2C_FIELD(p, s32 *, 56) = 0;
  M2C_FIELD(p, s32 *, 60) = 0;
  M2C_FIELD(p, s32 *, 64) = 0;
  d = 0x40000D4;
  d->s = 0x8000104;
  d->d = (u32) gIntrHandlerRam;
  d->c = 0x84000200;
  d->c;
  *((u32 *) gUnk_03007FFC) = (u32) gIntrHandlerRam;
}

void Intr_VBlank(void)
{
  struct IntrInfo *d;
  s8 i;
  m4aSoundVSync();
  if (((struct GameState *) (&gGameState))->unk_121)
  {
    if (((struct GameState *) (&gGameState))->unk_121 == 1)
      Sound_SetMode97FC00();
    else
      if (((struct GameState *) (&gGameState))->unk_121 == 2)
      Sound_SetMode93EC00();
    ((struct GameState *) (&gGameState))->unk_121 = 0;
  }
  d = 0x40000B0;
  d->unk_00 = 0;
  d->unk_04 = 0;
  d->unk_08 = 0;
  d->unk_08;
  if (((struct GameState *) (&gGameState))->unk_188 == 1)
  {
    i = ((u8) ((struct GameState *) (&gGameState))->unk_189) & 1;
    d->unk_00 = ((struct GameState *) (&gGameState))->unk_170[i];
    d->unk_04 = ((struct GameState *) (&gGameState))->unk_178[i];
    d->unk_08 = ((struct GameState *) (&gGameState))->unk_180[i];
    d->unk_08;
  }
  ((void (*)(void)) Sound_Main)();
  {
    struct Input *g = (struct Input *) (&gInput);
    M2C_FIELD(g, u16 *, 0x50)++;
  }
  Intr_SetVBlankFlag();
}

void Intr_RunVBlankCallback(void)
{
  ((s32 (*)()) ((struct Input *) (&gInput))->unk_38)();
}

void Intr_SetVBlankCallback(s32 arg0)
{
  ((struct Input *) (&gInput))->unk_38 = arg0;
  if (arg0 == 0)
  {
    ((struct Input *) (&gInput))->unk_38 = (s32) Intr_DummyCallback;
  }
}

void Intr_WaitVBlank(void)
{
  Intr_ClearVBlankFlag();
  ((struct Input *) (&gInput))->unk_50 = 0;
  VBlankIntrWait();
}

void Intr_HBlank(void)
{
  M2C_FIELD((s16 *) 0x04000202, s16 *, 0) = 2;
  gUnk_03007FF8 = 2;
}

void Intr_ClearHBlankFlag(void)
{
  *((u16 *) (&gUnk_03007FF8)) &= 0xFFFD;
}

void Intr_SetHBlankCallback(s32 arg0)
{
  ((struct Input *) (&gInput))->unk_3C = arg0;
  if (arg0 == 0)
  {
    ((struct Input *) (&gInput))->unk_3C = (s32) Intr_DummyCallback;
  }
}

void Intr_RunHBlankCallback(void)
{
  ((s32 (*)()) ((struct Input *) (&gInput))->unk_3C)();
}

void Intr_Timer3(void)
{
  ((s32 (*)()) ((struct Input *) (&gInput))->unk_44)();
  ((struct GameState *) (&gGameState))->unk_D8 = 1;
}

void *Intr_SetTimer3Callback(s32 arg0)
{
  ((struct Input *) (&gInput))->unk_44 = arg0;
  if (arg0 == 0)
  {
    ((struct Input *) (&gInput))->unk_44 = (s32) Intr_DummyCallback;
  }
  return &((struct Input *) (&gInput))->unk_44;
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

void EnemyPalette_Load(s32 arg0, struct LogoWork *arg1, s32 arg2)
{
  if (((s32) (*((s8 *) (&gNextEnemyPaletteSlot)))) <= 0xE && (arg2 != 0 || M2C_FIELD(arg0 + gEnemyPaletteSlots, u8 *, 0) == 0))
  {
    EnemyPalette_AssignSlot(arg0, arg2);
    Palette_LoadSlot(*((s8 *) (&gNextEnemyPaletteSlot)), 1, arg1);
    *((s8 *) (&gNextEnemyPaletteSlot)) = ((u8) (*((s8 *) (&gNextEnemyPaletteSlot)))) + 1;
  }
}

u8 EnemyPalette_GetSlot(s32 arg0)
{
  return M2C_FIELD(arg0 + gEnemyPaletteSlots, u8 *, 0);
}

struct T_054F38 { u8 a, b, c, d; u16 e, f; };

s32 Palette_FindSlot(u16 *a, s32 b)
{
  struct T_054F38 *p = (struct PaletteInfo *) (&((struct T_054F38 *) (&gPaletteStaging))[b * 256]);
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
      if (j != 0 && ((struct PaletteInfo *) p)->unk_04 == *q)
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

struct PaletteInfo *Palette_SetColor(s32 arg0, s32 arg1)
{
  u8 *v0;
  struct PaletteInfo *temp_r0;
  v0 = gPaletteStaging;
  temp_r0 = arg0 * 8 + v0;
  temp_r0->unk_04 = arg1;
  temp_r0->unk_00 = 1;
  return temp_r0;
}

struct T_054FA8 { u8 a, b, c, d; u16 e, f; };

void Palette_LoadSlot(s32 a, s32 b, u16 *c)
{
  struct T_054FA8 *p = (struct PaletteInfo *) (&((struct T_054FA8 *) (&gPaletteStaging))[a * 16 + b * 256]);
  u8 o = 1;
  s32 i = 15;
  do
  {
    ((struct PaletteInfo *) p)->unk_04 = *c;
    ((struct PaletteInfo *) p)->unk_00 = o;
    i--;
    p++;
    c++;
  }
  while (i >= 0);
}

void Palette_Load(s32 arg0, s32 arg1, s32 arg2, struct LogoWork *arg3)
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
      ((struct PaletteInfo *) var_r1)->unk_04 = ((struct LogoWork *) var_r3)->unk_00;
      ((struct PaletteInfo *) var_r1)->unk_00 = 1;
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
