#include "global.h"

void ScreenObject_Update(struct Entity *arg0)
{
  gScreenObjectUpdates[arg0->type](arg0);
}

void Inn_SetupBgRegs(void)
{
  IoRegs_Set(0x04000008, 0x1F08U);
  IoRegs_Set(0x0400000A, 0x1D05U);
  IoRegs_Set(0x0400000C, 0x1C06U);
  IoRegs_Set(0x04000000, 0x1760U);
}

void InnScreen_Init(struct InnInfo *arg0)
{
  s32 temp_r5;
  temp_r5 = arg0->unk_01 - 0x30;
  if (arg0->unk_02 == 0x30)
  {
    Shop_LoadPortrait(0, 0x4000);
  }
  else
  {
    Shop_LoadPortrait(temp_r5, 0x4000);
  }
  Shop_LoadBackground(temp_r5, 0x1C, 1, 0x100, 6);
  TownBg_Load(arg0, 0xE, 0, 0x1D, 0x1C, 0xA, 1, 1, 0, 0, gSharedWork);
  if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_107)) == 0)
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
  struct LogoWork *f;
  struct LogoWork *q;
  struct Entity *r;
  f = GameplayPack_GetFile(0x18);
  q = TpArchive_GetFile(f, 1);
  BytePair_Decompress(q, (s32) gDecompressionBuffer);
  q = gDecompressionBuffer;
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 8, 0, 1);
  ((s32 (*)(u8 *a, s32 b, s32 c, s32 d)) Ct_LoadBgTilesShiftPaletteKeep0)(q, 0x40, 8, 1);
  Ct_DrawMapToScreenblock(q, 1, 0, 0x1F, 0, 0);
  IoRegs_Set(0x0400000C, 0x1F81);
  IoRegs_Set(0x04000018, 0);
  IoRegs_Set(0x0400001A, 0);
  q = TpArchive_GetFile(f, 2);
  BytePair_Decompress(q, (s32) gDecompressionBuffer);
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
  PressStart_CreateLetters(r);
  f = GameplayPack_GetFile(0xC);
  q = TpArchive_GetFile(f, 1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(q, 0xF, 1, 1);
}

void SoundTestScreen_Init(void)
{
  struct LogoWork *f;
  struct LogoWork *p;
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

s32 TownBg_Load(struct InnInfo *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  struct LogoWork *f;
  s32 c;
  struct LogoWork *p;
  s32 w;
  s32 h;
  s32 i;
  s32 src;
  s32 dst;
  s32 v;
  k = arg0->unk_01;
  c = arg0->unk_02 - '0';
  n = 0;
  f = GameplayPack_GetFile(21);
  k -= 49;
  j = k * 3 + 1;
  m = j + 1;
  p = ((void *(*)(void *, s32)) TpArchive_GetFile)(f, j);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, a5, 0, 1);
  v = a6 * 0x4000 + a7 * 32;
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(p, v, 1);
  Ct_DrawMapToBuffer(p, a7, a5, buf);
  dst = bg * 0x800 + x * 2 + y * 64;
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
  v = a6 * 0x4000 + (a7 + n) * 32;
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(p, v, 1);
  Ct_DrawMapToBuffer(p, a7 + n, a5, buf);
  dst = bg2 * 0x800 + x * 2 + y * 64;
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

s32 TownBg_LoadTiles(struct ShopId *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  struct LogoWork *f;
  struct LogoWork *p;
  s32 v;
  k = arg0->unk_01;
  n = 0;
  f = GameplayPack_GetFile(21);
  k -= 49;
  j = k * 3 + 1;
  m = j + 1;
  p = TpArchive_GetFile(f, j);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(p, a5, 0, 1);
  v = a6 * 0x4000 + a7 * 32;
  Ct_LoadBgTiles(p, v, 1);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(p);
  p = TpArchive_GetFile(f, m);
  v = a6 * 0x4000 + (a7 + n) * 32;
  Ct_LoadBgTiles(p, v, 1);
  n += ((s32 (*)(u8 *)) Ct_GetTileSetWidth)(p);
  return n;
}

s32 TownBg_DrawTilemaps(struct ShopId *arg0, s32 x, s32 y, s32 bg, s32 bg2, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 buf)
{
  s32 n;
  s32 m;
  s32 j;
  s32 k;
  struct LogoWork *f;
  struct LogoWork *p;
  s32 w;
  s32 h;
  s32 i;
  s32 src;
  s32 dst;
  k = arg0->unk_01;
  n = 0;
  f = GameplayPack_GetFile(21);
  k -= 49;
  j = k * 3 + 1;
  m = j + 1;
  p = TpArchive_GetFile(f, j);
  Ct_DrawMapToBuffer(p, a7, a5, buf);
  dst = bg * 0x800 + x * 2 + y * 64;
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
  dst = bg2 * 0x800 + x * 2 + y * 64;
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
  if (M2C_FIELD(arg1, s32 *, 0x48) > 0)
  {
    M2C_FIELD(arg1, s8 *, 2) = 3;
  }
}

void Player_CollectPickup(struct Entity *arg0, struct Entity *arg1)
{
  struct Entity *a = arg0;
  struct Entity *b = arg1;
  struct Entity *s = a->stats->unk_20;
  s32 v;
  if (ENTITY_DATA(b, PlayerData)->unk_04 <= 0)
  {
    return;
  }
  ENTITY_DATA(b, PlayerData)->unk_04 = 0;
  switch (b->type)
  {
    case 1:
      switch (b->direction)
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

      v = Accessory_ApplyEffect(a, 5, 0, v);
      ((struct GameState *) (&gGameState))->unk_164 += v;
      v = Money_Add(v);
      if (b->direction <= 2)
    {
      m4aSongNumStart(90);
    }
    else
    {
      m4aSongNumStart(91);
    }
      break;

    case 2:
      switch (b->direction)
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
      v = Accessory_ApplyEffect(a, 4, 0, v);
      M2C_FIELD(s, u16 *, 0x16) += v;
      M2C_FIELD(ENTITY_DATA(s, PlayerData), u16 *, 0x26) += v;
      m4aSongNumStart(92);
      Player_CheckLevelUp(a);
      break;

  }

}

void Pickup_Scatter(struct Entity *arg0, s32 arg1, s32 arg2, u32 arg3)
{
  struct Vec3 v;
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
    d = (Random_Next() & 7) + i & 7;
    v.x = ((s32 (*)[3]) (&gPickupScatterVectors))[d][0] * one * a / div;
    v.y = (b << 9) / div;
    v.z = ((s32 (*)[3]) (&gPickupScatterVectors))[d][2] * one * c / div;
    if (arg2 > 4)
    {
      arg2 = 0;
    }
    if (arg1 == 0)
    {
      ExpOrb_Spawn(arg0, &v, arg2);
    }
    else
    {
      Coin_Spawn(arg0, &v, arg2);
    }
  }

}

void ExpOrb_Scatter(struct Entity *arg0, s32 arg1)
{
  Pickup_Scatter(arg0, 0, 0, arg1);
}

void Pickup_Draw(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, PickupData)->unk_08 != 0)
  {
    Sprite_DrawPartWithTile(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction), ENTITY_DATA(arg0, PickupData)->unk_0C, 5, (s8) M2C_FIELD(arg0, u8 *, 0x2D));
  }
}

void Coin_Spawn(struct Entity *arg0, struct Vec3 *arg1, s32 arg2)
{
  struct Entity *pl = ((struct GameState *) (&gGameState))->unk_134;
  struct Entity *p;
  struct Sprite *spr;
  p = Entity_Alloc();
  if (p == 0)
    return;
  spr = Sprite_Alloc();
  if (spr == 0)
    return;
  Entity_Clear(p);
  p->active = 5;
  p->type = 1;
  p->state = 1;
  p->callback = Pickup_Draw;
  p->sprite = spr;
  if (MapCollision_TestDir(arg0, 8))
  {
    p->posX = pl->posX;
    p->posY = pl->posY + 0x2000;
    p->posZ = pl->posZ;
  }
  else
  {
    p->posX = M2C_FIELD(arg0, s32 *, 0);
    p->posY = arg0->posX;
    p->posZ = arg0->posY;
  }
  p->velX = arg1->x;
  p->velY = arg1->y;
  p->velZ = arg1->z;
  p->accelY = -16;
  ENTITY_DATA(p, CoinData)->unk_00 = 3;
  ENTITY_DATA(p, CoinData)->unk_08 = 1;
  M2C_FIELD(p, s8 *, 0x2D) = 0;
  Sprite_InitGameplay(p->sprite, 8);
  Sprite_SetAnim(p->sprite, p->direction, 0);
  p->direction = arg2;
  ENTITY_DATA(p, CoinData)->unk_0C = 0;
  switch (arg2)
  {
    case 0:
      ENTITY_DATA(p, CoinData)->unk_0C = 0x3F6;
      Sprite_SetShadow(p->sprite, 1);
      break;

    case 1:
      ENTITY_DATA(p, CoinData)->unk_0C = 0x3F7;
      Sprite_SetShadow(p->sprite, 1);
      break;

    case 2:
      ENTITY_DATA(p, CoinData)->unk_0C = 0x3F8;
      Sprite_SetShadow(p->sprite, 2);
      break;

    case 3:
      ENTITY_DATA(p, CoinData)->unk_0C = 0x3FA;
      Sprite_SetShadow(p->sprite, 2);
      break;

    case 4:
      ENTITY_DATA(p, CoinData)->unk_0C = 0x3FC;
      Sprite_SetShadow(p->sprite, 3);
      break;

  }

  Entity_SetHitboxSize(p, 12, 16);
  ENTITY_DATA(p, CoinData)->unk_04 = (Random_Next() & 63) + 420;
  p->flags |= 0x200000;
}

void Coin_StateBounce(struct Entity *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  u32 temp_r0_2;
  struct Entity *temp_r5;
  temp_r5 = ((struct GameState *) (&gGameState))->unk_134;
  if (arg0->posY < 0)
  {
    if (MapCollision_TestDir(&arg0->posX, 8) != 0)
    {
      arg0->state = 3;
    }
    arg0->posY = 0;
    temp_r0 = ENTITY_DATA(arg0, CoinData)->unk_00 - 1;
    ENTITY_DATA(arg0, CoinData)->unk_00 = temp_r0;
    if (temp_r0 == 0)
    {
      temp_r1 = arg0->flags & 1;
      if (temp_r1 == 0)
      {
        arg0->velX = temp_r1;
        arg0->velY = temp_r1;
        arg0->velZ = temp_r1;
        arg0->accelY = temp_r1;
        if (M2C_FIELD(temp_r5->stats, s32 *, 0x2C) & 0x400)
        {
          arg0->state = 2;
        }
      }
    }
    else
    {
      temp_r0_2 = 0 - arg0->velY;
      arg0->velY = ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1;
    }
  }
}

void Coin_StateHomeToPlayer(struct Entity *arg0)
{
  struct Entity *p = ((struct GameState *) (&gGameState))->unk_134;
  if (((u32) arg0->flags) & 1)
  {
    arg0->state = 1;
  }
  else
  {
    arg0->velX = (p->posX - arg0->posX) / 30;
    arg0->velY = (p->posY - arg0->posY) / 30;
    arg0->velZ = (p->posZ - arg0->posZ) / 30;
  }
}

void Coin_StateDestroy(struct Entity *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern void (*const gCoinStates_045A84[])(void *arg0) __asm__("gCoinStates");
extern u8 gGameState_045A84[] __asm__("gGameState");

void Coin_Update(struct Entity *arg0)
{
  s32 v[3];
  s32 w[3];
  gCoinStates_045A84[arg0->state](arg0);
  if (arg0->active == 0)
    return;
  if (arg0->state != 2)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = arg0->posX + arg0->velX;
    ((struct Entity *) v)->posX = arg0->posY + arg0->velY;
    ((struct Entity *) v)->posY = arg0->posZ + arg0->velZ;
    if (MapCollision_TestDir(v, Vec3_GetDirection8(&arg0->posX, v, w)))
    {
      arg0->velX = -arg0->velX;
      arg0->velZ = -arg0->velZ;
    }
  }
  arg0->posX += arg0->velX;
  arg0->posY += arg0->velY;
  arg0->posZ += arg0->velZ;
  arg0->velX += arg0->accelX;
  arg0->velY += arg0->accelY;
  arg0->velZ += arg0->accelZ;
  if (((struct GameState *) gGameState_045A84)->unk_16B == 0)
  {
    ENTITY_DATA(arg0, CoinData)->unk_04--;
    if (ENTITY_DATA(arg0, CoinData)->unk_04 < 90)
    {
      if (ENTITY_DATA(arg0, CoinData)->unk_04 != 0)
        M2C_FIELD(arg0, u8 *, 0x2D) = 1;
      ENTITY_DATA(arg0, CoinData)->unk_08 = ENTITY_DATA(arg0, CoinData)->unk_04 >> 2 & 1;
    }
  }
  if (ENTITY_DATA(arg0, CoinData)->unk_04 <= 0)
    arg0->state = 3;
}

void ExpOrb_Spawn(struct Entity *arg0, struct Vec3 *arg1, s32 arg2)
{
  struct Entity *pl = ((struct GameState *) (&gGameState))->unk_134;
  struct Entity *p;
  struct Sprite *spr;
  p = Entity_Alloc();
  if (p == 0)
    return;
  spr = Sprite_Alloc();
  if (spr == 0)
    return;
  Entity_Clear(p);
  p->active = 5;
  p->type = 2;
  p->state = 1;
  p->callback = Pickup_Draw;
  p->sprite = spr;
  if (MapCollision_TestDir(arg0, 8))
  {
    p->posX = pl->posX;
    p->posY = pl->posY + 0x2000;
    p->posZ = pl->posZ;
  }
  else
  {
    p->posX = M2C_FIELD(arg0, s32 *, 0);
    p->posY = arg0->posX;
    p->posZ = arg0->posY;
  }
  p->velX = arg1->x;
  p->velY = arg1->y;
  p->velZ = arg1->z;
  p->accelY = -16;
  ENTITY_DATA(p, ExpOrbData)->unk_00 = 3;
  ENTITY_DATA(p, ExpOrbData)->unk_08 = 1;
  M2C_FIELD(p, s8 *, 0x2D) = 0;
  Sprite_InitGameplay(p->sprite, 8);
  Sprite_SetShadow(p->sprite, 1);
  Sprite_SetAnim(p->sprite, p->direction, 1);
  p->direction = arg2;
  ENTITY_DATA(p, ExpOrbData)->unk_0C = 0;
  switch (arg2)
  {
    case 0:
      ENTITY_DATA(p, ExpOrbData)->unk_0C = 0x3EC;
      Sprite_SetShadow(p->sprite, 1);
      break;

    case 1:
      ENTITY_DATA(p, ExpOrbData)->unk_0C = 0x3ED;
      Sprite_SetShadow(p->sprite, 1);
      break;

    case 2:
      ENTITY_DATA(p, ExpOrbData)->unk_0C = 0x3EE;
      Sprite_SetShadow(p->sprite, 1);
      break;

    case 3:
      ENTITY_DATA(p, ExpOrbData)->unk_0C = 0x3F0;
      Sprite_SetShadow(p->sprite, 1);
      break;

    case 4:
      ENTITY_DATA(p, ExpOrbData)->unk_0C = 0x3F2;
      Sprite_SetShadow(p->sprite, 2);
      break;

  }

  Entity_SetHitboxSize(p, 12, 16);
  ENTITY_DATA(p, ExpOrbData)->unk_04 = (Random_Next() & 63) + 420;
  p->flags |= 0x200000;
}

void ExpOrb_StateBounce(struct Entity *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  u32 temp_r0_2;
  struct Entity *temp_r5;
  temp_r5 = ((struct GameState *) (&gGameState))->unk_134;
  if (arg0->posY < 0)
  {
    if (MapCollision_TestDir(&arg0->posX, 8) != 0)
    {
      arg0->state = 3;
    }
    arg0->posY = 0;
    temp_r0 = ENTITY_DATA(arg0, ExpOrbData)->unk_00 - 1;
    ENTITY_DATA(arg0, ExpOrbData)->unk_00 = temp_r0;
    if (temp_r0 == 0)
    {
      temp_r1 = arg0->flags & 1;
      if (temp_r1 == 0)
      {
        arg0->velX = temp_r1;
        arg0->velY = temp_r1;
        arg0->velZ = temp_r1;
        arg0->accelY = temp_r1;
        if (M2C_FIELD(temp_r5->stats, s32 *, 0x2C) & 0x800)
        {
          arg0->state = 2;
        }
      }
    }
    else
    {
      temp_r0_2 = 0 - arg0->velY;
      arg0->velY = ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1;
    }
  }
}

void ExpOrb_StateHomeToPlayer(struct Entity *arg0)
{
  struct Entity *p = ((struct GameState *) (&gGameState))->unk_134;
  if (((u32) arg0->flags) & 1)
  {
    arg0->state = 1;
  }
  else
  {
    arg0->velX = (p->posX - arg0->posX) / 30;
    arg0->velY = (p->posY - arg0->posY) / 30;
    arg0->velZ = (p->posZ - arg0->posZ) / 30;
  }
}

void ExpOrb_StateDestroy(struct Entity *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern void (*const gExpOrbStates_045D84[])(void *arg0) __asm__("gExpOrbStates");
extern u8 gGameState_045D84[] __asm__("gGameState");

void ExpOrb_Update(struct Entity *arg0)
{
  s32 v[3];
  s32 w[3];
  gExpOrbStates_045D84[arg0->state](arg0);
  if (arg0->active == 0)
    return;
  if (arg0->state != 2)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = arg0->posX + arg0->velX;
    ((struct Entity *) v)->posX = arg0->posY + arg0->velY;
    ((struct Entity *) v)->posY = arg0->posZ + arg0->velZ;
    if (MapCollision_TestDir(v, Vec3_GetDirection8(&arg0->posX, v, w)))
    {
      arg0->velX = -arg0->velX;
      arg0->velZ = -arg0->velZ;
    }
  }
  arg0->posX += arg0->velX;
  arg0->posY += arg0->velY;
  arg0->posZ += arg0->velZ;
  arg0->velX += arg0->accelX;
  arg0->velY += arg0->accelY;
  arg0->velZ += arg0->accelZ;
  if (((struct GameState *) gGameState_045D84)->unk_16B == 0)
  {
    ENTITY_DATA(arg0, ExpOrbData)->unk_04--;
    if (ENTITY_DATA(arg0, ExpOrbData)->unk_04 < 90)
    {
      if (ENTITY_DATA(arg0, ExpOrbData)->unk_04 != 0)
        M2C_FIELD(arg0, u8 *, 0x2D) = 1;
      ENTITY_DATA(arg0, ExpOrbData)->unk_08 = ENTITY_DATA(arg0, ExpOrbData)->unk_04 >> 2 & 1;
    }
  }
  if (ENTITY_DATA(arg0, ExpOrbData)->unk_04 <= 0)
    arg0->state = 3;
}

void Pickup_Update(struct Entity *arg0)
{
  gPickupUpdates[arg0->type](arg0);
}

void Klonoa_SwitchIn(struct Entity *arg0)
{
  struct Stats *temp_r4;
  Player_SwapToCharacterRecord(arg0, M2C_FIELD(arg0, s8 *, 0x2C), 0);
  arg0->type = 1U;
  arg0->callback = Player_Draw;
  arg0->state = 2;
  arg0->substate = 0;
  temp_r4 = arg0->stats;
  M2C_FIELD(arg0, s8 *, 0x2C) = M2C_FIELD(temp_r4, u8 *, 0x25);
  Player_CancelCharge(arg0);
  M2C_FIELD(temp_r4, s8 *, 0x26) = 0;
  Entity_SetHitboxSize(arg0, 8, 0x10);
  Sprite_InitGameplay(M2C_FIELD(arg0, s32 *, 0x34), arg0->type);
  Sprite_SetShadow(arg0->sprite, 3);
  Portrait_LoadDefault(1);
  Player_SetupMoveModeForMap(arg0, 0x12, 8, 0x10);
  Player_SetAnimByMoveMode(arg0, 0x1A, 7);
  Player_RefreshAccessoryState(arg0);
}

struct Entity *Klonoa_Create(s32 x, s32 y, s32 z, s32 a3, s32 dir)
{
  struct GX
  {
    u8 a[0x134];
    u8 *p[4];
  };
  struct Entity *p;
  struct Stats *s;
  volatile u32 tmp;
  s32 v;
  p = Entity_Alloc();
  if (p)
  {
    Entity_Clear(p);
    p->active = 1;
    p->type = 1;
    p->callback = Player_Draw;
    p->state = 2;
    p->substate = 0;
    p->posX = x << 8;
    p->posY = y << 8;
    p->posZ = z << 8;
    M2C_FIELD(p, s8 *, 0x2E) = 0;
    p->direction = dir;
    p->stats = StatsPool_Alloc();
    p->sprite = Sprite_Alloc();
    tmp = 0;
    {
      volatile u32 *d = 0x040000D4;
      d[0] = &tmp;
      s = p->stats;
      d[1] = s;
      d[2] = 0x85000012;
      d[2];
    }
    M2C_FIELD(p, s8 *, 0x2C) = a3;
    M2C_FIELD(s, s8 *, 0x25) = a3;
    M2C_FIELD(s, s8 *, 0x27) = 0;
    s->unk_28 = 0;
    Player_BindCharacterRecord(p, M2C_FIELD(s, u8 *, 0x25), M2C_FIELD(s, s8 *, 0x27));
    Player_LoadCharacterStats(p, M2C_FIELD(s, s8 *, 0x27));
    v = ((s32 (*)(u8 *)) Player_GetAttackType)(p);
    M2C_FIELD(s, u8 *, 0x3E) = v;
    Player_SelectAttackTable(p, v * 36 + ((s32) gKlonoaAttacks), 0, ((s32) gKlonoaAttacks) + 0x264);
    Player_LoadFromCharacterRecord(p, M2C_FIELD(s, u8 *, 0x25), M2C_FIELD(s, s8 *, 0x27));
    Entity_SetHitboxSize(p, 8, 16);
    Sprite_InitGameplay(M2C_FIELD(p, s32 *, 0x34), p->type);
    Sprite_SetShadow(p->sprite, 3);
    p->flags |= 0x8000000;
    Accessory_LoadEffects(p);
    Player_SetupMoveModeForMap(p, 18, 8, 16);
    if (((struct GameState *) (&gGameState))->unk_158 != M2C_FIELD(s, s8 *, 0x27))
    {
      Entity_Clear(p);
      p = 0;
    }
    else
    {
      ((struct GX *) ((u8 *) ((struct GameState *) (&gGameState))))->p[M2C_FIELD(s, u8 *, 0x25)] = p;
      Portrait_LoadDefault(1);
      ((struct GameState *) (&gGameState))->unk_198 = p;
      Player_RefreshAccessoryState(p);
    }
  }
  return p;
}

void Klonoa_Free(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

void Klonoa_BumpEnemy(struct Entity *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Collision_FindNearestByCategory(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, 3);
  if (temp_r0 != 0)
  {
    Dir8_ToScaledVector(arg0->direction + 4 & 7, &arg0->velX, 1, 4);
    Entity_Noop3(temp_r0, arg0->direction, 3);
    arg0->state = 1;
    arg0->substate = 0;
  }
}

struct K5_0460BC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0460BC { u8 p[0x140]; struct K5_0460BC k[4]; };

s32 Klonoa_CheckAttackInput(struct Entity *arg0)
{
  u16 v0;
  s32 v[2];
  struct Stats *s = M2C_FIELD(&arg0->stats, u8 **, 0x0);
  s32 r = 0;
  if (0 == M2C_FIELD(s, s8 *, 0x26))
  {
    s32 k = (*((struct G5_0460BC *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
    if (!(k & 3))
    {
    }
    else
    {
      struct LogoWork *a;
      v0 = k;
      if (1 & v0)
      {
        ((u8 *) arg0)[0x2D] = 1;
      }
      else
      {
        ((u8 *) arg0)[0x2D] = 2;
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

s32 Klonoa_CheckComboInput(struct Entity *arg0)
{
  struct GameState *v0;
  v0 = (struct GameState *) (&gGameState);
  if (3 & ((struct PlayerInfo4 *) ((M2C_FIELD(arg0, s8 *, 0x2C) << 3) + ((u8 *) v0)))->unk_142)
  {
    Player_TryStartCharge(arg0);
    return 1;
  }
  return 0;
}

void Klonoa_EnterIdle(struct Entity *arg0)
{
  s32 temp_r0;
  struct Stats *temp_r0_2;
  temp_r0 = Klonoa_TryDie(arg0);
  if (temp_r0 == 0)
  {
    arg0->state = 2;
    arg0->substate = temp_r0;
  }
  temp_r0_2 = arg0->stats;
  temp_r0_2->unk_2C = ((s32) temp_r0_2->unk_2C) & 0xFEFF5EEE;
  Player_StopUnlessInertia(arg0);
}

void Klonoa_IdleInit(struct Entity *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0x1A, 7);
  arg0->substate += 1;
}

void Klonoa_IdleUpdate(struct Entity *arg0)
{
  s32 z;
  struct GameState *g = (struct GameState *) (&gGameState);
  if (0xF0 & ((struct PlayerInfo4 *) (M2C_FIELD(arg0, s8 *, 0x2C) * 8 + ((u8 *) g)))->unk_140)
  {
    z = 0;
    arg0->state = 3;
    arg0->substate = z;
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    z = 0;
    arg0->state = 4;
    arg0->substate = z;
  }
  if (((struct PlayerInfo4 *) (M2C_FIELD(arg0, s8 *, 0x2C) * 8 + ((u8 *) g)))->unk_142 & g->unk_FC && g->unk_F2 == 0)
  {
    CharSwitch_Start(0);
  }
}

extern void (*const gKlonoaIdleStates_046240[])(void *arg0) __asm__("gKlonoaIdleStates");

void Klonoa_StateIdle(struct Entity *arg0)
{
  gKlonoaIdleStates_046240[arg0->substate](arg0);
}

void Klonoa_SetVelocityFromDir(struct Entity *arg0, s32 arg1)
{
  Player_SetVelocityFromDir(arg0, arg1, (s32) gKlonoaWalkVelocities, (s32) gUnk_08069AD8, 1);
}

void Klonoa_WalkInit(struct Entity *arg0)
{
  struct GameState *v0;
  u16 temp_r4;
  u32 temp_r0;
  v0 = (struct GameState *) (&gGameState);
  temp_r4 = 0xF0 & M2C_FIELD((struct PlayerInfo4 *) (8 * ((s8) M2C_FIELD(arg0, u8 *, 0x2C)) + ((u8 *) v0)), volatile s16 *, 0x140);
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
  temp_r0 = DPad_ToDir8(temp_r4);
  arg0->direction = temp_r0;
  Klonoa_SetVelocityFromDir(arg0, temp_r0);
  arg0->substate += 1;
}

s32 Klonoa_MoveByInput(struct Entity *arg0)
{
  struct GameState *v0;
  u16 temp_r1;
  u16 temp_r4;
  v0 = (struct GameState *) (&gGameState);
  temp_r1 = ((struct PlayerInfo4 *) (((u8 *) v0) + (M2C_FIELD(arg0, s8 *, 0x2C) << 3)))->unk_140 & 0xF0U;
  if (temp_r1 != 0)
  {
    temp_r4 = DPad_ToDir8(temp_r1);
    Klonoa_SetVelocityFromDir(arg0, temp_r4);
    arg0->direction = temp_r4;
  }
  return temp_r1;
}

void Klonoa_WalkUpdate(struct Entity *arg0)
{
  if (!Klonoa_MoveByInput(arg0) && arg0->velX == 0)
  {
    s32 t = arg0->velZ;
    if (t == 0)
    {
      arg0->posX &= ~0xFF;
      arg0->posZ &= ~0xFF;
      arg0->state = 2;
      arg0->substate = t;
    }
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    s32 z = 0;
    arg0->state = 4;
    arg0->substate = z;
  }
  if (((s32) arg0->stats->unk_2C) & 0x1000)
  {
    struct GameState *g = (struct GameState *) (&gGameState);
    if (((struct PlayerInfo4 *) (M2C_FIELD(arg0, s8 *, 0x2C) * 8 + ((u8 *) g)))->unk_142 & g->unk_FC && g->unk_F2 == 0)
    {
      CharSwitch_Start(0);
    }
  }
}

extern void (*const gKlonoaWalkStates_0463A0[])(void *arg0) __asm__("gKlonoaWalkStates");

void Klonoa_StateWalk(struct Entity *arg0)
{
  gKlonoaWalkStates_0463A0[arg0->substate](arg0);
}

struct K5_0463B8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0463B8 { u8 p[0x140]; struct K5_0463B8 k[4]; };

void Klonoa_StartAttack16(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_0463B8 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (arg1)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 7);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
  }
  ((u8 *) arg0)[3] = 35;
}

struct K5_04640C { u16 a; volatile u16 b; u16 c, d; };
struct G5_04640C { u8 p[0x140]; struct K5_04640C k[4]; };

void Klonoa_StartAttack14(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_04640C *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 30;
}

struct K5_046484 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046484 { u8 p[0x140]; struct K5_046484 k[4]; };

void Klonoa_StartAttack15(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_046484 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 33;
}

struct K5_0464FC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0464FC { u8 p[0x140]; struct K5_0464FC k[4]; };

void Klonoa_StartAttack11(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_0464FC *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 22;
}

struct K5_046574 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046574 { u8 p[0x140]; struct K5_046574 k[4]; };

void Klonoa_StartAttack9(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_046574 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 17;
}

struct K5_0465EC { u16 a; volatile u16 b; u16 c, d; };
struct G5_0465EC { u8 p[0x140]; struct K5_0465EC k[4]; };

void Klonoa_StartAttack10(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_0465EC *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (arg1)
  {
    Sprite_SwitchAnim(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 5);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 4);
  }
  ((u8 *) arg0)[3] = 20;
}

struct K5_046640 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046640 { u8 p[0x140]; struct K5_046640 k[4]; };

void Klonoa_StartAttack12(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_046640 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 24;
}

struct K5_0466B8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0466B8 { u8 p[0x140]; struct K5_0466B8 k[4]; };

void Klonoa_StartAttack13(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_0466B8 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 26;
}

struct K5_046730 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046730 { u8 p[0x140]; struct K5_046730 k[4]; };

void Klonoa_StartAttack8(struct Entity *arg0)
{
  (*((struct G5_046730 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  Player_SetAnimAtDirFrameByMoveMode(arg0, 12, 1);
  Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  ((u8 *) arg0)[3] = 12;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x2000000;
}

struct K5_046780 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046780 { u8 p[0x140]; struct K5_046780 k[4]; };

void Klonoa_StartAttack7(struct Entity *arg0)
{
  (*((struct G5_046780 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
  if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 2);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 13);
  }
  ((u8 *) arg0)[3] = 9;
  M2C_FIELD(arg0, s32 *, 0x30) |= 0x2000000;
}

struct K5_0467E8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0467E8 { u8 p[0x140]; struct K5_0467E8 k[4]; };

void Klonoa_StartAttack5(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_0467E8 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 4;
}

struct K5_046860 { u16 a; volatile u16 b; u16 c, d; };
struct G5_046860 { u8 p[0x140]; struct K5_046860 k[4]; };

void Klonoa_StartAttack6(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_046860 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 6;
}

struct K5_0468D8 { u16 a; volatile u16 b; u16 c, d; };
struct G5_0468D8 { u8 p[0x140]; struct K5_0468D8 k[4]; };

void Klonoa_StartAttack4(struct Entity *arg0, u16 arg1)
{
  (*((struct G5_0468D8 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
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
  ((u8 *) arg0)[3] = 1;
}

void Klonoa_StartAttackNone(struct Entity *arg0)
{
  arg0->state = 2;
  arg0->substate = 0;
}

void Klonoa_StartAttack(struct Entity *arg0, u16 arg1)
{
  struct GuntzState6Attack *v0;
  struct Stats *temp_r4;
  temp_r4 = arg0->stats;
  v0 = temp_r4->unk_04;
  gKlonoaAttackStarters[v0->unk_00](arg0, arg1);
  temp_r4->unk_2A = 0;
}

u16 Klonoa_MoveDuringAttack(struct Entity *arg0)
{
  return (u16) Klonoa_MoveByInput(arg0);
}

void Klonoa_AttackInit(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  Klonoa_StartAttack(arg0, Klonoa_MoveDuringAttack(arg0));
}

void Klonoa_Attack10Update(struct Entity *arg0)
{
  s32 a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    s32 r = Klonoa_CheckAttackInput(arg0);
    if (r)
    {
      r = 0;
      arg0->state = 4;
      arg0->substate = r;
    }
    else
    {
      if (a)
      {
        arg0->state = 3;
        arg0->substate = 0;
      }
      else
      {
        arg0->state = 2;
        arg0->substate = 0;
      }
    }
  }
}

void Klonoa_Attack4Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = KlonoaAttack_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D), 4);
  m4aSongNumStart(0x32);
}

void Klonoa_Attack4Combo(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 25);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 24);
    }
  }
  if (s->unk_2A < 16)
  {
    if (Klonoa_CheckComboInput(arg0))
    {
      KlonoaShot4_Release(ENTITY_DATA(arg0, PlayerData)->unk_00);
      ENTITY_DATA(arg0, PlayerData)->unk_08 = 16;
      ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
      arg0->substate++;
    }
    else
    {
      if (s->unk_2A == 15)
      {
        ENTITY_DATA(arg0, PlayerData)->unk_08 = 16;
        arg0->substate++;
      }
    }
  }
}

void Klonoa_Attack4Recover(struct Entity *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(arg0->stats, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 25);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 24);
    }
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    ENTITY_DATA(arg0, PlayerData)->unk_0C = 1;
  }
  t = ENTITY_DATA(arg0, PlayerData)->unk_08;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = t - 1;
  if (t == 0)
  {
    if (ENTITY_DATA(arg0, PlayerData)->unk_0C == 1)
    {
      Klonoa_StartAttack(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0->state = 3;
        arg0->substate = t;
      }
      else
      {
        arg0->state = 2;
        arg0->substate = a;
      }
    }
  }
}

void Klonoa_Attack7Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  Player_StopUnlessInertia(arg0);
  m4aSongNumStart(0x22D);
}

void Klonoa_Attack7Swing(struct Entity *arg0)
{
  s32 sp0[3];
  s32 spC;
  s32 temp_r0;
  struct Stats *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r5, u16 *, 0x2A) += 1;
  temp_r0 = ((s32 (*)(void *)) Sprite_GetFrame)(M2C_FIELD(arg0, void **, 0x34));
  if (temp_r0 > 1 && M2C_FIELD(arg0, s32 *, 0x4C) == 0 && Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
  }
  if (M2C_FIELD(arg0, s32 *, 0x48) == 0 && temp_r0 == Sprite_GetLastFrame(M2C_FIELD(arg0, void **, 0x34)) - 2)
  {
    m4aSongNumStart(0x34);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    Battle_GetAttackOrigin(arg0, sp0);
    MapCollision_TestEntityGetTile(arg0, (u8 *) sp0, 8, &spC);
    if (((u32) (spC - 6)) <= 9U)
    {
      DefeatEffect_Spawn(sp0);
    }
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    ((u8 *) arg0)[2] = 2;
    ((u8 *) arg0)[3] = 0;
    return;
  }
  if (((s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2A))) <= 0xE && Klonoa_CheckComboInput(arg0) != 0)
  {
    M2C_FIELD(arg0, s32 **, 0x50) = M2C_FIELD(temp_r5, s32 **, 4);
    M2C_FIELD(temp_r5, s32 **, 4) = gKlonoaAttack8Data;
    Klonoa_StartAttack(arg0, 0U);
    M2C_FIELD(temp_r5, s32 **, 4) = M2C_FIELD(arg0, s32 **, 0x50);
  }
}

void Klonoa_Attack7Done(void)
{
}

void Klonoa_Attack8Init(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->unk_00 = (s8) ((u8) arg0->direction);
  ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  m4aSongNumStart(0x228);
  arg0->substate += 1;
}

void Klonoa_Attack8Spin(struct Entity *arg0)
{
  s32 temp_r4;
  struct Stats *temp_r7;
  temp_r7 = arg0->stats;
  temp_r4 = arg0->direction;
  arg0->direction = ENTITY_DATA(arg0, PlayerData)->unk_00;
  Klonoa_MoveDuringAttack(arg0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = arg0->direction;
  arg0->direction = temp_r4;
  if (Sprite_FrameChanged(arg0->sprite) != 0)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
    arg0->direction = ((u8) arg0->direction) + 1 & 7;
    ENTITY_DATA(arg0, PlayerData)->unk_04 += 1;
  }
  if (ENTITY_DATA(arg0, PlayerData)->unk_08 == 0)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_0C = temp_r7->unk_04;
    temp_r7->unk_04 = gKlonoaAttack8Data;
    if (Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0)
    {
      ENTITY_DATA(arg0, PlayerData)->unk_08 = 1;
    }
    temp_r7->unk_04 = ENTITY_DATA(arg0, PlayerData)->unk_0C;
  }
  if (ENTITY_DATA(arg0, PlayerData)->unk_04 == 8)
  {
    arg0->direction = ENTITY_DATA(arg0, PlayerData)->unk_00;
    Player_SetAnimByMoveMode(arg0, 0xD, 2);
    Sprite_Stop(arg0->sprite);
    ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
    ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
    arg0->substate += 1;
    arg0->velY = 0x200;
    arg0->accelY = -0x20;
    m4aSongNumStart(0x229);
  }
}

void Klonoa_Attack8Rise(struct Entity *arg0)
{
  Klonoa_MoveDuringAttack(arg0);
  if (arg0->velY < 0)
  {
    Sprite_Resume(arg0->sprite);
    arg0->substate += 1;
  }
}

void Klonoa_Attack8Slam(struct Entity *arg0)
{
  s32 r = ((s32 (*)(void *)) Sprite_GetFrame)(arg0->sprite);
  Klonoa_MoveDuringAttack(arg0);
  if (r > 1 && ENTITY_DATA(arg0, PlayerData)->unk_08 == 0 && Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0))
  {
    ENTITY_DATA(arg0, PlayerData)->unk_08 = 1;
  }
  if (ENTITY_DATA(arg0, PlayerData)->unk_04 == 0 && r == Sprite_GetLastFrame(arg0->sprite) - 2)
  {
    m4aSongNumStart(52);
    ENTITY_DATA(arg0, PlayerData)->unk_04 = 1;
  }
  if (arg0->posY < 0 || arg0->velY == 0)
  {
    arg0->posY = 0;
    Player_StopUnlessInertia(arg0);
  }
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    arg0->posY = 0;
    Player_StopUnlessInertia(arg0);
    Sprite_Stop(arg0->sprite);
    ENTITY_DATA(arg0, PlayerData)->unk_00 = 2;
    arg0->substate++;
  }
}

void Klonoa_Attack8Recover(struct Entity *arg0)
{
  s32 t = M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0)--;
  if (t == 0)
  {
    Sprite_Resume(arg0->sprite);
    arg0->state = 2;
    arg0->substate = t;
  }
}

void Klonoa_Attack5Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  m4aSongNumStart(0x33);
}

void Klonoa_Attack5Update(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  Sprite_GetFrame(arg0->sprite);
  if (!(((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) & 7))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    arg0->state = 2;
    arg0->substate = 0;
  }
  else
  {
    if (s->unk_2A < 15 && Klonoa_CheckComboInput(arg0))
    {
      ENTITY_DATA(arg0, PlayerData)->unk_0C = s->unk_04;
      s->unk_04 = gKlonoaAttack6Data;
      Klonoa_StartAttack(arg0, a);
      s->unk_04 = ENTITY_DATA(arg0, PlayerData)->unk_0C;
    }
  }
}

void Klonoa_Attack6Init(struct Entity *arg0)
{
  s32 temp_r1;
  u32 temp_r0;
  u32 temp_r0_2;
  Klonoa_MoveDuringAttack(arg0);
  Klonoa_SetVelocityFromDir(arg0, arg0->direction);
  temp_r0 = arg0->velX * 3;
  arg0->velX = ((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1;
  temp_r0_2 = arg0->velZ * 3;
  arg0->velZ = ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1;
  arg0->accelX = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = arg0->direction;
  arg0->direction = ((u8) arg0->direction) - 2 & 7;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  temp_r1 = arg0->velX;
  if (temp_r1 != 0)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_04 = 1;
    ENTITY_DATA(arg0, PlayerData)->unk_0C = temp_r1;
  }
  else
  {
    ENTITY_DATA(arg0, PlayerData)->unk_04 = temp_r1;
    ENTITY_DATA(arg0, PlayerData)->unk_0C = arg0->velZ;
  }
  m4aSongNumStart(0x227);
  arg0->substate += 1;
}

void Klonoa_Attack6Spin(struct Entity *arg0)
{
  struct GuntzState6Attack *temp_r4;
  s32 var_r1;
  struct Entity *temp_r0;
  struct Stats *temp_r6;
  temp_r6 = arg0->stats;
  if (ENTITY_DATA(arg0, PlayerData)->unk_04 != 0)
  {
    var_r1 = arg0->velX;
  }
  else
  {
    var_r1 = arg0->velZ;
  }
  if (((s32) ENTITY_DATA(arg0, PlayerData)->unk_0C) * var_r1 <= 0)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
    arg0->posY = 0;
    Player_StopUnlessInertia(arg0);
  }
  if (Sprite_FrameChanged(arg0->sprite) != 0)
  {
    arg0->direction = ((u8) arg0->direction) + 1 & 7;
    ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  }
  if (ENTITY_DATA(arg0, PlayerData)->unk_08 == 0)
  {
    temp_r4 = temp_r6->unk_04;
    temp_r6->unk_04 = gKlonoaAttack6Data;
    temp_r0 = Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    temp_r6->unk_04 = temp_r4;
    if (temp_r0 != 0)
    {
      ENTITY_DATA(arg0, PlayerData)->unk_08 = 1;
    }
  }
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    Sprite_Stop(arg0->sprite);
    ENTITY_DATA(arg0, PlayerData)->unk_08 = 0x1E;
    arg0->accelX = 0 - arg0->velX / 30;
    arg0->accelZ = 0 - arg0->velZ / 30;
    arg0->substate += 1;
  }
}

void Klonoa_Attack6Slide(struct Entity *arg0)
{
  s32 t;
  s32 a;
  s32 v;
  if (!(ENTITY_DATA(arg0, PlayerData)->unk_08 & 7))
  {
    struct Stats *s = arg0->stats;
    struct GuntzState6Attack *o = s->unk_04;
    s->unk_04 = gKlonoaAttack6Data;
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    s->unk_04 = o;
  }
  if (ENTITY_DATA(arg0, PlayerData)->unk_04)
  {
    a = arg0->velX;
  }
  else
  {
    a = arg0->velZ;
  }
  if (((s32) ENTITY_DATA(arg0, PlayerData)->unk_0C) * a <= 0)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
    arg0->posY = 0;
    Player_StopUnlessInertia(arg0);
  }
  if (ENTITY_DATA(arg0, PlayerData)->unk_08 == 10)
  {
    arg0->posY = 0;
    Player_StopUnlessInertia(arg0);
  }
  t = ENTITY_DATA(arg0, PlayerData)->unk_08--;
  if (t == 0)
  {
    v = M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0);
    arg0->direction = v;
    Sprite_Resume(arg0->sprite);
    arg0->posY = t;
    Player_StopUnlessInertia(arg0);
    a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
    if (a)
    {
      arg0->state = 3;
      arg0->substate = t;
    }
    else
    {
      arg0->state = 2;
      arg0->substate = a;
    }
  }
}

void Klonoa_Attack12Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
  Player_StopUnlessInertia(arg0);
  m4aSongNumStart(0x37);
}

void Klonoa_Attack12Update(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0)++;
  if (((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) % 12 == 0)
  {
    struct Entity *r = Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
    if (r && r->flags & 0x400000)
    {
      m4aSongNumStart(0x38);
    }
  }
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 21);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 20);
    }
  }
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    if (ENTITY_DATA(arg0, PlayerData)->unk_0C == 1)
    {
      Klonoa_StartAttack(arg0, a);
    }
    else
    {
      if (a)
      {
        s32 z = 0;
        arg0->state = 3;
        arg0->substate = z;
      }
      else
      {
        arg0->state = 2;
        arg0->substate = a;
      }
    }
  }
  else
  {
    if (s->unk_2A < 15)
    {
      if (Klonoa_CheckComboInput(arg0))
      {
        ENTITY_DATA(arg0, PlayerData)->unk_0C = s->unk_04;
        s->unk_04 = gKlonoaAttack13Data;
        Klonoa_StartAttack(arg0, a);
        s->unk_04 = ENTITY_DATA(arg0, PlayerData)->unk_0C;
      }
    }
    else
    {
      if (Klonoa_CheckAttackInput(arg0))
      {
        ENTITY_DATA(arg0, PlayerData)->unk_0C = 1;
      }
    }
  }
}

void Klonoa_Attack13Init(struct Entity *arg0)
{
  struct Entity *temp_r0;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_04 = 0x18;
  arg0->substate += 1;
  m4aSongNumStart(0x22B);
  temp_r0 = Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
  if (temp_r0 != 0 && temp_r0->flags & 0x400000)
  {
    m4aSongNumStart(0x38);
  }
}

void Klonoa_Attack13Spin(struct Entity *arg0)
{
  s32 t = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) + 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = t;
  if ((t & 3) == 0)
  {
    if (!(1 & ((u8) arg0->direction)))
    {
      struct Entity *r = Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
      if (r && r->flags & 0x400000)
      {
        m4aSongNumStart(0x38);
      }
    }
    arg0->direction = ((u8) arg0->direction) + 1 & 7;
    if (--ENTITY_DATA(arg0, PlayerData)->unk_04 == 0)
    {
      s32 k = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
      if (k)
      {
        arg0->direction = DPad_ToDir8(k);
      }
      arg0->substate++;
    }
  }
}

void Klonoa_Attack13Stop(struct Entity *arg0)
{
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0xA;
  arg0->substate += 1;
}

void Klonoa_Attack13End(struct Entity *arg0)
{
  s32 t = ENTITY_DATA(arg0, PlayerData)->unk_08--;
  if (t == 0)
  {
    Sound_StopSongIfCurrent(0x22B);
    arg0->posY = 0;
    Player_StopUnlessInertia(arg0);
    if (((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0))
    {
      arg0->state = 3;
      arg0->substate = 0;
    }
    else
    {
      arg0->state = 2;
      arg0->substate = 0;
    }
  }
}

void Klonoa_Attack9Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = KlonoaAttack_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D), 1);
  m4aSongNumStart(0x36);
}

void Klonoa_Attack9Combo(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 7);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 6);
    }
  }
  if (s->unk_2A < 16)
  {
    if (Klonoa_CheckComboInput(arg0) == 1)
    {
      ENTITY_DATA(arg0, PlayerData)->unk_0C = s->unk_04;
      s->unk_04 = gKlonoaAttack11Data;
      Klonoa_StartAttack(arg0, a);
      s->unk_04 = ENTITY_DATA(arg0, PlayerData)->unk_0C;
      ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
    }
    else
    {
      if (s->unk_2A == 15)
      {
        arg0->substate++;
        ENTITY_DATA(arg0, PlayerData)->unk_00 = 40;
      }
    }
  }
}

void Klonoa_Attack9Recover(struct Entity *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(arg0->stats, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 7);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 6);
    }
  }
  t = M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = t - 1;
  if (t == 0)
  {
    if (ENTITY_DATA(arg0, PlayerData)->unk_0C == 1)
    {
      Klonoa_StartAttack(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0->state = 3;
        arg0->substate = t;
      }
      else
      {
        arg0->state = 2;
        arg0->substate = a;
      }
    }
  }
}

void Klonoa_Attack11Init(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  struct Entity *p;
  s32 d;
  s32 z;
  s32 t;
  t = arg0->substate + 1;
  z = 0;
  arg0->substate = t;
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(s, u8 *, 0x26) = z;
  KlonoaShot_Destroy(ENTITY_DATA(arg0, PlayerData)->unk_00);
  d = arg0->direction + 2 & 7;
  p = KlonoaAttack_Spawn(arg0, &arg0->posX, d, M2C_FIELD(arg0, s8 *, 0x2D), 1);
  p->substate++;
  d = d + 4 & 7;
  p = KlonoaAttack_Spawn(arg0, &arg0->posX, d, M2C_FIELD(arg0, s8 *, 0x2D), 1);
  p->substate++;
  m4aSongNumStart(0x22A);
}

void Klonoa_Attack11Update(struct Entity *arg0)
{
  s32 a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 3);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 2);
    }
  }
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    if (a)
    {
      s32 z = 0;
      arg0->state = 3;
      arg0->substate = z;
    }
    else
    {
      arg0->state = 2;
      arg0->substate = a;
    }
  }
}

void Klonoa_Attack14Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = KlonoaAttack_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D), 6);
  m4aSongNumStart(0x35);
}

void Klonoa_Attack14Combo(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  s32 a;
  M2C_FIELD(s, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 7);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 6);
    }
  }
  if (s->unk_2A < 16)
  {
    if (Klonoa_CheckComboInput(arg0) == 1)
    {
      M2C_FIELD(s, u8 *, 0x26) = 0;
      KlonoaShot_Destroy(ENTITY_DATA(arg0, PlayerData)->unk_00);
      ENTITY_DATA(arg0, PlayerData)->unk_0C = s->unk_04;
      s->unk_04 = gKlonoaAttack15Data;
      Klonoa_StartAttack(arg0, a);
      s->unk_04 = ENTITY_DATA(arg0, PlayerData)->unk_0C;
    }
    else
    {
      if (s->unk_2A == 15)
      {
        s32 t = arg0->substate + 1;
        s32 z = 0;
        arg0->substate = t;
        ENTITY_DATA(arg0, PlayerData)->unk_00 = 40;
        ENTITY_DATA(arg0, PlayerData)->unk_0C = z;
      }
    }
  }
}

void Klonoa_Attack14Recover(struct Entity *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(arg0->stats, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 7);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 6);
    }
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    ENTITY_DATA(arg0, PlayerData)->unk_0C = 1;
  }
  t = M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = t - 1;
  if (t == 0)
  {
    if (ENTITY_DATA(arg0, PlayerData)->unk_0C == 1)
    {
      Klonoa_StartAttack(arg0, a);
    }
    else
    {
      if (a)
      {
        arg0->state = 3;
        arg0->substate = t;
      }
      else
      {
        arg0->state = 2;
        arg0->substate = a;
      }
    }
  }
}

void Klonoa_Attack15Init(struct Entity *arg0)
{
  KlonoaAttack_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D), 3);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0x28;
  arg0->substate += 1;
}

void Klonoa_Attack15Update(struct Entity *arg0)
{
  s32 a;
  s32 t;
  M2C_FIELD(arg0->stats, u16 *, 0x2A)++;
  a = ((s32 (*)(void *)) Klonoa_MoveDuringAttack)(arg0);
  if (!(((s32) arg0->stats->unk_2C) & 0x1000))
  {
    if (a)
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 7);
    }
    else
    {
      Sprite_SwitchAnim(arg0->sprite, arg0->direction, 6);
    }
  }
  t = M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0)--;
  if (t == 0)
  {
    arg0->state = 2;
    arg0->substate = t;
  }
}

void Klonoa_Attack16Init(struct Entity *arg0)
{
  arg0->substate += 1;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  m4aSongNumStart(0x22C);
}

void Klonoa_Attack16Update(struct Entity *arg0)
{
  M2C_FIELD(arg0->stats, u16 *, 0x2A)++;
  if (ENTITY_DATA(arg0, PlayerData)->unk_00 == 0 && ((s32 (*)(u8 *)) Sprite_GetFrame)(arg0->sprite) == 2)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    ENTITY_DATA(arg0, PlayerData)->unk_00 = 1;
  }
  if (Klonoa_CheckAttackInput(arg0))
  {
    ENTITY_DATA(arg0, PlayerData)->unk_0C = 1;
  }
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    s32 z = 0;
    arg0->state = 2;
    arg0->substate = z;
  }
}

void Klonoa_StateAttack(struct Entity *arg0)
{
  gKlonoaAttackStates[arg0->substate](arg0);
  Attack_PlayFlaggedHitVoice(arg0);
}

void Player_RequestKnockback(struct Entity *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_r1;
  struct Stats *temp_r2;
  if (arg0->state != 1)
  {
    temp_r2 = arg0->stats;
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
    if (!(0x110 & temp_r1))
    {
      temp_r2->unk_2C = temp_r1 & 0xFFFF7FFF | 0x20;
      M2C_FIELD(temp_r2, s16 *, 0x3C) = arg1;
      temp_r2->unk_40 = arg2;
      temp_r2->unk_44 = arg3;
    }
  }
}

void Klonoa_EnterKnockback(struct Entity *arg0)
{
  s32 v[3];
  struct Stats *p = arg0->stats;
  s32 f = ((s32) p->unk_2C) & ~0x20;
  p->unk_2C = f;
  if (arg0->state != 1 && !(((u32) arg0->flags) & 0x80040000))
  {
    s32 g = 0x110 & f;
    if (g == 0)
    {
      struct Stats *q;
      if (!((s32 (*)(u8 *)) Player_GetChargeTimer)(arg0))
      {
        Sound_StopPlayers(0x20);
      }
      q = arg0->stats;
      Dir8_ToScaledVector(M2C_FIELD(q, u16 *, 0x3C), v, q->unk_40, q->unk_44);
      arg0->velX = M2C_FIELD((struct Entity *) v, s32 *, 0);
      arg0->velZ = ((struct Entity *) v)->posY;
      arg0->state = 1;
      arg0->substate = g;
    }
  }
}

void Klonoa_KnockbackInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 8;
  Player_SetAnimByMoveMode(arg0, 0xB, 0xA);
  arg0->substate += 1;
}

void Klonoa_KnockbackMove(struct Entity *arg0)
{
  s32 sp0;
  s32 temp_r0;
  temp_r0 = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) - 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = temp_r0;
  if (temp_r0 != 0)
  {
    if (MapCollision_TestEntityGetTile(arg0, &arg0->posX, arg0->direction + 4 & 7, &sp0) != 0)
    {
      arg0->velX = 0;
      arg0->velZ = 0;
      arg0->accelX = 0;
      arg0->accelZ = 0;
      goto block_3;
    }
  }
  else
  {
    block_3:
    arg0->substate += 1;

  }
}

void Klonoa_KnockbackEnd(struct Entity *arg0)
{
  s32 temp_r0;
  struct Entity *temp_r5;
  temp_r5 = arg0->stats->unk_20;
  temp_r0 = Klonoa_TryDie(arg0);
  if (temp_r0 == 0)
  {
    arg0->state = 2;
    arg0->substate = temp_r0;
  }
  arg0->velX = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(temp_r5, PlayerData)->unk_18 = 0xA;
  arg0->flags |= 0x40000;
}

void Klonoa_StateKnockback(struct Entity *arg0)
{
  gKlonoaKnockbackStates[arg0->substate](arg0);
}

struct TimeLimitInfo *Klonoa_EnterDead(struct TimeLimitInfo *arg0)
{
  arg0->unk_02 = 5;
  arg0->unk_03 = 0;
  return arg0;
}

s32 Klonoa_TryDie(struct Entity *arg0)
{
  return Player_TryDie(arg0, 5);
}

void Klonoa_DeadInit(struct Entity *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  struct Stats *temp_r2;
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
  Portrait_ShowTimed(0, 6, -3);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0x78;
  if (((s32) arg0->stats->unk_2C) & 0x1000)
  {
    var_r0 = arg0->velX;
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    arg0->velX = var_r0 >> 2;
    var_r0_2 = arg0->velZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    arg0->velZ = var_r0_2 >> 2;
  }
  Player_CancelCharge(arg0);
  temp_r2 = arg0->stats;
  temp_r2->unk_2C = ((s32) temp_r2->unk_2C) | 0x8000;
  Sound_StopPlayers(0x20);
  arg0->substate += 1;
}

void Klonoa_DeadUpdate(struct Entity *arg0)
{
  Player_UpdateDeath(arg0, 2);
}

void Klonoa_StateDead(struct Entity *arg0)
{
  gKlonoaDeadStates[arg0->substate](arg0);
}

void Klonoa_EnterHeld(struct Entity *arg0)
{
  struct Stats *p = arg0->stats;
  if (((u32) p->unk_2C) & 0x400000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
    if (!(((u32) arg0->flags) & 0x80000000))
    {
      arg0->state = 6;
      arg0->substate = 0;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x400000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      Sound_StopPlayers(32);
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Klonoa_HeldInit(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
}

void Klonoa_HeldUpdate(struct Entity *arg0)
{
  struct GameState *v0;
  struct Stats *temp_r6;
  struct GuntzState6Attack *temp_r4;
  v0 = (struct GameState *) (&gGameState);
  arg0->direction = DPad_ToDir8(0xF0 & ((struct PlayerInfo4 *) (8 * M2C_FIELD(arg0, s8 *, 0x2C) + ((u8 *) v0)))->unk_140);
  temp_r6 = arg0->stats;
  if (Klonoa_CheckAttackInput(arg0) != 0)
  {
    temp_r4 = temp_r6->unk_04;
    temp_r6->unk_04 = gKlonoaAttack16Data;
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    temp_r6->unk_04 = temp_r4;
  }
}

void Klonoa_HeldDone1(void)
{
}

void Klonoa_HeldDone2(void)
{
}

void Klonoa_StateHeld(struct Entity *arg0)
{
  gKlonoaHeldStates[arg0->substate](arg0);
}

void Klonoa_EnterPushed(struct Entity *arg0)
{
  Player_EnterPushState(arg0, 7);
}

void Klonoa_PushedInit(struct Entity *arg0)
{
  Klonoa_MoveByInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
  arg0->substate += 1;
}

void Klonoa_PushedUpdate(struct Entity *arg0)
{
  Klonoa_MoveByInput(arg0);
}

void Klonoa_PushedDone(void)
{
}

void Klonoa_StatePushed(struct Entity *arg0)
{
  gKlonoaPushedStates[arg0->substate](arg0);
}

void Klonoa_EnterLocked(struct Entity *arg0)
{
  Player_EnterLockState(arg0, 8);
}

void Klonoa_LockedInit(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0xA;
}

void Klonoa_LockedUpdate(struct Entity *arg0)
{
  s32 temp_r1;
  struct Stats *temp_r2;
  temp_r2 = arg0->stats;
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (0x20 & temp_r1)
  {
    temp_r2->unk_2C = temp_r1 & ~0x20;
  }
}

void Klonoa_LockedDone(void)
{
}

void Klonoa_StateLocked(struct Entity *arg0)
{
  gKlonoaLockedStates[arg0->substate](arg0);
}

void Klonoa_EnterState9(struct Entity *arg0)
{
  Player_EnterStateClearLocks(arg0, 9);
}

void Klonoa_State9Init(void)
{
}

void Klonoa_State9Update(void)
{
}

void Klonoa_State9End(struct Entity *arg0)
{
  s32 v1;
  s32 v0;
  struct Stats *temp_r3;
  temp_r3 = arg0->stats;
  v1 = ((s32) temp_r3->unk_2C) & -0x40001;
  v0 = v1 & -0x2001;
  temp_r3->unk_2C = v0 & ~0x10;
  Klonoa_EnterIdle(arg0);
}

void Klonoa_State9(struct Entity *arg0)
{
  gKlonoaState9States[arg0->substate](arg0);
}

void Klonoa_BeginCarried(struct Entity *arg0)
{
  struct Stats *p = arg0->stats;
  if (((u32) p->unk_2C) & 0x100000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
    if (arg0->flags >= 0)
    {
      M2C_FIELD(p, u32 *, 0x2C) |= 0x100000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Klonoa_State10Init(struct Entity *arg0)
{
  Klonoa_MoveByInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
  arg0->substate += 1;
}

void Klonoa_State10Update(struct Entity *arg0)
{
  Klonoa_MoveByInput(arg0);
}

void Klonoa_State10Done(void)
{
}

void Klonoa_State10(struct Entity *arg0)
{
  gKlonoaState10States[arg0->substate](arg0);
}

void Klonoa_TornadoAttackInit(struct Entity *arg0)
{
  s32 temp_r1;
  struct Stats *temp_r2;
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(7);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 3);
  }
  else
  {
    SpeechText_Show(8);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 4);
  }
  arg0->direction = 0;
  Player_SetAnimByMoveMode(arg0, 0x16, 7);
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0x32;
  temp_r2 = arg0->stats;
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (!(0x1000 & temp_r1))
  {
    temp_r2->unk_2C = temp_r1 | 0x01000000;
  }
  arg0->substate += 1;
}

void Klonoa_TornadoAttackJump(struct Entity *arg0)
{
  s32 temp_r5;
  temp_r5 = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) - 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = temp_r5;
  if (temp_r5 == 0)
  {
    Player_SetAnimByMoveMode(arg0, 0x17, 7);
    ENTITY_DATA(arg0, PlayerData)->unk_04 = temp_r5;
    ENTITY_DATA(arg0, PlayerData)->unk_08 = temp_r5;
    arg0->substate += 1;
    ENTITY_DATA(arg0, PlayerData)->unk_00 = 3;
    arg0->velY = 0x180;
    arg0->accelY = -8;
    TimeFreeze_BeginForSpecial();
    m4aSongNumStart(0x3B);
  }
}

void Klonoa_TornadoAttackShout(struct Entity *arg0)
{
  if (arg0->posY > 0x1A00)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_00 = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) - 1;
    Player_SetAnimByMoveMode(arg0, 0xF, 3);
    arg0->velY = 0;
    arg0->accelY = 0;
    arg0->substate += 1;
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 5);
    SpeechText_ShowForDuration(9, 0x96);
    ENTITY_DATA(arg0, PlayerData)->unk_00 = 0x40;
    ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
    ScreenShake_Spawn(0xF0);
  }
}

void Klonoa_TornadoAttackLaunch(struct Entity *arg0)
{
  s32 t;
  if (((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) % 11 == 0)
  {
    KlonoaAttack_Spawn(arg0, &arg0->posX, ENTITY_DATA(arg0, PlayerData)->unk_04, M2C_FIELD(arg0, s8 *, 0x2D), 5);
    ENTITY_DATA(arg0, PlayerData)->unk_04 = ENTITY_DATA(arg0, PlayerData)->unk_04 + 1 & 1;
  }
  t = M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0)--;
  if (t == 0)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_00 = 216;
    ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
    ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
    arg0->substate++;
  }
}

void Klonoa_TornadoAttackHit(struct Entity *arg0)
{
  struct GuntzState6Attack *temp_r6;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r5;
  struct Stats *temp_r4;
  temp_r4 = arg0->stats;
  temp_r6 = temp_r4->unk_04;
  temp_r4->unk_04 = gKlonoaTornadoAttackData;
  temp_r5 = arg0->posY;
  arg0->posY = 0;
  Battle_AttackNext(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, &ENTITY_DATA(arg0, PlayerData)->unk_04);
  arg0->posY = temp_r5;
  temp_r4->unk_04 = temp_r6;
  temp_r0 = ENTITY_DATA(arg0, PlayerData)->unk_08 + 1;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = temp_r0;
  if (temp_r0 > 0x47)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
    ENTITY_DATA(arg0, PlayerData)->unk_08 = 0;
  }
  if (((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) % 20 == 0)
  {
    m4aSongNumStart(0x3C);
  }
  temp_r0_2 = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) - 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = temp_r0_2;
  if (temp_r0_2 == 0)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_00 = 0xA;
    arg0->substate += 1;
  }
}

void Klonoa_TornadoAttackFall(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct
  {
    u8 pad[0x44];
    s32 f;
  } *) arg0)->f;
  if (((struct
  {
    u8 pad[0x44];
    s32 f;
  } *) arg0)->f-- != 0)
  {
  }
  else
  {
    Player_SetAnimByMoveMode(arg0, 0x17, 7);
    ((struct
    {
      u8 pad[0x14];
      s32 f;
    } *) arg0)->f = 0;
    ((struct
    {
      u8 pad[0x20];
      s32 f;
    } *) arg0)->f = -0x10;
    ((struct
    {
      u8 pad[3];
      u8 f;
    } *) arg0)->f = ((struct
    {
      u8 pad[3];
      u8 f;
    } *) arg0)->f + 1;
  }
}

void Klonoa_TornadoAttackLand(struct Entity *arg0)
{
  if (arg0->posY <= 0)
  {
    m4aSongNumStart(0x3D);
    arg0->posY = 0;
    arg0->velY = 0;
    arg0->accelY = 0;
    arg0->substate += 1;
  }
}

void Klonoa_TornadoAttackUnfreeze(struct Entity *arg0)
{
  TimeFreeze_EndForSpecial();
  arg0->substate += 1;
}

void Klonoa_TornadoAttackEnd(struct Entity *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  arg0->state = 2;
  arg0->substate = 0;
}

void Klonoa_StateTornadoAttack(struct Entity *arg0)
{
  gKlonoaTornadoAttackStates[arg0->substate](arg0);
}

void Klonoa_ThunderHurricaneInit(struct Entity *arg0)
{
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(7);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 3);
  }
  else
  {
    SpeechText_Show(8);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 4);
  }
  Player_SetAnimByMoveMode(arg0, 0x17, 7);
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0x3C;
  arg0->substate += 1;
}

void Klonoa_ThunderHurricaneShout(struct Entity *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0);
  if (temp_r5 == 0)
  {
    if (Sprite_IsAnimDone(arg0->sprite) != 0)
    {
      Player_SetAnimByMoveMode(arg0, 0x11, 4);
      SpeechText_ShowForDuration(0xA, 0x96);
      Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 6);
      ENTITY_DATA(arg0, PlayerData)->unk_04 = temp_r5;
      arg0->substate += 1;
    }
  }
  else
  {
    ENTITY_DATA(arg0, PlayerData)->unk_00 = temp_r5 - 1;
  }
}

void Klonoa_ThunderHurricaneSpin(struct Entity *arg0)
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
  struct Stats *s;
  struct GuntzState6Attack *o;
  u8 *z;
  k = ((struct G *) ((u8 *) ((struct GameState *) (&gGameState))))->k[M2C_FIELD(arg0, s8 *, 0x2C)].a & 0x30F;
  Klonoa_MoveByInput(arg0);
  s = arg0->stats;
  o = s->unk_04;
  s->unk_04 = gKlonoaThunderHurricaneData;
  Battle_AttackNext(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, &ENTITY_DATA(arg0, PlayerData)->unk_04);
  Battle_AttackNext(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, &ENTITY_DATA(arg0, PlayerData)->unk_04);
  Battle_AttackNext(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, &ENTITY_DATA(arg0, PlayerData)->unk_04);
  s->unk_04 = o;
  if (((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) % 12 == 0)
  {
    KlonoaAttack_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D), 7);
  }
  arg0->direction = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) >> 2 & 7;
  M2C_FIELD(ENTITY_DATA(arg0, PlayerData), s32 *, 0)++;
  if (((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) > 0xD7)
  {
    done = 0;
    if (k & 2 && Player_SpendSpecialGauge(arg0, 200) >= 0)
    {
      ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
      ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
    }
    else
    {
      done = 1;
    }
    if (done == 1)
    {
      Player_SetAnimByMoveMode(arg0, 0x1F, 10);
      ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
      Player_StopUnlessInertia(arg0);
      arg0->substate++;
    }
  }
}

void Klonoa_ThunderHurricaneRecover(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) + 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = temp_r0;
  if (temp_r0 == 0x1E)
  {
    arg0->substate += 1;
  }
}

void Klonoa_ThunderHurricaneEnd(struct Entity *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  arg0->state = 2;
  arg0->substate = 0;
}

void Klonoa_StateThunderHurricane(struct Entity *arg0)
{
  gKlonoaThunderHurricaneStates[arg0->substate](arg0);
}
