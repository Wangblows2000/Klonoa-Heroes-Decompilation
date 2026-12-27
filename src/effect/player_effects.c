#include "global.h"

extern void (*const gScreenShakeFuncs_0385CC[])(void *arg0) __asm__("gScreenShakeFuncs");

void ScreenShake_Update(struct Entity *arg0)
{
  gScreenShakeFuncs_0385CC[arg0->state](arg0);
}

void PlayerWarp_Spawn(struct Entity *a, s32 b, s32 c, s32 d, s32 e)
{
  struct Entity *p = Entity_Alloc();
  struct Sprite *s;
  struct Entity *q;
  struct LogoWork *v;
  if (p != 0 && (s = Sprite_Alloc()) != 0)
  {
    Entity_Clear(p);
    p->active = 2;
    p->type = 6;
    p->callback = EffectSprite_DrawBlend;
    p->sprite = s;
    p->state = 0;
    ENTITY_DATA(p, PlayerWarpData)->unk_0C = e;
    v = GameplayPack_GetFile(29);
    Sprite_InitFile(p->sprite, v);
    Sprite_SetAnim(p->sprite, p->direction, 1);
    p->posX = M2C_FIELD(a, s32 *, 0);
    p->posY = a->posX;
    p->posZ = a->posY;
    p->accelX = b << 8;
    p->accelY = c << 8;
    p->accelZ = d << 8;
    p->flags |= 0x100000;
    q = ((struct GameState *) (&gGameState))->unk_134;
    Player_CancelCharge(q);
    Player_ClearSpecialFlags(q);
    Sound_StopPlayers(0x2A4);
    q->flags |= 0x80000081;
    ((St_0385E4 *) q->stats)->flags |= 0x2000;
    Player_EnterMoveState(q);
  }
}

void PlayerWarp_Init(struct Entity *p)
{
  struct Entity *q = ((struct GameState *) (&gGameState))->unk_134;
  s32 dx;
  s32 dz;
  q->velX = 0;
  q->velY = 0;
  q->velZ = 0;
  q->accelX = 0;
  q->accelY = 0;
  q->accelZ = 0;
  p->velX = p->posX;
  p->velY = p->posY;
  p->velZ = p->posZ;
  dx = p->posX - p->accelX;
  dz = p->posZ - p->accelZ;
  if (dx < 0)
    dx = -dx;
  if (dz < 0)
    dz = -dz;
  if (dx + dz <= 0xFFFF)
    ENTITY_DATA(p, PlayerWarpData)->unk_08 = 1;
  else
    ENTITY_DATA(p, PlayerWarpData)->unk_08 = 0;
  ENTITY_DATA(p, PlayerWarpData)->unk_00 = 45;
  if (ENTITY_DATA(p, PlayerWarpData)->unk_0C != 0 && ENTITY_DATA(p, PlayerWarpData)->unk_0C != ((struct GameState *) (&gGameState))->unk_196)
  {
    ((struct GameState *) (&gGameState))->unk_196 = ENTITY_DATA(p, PlayerWarpData)->unk_0C;
    EnemyList_SpawnSection(((struct GameState *) (&gGameState))->unk_C8);
  }
  ((struct GameState *) (&gGameState))->unk_198 = p;
  m4aSongNumStart(109);
  p->state++;
}

void PlayerWarp_HidePlayer(struct Entity *arg0)
{
  struct Entity *e = ((struct GameState *) (&gGameState))->unk_134;
  s32 v = ENTITY_DATA(arg0, PlayerWarpData)->unk_00--;
  if (v == 0)
  {
    ENTITY_DATA(arg0, PlayerWarpData)->unk_00 = v;
    if (ENTITY_DATA(arg0, PlayerWarpData)->unk_08 == 1)
    {
      ENTITY_DATA(arg0, PlayerWarpData)->unk_04 = 60;
    }
    else
    {
      ENTITY_DATA(arg0, PlayerWarpData)->unk_04 = 120;
    }
    ((s32 (*)(s32, s8, s32)) Sprite_SetAnim)(M2C_FIELD(arg0, s32 *, 0x34), (s8) ((u8) arg0->direction), 0);
    M2C_FIELD(e->stats, s32 *, 44) |= 8;
    arg0->state++;
    m4aSongNumStart(110);
  }
}

void PlayerWarp_Travel(struct Entity *p)
{
  struct Entity *q = ((struct GameState *) (&gGameState))->unk_134;
  p->posX = (p->accelX - p->velX) * ENTITY_DATA(p, PlayerWarpData)->unk_00 / ENTITY_DATA(p, PlayerWarpData)->unk_04 + p->velX;
  p->posY = (p->accelY - p->velY) * ENTITY_DATA(p, PlayerWarpData)->unk_00 / ENTITY_DATA(p, PlayerWarpData)->unk_04 + p->velY;
  p->posZ = (p->accelZ - p->velZ) * ENTITY_DATA(p, PlayerWarpData)->unk_00 / ENTITY_DATA(p, PlayerWarpData)->unk_04 + p->velZ;
  if (ENTITY_DATA(p, PlayerWarpData)->unk_00++ >= ENTITY_DATA(p, PlayerWarpData)->unk_04)
  {
    ENTITY_DATA(p, PlayerWarpData)->unk_00 = 45;
    Sprite_SetAnim(p->sprite, p->direction, 1);
    Sprite_SetReverse(p->sprite);
    ((St_0387B4 *) q->stats)->flags &= ~8;
    m4aSongNumStart(109);
    p->state++;
    Sound_StopSongIfCurrent(110);
    m4aSongNumStart(111);
    q->posX = p->accelX;
    q->posY = p->accelY;
    q->posZ = p->accelZ;
  }
}

void PlayerWarp_Arrive(struct Entity *arg0)
{
  struct Entity *v0;
  v0 = ((struct GameState *) (&gGameState))->unk_134;
  M2C_FIELD(v0, volatile s32 *, 4) = arg0->accelX;
  M2C_FIELD(v0, volatile s32 *, 8) = arg0->accelY;
  M2C_FIELD(v0, volatile s32 *, 0xC) = arg0->accelZ;
  if (ENTITY_DATA(arg0, PlayerWarpData)->unk_00-- == 0)
  {
    arg0->state += 1;
    return;
  }
  return;
}

void PlayerWarp_End(struct Entity *arg0)
{
  struct Entity *v1;
  struct Entity *v0;
  v1 = ((struct GameState *) (&gGameState))->unk_134;
  v1->flags &= 0x7FFFFF7E;
  v0 = v1;
  M2C_FIELD(v0->stats, s32 *, 0x2C) = 0xFFFFDFF7 & M2C_FIELD(v0->stats, s32 *, 0x2C);
  ((struct GameState *) (&gGameState))->unk_134->posX = arg0->accelX;
  v0->posY = arg0->accelY;
  v1->posZ = arg0->accelZ;
  ((struct GameState *) (&gGameState))->unk_198 = v0;
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern void (*const gPlayerWarpFuncs_0388F0[])(void *arg0) __asm__("gPlayerWarpFuncs");

void PlayerWarp_Update(struct Entity *arg0)
{
  gPlayerWarpFuncs_0388F0[arg0->state](arg0);
}

typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_038908;

void PaletteAnim_SpawnForStage(void)
{
  struct Entity *e = ((struct GameState *) (&gGameState))->unk_134;
  s32 a = ((struct GameState *) (&gGameState))->unk_CC << 8 | ((struct GameState *) (&gGameState))->unk_CD;
  s32 b = ((struct GameState *) (&gGameState))->unk_CC << 16 | ((struct GameState *) (&gGameState))->unk_CD << 8 | ((struct GameState *) (&gGameState))->unk_CE;
  if (((St_038908 *) e->stats)->f2C & 0x1000)
  {
    switch (((struct GameState *) (&gGameState))->unk_CC)
    {
      case 2:
        PaletteAnim_Spawn(5);
        break;

      case 4:
        PaletteAnim_Spawn(8);
        break;

      case 6:
        PaletteAnim_Spawn(13);
        break;

    }

    if (b == 0x80102)
      PaletteAnim_Spawn(18);
    return;
  }
  switch (((struct GameState *) (&gGameState))->unk_CC)
  {
    case 3:
      if (b != 0x30401)
    {
      if (b != 0x30507)
        PaletteAnim_Spawn(6);
      PaletteAnim_Spawn(7);
    }
      break;

    case 4:
      PaletteAnim_Spawn(9);
      break;

    case 7:
      PaletteAnim_Spawn(17);
      if (((struct GameState *) (&gGameState))->unk_CE != 10)
      PaletteAnim_Spawn(15);
      break;

    case 17:
      PaletteAnim_Spawn(17);
      PaletteAnim_Spawn(15);
      break;

  }

  switch (a)
  {
    case 0x201:

    case 0x202:
      PaletteAnim_Spawn(4);
      break;

    case 0x502:

    case 0x504:

    case 0xA05:

    case 0xF03:

    case 0xF04:
      PaletteAnim_Spawn(10);
      PaletteAnim_Spawn(11);
      PaletteAnim_Spawn(12);
      break;

    case 0x603:
      PaletteAnim_Spawn(14);
      break;

  }

  switch (b)
  {
    case 0x10101:

    case 0x10202:

    case 0x10302:

    case 0x10303:

    case 0xB0101:

    case 0xB0102:
      PaletteAnim_Spawn(1);
      break;

    case 0x10602:

    case 0x10603:

    case 0x10604:

    case 0xB0104:
      PaletteAnim_Spawn(2);
      break;

    case 0x10605:
      PaletteAnim_Spawn(3);
      break;

    case 0x70102:

    case 0x70103:

    case 0x70104:

    case 0x70105:

    case 0x70106:

    case 0x70107:

    case 0x70202:

    case 0x70203:

    case 0x70206:

    case 0x70207:

    case 0x70303:

    case 0x70304:

    case 0x70305:

    case 0x70306:

    case 0x70307:

    case 0x70308:

    case 0x70309:

    case 0x110101:

    case 0x110102:

    case 0x110103:
      PaletteAnim_Spawn(16);
      break;

    case 0x80103:
      PaletteAnim_Spawn(18);
      break;

  }

}

void PaletteAnim_Spawn(s32 arg0)
{
  struct Entity *p = Entity_Alloc();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) Entity_Clear)(p);
    z = 0;
    p->active = 2;
    p->type = 7;
    p->callback = z;
    p->state = z;
    arg0 = ((s32 (*)(u8 *, s32)) TpArchive_GetFile)(GameplayPack_GetFile(41), arg0);
    ENTITY_DATA(p, PaletteAnimData)->unk_00 = arg0;
    ENTITY_DATA(p, PaletteAnimData)->unk_04 = ((s32 (*)(s32, s32)) Palette_FindSlot)(((s32 (*)(s32, s32)) Ct_GetPalette)(arg0, 0), 0);
    ENTITY_DATA(p, PaletteAnimData)->unk_08 = ((s32 (*)(s32)) Ct_GetPaletteCount)(arg0);
    p->flags |= 0x100000;
  }
}

void PaletteAnim_SpawnFromGraphic(s32 arg0)
{
  struct Entity *p = Entity_Alloc();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) Entity_Clear)(p);
    z = 0;
    p->active = 2;
    p->type = 7;
    p->callback = z;
    p->state = z;
    ENTITY_DATA(p, PaletteAnimData)->unk_00 = arg0;
    ENTITY_DATA(p, PaletteAnimData)->unk_04 = ((s32 (*)(s32, s32)) Palette_FindSlot)(((s32 (*)(s32)) Ct_GetPalette)(arg0), 0);
    ENTITY_DATA(p, PaletteAnimData)->unk_08 = ((s32 (*)(s32)) Ct_GetPaletteCount)(arg0);
    p->flags |= 0x100000;
  }
}

void PaletteAnim_Init(struct Entity *arg0)
{
  arg0->state += 1;
}

void PaletteAnim_Cycle(struct Entity *arg0)
{
  u32 v1;
  struct LogoWork *v0;
  v0 = ENTITY_DATA(arg0, PaletteAnimData)->unk_00;
  v1 = (((u32) M2C_FIELD((struct GameState *) (&gGameState), volatile s32 *, 0x16C)) >> 4U) % ((u32) ENTITY_DATA(arg0, PaletteAnimData)->unk_08);
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(v0, ENTITY_DATA(arg0, PaletteAnimData)->unk_04, v1, 1U, 0, 1);
}

void PaletteAnim_Free(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

void GaugeFlash_Spawn(void)
{
  s32 a = ((s32 (*)(u8 *, s32)) TpArchive_GetFile)(GameplayPack_GetFile(41), 19);
  struct Entity *p = Entity_Alloc();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) Entity_Clear)(p);
    z = 0;
    p->active = 2;
    p->type = 7;
    p->callback = z;
    p->state = 3;
    ENTITY_DATA(p, GaugeFlashData)->unk_00 = a;
    ENTITY_DATA(p, GaugeFlashData)->unk_04 = 13;
    ENTITY_DATA(p, GaugeFlashData)->unk_08 = ((s32 (*)(s32)) Ct_GetPaletteCount)(a);
    p->flags |= 0x100000;
  }
}

void GaugeFlash_Cycle(struct Entity *arg0)
{
  Palette_SetColor(0xD6, Ct_GetPaletteColor(M2C_FIELD(ENTITY_DATA(arg0, GaugeFlashData), void **, 0), (((struct GameState *) (&gGameState))->unk_16C >> 1) % ((u32) ENTITY_DATA(arg0, GaugeFlashData)->unk_08), 6));
  if (Player_GetSpecialGaugeSurplus() < 0)
  {
    arg0->state += 1;
  }
}

void GaugeFlash_End(struct Entity *arg0)
{
  s32 temp_r4;
  temp_r4 = ((s8) ((struct GameState *) (&gGameState))->unk_105) * 2 + 2;
  Palette_LoadSlot(0xD, 0, Ct_GetPalette(TpArchive_GetFile(GameplayPack_GetFile(0xF), temp_r4), 1));
  Entity_Clear(arg0);
}

extern void (*const gPaletteAnimFuncs_038D14[])(void *arg0) __asm__("gPaletteAnimFuncs");

void PaletteAnim_Update(struct Entity *arg0)
{
  gPaletteAnimFuncs_038D14[arg0->state](arg0);
}

void CharSwitch_Draw(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_038D44;
typedef struct Ent_s038D44 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_038D44 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; s32 f50; } Ent_038D44;
typedef struct { volatile u16 a, b, c, d; } Key_038D44;
typedef struct { u8 p0[0x134]; Ent_038D44 *pl; u8 p138[8]; Key_038D44 k[3]; } Gm_038D44;

s32 CharSwitch_Start(s32 a)
{
  struct Entity *e;
  struct Entity *p;
  struct Sprite *s;
  s32 i;
  s32 n;
  s32 j;
  Key_038D44 *k;
  e = (*((Gm_038D44 *) ((struct GameState *) (&gGameState)))).pl;
  if (((Ent_038D44 *) e)->st->f2C & 4)
  {
    if (Progress_IsFlag80Set() == 1)
      PlayerEffect_Spawn(4);
    m4aSongNumStart(0x262);
    return 0;
  }
  if (((Ent_038D44 *) e)->st->f2C & 0x540000)
    return 0;
  n = a + 1;
  i = n;
  if (i > 2)
    i = 0;
  if (Party_IsMemberAvailable(i) == 0)
  {
    i++;
    if (i > 2)
      i = 0;
    if (Party_IsMemberAvailable(i) == 0)
      return 0;
  }
  m4aSongNumStart(105);
  Player_CancelCharge(e);
  p = Entity_Alloc();
  if (p == 0)
    return 0;
  s = Sprite_Alloc();
  if (s == 0)
    return 0;
  Entity_Clear(p);
  ((Ent_038D44 *) p)->f0 = 2;
  ((Ent_038D44 *) p)->f1 = 8;
  ((Ent_038D44 *) p)->cb = CharSwitch_Draw;
  ((Ent_038D44 *) p)->f2 = 0;
  ((Ent_038D44 *) p)->spr = s;
  {
    struct LogoWork *t = GameplayPack_GetFile(40);
    Sprite_InitFile(((Ent_038D44 *) p)->spr, t);
  }
  ((Ent_038D44 *) p)->f4C = a;
  j = n;
  if (((u32) j) > 2)
    j = a - 2;
  if (Party_IsMemberAvailable(j) != 1)
  {
    j = a + 2;
    if (((u32) j) > 2)
      j -= 3;
  }
  ((Ent_038D44 *) p)->f50 = j;
  switch (((Ent_038D44 *) p)->f4C << 4 | *((volatile s32 *) (&ENTITY_DATA(p, CharSwitchData)->unk_0C)))
  {
    case 1:

    default:
      if (((Ent_038D44 *) e)->st->f2C & 0x1000)
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 9);
    else
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 2);
      break;

    case 2:
      if (((Ent_038D44 *) e)->st->f2C & 0x1000)
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 10);
    else
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 3);
      break;

    case 16:
      if (((Ent_038D44 *) e)->st->f2C & 0x1000)
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 7);
    else
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 1);
      break;

    case 18:
      if (((Ent_038D44 *) e)->st->f2C & 0x1000)
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 8);
    else
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 0);
      break;

    case 32:
      if (((Ent_038D44 *) e)->st->f2C & 0x1000)
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 12);
    else
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 5);
      break;

    case 33:
      if (((Ent_038D44 *) e)->st->f2C & 0x1000)
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 11);
    else
      Sprite_SetAnim(((Ent_038D44 *) p)->spr, 0, 4);
      break;

  }

  ((Ent_038D44 *) p)->flags |= 0x100000;
  e = (*((Gm_038D44 *) ((struct GameState *) (&gGameState)))).pl;
  ((Ent_038D44 *) e)->flags |= 0x80000001;
  ((Ent_038D44 *) e)->st->f2C |= 0x2008;
  ((Ent_038D44 *) p)->x = ((Ent_038D44 *) e)->x;
  ((Ent_038D44 *) p)->y = ((Ent_038D44 *) e)->y;
  ((Ent_038D44 *) p)->z = ((Ent_038D44 *) e)->z;
  k = (*((Gm_038D44 *) ((struct GameState *) (&gGameState)))).k;
  k->a = 0;
  k->b = 0;
  k->c = 0;
  k->d = 0;
  return 1;
}

void FreePlayerShots(struct Entity *arg0)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = ((struct GameState *) (&gGameState))->unk_130;
  var_r5 = 0x47;
  do
  {
    if (((struct Entity *) var_r4)->flags & 0x04000000)
    {
      Sprite_Free(M2C_FIELD((struct Entity *) var_r4, u32 *, 0x34));
      StatsPool_Free(M2C_FIELD((struct Entity *) var_r4, s32 *, 0x38));
      Entity_Clear(var_r4);
    }
    var_r5 -= 1;
    var_r4 += 0x54;
  }
  while (var_r5 >= 0);
}

void CharSwitch_Init(struct Entity *arg0)
{
  arg0->state += 1;
}

void CharSwitch_Apply(struct Entity *arg0)
{
  struct Entity *p = ((struct GameState *) (&gGameState))->unk_134;
  s32 f;
  p->flags &= 0x7FFFFFFE;
  ((St_039050 *) p->stats)->flags &= ~0x2008;
  Player_EndInvincibility(p);
  f = ((St_039050 *) p->stats)->flags & 0x44;
  ((St_039050 *) p->stats)->flags &= ~f;
  switch (ENTITY_DATA(arg0, CharSwitchData)->unk_0C)
  {
    case 0:

    default:
      Klonoa_SwitchIn(p);
      break;

    case 1:
      Guntz_SwitchIn(p);
      break;

    case 2:
      Pango_SwitchTo(p);
      break;

  }

  Party_SetActiveMember(ENTITY_DATA(arg0, CharSwitchData)->unk_0C);
  ((St_039050 *) p->stats)->flags |= f;
}

void CharSwitch_WaitAnim(struct Entity *arg0)
{
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    CharSwitch_Apply(arg0);
    FreePlayerShots(arg0);
    arg0->state += 1;
  }
}

void CharSwitch_Destroy(struct Entity *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern void (*const gCharSwitchFuncs_039108[])(void *arg0) __asm__("gCharSwitchFuncs");

void CharSwitch_Update(struct Entity *arg0)
{
  gCharSwitchFuncs_039108[arg0->state](arg0);
}

void PlayerEffect_Draw(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

void PlayerEffect_FollowPlayer(struct Entity *arg0)
{
  struct Entity *e = ((struct GameState *) (&gGameState))->unk_134;
  switch (ENTITY_DATA(arg0, PlayerEffectData)->unk_00)
  {
    case 0:

    default:
      arg0->posX = e->posX;
      arg0->posY = e->posY + 0x2000;
      arg0->posZ = e->posZ;
      break;

    case 1:

    case 2:

    case 3:

    case 4:

    case 5:
      arg0->posX = e->posX;
      arg0->posY = e->posY;
      arg0->posZ = e->posZ;
      break;

  }

}

void PlayerEffect_Spawn(u32 k)
{
  struct Entity *p;
  struct Entity *q;
  struct Sprite *s;
  struct LogoWork *v;
  p = Entity_Alloc();
  if (p == 0)
    return;
  s = Sprite_Alloc();
  if (s == 0)
    return;
  Entity_Clear(p);
  p->active = 2;
  p->type = 9;
  p->callback = PlayerEffect_Draw;
  p->state = 0;
  p->sprite = s;
  q = ((struct GameState *) (&gGameState))->unk_134;
  p->posX = q->posX;
  p->posY = q->posY;
  p->posZ = q->posZ;
  v = GameplayPack_GetFile(40);
  Sprite_InitFile(p->sprite, v);
  ENTITY_DATA(p, PlayerEffectData)->unk_00 = k;
  switch (k)
  {
    default:

    case 0:
      p->posY += 0x2000;
      Sprite_SetAnim(p->sprite, p->direction, 13);
      ENTITY_DATA(p, PlayerEffectData)->unk_0C = 200;
      break;

    case 1:
      Sprite_SetAnim(p->sprite, p->direction, 15);
      ENTITY_DATA(p, PlayerEffectData)->unk_0C = -1;
      break;

    case 2:
      Sprite_SetAnim(p->sprite, p->direction, 16);
      ENTITY_DATA(p, PlayerEffectData)->unk_0C = -1;
      break;

    case 3:
      Sprite_SetAnim(p->sprite, p->direction, 17);
      ENTITY_DATA(p, PlayerEffectData)->unk_0C = -1;
      break;

    case 4:
      Sprite_SetAnim(p->sprite, p->direction, 19);
      ENTITY_DATA(p, PlayerEffectData)->unk_0C = 40;
      break;

    case 5:
      Sprite_SetAnim(p->sprite, p->direction, 18);
      ENTITY_DATA(p, PlayerEffectData)->unk_0C = -1;
      break;

    case 6:
      Sprite_SetAnim(p->sprite, p->direction, 6);
      ENTITY_DATA(p, PlayerEffectData)->unk_0C = -3;
      break;

  }

  PlayerEffect_FollowPlayer(p);
  p->flags |= 0x100000;
}

void PlayerEffect_Init(struct Entity *arg0)
{
  PlayerEffect_FollowPlayer(arg0);
  arg0->state += 1;
}

void PlayerEffect_Run(struct Entity *arg0)
{
  PlayerEffect_FollowPlayer(arg0);
  if (ENTITY_DATA(arg0, PlayerEffectData)->unk_0C < 0)
  {
    if (Sprite_IsAnimDone(arg0->sprite) != 0)
    {
      if (++ENTITY_DATA(arg0, PlayerEffectData)->unk_0C == 0)
      {
        arg0->state++;
      }
    }
  }
  else
  {
    s32 v = ENTITY_DATA(arg0, PlayerEffectData)->unk_0C--;
    if (v == 0)
    {
      arg0->state++;
    }
  }
}

void PlayerEffect_Destroy(struct Entity *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern void (*const gPlayerEffectFuncs_039330[])(void *arg0) __asm__("gPlayerEffectFuncs");

void PlayerEffect_Main(struct Entity *arg0)
{
  gPlayerEffectFuncs_039330[arg0->state](arg0);
}

void ChargeEffect_Draw(struct Entity *arg0)
{
  if (!(((struct ChargeEffectStats *) ENTITY_DATA(arg0, ChargeEffectData)->unk_0C->stats)->unk_2C & 8))
  {
    Sprite_Draw(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  }
}

void ChargeEffect_Spawn(void)
{
  struct Entity *temp_r0;
  struct Sprite *temp_r0_2;
  struct ChargeEffectStats *temp_r2;
  struct Entity *temp_r4;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    temp_r0_2 = Sprite_Alloc();
    if (temp_r0_2 != 0)
    {
      Entity_Clear(temp_r0);
      temp_r0->active = 2;
      temp_r0->type = 0xA;
      temp_r0->callback = ChargeEffect_Draw;
      temp_r0->state = 0;
      temp_r0->sprite = temp_r0_2;
      temp_r4 = ((struct GameState *) (&gGameState))->unk_134;
      temp_r0->posX = temp_r4->posX;
      temp_r0->posY = temp_r4->posY;
      temp_r0->posZ = temp_r4->posZ + 0xFFFFFF00;
      ENTITY_DATA(temp_r0, ChargeEffectData)->unk_0C = temp_r4;
      Sprite_InitGameplay(temp_r0_2, 1);
      Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 0);
      m4aSongNumStart(0x39);
      temp_r2 = temp_r4->stats;
      temp_r2->unk_2C |= 0x02000000;
      temp_r0->flags |= 0x100000;
    }
  }
}

void ChargeEffect_Start(struct ChargeEffectInfo *arg0)
{
  if (((struct ChargeEffectStats *) ((struct GameState *) (&gGameState))->unk_134->stats)->unk_28 == 0x5A)
  {
    m4aSongNumStart(0x39);
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), (s8) arg0->unk_2F, 0);
    arg0->unk_3C = ChargeEffect_Draw;
    arg0->unk_02 += 1;
  }
}

void ChargeEffect_WaitFull(struct Entity *arg0)
{
  if (((struct ChargeEffectStats *) ((struct GameState *) (&gGameState))->unk_134->stats)->unk_28 == 2)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), (s8) ((u8) arg0->direction), 1);
    Sound_StopPlayers(0x20);
    m4aSongNumStart(0x65);
    ENTITY_DATA(arg0, ChargeEffectData)->unk_00 = 0x1E;
    arg0->state += 1;
  }
}

void ChargeEffect_WaitSound(struct Entity *arg0)
{
  u8 v0;
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, ChargeEffectData)->unk_00;
  if (ENTITY_DATA(arg0, ChargeEffectData)->unk_00-- == 0)
  {
    m4aSongNumStart(0x3A);
    v0 = (s16) arg0->state;
    arg0->state = v0 + 1;
  }
}

void ChargeEffect_WaitRelease(struct Entity *arg0)
{
  if (((struct ChargeEffectStats *) ((struct GameState *) (&gGameState))->unk_134->stats)->unk_2C & 0x100)
  {
    Sound_StopPlayers(0x20);
    arg0->state += 1;
  }
}

void ChargeEffect_Destroy(struct Entity *arg0)
{
  struct ChargeEffectStats *temp_r2;
  Sound_StopPlayers(0x20);
  temp_r2 = ((struct GameState *) (&gGameState))->unk_134->stats;
  temp_r2->unk_2C &= 0xFDFFFFFF;
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern Game_039524 gGameState_039524 __asm__("gGameState");
extern void (*const gChargeEffectFuncs_039524[])(void *) __asm__("gChargeEffectFuncs");
s32 Player_GetSpecialGauge_039524(void *arg0) __asm__("Player_GetSpecialGauge");

void ChargeEffect_Update(struct Entity *p)
{
  struct Entity *q = ((struct GameState *) (&gGameState_039524))->unk_134;
  struct ChargeEffectStats *st = q->stats;
  p->posX = q->posX;
  p->posY = q->posY;
  p->posZ = q->posZ - 0x100;
  if (st->unk_28 == 0)
  {
    if (p->state != 3)
      p->state = 3;
  }
  else
    if (Player_GetSpecialGauge_039524(q) < 200)
  {
    if (p->state != 3)
    {
      p->state = 3;
      Player_CancelCharge(q);
    }
  }
  else
    if (((struct ChargeEffectStats *) q->stats)->unk_2C & 0x20000000)
  {
    if (p->state != 3)
    {
      p->state = 3;
      Player_CancelCharge(q);
    }
  }
  gChargeEffectFuncs_039524[p->state](p);
}

void EnemyStopTimer_Draw(struct Entity *arg0)
{
  Sprite_DrawScreenBlend(arg0->sprite, arg0->posX, arg0->posY, arg0->direction);
}

void EnemyStopTimer_UpdatePos(struct Entity *p)
{
  u32 t = ((struct GameState *) (&gGameState))->unk_16C << 2 & 0xFF;
  s32 a;
  s32 b;
  s32 i;
  s16 *q;
  if (t < 64)
  {
    p->direction = 2;
  }
  else
    if (t < 128)
  {
    p->direction = 4;
  }
  else
    if (t < 192)
  {
    p->direction = 6;
  }
  else
  {
    p->direction = 0;
  }
  a = gSineTable[(i = t) + 64] / 512;
  b = gSineTable[i] / 512;
  p->posX = ((struct GameState *) (&gGameState))->unk_E4 - (i = ENTITY_DATA(p, Vec2)->x * 150 / ENTITY_DATA(p, Vec2)->y) + a;
  p->posY = b + 130;
}

void EnemyStopTimer_Spawn(void)
{
  struct Entity *p = Entity_Alloc();
  struct Sprite *s;
  struct Entity *q;
  struct LogoWork *v;
  if (p != 0 && (s = Sprite_Alloc()) != 0)
  {
    Entity_Clear(p);
    p->active = 2;
    p->type = 11;
    p->callback = EnemyStopTimer_Draw;
    p->state = 0;
    p->sprite = s;
    q = ((struct GameState *) (&gGameState))->unk_134;
    EnemyStopTimer_UpdatePos(p);
    ENTITY_DATA(p, Vec2)->x = 300;
    ENTITY_DATA(p, Vec2)->y = (ENTITY_DATA(p, Vec2)->x = Accessory_ApplyEffect(q, 1, 4, 300));
    p->direction = 0;
    v = GameplayPack_GetFile(40);
    Sprite_InitFile(p->sprite, v);
    Sprite_SetAnim(p->sprite, p->direction, 20);
    p->flags |= 0x100000;
  }
}

void EnemyStopTimer_Start(struct Entity *arg0)
{
  TimeFreeze_BeginForItem();
  ((struct GameState *) (&gGameState))->unk_106 = 1;
  EnemyStopTimer_UpdatePos(arg0);
  m4aSongNumStart(0x25E);
  arg0->state += 1;
}
