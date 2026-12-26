#include "global.h"

s32 Save_WriteSection(s32 a, s32 b, u32 c, void *d)
{
  s32 *p;
  s32 n;
  switch (c)
  {
    case 0:
      M2C_FIELD(d, s32 *, 0x50) = b;
      n = 0x800;
      p = (s32 *) gMapFlags;
      goto z;

    case 1:
      M2C_FIELD(d, s32 *, 0x54) = b;
      p = (s32 *) gEventFlags;
      n = 0x80;
      goto z;

    case 2:
      M2C_FIELD(d, s32 *, 0x58) = b;
      p = (s32 *) gSeenEventFlags;
      n = 0x40;
      goto z;

    case 3:
      M2C_FIELD(d, s32 *, 0x5C) = b;
      n = 0x200;
      p = (s32 *) ((u8 *) (&gGlobalVars));
      z:
    b = Save_WriteWords(a, b, p, n);


  }

  return b;
}

typedef struct { u16 f0, f2, f4, f6; s32 f8; u8 fC; u8 pD[3]; } SvRec_05454C;
typedef struct { u16 f0; s16 f2, f4; u8 f6, f7; u16 f8; u8 fA, fB; s32 fC; u8 f10, f11, f12, f13, f14, f15, f16, f17; s32 f18, f1C; SvRec_05454C r[3]; s32 ofs[4]; } Sv_05454C;
struct G548_05454C { u8 p[0xCC]; u8 fCC; u8 pCD[3]; u8 fD0, fD1, fD2, fD3; u8 pD4[0x25]; u8 fF9, fFA; u8 pFB; u16 fFC, fFE; u8 p100[5]; u8 f105; u8 p106[0x1A]; u8 f120; u8 p121[0x37]; s32 f158; s32 f15C; s32 f160; };

s32 Save_WriteProgress(s32 arg0)
{
    Sv_05454C s;
    s32 n;
    s.f0 = 16;
    s.f2 = 0x60;
    s.f4 = 0xAC0;
    s.f6 = gProgressWorld;
    s.f7 = gProgressStage;
    s.f8 = gProgressStep;
    s.fA = gPartySkills;
    if ((s8)(*(struct G548_05454C *) &gGameState).fD0 == 0) Party_RestoreMembers();
    s.fB = gPartyMembers;
    s.fC = (*(struct G548_05454C *) &gGameState).f160;
    s.f10 = (*(struct G548_05454C *) &gGameState).f105;
    s.f11 = ((*(struct G548_05454C *) &gGameState).fFA & 0xF) << 4 | ((*(struct G548_05454C *) &gGameState).fF9 & 0xF);
    if ((s8)(*(struct G548_05454C *) &gGameState).fCC == 10 && (s8)(*(struct G548_05454C *) &gGameState).f120 == 3) s.f14 = 20;
    else s.f14 = (*(struct G548_05454C *) &gGameState).fD0;
    s.f15 = (*(struct G548_05454C *) &gGameState).fD1;
    s.f16 = (*(struct G548_05454C *) &gGameState).fD2;
    s.f17 = (*(struct G548_05454C *) &gGameState).fD3;
    s.f13 = (*(struct G548_05454C *) &gGameState).f158;
    s.f18 = 0;
    s.f1C = 0;
    Character_GetSaveFields(0, &s.r[0].f0, &s.r[0].f2, &s.r[0].f4, &s.r[0].f6, &s.r[0].f8);
    Character_GetSaveFields(1, &s.r[1].f0, &s.r[1].f2, &s.r[1].f4, &s.r[1].f6, &s.r[1].f8);
    Character_GetSaveFields(2, &s.r[2].f0, &s.r[2].f2, &s.r[2].f4, &s.r[2].f6, &s.r[2].f8);
    s.r[0].fC = gPartyMemberRanks[0];
    s.r[1].fC = gPartyMemberRanks[1];
    s.r[2].fC = gPartyMemberRanks[2];
    s.f12 = Random_Next() & 3;
    n = s.f2 / 4;
    switch (s.f12) {
    case 0:
    default:
        s.f12 = 0;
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
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_WriteWords)(arg0, 0, &s, s.f2);
    n *= 4;
    if (n == s.f2 + s.f4) return n; return 0;
}

s32 Save_ReadWords(s32 *a, s32 b, s32 *c, u32 d)
{
  u32 i;
  d >>= 2;
  for (i = 0; i < d; i++)
  {
    c[i] = a[b++];
  }

  return b;
}

typedef struct { s16 f0, f2, f4, f6; s32 f8; u8 fC; u8 pD[3]; } SvRec_054804;
typedef struct { u16 f0; s16 f2, f4; u8 f6, f7; u16 f8; u8 fA, fB; s32 fC; u8 f10, f11, f12, f13, f14, f15, f16, f17; u8 p18[8]; SvRec_054804 r[3]; s32 ofs[4]; } Sv_054804;
struct G548_054804 { u8 p[0xCC]; u8 fCC; u8 pCD[3]; u8 fD0, fD1, fD2, fD3; u8 pD4[0x25]; u8 fF9, fFA; u8 pFB; u16 fFC, fFE; u8 p100[5]; u8 f105; u8 p106[0x52]; s32 f158; s32 f15C; s32 f160; };

s32 Save_ReadProgress(s32 arg0)
{
    Sv_054804 s;
    u32 n, k; s32 n2; u8 *q; struct G548_054804 *g;

    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, 0, &s, 0x60);
    if (s.f0 != 0x10) return 0;

    k = 0x800;
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, s.ofs[0], gMapFlags, k);
    n = k; n += 0x60;
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, s.ofs[1], gEventFlags, 0x80);
    n += 0x80;
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, s.ofs[2], gSeenEventFlags, 0x40);
    n += 0x40;
    k = 0x200;
    ((s32 (*)(s32 a, s32 b, void *c, u32 d)) Save_ReadWords)(arg0, s.ofs[3], ((u8 *) &gGlobalVars), k);
    n += k;
    if (n != s.f2 + s.f4) return 0;
    gProgressWorld = s.f6;
    gProgressStage = s.f7;
    gProgressStep = s.f8;
    gPartySkills = s.fA;
    gPartyMembers = s.fB;
    gPartyMemberRanks[0] = s.r[0].fC;
    gPartyMemberRanks[1] = s.r[1].fC;
    gPartyMemberRanks[2] = s.r[2].fC;
    (*(struct G548_054804 *) &gGameState).f160 = s.fC;
    (*(struct G548_054804 *) &gGameState).f105 = s.f10;
    (*(struct G548_054804 *) &gGameState).fF9 = n2 = s.f11 & 0xF;
    (*(struct G548_054804 *) &gGameState).fFA = s.f11 >> 4;
    if ((*(struct G548_054804 *) &gGameState).fF9 == 0) {
        (*(struct G548_054804 *) &gGameState).fFC = 0x200;
        (*(struct G548_054804 *) &gGameState).fFE = 0x100;
    } else {
        (*(struct G548_054804 *) &gGameState).fFC = 0x100;
        (*(struct G548_054804 *) &gGameState).fFE = 0x200;
    }
    (*(struct G548_054804 *) &gGameState).fD0 = s.f14;
    (*(struct G548_054804 *) &gGameState).fD1 = s.f15;
    (*(struct G548_054804 *) &gGameState).fD2 = s.f16;
    (*(struct G548_054804 *) &gGameState).fD3 = s.f17;
    (*(struct G548_054804 *) &gGameState).fCC = s.f14;
    (*(struct G548_054804 *) &gGameState).f158 = s.f13;
    Party_FixActiveMember();
    ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(0, s.r[0].f0, s.r[0].f2, s.r[0].f4, s.r[0].f6, s.r[0].f8);
    ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(1, s.r[1].f0, s.r[1].f2, s.r[1].f4, s.r[1].f6, s.r[1].f8);
    ((void (*)(s32 a, s16 b, s16 c, s16 d, s16 e, s32 f)) Character_RestoreSaveFields)(2, s.r[2].f0, s.r[2].f2, s.r[2].f4, s.r[2].f6, s.r[2].f8);
    Characters_RefreshAll();
    return n;
}

struct S_0549DC { u8 f[8]; volatile u16 a, b; };

void Game_CheckSoftReset(void)
{
  u16 a = (*((struct S_0549DC *) (&gInput))).a;
  u16 b = (*((struct S_0549DC *) (&gInput))).b;
  if (((a & 15) == 15) && (b & 15))
  {
    Game_SoftReset();
  }
}

void System_Init(void)
{
  gInput.unk_00 = 0;
  gInput.unk_01 = 0;
  gInput.unk_38 = 0;
  gInput.unk_56 = 0;
  gInput.unk_58 = 0;
  gInput.unk_05 = 0;
  Keys_Init();
  Palette_Init();
}

void System_ClearMemory(void)
{
  volatile u32 t;
  volatile u32 *d;
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x2000000;
  d[2] = 0x85010000;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x3000000;
  d[2] = 0x85001F80;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x6000000;
  d[2] = 0x85006000;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x5000000;
  d[2] = 0x85000100;
  d[2];
  t = 160;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x7000000;
  d[2] = 0x85000100;
  d[2];
}

struct D_054AA4 { u32 s, d, c; };

void Video_ClearVramAndPalette(void)
{
  s32 z;
  volatile struct D_054AA4 *d;
  z = 0;
  d = (volatile struct D_054AA4 *) 0x40000D4;
  d->s = (u32) (&z);
  d->d = 0x6000000;
  d->c = 0x85006000;
  d->c;
  z = 0;
  d->s = (u32) (&z);
  d->d = 0x5000000;
  d->c = 0x85000100;
  d->c;
}

struct S_054AE0 { u8 f[8]; volatile u16 a[4]; u16 b[4]; u16 c[16]; };

void Keys_Init(void)
{
  s32 i;
  (*((struct S_054AE0 *) (&gInput))).a[0] = 0;
  (*((struct S_054AE0 *) (&gInput))).a[1] = 0;
  (*((struct S_054AE0 *) (&gInput))).a[2] = 0;
  (*((struct S_054AE0 *) (&gInput))).a[3] = 0;
  (*((struct S_054AE0 *) (&gInput))).b[0] = 32;
  (*((struct S_054AE0 *) (&gInput))).b[1] = 0;
  (*((struct S_054AE0 *) (&gInput))).b[2] = 4;
  for (i = 15; i >= 0; i--)
  {
    (*((struct S_054AE0 *) (&gInput))).c[i] = 0;
  }

}

void Keys_SetRepeat(s32 arg0, s32 arg1)
{
  gInput.unk_10 = (s16) arg0;
  gInput.unk_12 = (s16) arg1;
}

typedef struct { u8 p[8]; volatile u16 cur, new, x0C, rel; u16 delay; volatile u16 cnt; u16 rate; u16 x16; u16 hold[16]; } KS_054B24;

void Keys_Update(void)
{
  u16 k, old, delay, cnt, rate, i; u16 *p;
  k = *(volatile u16 *)0x4000130 ^ 0x3FF;
  old = (*(KS_054B24 *) &gInput).cur; (*(KS_054B24 *) &gInput).new; delay = (*(KS_054B24 *) &gInput).delay; cnt = (*(KS_054B24 *) &gInput).cnt++; rate = (*(KS_054B24 *) &gInput).rate;
  p = (*(KS_054B24 *) &gInput).hold;
  (*(KS_054B24 *) &gInput).cur = k; (*(KS_054B24 *) &gInput).new = k & ~old; (*(KS_054B24 *) &gInput).rel = old & ~k; (*(KS_054B24 *) &gInput).x0C = (*(KS_054B24 *) &gInput).new;
  for (i = 0; i < 16; i++, k >>= 1, p++) {
    *p = (k & 1) ? *p + 1 : 0;
    if (cnt % rate == 0 && *p > delay) (*(KS_054B24 *) &gInput).x0C |= 1 << i;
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
  u8 *p;
  Intr_ClearVBlankFlag();
  p = (u8 *) (&gInput);
  M2C_FIELD(p, s32 *, 56) = 0;
  M2C_FIELD(p, s32 *, 60) = 0;
  M2C_FIELD(p, s32 *, 64) = 0;
  d = (volatile struct D_054BF8 *) 0x40000D4;
  d->s = 0x8000104;
  d->d = (u32) gIntrHandlerRam;
  d->c = 0x84000200;
  d->c;
  *((u32 *) gUnk_03007FFC) = (u32) gIntrHandlerRam;
}

typedef struct { u8 p[0x121]; s8 x121; u8 q[0x4E]; s32 a[2]; s32 b[2]; s32 c[2]; s8 on; u8 idx; } GH_054C38;

void Intr_VBlank(void)
{
  volatile u32 *d;
  s8 i;
  m4aSoundVSync();
  if ((*(GH_054C38 *) &gGameState).x121) {
    if ((*(GH_054C38 *) &gGameState).x121 == 1) Sound_SetMode97FC00();
    else if ((*(GH_054C38 *) &gGameState).x121 == 2) Sound_SetMode93EC00();
    (*(GH_054C38 *) &gGameState).x121 = 0;
  }
  d = (volatile u32 *)0x40000B0;
  d[0] = 0; d[1] = 0; d[2] = 0; d[2];
  if ((*(GH_054C38 *) &gGameState).on == 1) {
    i = (*(GH_054C38 *) &gGameState).idx & 1;
    d[0] = (*(GH_054C38 *) &gGameState).a[i]; d[1] = (*(GH_054C38 *) &gGameState).b[i]; d[2] = (*(GH_054C38 *) &gGameState).c[i]; d[2];
  }
  ((void (*)(void)) Sound_Main)();
  { u8 *g = ((u8 *) &gInput); (*(u16 *)(g + 80))++; }
  Intr_SetVBlankFlag();
}

void Intr_RunVBlankCallback(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gInput), s32 (**)(), 0x38))();
}

void Intr_SetVBlankCallback(s32 arg0)
{
  gInput.unk_38 = arg0;
  if (arg0 == 0)
  {
    gInput.unk_38 = (s32) Intr_DummyCallback;
  }
}

void Intr_WaitVBlank(void)
{
  Intr_ClearVBlankFlag();
  gInput.unk_50 = 0;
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
  gInput.unk_3C = arg0;
  if (arg0 == 0)
  {
    gInput.unk_3C = (s32) Intr_DummyCallback;
  }
}

void Intr_RunHBlankCallback(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gInput), s32 (**)(), 0x3C))();
}

void Intr_Timer3(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gInput), s32 (**)(), 0x44))();
  gGameState.unk_D8 = 1;
}

void *Intr_SetTimer3Callback(s32 arg0)
{
  gInput.unk_44 = arg0;
  if (arg0 == 0)
  {
    gInput.unk_44 = (s32) Intr_DummyCallback;
  }
  return ((u8 *) (&gInput)) + 0x44;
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
  temp_r0 = ((0x41C64E6D * gRandomState) + 0x3039) & 0x7FFFFFFF;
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
  volatile struct D_054EB4 *d = (volatile struct D_054EB4 *) 0x40000D4;
  d->s = (u32) (&z);
  d->d = (u32) gEnemyPaletteSlots;
  d->c = 0x8500002D;
  d->c;
  gNextEnemyPaletteSlot = 8;
}

void EnemyPalette_Load(s32 arg0, s32 arg1, s32 arg2)
{
  if ((((s32) (*((s8 *) (&gNextEnemyPaletteSlot)))) <= 0xE) && ((arg2 != 0) || (M2C_FIELD(arg0 + gEnemyPaletteSlots, u8 *, 0) == 0)))
  {
    EnemyPalette_AssignSlot(arg0, arg2);
    Palette_LoadSlot((s32) (*((s8 *) (&gNextEnemyPaletteSlot))), 1, (u16 *) arg1);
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
  struct T_054F38 *p = &((struct T_054F38 *) (&gPaletteStaging))[b * 256];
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
      if ((j != 0) && (p->e == (*q)))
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
  v0 = (u8 *) (&gPaletteBuffer);
  return M2C_FIELD(((arg0 + (arg1 << 8)) << 1) + v0, s16 *, 0);
}

s32 Palette_SetColor(s32 arg0, s32 arg1)
{
  u8 *v0;
  u8 *temp_r0;
  v0 = gPaletteStaging;
  temp_r0 = (arg0 * 8) + v0;
  M2C_FIELD(temp_r0, s16 *, 4) = (s16) arg1;
  M2C_FIELD(temp_r0, s8 *, 0) = 1;
  return (s32) temp_r0;
}

struct T_054FA8 { u8 a, b, c, d; u16 e, f; };

void Palette_LoadSlot(s32 a, s32 b, u16 *c)
{
  struct T_054FA8 *p = &((struct T_054FA8 *) (&gPaletteStaging))[(a * 16) + (b * 256)];
  u8 o = 1;
  s32 i = 15;
  do
  {
    p->e = *c;
    p->a = o;
    i--;
    p++;
    c++;
  }
  while (i >= 0);
}

void Palette_Load(s32 arg0, s32 arg1, s32 arg2, u8 *arg3)
{
  s32 var_r2;
  u8 *var_r3;
  u8 *var_r1;
  var_r3 = arg3;
  var_r1 = (((arg0 * 0x10) + (arg1 << 8)) * 8) + gPaletteStaging;
  var_r2 = arg2 * 0x10;
  if (var_r2 > 0)
  {
    do
    {
      M2C_FIELD(var_r1, u16 *, 4) = (u16) M2C_FIELD(var_r3, u16 *, 0);
      M2C_FIELD(var_r1, s8 *, 0) = 1;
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
  s32 *q = (s32 *) (&gPaletteStaging);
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
  struct T_055044 *p = (struct T_055044 *) (&gPaletteStaging);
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
  v0 = (*b) != 0x7FFF;
  if (v0)
  {
    new_var = (*b) != 0x3FBE;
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
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = gPaletteBuffer;
  ((struct { u8 pad[4]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x05000000;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = -0x7ffffe00;
}

s32 IoRegs_Clear(void)
{
  s32 sp0;
  sp0 = 0;
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = &sp0;
  ((struct { u8 pad[4]; s32 * f; } *) ((void *) 0x040000D4))->f = gIoRegBuffer;
  ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x85000040;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f;
}

void IoRegs_Set(s32 arg0, u16 arg1)
{
  u8 *v0;
  if ((0xFC000000 + arg0) <= 0x60U)
  {
    v0 = gIoRegBuffer;
    M2C_FIELD((((0xFC000000 + arg0) >> 1) * 2) + v0, u16 *, 0) = arg1;
  }
}
