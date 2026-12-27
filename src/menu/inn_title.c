#include "global.h"

void Inn_StateWelcome(struct Entity *arg0)
{
  ENTITY_DATA(arg0, InnData)->unk_00 = 1;
  ENTITY_DATA(arg0, InnData)->unk_04 = 0;
  InnText_InitTilemap();
  InnText_ClearTiles();
  InnText_DrawNumber(((struct GameState *) (&gGameState))->unk_160, 0, 2);
  InnText_DrawLine(0x3D, 0);
  arg0->state += 1;
  if (((s32) arg0->direction) <= 5)
  {
    m4aSongNumStart(0x12);
  }
  else
  {
    m4aSongNumStart(0x19);
  }
  Menu_LoadCursorGraphics(0x12000, 0xF);
}

void Inn_StateAskStay(struct Entity *arg0)
{
  s32 v0;
  if (1 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA))
  {
    v0 = InnText_DrawLine(0x3E, 0);
    InnText_DrawString(0x40, InnText_DrawString(0x3F, InnText_DrawNumber(ENTITY_DATA(arg0, InnData)->unk_0C, v0, 0), 0), 0);
    InnText_DrawStringColor(2, InnText_DrawStringColor(1, 3, 1, 1) + 3, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x2D) = 1;
    arg0->state += 1;
  }
}

void Inn_StateChooseStay(struct Entity *arg0)
{
  s32 t;
  M2C_FIELD(ENTITY_DATA(arg0, InnData), s32 *, 4)++;
  if (((struct Input *) (&gInput))->unk_0A & 0x20)
  {
    m4aSongNumStart(120);
    ENTITY_DATA(arg0, InnData)->unk_00 = 0;
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0A & 0x10)
    {
      m4aSongNumStart(120);
      ENTITY_DATA(arg0, InnData)->unk_00 = 1;
    }
  }
  t = ((struct Input *) (&gInput))->unk_0A & 1;
  if (t)
  {
    if (ENTITY_DATA(arg0, InnData)->unk_00 == 0)
    {
      if (Money_Add(-ENTITY_DATA(arg0, InnData)->unk_0C) > 0)
      {
        m4aSongNumStart(124);
        arg0->state = 10;
      }
      else
      {
        m4aSongNumStart(121);
        arg0->state++;
      }
    }
    else
    {
      m4aSongNumStart(0x26F);
      arg0->state = 21;
    }
    M2C_FIELD(arg0, u8 *, 0x2D) = 0;
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0A & 2)
    {
      m4aSongNumStart(0x26F);
      arg0->state = 21;
      M2C_FIELD(arg0, u8 *, 0x2D) = t;
    }
  }
}

void Inn_StateRest(struct Entity *arg0)
{
  s32 temp_r0;
  s32 var_r4;
  temp_r0 = ENTITY_DATA(arg0, InnData)->unk_00;
  if (ENTITY_DATA(arg0, InnData)->unk_00-- == 0)
  {
    m4aSongNumStart(0x5F);
    var_r4 = 0;
    do
    {
      Character_AddHp(var_r4, 0x3E8);
      Character_ClearFlags(var_r4, -0x20000000);
      var_r4 += 1;
    }
    while (var_r4 <= 2);
    InnText_ClearTiles();
    InnText_DrawNumber(((struct GameState *) (&gGameState))->unk_160, 0, 2);
    InnText_DrawLine(0x41, 0);
    InnText_DrawLine(0x42, 1);
    ENTITY_DATA(arg0, InnData)->unk_00 = 0x40;
    arg0->state += 1;
  }
}

void Inn_StateRollGift(struct Entity *arg0)
{
  s32 a;
  s32 b;
  s32 r;
  s32 v;
  s32 x;
  s32 y;
  struct InventoryInfo *p;
  u8 *q;
  struct InventoryInfo *new_var;
  u8 *n2;
  u32 n;
  s8 *c = &arg0->direction;
  a = *c - 1;
  b = *(--c) - 1;
  x = a * 48;
  y = b * 16;
  p = y + (x + gInnGiftItems);
  q = (new_var = x + (8 + gInnGiftItems));
  q += y;
  if (M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA) & 1)
  {
    m4aSongNumStart(121);
    n = Random_Next() % 1000;
    if (n < 500)
    {
      if (n < 50)
      {
        r = Inventory_AddById(q);
        ENTITY_DATA(arg0, InnData)->unk_04 = Item_GetName(q);
      }
      else
      {
        r = Inventory_AddById(p);
        ENTITY_DATA(arg0, InnData)->unk_04 = Item_GetName(p);
      }
      if (r == 1)
      {
        m4aSongNumStart(94);
        arg0->state = 8;
      }
      else
      {
        arg0->state = 21;
      }
    }
    else
    {
      arg0->state = 21;
    }
  }
}

void Inn_StateShowGift(struct Entity *arg0)
{
  s32 v;
  s32 i;
  s32 a;
  s32 b;
  s32 c;
  InnText_ClearTiles();
  InnText_DrawNumber(((struct GameState *) (&gGameState))->unk_160, 0, 2);
  i = arg0->direction - 1;
  a = i * 3 + 69;
  b = i * 3 + 70;
  c = i * 3 + 71;
  switch (i)
  {
    case 1:
      v = InnText_DrawLine(a, 0);
      InnText_DrawString(b, InnText_DrawBuffer(M2C_FIELD(ENTITY_DATA(arg0, InnData), s32 *, 4), v, 0), 0);
      InnText_DrawLine(c, 1);
      break;

    default:

    case 0:
      InnText_DrawLine(a, 0);
      InnText_DrawString(b, InnText_DrawBuffer(M2C_FIELD(ENTITY_DATA(arg0, InnData), s32 *, 4), 0, 1), 1);
      break;

    case 2:
      InnText_DrawLine(a, 0);
      InnText_DrawString(b, InnText_DrawBuffer(M2C_FIELD(ENTITY_DATA(arg0, InnData), s32 *, 4), 0, 1), 1);
      break;

    case 3:
      v = InnText_DrawLine(a, 0);
      InnText_DrawString(b, InnText_DrawBuffer(M2C_FIELD(ENTITY_DATA(arg0, InnData), s32 *, 4), v, 0), 0);
      InnText_DrawLine(c, 1);
      break;

    case 4:
      v = InnText_DrawLine(a, 0);
      InnText_DrawString(b, InnText_DrawBuffer(M2C_FIELD(ENTITY_DATA(arg0, InnData), s32 *, 4), v, 0), 0);
      InnText_DrawLine(c, 1);
      break;

    case 5:
      InnText_DrawString(a, InnText_DrawBuffer(M2C_FIELD(ENTITY_DATA(arg0, InnData), s32 *, 4), 0, 0), 0);
      InnText_DrawLine(b, 1);
      break;

    case 6:
      v = InnText_DrawLine(a, 0);
      InnText_DrawString(b, InnText_DrawBuffer(M2C_FIELD(ENTITY_DATA(arg0, InnData), s32 *, 4), v, 0), 0);
      InnText_DrawLine(c, 1);
      break;

  }

  arg0->state++;
}

void Inn_StateWaitGift(struct Entity *arg0)
{
  if (1 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA))
  {
    m4aSongNumStart(0x79);
    arg0->state = 0x15;
  }
}

void Inn_StateNotEnoughMoney(struct Entity *arg0)
{
  InnText_ClearTiles();
  InnText_DrawNumber(((struct GameState *) (&gGameState))->unk_160, 0, 2);
  InnText_DrawLine(0x43, 0);
  InnText_DrawLine(0x44, 1);
  arg0->state += 1;
}

void Inn_StateWaitNotEnoughMoney(struct Entity *arg0)
{
  if (1 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA))
  {
    m4aSongNumStart(0x79);
    arg0->state = 0x15;
  }
}

void Inn_StateHomeWelcome(struct Entity *arg0)
{
  ENTITY_DATA(arg0, InnData)->unk_00 = 0;
  ENTITY_DATA(arg0, InnData)->unk_04 = 0;
  InnText_InitTilemap();
  InnText_ClearTiles();
  InnText_DrawLine(0x39, 0);
  InnText_DrawLine(0x3A, 1);
  arg0->state += 1;
  m4aSongNumStart(0x12);
}

void Inn_StateWaitHomeWelcome(struct Entity *arg0)
{
  if (1 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA))
  {
    arg0->state += 1;
  }
}

void Inn_StateGoToRestEvent(void)
{
  ((struct GameState *) (&gGameState))->unk_D6 = 0x12;
  ((struct GameState *) (&gGameState))->unk_107 = 1;
  ((struct GameState *) (&gGameState))->unk_00 = 0x16;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

void Inn_StateHomeMorning(struct Entity *arg0)
{
  ((struct GameState *) (&gGameState))->unk_03 = 0;
  InnText_InitTilemap();
  InnText_ClearTiles();
  ENTITY_DATA(arg0, InnData)->unk_00 = 0x3C;
  arg0->state += 1;
}

void Inn_StateHomeRest(struct Entity *arg0)
{
  s32 temp_r0;
  s32 var_r4;
  temp_r0 = ENTITY_DATA(arg0, InnData)->unk_00;
  if (ENTITY_DATA(arg0, InnData)->unk_00-- == 0)
  {
    m4aSongNumStart(0x5F);
    var_r4 = 0;
    do
    {
      Character_AddHp(var_r4, 0x3E8);
      Character_ClearFlags(var_r4, -0x20000000);
      var_r4 += 1;
    }
    while (var_r4 <= 2);
    InnText_DrawLine(0x3B, 0);
    InnText_DrawLine(0x3C, 1);
    ENTITY_DATA(arg0, InnData)->unk_00 = 0x40;
    arg0->state += 1;
  }
}

void Inn_StateWaitHomeRest(struct Entity *arg0)
{
  if (1 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA))
  {
    arg0->state = 0x15;
  }
}

void Inn_StateFadeOutStart(struct Entity *arg0)
{
  ENTITY_DATA(arg0, InnData)->unk_00 = 0x40;
  IoRegs_Set(0x04000054, 0U);
  arg0->state += 1;
  IoRegs_Set(0x04000040, 0xF0U);
  IoRegs_Set(0x04000044, 0xA0U);
  IoRegs_Set(0x04000048, 0x3FU);
  IoRegs_Set(0x04000050, 0xFFU);
}

void Inn_StateFadeOut(struct Entity *arg0)
{
  s32 v3;
  struct Entity *v2;
  s32 v1;
  s32 temp_r0;
  v1 = 0x10 - (ENTITY_DATA(arg0, InnData)->unk_00 >> 2);
  IoRegs_Set(0x04000054, (u16) v1);
  temp_r0 = ENTITY_DATA(arg0, InnData)->unk_00;
  if (ENTITY_DATA(arg0, InnData)->unk_00-- != 0)
  {
    return;
  }
  InnText_ClearTiles();
  v2 = arg0;
  ENTITY_DATA(v2, InnData)->unk_00 = 0x3C;
  v3 = 1;
  arg0->state = v3 + arg0->state;
}

void Inn_StateFadeIn(struct Entity *arg0)
{
  s32 t = ENTITY_DATA(arg0, InnData)->unk_00;
  IoRegs_Set(0x4000054, t >> 2);
  t = ENTITY_DATA(arg0, InnData)->unk_00--;
  if (t == 0)
  {
    arg0->state++;
  }
}

void Inn_StateExit(struct Entity *arg0)
{
  ScreenTransition_Start(4, 1, 2);
  arg0->state += 1;
}

void Inn_StateDone(void)
{
}

void Inn_Update(struct Entity *arg0)
{
  gInnStates[arg0->state](arg0);
}

typedef struct { s32 x, y, z; } V3_042B5C;

void Title_DrawMenu(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  V3_042B5C v[3];
  s32 x = 120;
  s32 n = s->unk_00;
  if (s->unk_20 != 1)
    return;
  if (n == 1)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = x << 8;
    ((struct Entity *) v)->posX = 0;
    ((struct Entity *) v)->posY = 0x7D00;
    Sprite_DrawBlend(arg0->sprite, (struct Entity *) v, 1);
  }
  else
    if (n == 2)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = x << 8;
    ((struct Entity *) v)->posX = 0;
    ((struct Entity *) v)->posY = 0x7500;
    ((struct Entity *) v)->posZ = x << 8;
    ((struct Entity *) v)->velX = 0;
    ((struct Entity *) v)->velY = 0x8500;
    if (s->unk_24 == 0)
      Sprite_DrawBlend(arg0->sprite, (struct Entity *) v, 1);
    else
      Sprite_DrawBlend(arg0->sprite, (struct Entity *) v, 0);
    if (s->unk_34 & 2)
    {
      if (s->unk_24 == 1)
        Sprite_DrawBlend(s->unk_2C, &((struct Entity *) v)->posZ, 3);
      else
        Sprite_DrawBlend(s->unk_2C, &((struct Entity *) v)->posZ, 2);
    }
    else
    {
      if (s->unk_24 == 1)
        Sprite_DrawBlend(s->unk_2C, &((struct Entity *) v)->posZ, 5);
      else
        Sprite_DrawBlend(s->unk_2C, &((struct Entity *) v)->posZ, 4);
    }
  }
  else
    if (n == 3)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = x << 8;
    ((struct Entity *) v)->posX = 0;
    ((struct Entity *) v)->posY = 0x6D00;
    ((struct Entity *) v)->posZ = x << 8;
    ((struct Entity *) v)->velX = 0;
    ((struct Entity *) v)->velY = 0x7D00;
    ((struct Entity *) v)->velZ = x << 8;
    ((struct Entity *) v)->accelX = 0;
    ((struct Entity *) v)->accelY = 0x8D00;
    if (s->unk_24 == 0)
      Sprite_DrawBlend(arg0->sprite, (struct Entity *) v, 1);
    else
      Sprite_DrawBlend(arg0->sprite, (struct Entity *) v, 0);
    if (s->unk_24 == 1)
      Sprite_DrawBlend(s->unk_2C, &((struct Entity *) v)->posZ, 3);
    else
      Sprite_DrawBlend(s->unk_2C, &((struct Entity *) v)->posZ, 2);
    if (s->unk_24 == 2)
      Sprite_DrawBlend(s->unk_30, &((struct Entity *) v)->velZ, 5);
    else
      Sprite_DrawBlend(s->unk_30, &((struct Entity *) v)->velZ, 4);
  }
}

struct Entity *Title_Create(s32 arg0)
{
  s32 i;
  struct Entity *p;
  struct Stats *s;
  struct LogoWork *f;
  p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear(p);
  p->active = 15;
  p->type = 2;
  p->state = 0;
  p->callback = Title_DrawMenu;
  s = (p->stats = StatsPool_Alloc());
  p->sprite = Sprite_Alloc();
  f = GameplayPack_GetFile(0x2F);
  Sprite_InitFile(p->sprite, f);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, 0);
  Sprite_InitFile(s->unk_2C = Sprite_Alloc(), f);
  Sprite_SetAnim(M2C_FIELD(s, s32 *, 0x2C), 0, 0);
  Sprite_InitFile(s->unk_30 = Sprite_Alloc(), f);
  Sprite_SetAnim(M2C_FIELD(s, s32 *, 0x30), 0, 0);
  ENTITY_DATA(p, TitleData)->unk_04 = 0xD600;
  ENTITY_DATA(p, TitleData)->unk_08 = 4;
  ENTITY_DATA(p, TitleData)->unk_0C = GameplayPack_GetFile(0x18);
  ENTITY_DATA(p, TitleData)->unk_00 = 0;
  p->flags |= 0x100000;
  s->unk_20 = 0;
  M2C_FIELD(s, s32 *, 0x28) = 0xA14;
  s->unk_34 = 1;
  if (Save_CheckExists() == 0)
  {
    s->unk_24 = 0;
  }
  else
  {
    s->unk_24 = 1;
    s->unk_34 |= 2;
    Save_Load();
    if (Progress_IsPostGame() == 1)
    {
      s->unk_34 |= 4;
    }
  }
  s->unk_00 = 0;
  for (i = 0; i <= 2; i++)
  {
    if (s->unk_34 >> i & 1)
    {
      M2C_FIELD(s, u16 *, 0)++;
    }
  }

  ((struct GameState *) (&gGameState))->unk_158 = 0;
  ((struct GameState *) (&gGameState))->unk_160 = 0;
  return p;
}

u16 Title_ScrollBackground(struct Entity *arg0)
{
  s32 temp_r5;
  u16 temp_r7;
  struct LogoWork *temp_r4;
  temp_r7 = IoRegs_Get(0x04000016);
  if (!(7 & temp_r7))
  {
    temp_r4 = TpArchive_GetFile(ENTITY_DATA(arg0, TitleData)->unk_0C, ENTITY_DATA(arg0, TitleData)->unk_08);
    ENTITY_DATA(arg0, TitleData)->unk_08 += 1;
    temp_r5 = Ct_GetTileSize(temp_r4);
    VramQueue_AddVram(Ct_GetTiles(temp_r4), temp_r5, ENTITY_DATA(arg0, TitleData)->unk_04);
    ENTITY_DATA(arg0, TitleData)->unk_04 += 0xFFFFF880;
  }
  temp_r7 -= 1;
  IoRegs_Set(0x04000016, temp_r7);
  return temp_r7;
}

void Title_StateShowLayer1(struct Entity *arg0)
{
  s32 v0;
  v0 = IoRegs_Get(0x04000000);
  IoRegs_Set(0x04000000, v0 | 0x200);
  IoRegs_Set(0x04000050, 0x3F7FU);
  ENTITY_DATA(arg0, TitleData)->unk_00 = 0x40;
  IoRegs_Set(0x04000052, 0x1000U);
  arg0->state += 1;
}

void Title_StateBlendIn(struct Entity *arg0)
{
  s32 t = ENTITY_DATA(arg0, TitleData)->unk_00;
  if (t != 0)
  {
    t = t >> 2 & 0xFF;
    IoRegs_Set(0x4000052, t << 8 | 16 - t);
    ENTITY_DATA(arg0, TitleData)->unk_00--;
  }
  else
  {
    ENTITY_DATA(arg0, TitleData)->unk_00 = 20;
    arg0->state++;
  }
}

void Title_StateSetBlend(struct Entity *arg0)
{
  s32 t = ENTITY_DATA(arg0, TitleData)->unk_00--;
  if (t == 0)
  {
    IoRegs_Set(0x4000050, 0x3F44);
    IoRegs_Set(0x4000052, 16);
    ENTITY_DATA(arg0, TitleData)->unk_00 = 0;
    arg0->state++;
  }
}

void Title_StateScrollStart(struct Entity *arg0)
{
  s32 temp_r0;
  IoRegs_Set(0x04000016, (u16) (((u32) ((IoRegs_Get(0x04000016) << 0x10) + 0xFFFF0000)) >> 0x10));
  temp_r0 = ENTITY_DATA(arg0, TitleData)->unk_00 + 1;
  ENTITY_DATA(arg0, TitleData)->unk_00 = temp_r0;
  if (temp_r0 == 4)
  {
    arg0->state += 1;
  }
}

void Title_StateScrollToLogo(struct Entity *arg0)
{
  s32 v1;
  s32 v0;
  u16 temp_r0;
  v1 = 0xA0;
  temp_r0 = Title_ScrollBackground(arg0);
  ENTITY_DATA(arg0, TitleData)->unk_00 += 1;
  if (temp_r0 == v1)
  {
    v0 = IoRegs_Get(0x04000000);
    IoRegs_Set(0x04000000, v0 | 0x400);
    ENTITY_DATA(arg0, TitleData)->unk_00 = 0x40;
    IoRegs_Set(0x04000052, 0x1000U);
    arg0->state += 1;
  }
}

void Title_StateBlendLogo(struct Entity *arg0)
{
  s32 r = Title_ScrollBackground(arg0);
  s32 v = ENTITY_DATA(arg0, TitleData)->unk_00;
  s32 i;
  if (v != 0)
  {
    v >>= 2;
    v &= 0xFF;
    IoRegs_Set(0x04000052, v << 8 | 16 - v);
    ENTITY_DATA(arg0, TitleData)->unk_00--;
  }
  if (r == 0x60)
  {
    ENTITY_DATA(arg0, TitleData)->unk_00 = 0;
    ENTITY_DATA(arg0, TitleData)->unk_04 = 1;
    IoRegs_Set(0x04000052, 16);
    for (i = 0; i < 50; i++)
    {
      TitleSpark_Create(1);
    }

    arg0->state++;
    m4aSongNumStart(0x87);
  }
}

void Title_StateFlash(struct Entity *arg0)
{
  ENTITY_DATA(arg0, TitleData)->unk_00 += ENTITY_DATA(arg0, TitleData)->unk_04;
  if (ENTITY_DATA(arg0, TitleData)->unk_00 != 0)
  {
    s32 v;
    if (ENTITY_DATA(arg0, TitleData)->unk_00 == 16)
    {
      ENTITY_DATA(arg0, TitleData)->unk_04 = -1;
    }
    v = ENTITY_DATA(arg0, TitleData)->unk_00;
    v &= 0xFF;
    IoRegs_Set(0x04000052, v << 8 | 16);
  }
  else
  {
    u16 r = IoRegs_Get(0x04000000);
    IoRegs_Set(0x04000000, r | 0x100);
    IoRegs_Set(0x04000052, 16);
    ENTITY_DATA(arg0, TitleData)->unk_00 = 120;
    arg0->state++;
  }
}

void Title_StateWaitTimer(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, TitleData)->unk_00;
  if (temp_r0 != 0)
  {
    ENTITY_DATA(arg0, TitleData)->unk_00 = temp_r0 - 1;
    return;
  }
  ENTITY_DATA(arg0, TitleData)->unk_00 = 0x3C;
  arg0->state += 1;
}

void Title_StateWaitTimeout(struct Entity *arg0)
{
  if (M2C_FIELD(arg0->stats, s32 *, 0x28) == 0)
  {
    Sound_FadeOutPlayers(4U, 0xC);
    ENTITY_DATA(arg0, TitleData)->unk_00 = 0x12C;
    arg0->state += 1;
  }
}

void Title_StateWaitFade(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, TitleData)->unk_00;
  if (ENTITY_DATA(arg0, TitleData)->unk_00-- == 0)
  {
    arg0->state += 1;
  }
}

void Title_StateGoToDemo(void)
{
  Game_SoftReset();
}

void Title_StateFadeOutStart(struct Entity *arg0)
{
  ENTITY_DATA(arg0, TitleData)->unk_00 = 0x40;
  IoRegs_Set(0x04000054, 0U);
  IoRegs_Set(0x04000050, 0xFFU);
  arg0->state += 1;
}

void Title_StateFadeOut(struct Entity *arg0)
{
  s32 v0;
  struct TitleData *priv0;
  s32 temp_r1;
  priv0 = ENTITY_DATA(arg0, TitleData);
  v0 = 0x10 - (priv0->unk_00 >> 2);
  IoRegs_Set(0x04000054, (u16) v0);
  if (priv0->unk_00 == 4)
  {
    Sound_StopPlayers(-0x7ffff801);
  }
  if ((temp_r1 = ENTITY_DATA(arg0, TitleData)->unk_00) == 2)
  {
    ((struct GameState *) (&gGameState))->unk_121 = temp_r1;
  }
  priv0->unk_00 = temp_r1 - 1U;
  if (0 == temp_r1)
  {
    priv0->unk_00 = 0x3C;
    arg0->state += 1;
  }
}

void Title_StateExecuteSelection(struct Entity *arg0)
{
  s8 v;
  s32 m = M2C_FIELD(arg0->stats, s32 *, 0x24);
  if (!(arg0->stats->unk_34 & 2) && m == 1)
  {
    m = 2;
  }
  switch (m)
  {
    case 0:

    default:
      Progress_InitNewGame();
      Menu_InitNewGame();
      WorldMapSave_Reset();
      Characters_InitForNewGame();
      ((struct GameState *) (&gGameState))->unk_D0 = 1;
      ((struct GameState *) (&gGameState))->unk_D1 = 1;
      ((struct GameState *) (&gGameState))->unk_D2 = 1;
      ((struct GameState *) (&gGameState))->unk_105 = 0;
      v = 1;
      ((struct GameState *) (&gGameState))->unk_CC = v;
      ((struct GameState *) (&gGameState))->unk_CD = v;
      ((struct GameState *) (&gGameState))->unk_CE = v;
      Game_ReturnToWorldMap();
      break;

    case 1:
      if (!((s32 (*)(void)) Save_Load)())
    {
      Game_OpenMenuSubmode7();
      return;
    }
      v = M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD0);
      if (v == 0)
    {
      Game_ReturnToWorldMap();
    }
    else
    {
      if (((s8) ((struct GameState *) (&gGameState))->unk_D0) == 20)
      {
        ((struct GameState *) (&gGameState))->unk_D0 = 10;
        ((struct GameState *) (&gGameState))->unk_CC = 10;
        Game_GotoMode13();
      }
      else
      {
        Game_EnterMap(M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD0), M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD1), M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD2), M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD3), 0);
        m4aSongNumStart(21);
      }
    }
      break;

    case 2:
      ((struct GameState *) (&gGameState))->unk_00 = 20;
      ((struct GameState *) (&gGameState))->unk_01 = 0;
      m4aSongNumStart(21);
      break;

  }

  arg0->state++;
}

void Title_StateDone(void)
{
}

void Title_HandleInput(struct Entity *arg0)
{
  struct Stats *s;
  u16 a;
  u16 r;
  s32 n;
  s32 t;
  if (arg0->state > 10)
  {
    return;
  }
  s = arg0->stats;
  ((struct Input *) (&gInput))->unk_08;
  a = ((struct Input *) (&gInput))->unk_0A;
  r = ((struct Input *) (&gInput))->unk_0C;
  if (s->unk_20 == 0)
  {
    if (a & 11)
    {
      m4aSongNumStart(121);
      s->unk_20 = 1;
    }
    return;
  }
  n = s->unk_00;
  if (r & 0x40)
  {
    if (--M2C_FIELD(s, s32 *, 0x24) < 0)
    {
      s->unk_24 = 0;
    }
    else
    {
      m4aSongNumStart(120);
    }
  }
  else
  {
    if (r & 0x80)
    {
      if (++M2C_FIELD(s, s32 *, 0x24) > n - 1)
      {
        s->unk_24 = n - 1;
      }
      else
      {
        m4aSongNumStart(120);
      }
    }
    else
    {
      t = ((struct Input *) (&gInput))->unk_0A & 9;
      if (t)
      {
        Sound_FadeOutPlayers(4, 2);
        arg0->state = 11;
        switch ((u32) ((struct GameState *) (&gGameState))->unk_158)
        {
          case 0:
            Character_PlayVoice(0, 16);
            break;

          case 1:
            if (((struct GameState *) (&gGameState))->unk_160 == 3)
          {
            Character_PlayVoice(1, 16);
          }
          else
          {
            Character_PlayVoice(0, 16);
          }
            break;

          case 2:
            if (((struct GameState *) (&gGameState))->unk_160 == 3)
          {
            Character_PlayVoice(2, 16);
          }
          else
          {
            Character_PlayVoice(0, 16);
          }
            break;

        }

      }
      else
      {
        if (((struct Input *) (&gInput))->unk_0A & 2)
        {
          m4aSongNumStart(0x26F);
          s->unk_20 = t;
        }
      }
    }
  }
}

void Title_Update(struct Entity *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r0_3;
  u16 temp_r2;
  struct Stats *temp_r1;
  temp_r1 = arg0->stats;
  temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x28);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x28) = temp_r0 - 1;
  }
  temp_r2 = 0x200 & ((struct Input *) (&gInput))->unk_0A;
  if (temp_r2 != 0)
  {
    if (((struct GameState *) (&gGameState))->unk_158 != 1)
    {
      ((struct GameState *) (&gGameState))->unk_158 = 1;
      ((struct GameState *) (&gGameState))->unk_160 = 1;
    }
    else
    {
      temp_r0_2 = ((struct GameState *) (&gGameState))->unk_160 + 1;
      ((struct GameState *) (&gGameState))->unk_160 = temp_r0_2;
      if (temp_r0_2 > 3)
      {
        ((struct GameState *) (&gGameState))->unk_158 = 0;
        ((struct GameState *) (&gGameState))->unk_160 = 0;
      }
    }
  }
  else
  {
    if (0x100 & ((struct Input *) (&gInput))->unk_0A)
    {
      if (((struct GameState *) (&gGameState))->unk_158 != 2)
      {
        ((struct GameState *) (&gGameState))->unk_158 = 2;
        ((struct GameState *) (&gGameState))->unk_160 = 1;
      }
      else
      {
        temp_r0_3 = ((struct GameState *) (&gGameState))->unk_160 + 1;
        ((struct GameState *) (&gGameState))->unk_160 = temp_r0_3;
        if (temp_r0_3 > 3)
        {
          ((struct GameState *) (&gGameState))->unk_158 = temp_r2;
          ((struct GameState *) (&gGameState))->unk_160 = temp_r2;
        }
      }
    }
  }
  gTitleStates[arg0->state](arg0);
  Title_HandleInput(arg0);
}

void PressStartLetter_Draw(struct Entity *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(ENTITY_DATA(arg0, PressStartLetterData)->unk_04->stats, s32 *, 0x20);
  if (temp_r5 == 0)
  {
    Oam_AddPriority(ENTITY_DATA(arg0, PressStartLetterData)->unk_0C, (s8) M2C_FIELD(arg0, u8 *, 0x2D), arg0->posX >> 8, arg0->posY >> 8, 0x40000000, temp_r5);
  }
}

void PressStartLetter_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3, struct Entity *arg4)
{
  s32 z;
  struct Entity *p = Entity_Alloc();
  if (p)
  {
    Entity_Clear(p);
    z = 0;
    p->active = 15;
    p->type = 3;
    p->callback = z;
    p->state = z;
    p->posX = arg1 << 8;
    p->posY = arg2 << 8;
    ENTITY_DATA(p, PressStartLetterData)->unk_00 = z;
    M2C_FIELD(p, u8 *, 0x2D) = arg3;
    switch (arg0)
    {
      case 'P':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x100;
        break;

      case 'R':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x104;
        break;

      case 'E':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x108;
        break;

      case 'S':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x10C;
        break;

      case 'T':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x110;
        break;

      case 'A':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x114;
        break;

      case 'B':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x118;
        break;

      case 'U':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x11C;
        break;

      case 'O':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x120;
        break;

      case 'N':
        ENTITY_DATA(p, PressStartLetterData)->unk_0C = 0x124;
        break;

    }

    ENTITY_DATA(p, PressStartLetterData)->unk_08 = 0x120;
    p->flags |= 0x100000;
    ENTITY_DATA(p, PressStartLetterData)->unk_04 = arg4;
  }
}

void PressStartLetter_StateWait(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, PressStartLetterData)->unk_08;
  if (ENTITY_DATA(arg0, PressStartLetterData)->unk_08-- == 0)
  {
    arg0->velY = 0 - (0x60 + (0x3F & Random_Next()));
    arg0->accelY = 0x10;
    arg0->callback = PressStartLetter_Draw;
    arg0->state += 1;
  }
}

void PressStartLetter_StateFall(struct Entity *arg0)
{
  s32 temp_r0;
  u8 temp_r0_2;
  temp_r0 = ENTITY_DATA(arg0, PressStartLetterData)->unk_00 + 1;
  ENTITY_DATA(arg0, PressStartLetterData)->unk_00 = temp_r0;
  if (temp_r0 == 4)
  {
    ENTITY_DATA(arg0, PressStartLetterData)->unk_00 = 0;
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x2D) - 1 & 0xF;
    M2C_FIELD(arg0, u8 *, 0x2D) = temp_r0_2;
    if (temp_r0_2 == 0xF)
    {
      M2C_FIELD(arg0, u8 *, 0x2D) = 0xEU;
    }
  }
  if (arg0->posY > 0x8200)
  {
    arg0->posY = 0x8200;
  }
}
