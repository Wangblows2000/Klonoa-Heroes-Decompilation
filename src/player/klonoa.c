#include "global.h"

void ScreenObject_Update(u8 *arg0)
{
  gScreenObjectUpdates[M2C_FIELD(arg0, u8 *, 1)](arg0);
}

void Inn_SetupBgRegs(void)
{
  IoRegs_Set(0x04000008, 0x1F08U);
  IoRegs_Set(0x0400000A, 0x1D05U);
  IoRegs_Set(0x0400000C, 0x1C06U);
  IoRegs_Set(0x04000000, 0x1760U);
}

void InnScreen_Init(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(arg0, u8 *, 1) - 0x30;
  if (M2C_FIELD(arg0, u8 *, 2) == 0x30)
  {
    Shop_LoadPortrait(0, 0x4000);
  }
  else
  {
    Shop_LoadPortrait(temp_r5, 0x4000);
  }
  Shop_LoadBackground(temp_r5, 0x1C, 1, 0x100, 6);
  TownBg_Load(arg0, 0xE, 0, 0x1D, 0x1C, 0xA, 1, 1, 0, 0, (s32) ((u8 *) (&gSharedWork)));
  if (((s8) ((u8) gGameState.unk_107)) == 0)
  {
    Inn_Create(arg0);
    Inn_SetupBgRegs();
    return;
  }
  Inn_CreateHomeRest();
  IoRegs_Set(0x04000054, 0x10U);
  IoRegs_Set(0x04000040, 0xF0U);
  IoRegs_Set(0x04000044, 0xA0U);
  IoRegs_Set(0x04000048, 0x3FU);
  IoRegs_Set(0x04000050, 0xFFU);
  Inn_SetupBgRegs();
}

void TitleScreen_Init(void)
{
  s32 i;
  s32 j;
  s32 a;
  u8 *f;
  u8 *q;
  u8 *r;
  f = GameplayPack_GetFile(0x18);
  q = TpArchive_GetFile(f, 1);
  BytePair_Decompress((u32 *) q, (s32) gDecompressionBuffer);
  q = gDecompressionBuffer;
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 8, 0, 1);
  ((s32 (*)(u8 *a, s32 b, s32 c, s32 d)) Ct_LoadBgTilesShiftPaletteKeep0)(q, 0x40, 8, 1);
  Ct_DrawMapToScreenblock(q, 1, 0, 0x1F, 0, 0);
  IoRegs_Set(0x0400000C, 0x1F81);
  IoRegs_Set(0x04000018, 0);
  IoRegs_Set(0x0400001A, 0);
  q = TpArchive_GetFile(f, 2);
  BytePair_Decompress((u32 *) q, (s32) gDecompressionBuffer);
  q = gDecompressionBuffer;
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 0, 0, 1);
  Ct_LoadBgTiles(q, 0x4000, 1);
  Ct_DrawMapToVram(q, 0x100, 0, 0xEA80);
  Ct_DrawMapToVram(q, 0x100, 0, 0xEFC0);
  IoRegs_Set(0x0400000A, 0x9D82);
  IoRegs_Set(0x04000014, 0);
  IoRegs_Set(0x04000016, 0x100);
  q = TpArchive_GetFile(f, 0x17);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 0xF, 0, 1);
  Ct_LoadBgTiles(q, 0xDE00, 1);
  Ct_DrawMapToScreenblock(q, 0xF0, 0xF, 0x1C, 0, 0x1E);
  IoRegs_Set(0x04000008, 0x1C0D);
  IoRegs_Set(0x04000010, 0);
  IoRegs_Set(0x04000012, 0x60);
  r = Title_Create(0);
  IoRegs_Set(0x04000040, 0xF0);
  IoRegs_Set(0x04000044, 0x90A0);
  IoRegs_Set(0x04000042, 0xF0);
  IoRegs_Set(0x04000046, 0xA0);
  IoRegs_Set(0x04000048, 0x3E3F);
  IoRegs_Set(0x04000052, 0x1000);
  IoRegs_Set(0x04000050, 0x3F7F);
  IoRegs_Set(0x04000000, 0x7040);
  j = 0x18;
  a = 0x2000;
  for (i = 0; i < 7; i++)
  {
    q = TpArchive_GetFile(f, j);
    Ct_LoadObjTiles(q, a, 1);
    a += 0x80;
    j++;
  }

  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 0, 1, 1);
  PressStart_CreateLetters((s32) r);
  f = GameplayPack_GetFile(0xC);
  q = TpArchive_GetFile(f, 1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 0xF, 1, 1);
}

void SoundTestScreen_Init(void)
{
  u8 *f;
  u8 *p;
  f = GameplayPack_GetFile(45);
  p = TpArchive_GetFile(f, 1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, 1, 0, 1);
  Ct_LoadBgTiles(p, 0x20, 1);
  Ct_DrawMapToScreenblock(p, 1, 1, 30, 0, 0);
  p = TpArchive_GetFile(f, 2);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, 6, 0, 1);
  Ct_LoadBgTiles(p, 0x2000, 1);
  Ct_DrawMapToScreenblock(p, 0x100, 6, 24, 0, 0);
  p = TpArchive_GetFile(f, 3);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, 0x81, 1, 1);
  Ct_LoadObjTiles(p, 0x1020, 1);
  p = TpArchive_GetFile(f, 4);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, 2, 1, 1);
  Ct_LoadObjTiles(p, 0x2000, 1);
  IoRegs_Set(0x04000008, 0x1A01);
  IoRegs_Set(0x0400000A, 0x1B02);
  IoRegs_Set(0x0400000C, 0x1D02);
  IoRegs_Set(0x0400000E, 0x1C03);
  IoRegs_Set(0x04000000, 0x1F40);
  IoRegs_Set(0x04000010, 0);
  IoRegs_Set(0x04000012, 0);
  IoRegs_Set(0x04000014, 0);
  IoRegs_Set(0x04000016, 0);
  IoRegs_Set(0x04000018, 0);
  IoRegs_Set(0x0400001A, 0);
  IoRegs_Set(0x0400001C, 0);
  IoRegs_Set(0x0400001E, 0);
  Text_LoadPalette15();
  SoundTest_Create();
}

s32 TownBg_Load(void *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  u8 *f;
  s32 c;
  u8 *p;
  s32 w;
  s32 h;
  s32 i;
  s32 src;
  s32 dst;
  s32 v;
  k = M2C_FIELD(arg0, u8 *, 1);
  c = M2C_FIELD(arg0, u8 *, 2) - '0';
  n = 0;
  f = GameplayPack_GetFile(21);
  k -= 49;
  j = (k * 3) + 1;
  m = j + 1;
  p = ((void *(*)(void *, s32)) TpArchive_GetFile)(f, j);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, a5, 0, 1);
  v = (a6 * 0x4000) + (a7 * 32);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(p, v, 1);
  ((s32 (*)(void *, s32, s32, s32)) Ct_DrawMapToBuffer)(p, a7, a5, buf);
  dst = ((bg * 0x800) + (x * 2)) + (y * 64);
  w = ((s32 (*)(u8 *)) Ct_GetWidth)(p) / 8;
  h = ((s32 (*)(u8 *)) Ct_GetHeight)(p) / 8;
  src = buf;
  for (i = 0; i < h; i++)
  {
    ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(src, w * 2, dst);
    dst += 64;
    src += 64;
  }

  buf += 0x800;
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(p);
  p = ((void *(*)(void *, s32)) TpArchive_GetFile)(f, m);
  v = (a6 * 0x4000) + ((a7 + n) * 32);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(p, v, 1);
  ((s32 (*)(void *, s32, s32, s32)) Ct_DrawMapToBuffer)(p, a7 + n, a5, buf);
  dst = ((bg2 * 0x800) + (x * 2)) + (y * 64);
  src = buf;
  for (i = 0; i < h; i++)
  {
    ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(src, w * 2, dst);
    dst += 64;
    src += 64;
  }

  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(p);
  if (c == 0)
  {
    ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32)) Tilemap_CopyRect)(16, 0, bg, 0, 0, bg, 14, 3);
  }
  return n;
}

s32 TownBg_LoadTiles(void *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  u8 *f;
  u8 *p;
  s32 v;
  k = M2C_FIELD(arg0, u8 *, 1);
  n = 0;
  f = GameplayPack_GetFile(21);
  k -= 49;
  j = (k * 3) + 1;
  m = j + 1;
  p = TpArchive_GetFile(f, j);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, a5, 0, 1);
  v = (a6 * 0x4000) + (a7 * 32);
  Ct_LoadBgTiles(p, v, 1);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(p);
  p = TpArchive_GetFile(f, m);
  v = (a6 * 0x4000) + ((a7 + n) * 32);
  Ct_LoadBgTiles(p, v, 1);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(p);
  return n;
}

s32 TownBg_DrawTilemaps(void *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  u8 *f;
  u8 *p;
  s32 w;
  s32 h;
  s32 i;
  s32 src;
  s32 dst;
  k = M2C_FIELD(arg0, u8 *, 1);
  n = 0;
  f = GameplayPack_GetFile(21);
  k -= 49;
  j = (k * 3) + 1;
  m = j + 1;
  p = TpArchive_GetFile(f, j);
  Ct_DrawMapToBuffer(p, a7, a5, buf);
  dst = ((bg * 0x800) + (x * 2)) + (y * 64);
  w = ((s32 (*)(u8 *)) Ct_GetWidth)(p) / 8;
  h = ((s32 (*)(u8 *)) Ct_GetHeight)(p) / 8;
  src = buf;
  for (i = 0; i < h; i++)
  {
    VramQueue_AddVram(src, w * 2, dst);
    dst += 64;
    src += 64;
  }

  buf += 0x800;
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(p);
  p = TpArchive_GetFile(f, m);
  Ct_DrawMapToBuffer(p, a7 + n, a5, buf);
  dst = ((bg2 * 0x800) + (x * 2)) + (y * 64);
  src = buf;
  for (i = 0; i < h; i++)
  {
    VramQueue_AddVram(src, w * 2, dst);
    dst += 64;
    src += 64;
  }

  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(p);
  return n;
}

void Pickup_RequestDestroy(s32 arg0, u8 *arg1)
{
  if (((s32) M2C_FIELD(arg1, s32 *, 0x48)) > 0)
  {
    M2C_FIELD(arg1, s8 *, 2) = 3;
  }
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_045610;
typedef struct Ent_s045610 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_045610 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_045610;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_045610;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_045610;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_045610;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_045610 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_045610 *pl; u8 p138[8]; Key_045610 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_045610;
typedef struct { s32 x, y, z; } V3_045610;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_045610;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_045610;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_045610;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_045610;
typedef struct { SprHd_045610 *f0; Anim_045610 *f4; Frame_045610 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_045610;

void Player_CollectPickup(void *arg0, void *arg1)
{
  Ent_045610 * a = arg0, *b = arg1;
  u8 *s = a->st->f20;
  s32 v;
  if (b->f48 <= 0)
  {
    return;
  }
  b->f48 = 0;
  switch (b->f1)
  {
    case 1:
      switch (b->dir)
    {
      case 0:

      default:
        v = 1;
        break;

      case 1:
        v = 5;
        break;

      case 2:
        v = 10;
        break;

      case 3:
        v = 50;
        break;

      case 4:
        v = 100;
        break;

    }

      v = Accessory_ApplyEffect((u8 *) a, 5, 0, v);
      gGameState.unk_164 += v;
      v = Money_Add(v);
      if (b->dir <= 2)
    {
      m4aSongNumStart(90);
    }
    else
    {
      m4aSongNumStart(91);
    }
      break;

    case 2:
      switch (b->dir)
    {
      case 0:

      default:
        v = 1;
        break;

      case 1:
        v = 5;
        break;

      case 2:
        v = 10;
        break;

      case 3:
        v = 50;
        break;

      case 4:
        v = 100;
        break;

    }

      Accessory_ShareExp(&v);
      v = Accessory_ApplyEffect((u8 *) a, 4, 0, v);
      M2C_FIELD(s, u16 *, 22) += v;
      M2C_FIELD(s, u16 *, 106) += v;
      m4aSongNumStart(92);
      Player_CheckLevelUp((u8 *) a);
      break;

  }

}

void Pickup_Scatter(void *arg0, s32 arg1, s32 arg2, u32 arg3)
{
  s32 v[3];
  u32 i;
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 one = 1;
  s32 div = 8;
  for (i = 0; i < arg3; i++)
  {
    a = (Random_Next() & 3) + 2;
    b = (Random_Next() & 3) + 3;
    c = (Random_Next() & 3) + 2;
    d = ((Random_Next() & 7) + i) & 7;
    v[0] = ((((s32 (*)[3]) (&gPickupScatterVectors))[d][0] * one) * a) / div;
    v[1] = (b << 9) / div;
    v[2] = ((((s32 (*)[3]) (&gPickupScatterVectors))[d][2] * one) * c) / div;
    if (arg2 > 4)
    {
      arg2 = 0;
    }
    if (arg1 == 0)
    {
      ExpOrb_Spawn(arg0, v, arg2);
    }
    else
    {
      Coin_Spawn(arg0, v, arg2);
    }
  }

}

void ExpOrb_Scatter(s32 arg0, s32 arg1)
{
  Pickup_Scatter(arg0, 0, 0, (u32) arg1);
}

void Pickup_Draw(u8 *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0x4C) != 0)
  {
    Sprite_DrawPartWithTile(M2C_FIELD(arg0, void **, 0x34), (s32) (arg0 + 4), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), M2C_FIELD(arg0, s32 *, 0x50), 5, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2D)));
  }
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_045854;
typedef struct Ent_s045854 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_045854 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_045854;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_045854;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_045854;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_045854;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_045854 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_045854 *pl; u8 p138[8]; Key_045854 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_045854;
typedef struct { s32 x, y, z; } V3_045854;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_045854;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_045854;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_045854;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_045854;
typedef struct { SprHd_045854 *f0; Anim_045854 *f4; Frame_045854 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_045854;

void Coin_Spawn(void *arg0, void *arg1, s32 arg2) {
    Ent_045854 *pl = M2C_FIELD(((u8 *) &gGameState), Ent_045854 **, 0x134);
    Ent_045854 *p;
    void *spr;
    p = (Ent_045854 *)Entity_Alloc();
    if (p == 0) return;
    spr = Sprite_Alloc();
    if (spr == 0) return;
    Entity_Clear((s32)p);
    p->f0 = 5;
    p->f1 = 1;
    p->f2 = 1;
    p->cb = Pickup_Draw;
    p->spr = spr;
    if (MapCollision_TestDir((s32)arg0, 8)) {
        p->x = pl->x;
        p->y = pl->y + 0x2000;
        p->z = pl->z;
    } else {
        p->x = M2C_FIELD(arg0, s32 *, 0);
        p->y = M2C_FIELD(arg0, s32 *, 4);
        p->z = M2C_FIELD(arg0, s32 *, 8);
    }
    p->vx = M2C_FIELD(arg1, s32 *, 0);
    p->vy = M2C_FIELD(arg1, s32 *, 4);
    p->vz = M2C_FIELD(arg1, s32 *, 8);
    p->ay = -16;
    p->f44 = 3;
    p->f4C = 1;
    p->f2D = 0;
    Sprite_InitGameplay((s32)p->spr, 8);
    Sprite_SetAnim((s32)p->spr, p->dir, 0);
    p->dir = arg2;
    p->f50 = 0;
    switch (arg2) {
    case 0: p->f50 = 0x3F6; Sprite_SetShadow(p->spr, 1); break;
    case 1: p->f50 = 0x3F7; Sprite_SetShadow(p->spr, 1); break;
    case 2: p->f50 = 0x3F8; Sprite_SetShadow(p->spr, 2); break;
    case 3: p->f50 = 0x3FA; Sprite_SetShadow(p->spr, 2); break;
    case 4: p->f50 = 0x3FC; Sprite_SetShadow(p->spr, 3); break;
    }
    Entity_SetHitboxSize((u8 *)p, 12, 16);
    p->f48 = (Random_Next() & 63) + 420;
    p->flags |= 0x200000;
}

void Coin_StateBounce(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  u32 temp_r0_2;
  u8 *temp_r5;
  temp_r5 = gGameState.unk_134;
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0)
  {
    if (MapCollision_TestDir((s32) (arg0 + 4), 8) != 0)
    {
      M2C_FIELD(arg0, s8 *, 2) = 3;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0)
    {
      temp_r1 = M2C_FIELD(arg0, s32 *, 0x30) & 1;
      if (temp_r1 == 0)
      {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x2C) & 0x400)
        {
          M2C_FIELD(arg0, s8 *, 2) = 2;
        }
      }
    }
    else
    {
      temp_r0_2 = 0 - M2C_FIELD(arg0, s32 *, 0x14);
      M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
    }
  }
}

void Coin_StateHomeToPlayer(u8 *arg0)
{
  u8 *p = gGameState.unk_134;
  if (M2C_FIELD(arg0, u32 *, 0x30) & 1)
  {
    arg0[2] = 1;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(p, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) / 30;
    M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(p, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8)) / 30;
    M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(p, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) / 30;
  }
}

void Coin_StateDestroy(u8 *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern void (*const gCoinStates_045A84[])(void *arg0) __asm__("gCoinStates");
extern u8 gGameState_045A84[] __asm__("gGameState");

void Coin_Update(u8 *arg0) {
    s32 v[3], w[3];
    gCoinStates_045A84[arg0[2]](arg0);
    if (arg0[0] == 0) return;
    if (arg0[2] != 2) {
        v[0] = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
        v[1] = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
        v[2] = M2C_FIELD(arg0, s32 *, 12) + M2C_FIELD(arg0, s32 *, 0x18);
        if (MapCollision_TestDir(v, Vec3_GetDirection8(arg0 + 4, v, (u8 *)w))) {
            M2C_FIELD(arg0, s32 *, 0x10) = -M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x18) = -M2C_FIELD(arg0, s32 *, 0x18);
        }
    }
    M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 12) += M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x14) += M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(arg0, s32 *, 0x24);
    if (gGameState_045A84[0x16B] == 0) {
        M2C_FIELD(arg0, s32 *, 0x48)--;
        if (M2C_FIELD(arg0, s32 *, 0x48) < 90) {
            if (M2C_FIELD(arg0, s32 *, 0x48) != 0) arg0[0x2D] = 1;
            M2C_FIELD(arg0, s32 *, 0x4C) = (M2C_FIELD(arg0, s32 *, 0x48) >> 2) & 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) <= 0) arg0[2] = 3;
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_045B54;
typedef struct Ent_s045B54 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_045B54 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_045B54;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_045B54;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_045B54;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_045B54;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_045B54 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_045B54 *pl; u8 p138[8]; Key_045B54 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_045B54;
typedef struct { s32 x, y, z; } V3_045B54;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_045B54;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_045B54;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_045B54;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_045B54;
typedef struct { SprHd_045B54 *f0; Anim_045B54 *f4; Frame_045B54 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_045B54;

void ExpOrb_Spawn(void *arg0, void *arg1, s32 arg2) {
    Ent_045B54 *pl = M2C_FIELD(((u8 *) &gGameState), Ent_045B54 **, 0x134);
    Ent_045B54 *p;
    void *spr;
    p = (Ent_045B54 *)Entity_Alloc();
    if (p == 0) return;
    spr = Sprite_Alloc();
    if (spr == 0) return;
    Entity_Clear((s32)p);
    p->f0 = 5;
    p->f1 = 2;
    p->f2 = 1;
    p->cb = Pickup_Draw;
    p->spr = spr;
    if (MapCollision_TestDir((s32)arg0, 8)) {
        p->x = pl->x;
        p->y = pl->y + 0x2000;
        p->z = pl->z;
    } else {
        p->x = M2C_FIELD(arg0, s32 *, 0);
        p->y = M2C_FIELD(arg0, s32 *, 4);
        p->z = M2C_FIELD(arg0, s32 *, 8);
    }
    p->vx = M2C_FIELD(arg1, s32 *, 0);
    p->vy = M2C_FIELD(arg1, s32 *, 4);
    p->vz = M2C_FIELD(arg1, s32 *, 8);
    p->ay = -16;
    p->f44 = 3;
    p->f4C = 1;
    p->f2D = 0;
    Sprite_InitGameplay((s32)p->spr, 8);
    Sprite_SetShadow(p->spr, 1);
    Sprite_SetAnim((s32)p->spr, p->dir, 1);
    p->dir = arg2;
    p->f50 = 0;
    switch (arg2) {
    case 0: p->f50 = 0x3EC; Sprite_SetShadow(p->spr, 1); break;
    case 1: p->f50 = 0x3ED; Sprite_SetShadow(p->spr, 1); break;
    case 2: p->f50 = 0x3EE; Sprite_SetShadow(p->spr, 1); break;
    case 3: p->f50 = 0x3F0; Sprite_SetShadow(p->spr, 1); break;
    case 4: p->f50 = 0x3F2; Sprite_SetShadow(p->spr, 2); break;
    }
    Entity_SetHitboxSize((u8 *)p, 12, 16);
    p->f48 = (Random_Next() & 63) + 420;
    p->flags |= 0x200000;
}

void ExpOrb_StateBounce(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  u32 temp_r0_2;
  u8 *temp_r5;
  temp_r5 = gGameState.unk_134;
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0)
  {
    if (MapCollision_TestDir((s32) (arg0 + 4), 8) != 0)
    {
      M2C_FIELD(arg0, s8 *, 2) = 3;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0)
    {
      temp_r1 = M2C_FIELD(arg0, s32 *, 0x30) & 1;
      if (temp_r1 == 0)
      {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x2C) & 0x800)
        {
          M2C_FIELD(arg0, s8 *, 2) = 2;
        }
      }
    }
    else
    {
      temp_r0_2 = 0 - M2C_FIELD(arg0, s32 *, 0x14);
      M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
    }
  }
}

void ExpOrb_StateHomeToPlayer(u8 *arg0)
{
  u8 *p = gGameState.unk_134;
  if (M2C_FIELD(arg0, u32 *, 0x30) & 1)
  {
    arg0[2] = 1;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(p, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) / 30;
    M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(p, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8)) / 30;
    M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(p, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) / 30;
  }
}

void ExpOrb_StateDestroy(u8 *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern void (*const gExpOrbStates_045D84[])(void *arg0) __asm__("gExpOrbStates");
extern u8 gGameState_045D84[] __asm__("gGameState");

void ExpOrb_Update(u8 *arg0) {
    s32 v[3], w[3];
    gExpOrbStates_045D84[arg0[2]](arg0);
    if (arg0[0] == 0) return;
    if (arg0[2] != 2) {
        v[0] = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
        v[1] = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
        v[2] = M2C_FIELD(arg0, s32 *, 12) + M2C_FIELD(arg0, s32 *, 0x18);
        if (MapCollision_TestDir(v, Vec3_GetDirection8(arg0 + 4, v, (u8 *)w))) {
            M2C_FIELD(arg0, s32 *, 0x10) = -M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x18) = -M2C_FIELD(arg0, s32 *, 0x18);
        }
    }
    M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 12) += M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x14) += M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(arg0, s32 *, 0x24);
    if (gGameState_045D84[0x16B] == 0) {
        M2C_FIELD(arg0, s32 *, 0x48)--;
        if (M2C_FIELD(arg0, s32 *, 0x48) < 90) {
            if (M2C_FIELD(arg0, s32 *, 0x48) != 0) arg0[0x2D] = 1;
            M2C_FIELD(arg0, s32 *, 0x4C) = (M2C_FIELD(arg0, s32 *, 0x48) >> 2) & 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) <= 0) arg0[2] = 3;
}

void Pickup_Update(u8 *arg0)
{
  gPickupUpdates[M2C_FIELD(arg0, u8 *, 1)](arg0);
}

void Klonoa_SwitchIn(u8 *arg0)
{
  u8 *temp_r4;
  Player_SwapToCharacterRecord(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2C), 0);
  M2C_FIELD(arg0, u8 *, 1) = 1U;
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = Player_Draw;
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s8 *, 0x2C) = (s8) M2C_FIELD(temp_r4, u8 *, 0x25);
  Player_CancelCharge(arg0);
  M2C_FIELD(temp_r4, s8 *, 0x26) = 0;
  Entity_SetHitboxSize(arg0, 8, 0x10);
  Sprite_InitGameplay(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
  Sprite_SetShadow((void *) M2C_FIELD(arg0, s32 *, 0x34), 3);
  Portrait_LoadDefault(1);
  Player_SetupMoveModeForMap(arg0, 0x12, 8, 0x10);
  Player_SetAnimByMoveMode(arg0, 0x1A, 7);
  Player_RefreshAccessoryState((s32) arg0);
}

void *Klonoa_Create(s32 x, s32 y, s32 z, s32 a3, s32 dir)
{
  struct GX
  {
    u8 a[0x134];
    u8 *p[4];
  };
  u8 *p;
  u8 *s;
  volatile u32 tmp;
  s32 v;
  p = Entity_Alloc();
  if (p)
  {
    Entity_Clear((s32) p);
    M2C_FIELD(p, s8 *, 0) = 1;
    M2C_FIELD(p, s8 *, 1) = 1;
    M2C_FIELD(p, void (**)(u8 *), 0x3C) = Player_Draw;
    M2C_FIELD(p, s8 *, 2) = 2;
    M2C_FIELD(p, s8 *, 3) = 0;
    M2C_FIELD(p, s32 *, 4) = x << 8;
    M2C_FIELD(p, s32 *, 8) = y << 8;
    M2C_FIELD(p, s32 *, 12) = z << 8;
    M2C_FIELD(p, s8 *, 0x2E) = 0;
    M2C_FIELD(p, s8 *, 0x2F) = dir;
    M2C_FIELD(p, u8 **, 0x38) = StatsPool_Alloc();
    M2C_FIELD(p, u8 **, 0x34) = Sprite_Alloc();
    tmp = 0;
    {
      volatile u32 *d = (volatile u32 *) 0x040000D4;
      d[0] = (u32) (&tmp);
      s = M2C_FIELD(p, u8 **, 0x38);
      d[1] = (u32) s;
      d[2] = 0x85000012;
      d[2];
    }
    M2C_FIELD(p, s8 *, 0x2C) = a3;
    M2C_FIELD(s, s8 *, 0x25) = a3;
    M2C_FIELD(s, s8 *, 0x27) = 0;
    M2C_FIELD(s, s16 *, 40) = 0;
    Player_BindCharacterRecord(p, s[0x25], M2C_FIELD(s, s8 *, 0x27));
    Player_LoadCharacterStats(p, M2C_FIELD(s, s8 *, 0x27));
    v = ((s32 (*)(u8 *)) Player_GetAttackType)(p);
    s[0x3E] = v;
    Player_SelectAttackTable(p, (v * 36) + ((s32) gKlonoaAttacks), 0, ((s32) gKlonoaAttacks) + 0x264);
    Player_LoadFromCharacterRecord(p, s[0x25], M2C_FIELD(s, s8 *, 0x27));
    Entity_SetHitboxSize(p, 8, 16);
    Sprite_InitGameplay(M2C_FIELD(p, s32 *, 0x34), p[1]);
    Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 3);
    M2C_FIELD(p, s32 *, 0x30) |= 0x8000000;
    Accessory_LoadEffects(p);
    Player_SetupMoveModeForMap(p, 18, 8, 16);
    if (gGameState.unk_158 != M2C_FIELD(s, s8 *, 0x27))
    {
      Entity_Clear((s32) p);
      p = 0;
    }
    else
    {
      ((struct GX *) ((u8 *) (&gGameState)))->p[s[0x25]] = p;
      Portrait_LoadDefault(1);
      gGameState.unk_198 = p;
      Player_RefreshAccessoryState(p);
    }
  }
  return p;
}

void Klonoa_Free(s32 arg0)
{
  Entity_Clear(arg0);
}

void Klonoa_BumpEnemy(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = Collision_FindNearestByCategory((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if (temp_r0 != 0)
  {
    Dir8_ToScaledVector((M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, arg0 + 0x10, 1, 4);
    Entity_Noop3((s32) temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F), 3);
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
  }
}

struct K5_0460BC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0460BC { u8 p[0x140]; struct K5_0460BC k[4]; };

s32 Klonoa_CheckAttackInput(u8 *arg0)
{
  u16 v0;
  s32 v[2];
  u8 *s = M2C_FIELD(arg0 + 0x38, u8 **, 0x0);
  s32 r = 0;
  if (0 == M2C_FIELD(s, s8 *, 0x26))
  {
    s32 k = (*((struct G5_0460BC *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
    if (!(k & 3))
    {
    }
    else
    {
      s32 a;
      v0 = k;
      if (1 & v0)
      {
        arg0[0x2D] = 1;
      }
      else
      {
        arg0[0x2D] = 2;
      }
      Inventory_GetEquippedWeaponCode(v, M2C_FIELD(s, s8 *, 0x27));
      a = Item_GetParam(v, 0U);
      Sprite_SetPaletteVariant(M2C_FIELD(arg0, void **, 0x34), a, M2C_FIELD(arg0, s8 *, 0x2D));
      r = 1;
    }
  }
  Player_TryStartCharge(arg0);
  return r;
}

s32 Klonoa_CheckComboInput(u8 *arg0)
{
  u8 *v0;
  v0 = (u8 *) (&gGameState);
  if (3 & M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) << 3) + v0, u16 *, 0x142))
  {
    Player_TryStartCharge(arg0);
    return 1;
  }
  return 0;
}

void Klonoa_EnterIdle(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Klonoa_TryDie((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  temp_r0_2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) & 0xFEFF5EEE);
  Player_StopUnlessInertia(arg0);
}

void Klonoa_IdleInit(u8 *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0x1A, 7);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_IdleUpdate(u8 *arg0)
{
  s32 z;
  u8 *g = (u8 *) (&gGameState);
  if (0xF0 & M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) * 8) + g, u16 *, 0x140))
  {
    z = 0;
    arg0[2] = 3;
    arg0[3] = z;
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    z = 0;
    arg0[2] = 4;
    arg0[3] = z;
  }
  if ((M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) * 8) + g, u16 *, 0x142) & M2C_FIELD(g, u16 *, 0xFC)) && (g[0xF2] == 0))
  {
    CharSwitch_Start(0);
  }
}

extern void (*const gKlonoaIdleStates_046240[])(void *arg0) __asm__("gKlonoaIdleStates");

void Klonoa_StateIdle(u8 *arg0)
{
  gKlonoaIdleStates_046240[arg0[3]](arg0);
}

void Klonoa_SetVelocityFromDir(s32 arg0, s32 arg1)
{
  Player_SetVelocityFromDir((void *) arg0, arg1, (s32) gKlonoaWalkVelocities, (s32) gUnk_08069AD8, 1);
}

void Klonoa_WalkInit(u8 *arg0)
{
  u8 *v0;
  u16 temp_r4;
  u32 temp_r0;
  v0 = (u8 *) (&gGameState);
  temp_r4 = 0xF0 & M2C_FIELD((8 * ((s8) M2C_FIELD(arg0, u8 *, 0x2C))) + v0, volatile s16 *, 0x140);
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
  temp_r0 = DPad_ToDir8(temp_r4);
  M2C_FIELD(arg0, s8 *, 0x2F) = temp_r0;
  Klonoa_SetVelocityFromDir((s32) arg0, (s32) temp_r0);
  M2C_FIELD(arg0, u8 *, 3) += 1;
}

s32 Klonoa_MoveByInput(u8 *arg0)
{
  u8 *v0;
  u16 temp_r1;
  u16 temp_r4;
  v0 = (u8 *) (&gGameState);
  temp_r1 = ((u16) M2C_FIELD(v0 + (M2C_FIELD(arg0, s8 *, 0x2C) << 3), u16 *, 0x140)) & 0xF0U;
  if (temp_r1 != 0)
  {
    temp_r4 = (u16) DPad_ToDir8(temp_r1);
    Klonoa_SetVelocityFromDir(arg0, temp_r4);
    M2C_FIELD(arg0, u8 *, 0x2F) = temp_r4;
  }
  return temp_r1;
}

void Klonoa_WalkUpdate(u8 *arg0)
{
  if ((!Klonoa_MoveByInput(arg0)) && (M2C_FIELD(arg0, s32 *, 0x10) == 0))
  {
    s32 t = M2C_FIELD(arg0, s32 *, 0x18);
    if (t == 0)
    {
      M2C_FIELD(arg0, s32 *, 4) &= ~0xFF;
      M2C_FIELD(arg0, s32 *, 12) &= ~0xFF;
      arg0[2] = 2;
      arg0[3] = t;
    }
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    s32 z = 0;
    arg0[2] = 4;
    arg0[3] = z;
  }
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    u8 *g = (u8 *) (&gGameState);
    if ((M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) * 8) + g, u16 *, 0x142) & M2C_FIELD(g, u16 *, 0xFC)) && (g[0xF2] == 0))
    {
      CharSwitch_Start(0);
    }
  }
}

extern void (*const gKlonoaWalkStates_0463A0[])(void *arg0) __asm__("gKlonoaWalkStates");

void Klonoa_StateWalk(u8 *arg0)
{
  gKlonoaWalkStates_0463A0[arg0[3]](arg0);
}

struct K5_0463B8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0463B8 { u8 p[0x140]; struct K5_0463B8 k[4]; };

void Klonoa_StartAttack16(u8 *arg0, u16 arg1)
{
  (*((struct G5_0463B8 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (arg1)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
  }
  arg0[3] = 35;
}

struct K5_04640C { u16 a; volatile u16 b; u16 c, d; };
struct G5_04640C { u8 p[0x140]; struct K5_04640C k[4]; };

void Klonoa_StartAttack14(u8 *arg0, u16 arg1)
{
  (*((struct G5_04640C *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0);
  }
  else
  {
    if (arg1)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  arg0[3] = 30;
}

struct K5_046484 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046484 { u8 p[0x140]; struct K5_046484 k[4]; };

void Klonoa_StartAttack15(u8 *arg0, u16 arg1)
{
  (*((struct G5_046484 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0);
  }
  else
  {
    if (arg1)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  arg0[3] = 33;
}

struct K5_0464FC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0464FC { u8 p[0x140]; struct K5_0464FC k[4]; };

void Klonoa_StartAttack11(u8 *arg0, u16 arg1)
{
  (*((struct G5_0464FC *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0);
  }
  else
  {
    if (arg1)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 3);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 2);
    }
  }
  arg0[3] = 22;
}

struct K5_046574 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046574 { u8 p[0x140]; struct K5_046574 k[4]; };

void Klonoa_StartAttack9(u8 *arg0, u16 arg1)
{
  (*((struct G5_046574 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0);
  }
  else
  {
    if (arg1)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  arg0[3] = 17;
}

struct K5_0465EC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0465EC { u8 p[0x140]; struct K5_0465EC k[4]; };

void Klonoa_StartAttack10(u8 *arg0, u16 arg1)
{
  (*((struct G5_0465EC *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (arg1)
  {
    Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 5);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 4);
  }
  arg0[3] = 20;
}

struct K5_046640 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046640 { u8 p[0x140]; struct K5_046640 k[4]; };

void Klonoa_StartAttack12(u8 *arg0, u16 arg1)
{
  (*((struct G5_046640 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 5);
  }
  else
  {
    if (arg1)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 21);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 20);
    }
  }
  arg0[3] = 24;
}

struct K5_0466B8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0466B8 { u8 p[0x140]; struct K5_0466B8 k[4]; };

void Klonoa_StartAttack13(u8 *arg0, u16 arg1)
{
  (*((struct G5_0466B8 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 5);
  }
  else
  {
    if (arg1)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 21);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 20);
    }
  }
  arg0[3] = 26;
}

struct K5_046730 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046730 { u8 p[0x140]; struct K5_046730 k[4]; };

void Klonoa_StartAttack8(u8 *arg0)
{
  (*((struct G5_046730 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  Player_SetAnimAtDirFrameByMoveMode(arg0, 12, 1);
  Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  arg0[3] = 12;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x2000000;
}

struct K5_046780 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046780 { u8 p[0x140]; struct K5_046780 k[4]; };

void Klonoa_StartAttack7(u8 *arg0)
{
  (*((struct G5_046780 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 2);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 13);
  }
  arg0[3] = 9;
  M2C_FIELD(arg0, s32 *, 0x30) |= 0x2000000;
}

struct K5_0467E8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0467E8 { u8 p[0x140]; struct K5_0467E8 k[4]; };

void Klonoa_StartAttack5(u8 *arg0, u16 arg1)
{
  (*((struct G5_0467E8 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 9);
  }
  else
  {
    if (arg1)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 30);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 29);
    }
  }
  arg0[3] = 4;
}

struct K5_046860 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046860 { u8 p[0x140]; struct K5_046860 k[4]; };

void Klonoa_StartAttack6(u8 *arg0, u16 arg1)
{
  (*((struct G5_046860 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 8);
  }
  else
  {
    if (arg1)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 28);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 27);
    }
  }
  arg0[3] = 6;
}

struct K5_0468D8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0468D8 { u8 p[0x140]; struct K5_0468D8 k[4]; };

void Klonoa_StartAttack4(u8 *arg0, u16 arg1)
{
  (*((struct G5_0468D8 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
  }
  else
  {
    if (arg1)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 25);
    }
    else
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 24);
    }
  }
  arg0[3] = 1;
}

void Klonoa_StartAttackNone(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void Klonoa_StartAttack(u8 *arg0, u16 arg1)
{
  u8 *v0;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  v0 = M2C_FIELD(temp_r4, u8 **, 4);
  gKlonoaAttackStarters[M2C_FIELD(v0, u8 *, 0)](arg0, arg1);
  M2C_FIELD(temp_r4, s16 *, 0x2A) = 0;
}

u16 Klonoa_MoveDuringAttack(s32 arg0)
{
  return (u16) Klonoa_MoveByInput((void *) arg0);
}

void Klonoa_AttackInit(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Klonoa_StartAttack(arg0, Klonoa_MoveDuringAttack((s32) arg0));
}

void Klonoa_Attack10Update(u8 *arg0)
{
  s32 a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, u8 **, 0x34)))
  {
    s32 r = Klonoa_CheckAttackInput(arg0);
    if (r)
    {
      r = 0;
      arg0[2] = 4;
      arg0[3] = r;
    }
    else
    {
      if (a)
      {
        arg0[2] = 3;
        arg0[3] = 0;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = 0;
      }
    }
  }
}

void Klonoa_Attack4Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, void **, 0x44) = KlonoaAttack_Spawn((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0), 4);
  m4aSongNumStart(0x32);
}

void Klonoa_Attack4Combo(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 25);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 24);
    }
  }
  if (M2C_FIELD(s, s16 *, 0x2A) < 16)
  {
    if (Klonoa_CheckComboInput(arg0))
    {
      KlonoaShot4_Release(M2C_FIELD(arg0, void **, 0x44));
      M2C_FIELD(arg0, s32 *, 0x4C) = 16;
      M2C_FIELD(arg0, s32 *, 0x50) = 0;
      arg0[3]++;
    }
    else
    {
      if (M2C_FIELD(s, s16 *, 0x2A) == 15)
      {
        M2C_FIELD(arg0, s32 *, 0x4C) = 16;
        arg0[3]++;
      }
    }
  }
}

void Klonoa_Attack4Recover(u8 *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 25);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 24);
    }
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
  }
  t = M2C_FIELD(arg0, s32 *, 0x4C);
  M2C_FIELD(arg0, s32 *, 0x4C) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1)
    {
      Klonoa_StartAttack(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0[2] = 3;
        arg0[3] = t;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = a;
      }
    }
  }
}

void Klonoa_Attack7Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  Player_StopUnlessInertia(arg0);
  m4aSongNumStart(0x22D);
}

void Klonoa_Attack7Swing(u8 *arg0)
{
  s32 sp0[3];
  s32 spC;
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r5, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r5, u16 *, 0x2A) + 1);
  temp_r0 = (s32) ((s32 (*)(void *)) Sprite_GetFrame)(M2C_FIELD(arg0, void **, 0x34));
  if (((temp_r0 > 1) && (M2C_FIELD(arg0, s32 *, 0x4C) == 0)) && (Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
  }
  if ((M2C_FIELD(arg0, s32 *, 0x48) == 0) && (temp_r0 == (Sprite_GetLastFrame(M2C_FIELD(arg0, void **, 0x34)) - 2)))
  {
    m4aSongNumStart(0x34);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    Battle_GetAttackOrigin(arg0, (u8 *) sp0);
    MapCollision_TestEntityGetTile((s32) arg0, (s32) ((u8 *) sp0), 8, (s32) (&spC));
    if (((u32) (spC - 6)) <= 9U)
    {
      DefeatEffect_Spawn((u8 *) sp0);
    }
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    arg0[2] = 2;
    arg0[3] = 0;
    return;
  }
  if ((((s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2A))) <= 0xE) && (Klonoa_CheckComboInput(arg0) != 0))
  {
    M2C_FIELD(arg0, s32 **, 0x50) = (s32 *) M2C_FIELD(temp_r5, s32 **, 4);
    M2C_FIELD(temp_r5, s32 **, 4) = gKlonoaAttack8Data;
    Klonoa_StartAttack(arg0, 0U);
    M2C_FIELD(temp_r5, s32 **, 4) = (s32 *) M2C_FIELD(arg0, s32 **, 0x50);
  }
}

void Klonoa_Attack7Done(void)
{
}

void Klonoa_Attack8Init(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F));
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  m4aSongNumStart(0x228);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_Attack8Spin(u8 *arg0)
{
  s32 temp_r4;
  u8 *temp_r7;
  temp_r7 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(arg0, s8 *, 0x2F);
  M2C_FIELD(arg0, s8 *, 0x2F) = (s8) M2C_FIELD(arg0, s32 *, 0x44);
  Klonoa_MoveDuringAttack((s32) arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s8 *, 0x2F);
  M2C_FIELD(arg0, s8 *, 0x2F) = temp_r4;
  if (Sprite_FrameChanged(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0 + 0x20, s8 *, 0xf) = (s8) ((((u8) M2C_FIELD(arg0, s8 *, 0x2F)) + 1) & 7);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 1);
  }
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 0)
  {
    M2C_FIELD(arg0, s32 **, 0x50) = (s32 *) M2C_FIELD(temp_r7, s32 **, 4);
    M2C_FIELD(temp_r7, s32 **, 4) = gKlonoaAttack8Data;
    if (Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    }
    M2C_FIELD(temp_r7, s32 **, 4) = (s32 *) M2C_FIELD(arg0, s32 **, 0x50);
  }
  if (M2C_FIELD(arg0, s32 *, 0x48) == 8)
  {
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) M2C_FIELD(arg0, s32 *, 0x44);
    Player_SetAnimByMoveMode(arg0, 0xD, 2);
    Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
    M2C_FIELD(arg0, s32 *, 0x20) = -0x20;
    m4aSongNumStart(0x229);
  }
}

void Klonoa_Attack8Rise(u8 *arg0)
{
  Klonoa_MoveDuringAttack((s32) arg0);
  if (((s32) M2C_FIELD(arg0, s32 *, 0x14)) < 0)
  {
    Sprite_Resume(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Klonoa_Attack8Slam(u8 *arg0)
{
  s32 r = ((s32 (*)(void *)) Sprite_GetFrame)(M2C_FIELD(arg0, void **, 0x34));
  Klonoa_MoveDuringAttack((s32) arg0);
  if (((r > 1) && (M2C_FIELD(arg0, s32 *, 0x4C) == 0)) && Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0))
  {
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
  }
  if ((M2C_FIELD(arg0, s32 *, 0x48) == 0) && (r == (Sprite_GetLastFrame(M2C_FIELD(arg0, void **, 0x34)) - 2)))
  {
    m4aSongNumStart(52);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
  }
  if ((M2C_FIELD(arg0, s32 *, 8) < 0) || (M2C_FIELD(arg0, s32 *, 0x14) == 0))
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    Player_StopUnlessInertia(arg0);
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)))
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    Player_StopUnlessInertia(arg0);
    Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 2;
    arg0[3]++;
  }
}

void Klonoa_Attack8Recover(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    Sprite_Resume(M2C_FIELD(arg0, void **, 0x34));
    arg0[2] = 2;
    arg0[3] = t;
  }
}

void Klonoa_Attack5Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  m4aSongNumStart(0x33);
}

void Klonoa_Attack5Update(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  Sprite_GetFrame(M2C_FIELD(arg0, void **, 0x34));
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(arg0, s32 *, 0x44)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)))
  {
    arg0[2] = 2;
    arg0[3] = 0;
  }
  else
  {
    if ((M2C_FIELD(s, s16 *, 0x2A) < 15) && Klonoa_CheckComboInput(arg0))
    {
      M2C_FIELD(arg0, u8 **, 0x50) = M2C_FIELD(s, u8 **, 4);
      M2C_FIELD(s, u8 **, 4) = gKlonoaAttack6Data;
      Klonoa_StartAttack(arg0, a);
      M2C_FIELD(s, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x50);
    }
  }
}

void Klonoa_Attack6Init(u8 *arg0)
{
  s32 temp_r1;
  u32 temp_r0;
  u32 temp_r0_2;
  Klonoa_MoveDuringAttack((s32) arg0);
  Klonoa_SetVelocityFromDir((s32) arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x10) * 3;
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1);
  temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) * 3;
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s8 *, 0x2F);
  M2C_FIELD(arg0, s8 *, 0x2F) = (s8) ((((u8) M2C_FIELD(arg0, s8 *, 0x2F)) - 2) & 7);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
  if (temp_r1 != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r1;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
  }
  m4aSongNumStart(0x227);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_Attack6Spin(u8 *arg0)
{
  u8 *temp_r4;
  s32 var_r1;
  u8 *temp_r0;
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
  }
  if (((s32) (M2C_FIELD(arg0, s32 *, 0x50) * var_r1)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    Player_StopUnlessInertia(arg0);
  }
  if (Sprite_FrameChanged(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2F) + 1) & 7);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  }
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 0)
  {
    temp_r4 = M2C_FIELD(temp_r6, s32 **, 4);
    M2C_FIELD(temp_r6, s32 **, 4) = gKlonoaAttack6Data;
    temp_r0 = Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(temp_r6, s32 **, 4) = temp_r4;
    if (temp_r0 != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    }
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    Sprite_Stop(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1E;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0 - (((s32) M2C_FIELD(arg0, s32 *, 0x10)) / 30));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0 - (((s32) M2C_FIELD(arg0, s32 *, 0x18)) / 30));
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Klonoa_Attack6Slide(u8 *arg0)
{
  s32 t;
  s32 a;
  s32 v;
  if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 7))
  {
    u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
    u8 *o = M2C_FIELD(s, u8 **, 4);
    M2C_FIELD(s, u8 **, 4) = gKlonoaAttack6Data;
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(s, u8 **, 4) = o;
  }
  if (M2C_FIELD(arg0, s32 *, 0x48))
  {
    a = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    a = M2C_FIELD(arg0, s32 *, 0x18);
  }
  if ((M2C_FIELD(arg0, s32 *, 0x50) * a) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    Player_StopUnlessInertia(arg0);
  }
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 10)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    Player_StopUnlessInertia(arg0);
  }
  t = M2C_FIELD(arg0, s32 *, 0x4C)--;
  if (t == 0)
  {
    v = M2C_FIELD(arg0, s32 *, 0x44);
    arg0[0x2F] = v;
    Sprite_Resume(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 8) = t;
    Player_StopUnlessInertia(arg0);
    a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
    if (a)
    {
      arg0[2] = 3;
      arg0[3] = t;
    }
    else
    {
      arg0[2] = 2;
      arg0[3] = a;
    }
  }
}

void Klonoa_Attack12Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  Player_StopUnlessInertia(arg0);
  m4aSongNumStart(0x37);
}

void Klonoa_Attack12Update(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  M2C_FIELD(arg0, s32 *, 0x44)++;
  if ((M2C_FIELD(arg0, s32 *, 0x44) % 12) == 0)
  {
    u8 *r = Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
    if (r && (M2C_FIELD(r, s32 *, 0x30) & 0x400000))
    {
      m4aSongNumStart(0x38);
    }
  }
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 21);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 20);
    }
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)))
  {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1)
    {
      Klonoa_StartAttack(arg0, a);
    }
    else
    {
      if (a)
      {
        s32 z = 0;
        arg0[2] = 3;
        arg0[3] = z;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = a;
      }
    }
  }
  else
  {
    if (M2C_FIELD(s, s16 *, 0x2A) < 15)
    {
      if (Klonoa_CheckComboInput(arg0))
      {
        M2C_FIELD(arg0, u8 **, 0x50) = M2C_FIELD(s, u8 **, 4);
        M2C_FIELD(s, u8 **, 4) = gKlonoaAttack13Data;
        Klonoa_StartAttack(arg0, a);
        M2C_FIELD(s, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x50);
      }
    }
    else
    {
      if (Klonoa_CheckAttackInput(arg0))
      {
        M2C_FIELD(arg0, s32 *, 0x50) = 1;
      }
    }
  }
}

void Klonoa_Attack13Init(u8 *arg0)
{
  u8 *temp_r0;
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0x18;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  m4aSongNumStart(0x22B);
  temp_r0 = Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
  if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0x30) & 0x400000))
  {
    m4aSongNumStart(0x38);
  }
}

void Klonoa_Attack13Spin(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = t;
  if ((t & 3) == 0)
  {
    if (!(1 & arg0[0x2F]))
    {
      u8 *r = Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
      if (r && (M2C_FIELD(r, s32 *, 0x30) & 0x400000))
      {
        m4aSongNumStart(0x38);
      }
    }
    arg0[0x2F] = (arg0[0x2F] + 1) & 7;
    if ((--M2C_FIELD(arg0, s32 *, 0x48)) == 0)
    {
      s32 k = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
      if (k)
      {
        arg0[0x2F] = DPad_ToDir8(k);
      }
      arg0[3]++;
    }
  }
}

void Klonoa_Attack13Stop(u8 *arg0)
{
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0xA;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_Attack13End(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x4C)--;
  if (t == 0)
  {
    Sound_StopSongIfCurrent(0x22B);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    Player_StopUnlessInertia(arg0);
    if (((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0))
    {
      arg0[2] = 3;
      arg0[3] = 0;
    }
    else
    {
      arg0[2] = 2;
      arg0[3] = 0;
    }
  }
}

void Klonoa_Attack9Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, void **, 0x44) = KlonoaAttack_Spawn((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0), 1);
  m4aSongNumStart(0x36);
}

void Klonoa_Attack9Combo(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  if (M2C_FIELD(s, s16 *, 0x2A) < 16)
  {
    if (Klonoa_CheckComboInput(arg0) == 1)
    {
      M2C_FIELD(arg0, u8 **, 0x50) = M2C_FIELD(s, u8 **, 4);
      M2C_FIELD(s, u8 **, 4) = gKlonoaAttack11Data;
      Klonoa_StartAttack(arg0, a);
      M2C_FIELD(s, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x50);
      M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    else
    {
      if (M2C_FIELD(s, s16 *, 0x2A) == 15)
      {
        arg0[3]++;
        M2C_FIELD(arg0, s32 *, 0x44) = 40;
      }
    }
  }
}

void Klonoa_Attack9Recover(u8 *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  t = M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x44) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1)
    {
      Klonoa_StartAttack(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0[2] = 3;
        arg0[3] = t;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = a;
      }
    }
  }
}

void Klonoa_Attack11Init(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  u8 *p;
  s32 d;
  s32 z;
  s32 t;
  t = arg0[3] + 1;
  z = 0;
  arg0[3] = t;
  Player_StopUnlessInertia(arg0);
  s[0x26] = z;
  KlonoaShot_Destroy(M2C_FIELD(arg0, void **, 0x44));
  d = (M2C_FIELD(arg0, s8 *, 0x2F) + 2) & 7;
  p = KlonoaAttack_Spawn((s32) arg0, (s32) (arg0 + 4), d, M2C_FIELD(arg0, s8 *, 0x2D), 1);
  p[3]++;
  d = (d + 4) & 7;
  p = KlonoaAttack_Spawn((s32) arg0, (s32) (arg0 + 4), d, M2C_FIELD(arg0, s8 *, 0x2D), 1);
  p[3]++;
  m4aSongNumStart(0x22A);
}

void Klonoa_Attack11Update(u8 *arg0)
{
  s32 a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 3);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 2);
    }
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, u8 **, 0x34)))
  {
    if (a)
    {
      s32 z = 0;
      arg0[2] = 3;
      arg0[3] = z;
    }
    else
    {
      arg0[2] = 2;
      arg0[3] = a;
    }
  }
}

void Klonoa_Attack14Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, void **, 0x44) = KlonoaAttack_Spawn((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0), 6);
  m4aSongNumStart(0x35);
}

void Klonoa_Attack14Combo(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  if (M2C_FIELD(s, s16 *, 0x2A) < 16)
  {
    if (Klonoa_CheckComboInput(arg0) == 1)
    {
      s[0x26] = 0;
      KlonoaShot_Destroy(M2C_FIELD(arg0, void **, 0x44));
      M2C_FIELD(arg0, u8 **, 0x50) = M2C_FIELD(s, u8 **, 4);
      M2C_FIELD(s, u8 **, 4) = gKlonoaAttack15Data;
      Klonoa_StartAttack(arg0, a);
      M2C_FIELD(s, u8 **, 4) = M2C_FIELD(arg0, u8 **, 0x50);
    }
    else
    {
      if (M2C_FIELD(s, s16 *, 0x2A) == 15)
      {
        s32 t = arg0[3] + 1;
        s32 z = 0;
        arg0[3] = t;
        M2C_FIELD(arg0, s32 *, 0x44) = 40;
        M2C_FIELD(arg0, s32 *, 0x50) = z;
      }
    }
  }
}

void Klonoa_Attack14Recover(u8 *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
  }
  t = M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x44) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1)
    {
      Klonoa_StartAttack(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0[2] = 3;
        arg0[3] = t;
      }
      else
      {
        arg0[2] = 2;
        arg0[3] = a;
      }
    }
  }
}

void Klonoa_Attack15Init(u8 *arg0)
{
  KlonoaAttack_Spawn((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0), 3);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x28;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_Attack15Update(u8 *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
    }
  }
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    arg0[2] = 2;
    arg0[3] = t;
  }
}

void Klonoa_Attack16Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  m4aSongNumStart(0x22C);
}

void Klonoa_Attack16Update(u8 *arg0)
{
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u16 *, 0x2A)++;
  if ((M2C_FIELD(arg0, s32 *, 0x44) == 0) && (((s32 (*)(u8 *)) Sprite_GetFrame)(M2C_FIELD(arg0, u8 **, 0x34)) == 2))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, u8 **, 0x34)))
  {
    s32 z = 0;
    arg0[2] = 2;
    arg0[3] = z;
  }
}

void Klonoa_StateAttack(u8 *arg0)
{
  gKlonoaAttackStates[M2C_FIELD(arg0, u8 *, 3)](arg0);
  Attack_PlayFlaggedHitVoice(arg0);
}

void Player_RequestKnockback(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_r1;
  u8 *temp_r2;
  if (M2C_FIELD(arg0, u8 *, 2) != 1)
  {
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
    if (!(0x110 & temp_r1))
    {
      M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) ((temp_r1 & 0xFFFF7FFF) | 0x20);
      M2C_FIELD(temp_r2, s16 *, 0x3C) = (s16) arg1;
      M2C_FIELD(temp_r2, s32 *, 0x40) = arg2;
      M2C_FIELD(temp_r2, s32 *, 0x44) = arg3;
    }
  }
}

void Klonoa_EnterKnockback(u8 *arg0)
{
  s32 v[3];
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  s32 f = M2C_FIELD(p, s32 *, 0x2C) & (~0x20);
  M2C_FIELD(p, s32 *, 0x2C) = f;
  if ((arg0[2] != 1) && (!(M2C_FIELD(arg0, u32 *, 0x30) & 0x80040000)))
  {
    s32 g = 0x110 & f;
    if (g == 0)
    {
      u8 *q;
      if (!((s32 (*)(u8 *)) Player_GetChargeTimer)(arg0))
      {
        Sound_StopPlayers(0x20);
      }
      q = M2C_FIELD(arg0, u8 **, 0x38);
      Dir8_ToScaledVector(M2C_FIELD(q, u16 *, 0x3C), v, M2C_FIELD(q, s32 *, 0x40), M2C_FIELD(q, s32 *, 0x44));
      M2C_FIELD(arg0, s32 *, 0x10) = v[0];
      M2C_FIELD(arg0, s32 *, 0x18) = v[2];
      arg0[2] = 1;
      arg0[3] = g;
    }
  }
}

void Klonoa_KnockbackInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 8;
  Player_SetAnimByMoveMode(arg0, 0xB, 0xA);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_KnockbackMove(u8 *arg0)
{
  s32 sp0;
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 != 0)
  {
    if (MapCollision_TestEntityGetTile((s32) arg0, (s32) (arg0 + 4), (M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, (s32) (&sp0)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = 0;
      M2C_FIELD(arg0, s32 *, 0x18) = 0;
      M2C_FIELD(arg0, s32 *, 0x1C) = 0;
      M2C_FIELD(arg0, s32 *, 0x24) = 0;
      goto block_3;
    }
  }
  else
  {
    block_3:
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);

  }
}

void Klonoa_KnockbackEnd(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r0 = Klonoa_TryDie((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(temp_r5, s16 *, 0x5C) = 0xA;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
}

void Klonoa_StateKnockback(u8 *arg0)
{
  gKlonoaKnockbackStates[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

s32 Klonoa_EnterDead(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 5;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  return (s32) arg0;
}

s32 Klonoa_TryDie(s32 arg0)
{
  return Player_TryDie((void *) arg0, 5);
}

void Klonoa_DeadInit(u8 *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  u8 *temp_r2;
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
  Portrait_ShowTimed(0, 6, -3);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x78;
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    var_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 2);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 2);
  }
  Player_CancelCharge(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x8000);
  Sound_StopPlayers(0x20);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_DeadUpdate(s32 arg0)
{
  Player_UpdateDeath((void *) arg0, 2);
}

void Klonoa_StateDead(u8 *arg0)
{
  gKlonoaDeadStates[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Klonoa_EnterHeld(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x400000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
    if (!(M2C_FIELD(arg0, u32 *, 0x30) & 0x80000000))
    {
      arg0[2] = 6;
      arg0[3] = 0;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x400000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      Sound_StopPlayers(32);
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Klonoa_HeldInit(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
}

void Klonoa_HeldUpdate(u8 *arg0)
{
  u8 *v0;
  u8 *temp_r6;
  u8 *temp_r4;
  v0 = (u8 *) (&gGameState);
  M2C_FIELD(arg0, s8 *, 0x2F) = DPad_ToDir8(0xF0 & M2C_FIELD((8 * M2C_FIELD(arg0, s8 *, 0x2C)) + v0, u16 *, 0x140));
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  if (Klonoa_CheckAttackInput(arg0) != 0)
  {
    temp_r4 = M2C_FIELD(temp_r6, s32 **, 4);
    M2C_FIELD(temp_r6, s32 **, 4) = gKlonoaAttack16Data;
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(temp_r6, s32 **, 4) = temp_r4;
  }
}

void Klonoa_HeldDone1(void)
{
}

void Klonoa_HeldDone2(void)
{
}

void Klonoa_StateHeld(u8 *arg0)
{
  gKlonoaHeldStates[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Klonoa_EnterPushed(s32 arg0)
{
  Player_EnterPushState((void *) arg0, 7);
}

void Klonoa_PushedInit(u8 *arg0)
{
  Klonoa_MoveByInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_PushedUpdate(s32 arg0)
{
  Klonoa_MoveByInput((void *) arg0);
}

void Klonoa_PushedDone(void)
{
}

void Klonoa_StatePushed(u8 *arg0)
{
  gKlonoaPushedStates[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Klonoa_EnterLocked(s32 arg0)
{
  Player_EnterLockState((void *) arg0, 8);
}

void Klonoa_LockedInit(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
}

void Klonoa_LockedUpdate(u8 *arg0)
{
  s32 temp_r1;
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (0x20 & temp_r1)
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 & (~0x20));
  }
}

void Klonoa_LockedDone(void)
{
}

void Klonoa_StateLocked(u8 *arg0)
{
  gKlonoaLockedStates[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Klonoa_EnterState9(s32 arg0)
{
  Player_EnterStateClearLocks((void *) arg0, 9);
}

void Klonoa_State9Init(void)
{
}

void Klonoa_State9Update(void)
{
}

void Klonoa_State9End(u8 *arg0)
{
  s32 v1;
  s32 v0;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  v1 = M2C_FIELD(temp_r3, s32 *, 0x2C) & (-0x40001);
  v0 = v1 & (-0x2001);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = v0 & (~0x10);
  Klonoa_EnterIdle(arg0);
}

void Klonoa_State9(u8 *arg0)
{
  gKlonoaState9States[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Klonoa_BeginCarried(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x100000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
    if (M2C_FIELD(arg0, s32 *, 0x30) >= 0)
    {
      M2C_FIELD(p, u32 *, 0x2C) |= 0x100000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Klonoa_State10Init(u8 *arg0)
{
  Klonoa_MoveByInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_State10Update(s32 arg0)
{
  Klonoa_MoveByInput((void *) arg0);
}

void Klonoa_State10Done(void)
{
}

void Klonoa_State10(u8 *arg0)
{
  gKlonoaState10States[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Klonoa_TornadoAttackInit(u8 *arg0)
{
  s32 temp_r1;
  u8 *temp_r2;
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(7);
    Character_PlayVoice(gGameState.unk_158, 3);
  }
  else
  {
    SpeechText_Show(8);
    Character_PlayVoice(gGameState.unk_158, 4);
  }
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  Player_SetAnimByMoveMode(arg0, 0x16, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x32;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (!(0x1000 & temp_r1))
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 | 0x01000000);
  }
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_TornadoAttackJump(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r5;
  if (temp_r5 == 0)
  {
    Player_SetAnimByMoveMode(arg0, 0x17, 7);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x180;
    M2C_FIELD(arg0, s32 *, 0x20) = -8;
    TimeFreeze_BeginForSpecial();
    m4aSongNumStart(0x3B);
  }
}

void Klonoa_TornadoAttackShout(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) > 0x1A00)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
    Player_SetAnimByMoveMode(arg0, 0xF, 3);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    Character_PlayVoice(gGameState.unk_158, 5);
    SpeechText_ShowForDuration(9, 0x96);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    ScreenShake_Spawn(0xF0);
  }
}

void Klonoa_TornadoAttackLaunch(u8 *arg0)
{
  s32 t;
  if ((M2C_FIELD(arg0, s32 *, 0x44) % 11) == 0)
  {
    KlonoaAttack_Spawn((s32) arg0, (s32) (arg0 + 4), M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s8 *, 0x2D), 5);
    M2C_FIELD(arg0, s32 *, 0x48) = (M2C_FIELD(arg0, s32 *, 0x48) + 1) & 1;
  }
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 216;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    arg0[3]++;
  }
}

void Klonoa_TornadoAttackHit(s32 arg0)
{
  u8 *temp_r6;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r5;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  temp_r6 = M2C_FIELD(temp_r4, s32 **, 4);
  M2C_FIELD(temp_r4, s32 **, 4) = gKlonoaTornadoAttackData;
  temp_r5 = M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(arg0, s32 *, 8) = 0;
  Battle_AttackNext((void *) arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, arg0 + 0x48);
  M2C_FIELD(arg0, s32 *, 8) = temp_r5;
  M2C_FIELD(temp_r4, s32 **, 4) = temp_r6;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
  M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
  if (temp_r0 > 0x47)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  }
  if ((((s32) M2C_FIELD(arg0, s32 *, 0x44)) % 20) == 0)
  {
    m4aSongNumStart(0x3C);
  }
  temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_2;
  if (temp_r0_2 == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Klonoa_TornadoAttackFall(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
  }
  else
  {
    Player_SetAnimByMoveMode(arg0, 0x17, 7);
    ((struct { u8 pad[0x14]; s32 f; } *) (arg0))->f = 0;
    ((struct { u8 pad[0x20]; s32 f; } *) (arg0))->f = -0x10;
    ((struct { u8 pad[3]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[3]; u8 f; } *) (arg0))->f + 1);
  }
}

void Klonoa_TornadoAttackLand(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    m4aSongNumStart(0x3D);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Klonoa_TornadoAttackUnfreeze(u8 *arg0)
{
  TimeFreeze_EndForSpecial();
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_TornadoAttackEnd(u8 *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void Klonoa_StateTornadoAttack(u8 *arg0)
{
  gKlonoaTornadoAttackStates[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Klonoa_ThunderHurricaneInit(u8 *arg0)
{
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(7);
    Character_PlayVoice(gGameState.unk_158, 3);
  }
  else
  {
    SpeechText_Show(8);
    Character_PlayVoice(gGameState.unk_158, 4);
  }
  Player_SetAnimByMoveMode(arg0, 0x17, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Klonoa_ThunderHurricaneShout(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x44);
  if (temp_r5 == 0)
  {
    if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
    {
      Player_SetAnimByMoveMode(arg0, 0x11, 4);
      SpeechText_ShowForDuration(0xA, 0x96);
      Character_PlayVoice(gGameState.unk_158, 6);
      M2C_FIELD(arg0, s32 *, 0x48) = temp_r5;
      M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r5 - 1);
  }
}

void Klonoa_ThunderHurricaneSpin(u8 *arg0)
{
  struct K
  {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
  };
  struct G
  {
    u8 p[0x140];
    struct K k[3];
  };
  s32 k;
  s32 done;
  u8 *s;
  u8 *o;
  u8 *z;
  k = ((struct G *) ((u8 *) (&gGameState)))->k[M2C_FIELD(arg0, s8 *, 0x2C)].a & 0x30F;
  Klonoa_MoveByInput(arg0);
  s = M2C_FIELD(arg0, u8 **, 0x38);
  o = M2C_FIELD(s, u8 **, 4);
  M2C_FIELD(s, u8 **, 4) = gKlonoaThunderHurricaneData;
  Battle_AttackNext(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x48));
  Battle_AttackNext(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x48));
  Battle_AttackNext(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x48));
  M2C_FIELD(s, u8 **, 4) = o;
  if ((M2C_FIELD(arg0, s32 *, 0x44) % 12) == 0)
  {
    KlonoaAttack_Spawn((s32) arg0, (s32) (arg0 + 4), M2C_FIELD(arg0, s8 *, 0x2F), M2C_FIELD(arg0, s8 *, 0x2D), 7);
  }
  M2C_FIELD(arg0, u8 *, 0x2F) = (M2C_FIELD(arg0, s32 *, 0x44) >> 2) & 7;
  M2C_FIELD(arg0, s32 *, 0x44)++;
  if (M2C_FIELD(arg0, s32 *, 0x44) > 0xD7)
  {
    done = 0;
    if ((k & 2) && (Player_SpendSpecialGauge(arg0, 200) >= 0))
    {
      M2C_FIELD(arg0, s32 *, 0x44) = 0;
      M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    else
    {
      done = 1;
    }
    if (done == 1)
    {
      Player_SetAnimByMoveMode(arg0, 0x1F, 10);
      M2C_FIELD(arg0, s32 *, 0x44) = 0;
      Player_StopUnlessInertia(arg0);
      M2C_FIELD(arg0, u8 *, 3)++;
    }
  }
}

void Klonoa_ThunderHurricaneRecover(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0x1E)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Klonoa_ThunderHurricaneEnd(u8 *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void Klonoa_StateThunderHurricane(u8 *arg0)
{
  gKlonoaThunderHurricaneStates[M2C_FIELD(arg0, u8 *, 3)](arg0);
}
