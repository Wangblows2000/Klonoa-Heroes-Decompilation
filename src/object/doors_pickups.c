#include "global.h"

void EnemyStopTimer_Countdown(struct Entity *arg0)
{
  s32 temp_r0;
  EnemyStopTimer_UpdatePos(arg0);
  temp_r0 = ENTITY_DATA(arg0, Vec2)->x;
  if (ENTITY_DATA(arg0, Vec2)->x-- == 0)
  {
    arg0->state += 1;
  }
}

void EnemyStopTimer_End(struct Entity *arg0)
{
  TimeFreeze_EndForItem();
  ((struct GameState *) (&gGameState))->unk_106 = 0;
  Sound_StopSongIfCurrent(0x25E);
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern void (*const gEnemyStopTimerFuncs_039780[])(void *arg0) __asm__("gEnemyStopTimerFuncs");

void EnemyStopTimer_Update(struct Entity *arg0)
{
  gEnemyStopTimerFuncs_039780[arg0->state](arg0);
}

typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_039798;
extern u8 gInput_039798[] __asm__("gInput");
extern u8 gGameState_039798[] __asm__("gGameState");

void ScreenTransition_Spawn(s32 arg0)
{
  struct Entity *q = ((struct GameState *) gGameState_039798)->unk_134;
  struct Entity *p;
  ((St_039798 *) q->stats)->flags |= 0xA000;
  q->flags |= 0x80000001;
  p = Entity_Alloc();
  if (p == 0)
  {
    switch (arg0)
    {
      case 0:

      default:
        M2C_FIELD((struct GameState *) gGameState_039798, u8 *, 0)++;
        ((struct GameState *) gGameState_039798)->unk_01 = 0;
        break;

      case 1:
        Game_ReturnToWorldMap();
        break;

    }

  }
  else
  {
    Entity_Clear(p);
    p->active = 2;
    p->type = 12;
    p->callback = 0;
    p->state = 0;
    ENTITY_DATA(p, ScreenTransitionData)->unk_04 = 0x180;
    ENTITY_DATA(p, ScreenTransitionData)->unk_08 = 1;
    switch (arg0)
    {
      case 0:

      default:
        ENTITY_DATA(p, ScreenTransitionData)->unk_0C = GameplayPack_GetFile(25);
        break;

      case 1:
        ENTITY_DATA(p, ScreenTransitionData)->unk_0C = GameplayPack_GetFile(26);
        break;

    }

    ENTITY_DATA(p, ScreenTransitionData)->unk_00 = 0;
    M2C_FIELD(p, s8 *, 0x2D) = arg0;
    ((struct Input *) gInput_039798)->unk_00[1] = 1;
    ((struct GameState *) gGameState_039798)->unk_123 = 1;
    p->flags |= 0x100000;
  }
}

void ScreenTransition_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) += 1;
}

void ScreenTransition_Begin(struct Entity *arg0)
{
  u8 *var_r1;
  s8 var_r0;
  Portrait_ShowTimed(0, 0xA, -3);
  Bg_ClearTilemapRows(7);
  Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 8);
  arg0->state += 1;
  if (M2C_FIELD(arg0, s8 *, 0x2D) == 0)
  {
    var_r1 = &((struct GameState *) (&gGameState))->unk_103;
    if (((struct GameState *) (&gGameState))->unk_103 == 1)
    {
      var_r0 = 2;
    }
    else
    {
      goto block_4;
    }
  }
  else
  {
    var_r1 = &((struct GameState *) (&gGameState))->unk_103;
    block_4:
    var_r0 = 3;

  }
  M2C_FIELD(var_r1, s8 *, 0) = var_r0;
}

static inline s32 F7_0398B4(u8 s) { s32 n = 2; if (s != 2) { n = 3; if (s != 3) { n = 4; if (s != 4) { n = 5; if (s != 5) n = 2; } } } return n; }

void ScreenTransition_WaitDoor(struct Entity *p)
{
  s32 n;
  s32 s;
  if (((struct GameState *) (&gGameState))->unk_103 == 3)
  {
    ((struct GameState *) (&gGameState))->unk_11D = 0;
    s = ((struct GameState *) (&gGameState))->unk_D5;
    switch (s)
    {
      case 2:

      case 3:

      case 4:

      case 5:

      case 6:
        if (M2C_FIELD((struct GameState *) (&gGameState), u16 *, 0xD2) == 0)
        n = 1;
      else
        n = F7_0398B4(s);
        e:
      if (CutsceneFlags_CheckSeen(((struct GameState *) (&gGameState))->unk_CC, ((struct GameState *) (&gGameState))->unk_CD, n) <= 0)
        Sound_FadeOutPlayers(0x800007F7, 2);

    }

    p->state++;
  }
}

void ScreenTransition_Animate(struct Entity *p)
{
  u8 *d = gUnk_0202B000;
  struct LogoWork *o = TpArchive_GetFile(M2C_FIELD(ENTITY_DATA(p, ScreenTransitionData), s32 *, 0xC), ENTITY_DATA(p, ScreenTransitionData)->unk_08);
  struct LogoWork *q;
  s32 i;
  s32 a;
  s32 n;
  ENTITY_DATA(p, ScreenTransitionData)->unk_08++;
  if (ENTITY_DATA(p, ScreenTransitionData)->unk_08 >= 60)
    ENTITY_DATA(p, ScreenTransitionData)->unk_08 = 60;
  Ct_GetTileSize(o);
  q = Ct_GetTiles(o);
  n = 0x1000;
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(o, 14, 0, 1);
  VramQueue_AddVram(q, n, 0x7000);
  Ct_DrawMapToBuffer(o, 0x180, 14, d);
  a = 0x3800;
  for (i = 0; i < 20; i++)
  {
    VramQueue_AddVram(d, 44, a);
    a += 0x40;
    d += 0x40;
  }

  if (++ENTITY_DATA(p, ScreenTransitionData)->unk_00 == 60)
    p->state++;
}

void ScreenTransition_End(struct Entity *arg0)
{
  s8 temp_r0;
  Sound_StopPlayers(0x2A4);
  if ((temp_r0 = M2C_FIELD(arg0, s8 *, 0x2D)) == 0 || temp_r0 != 1)
  {
    ((struct GameState *) (&gGameState))->unk_00 = ((u8) ((struct GameState *) (&gGameState))->unk_00) + 1;
    ((struct GameState *) (&gGameState))->unk_01 = 0;
  }
  else
  {
    Game_ReturnToWorldMap();
  }
  M2C_FIELD((struct Input *) (&gInput), s8 *, 1) = 0;
  ((struct GameState *) (&gGameState))->unk_123 = 0;
  Entity_Clear(arg0);
}

extern void (*const gScreenTransitionFuncs_039A38[])(void *arg0) __asm__("gScreenTransitionFuncs");

void TransitionEffect_Update(struct Entity *arg0)
{
  gScreenTransitionFuncs_039A38[arg0->state](arg0);
}

void EnemyList_SpawnSectionNow(struct EnemyListInfo2 *a)
{
  Rc_039A50 *o;
  u32 i;
  o = ((u8 *) a) + a->unk_0C;
  for (i = 0; i < a->unk_02; i++)
  {
    if (((struct EnemyListInfo *) o)->unk_02 == ((struct GameState *) (&gGameState))->unk_196 && (((struct EnemyListInfo *) o)->unk_1E >= 0 || ((u16) ((struct EnemyListInfo *) o)->unk_1E) == 0x8182))
    {
      if (((struct EnemyListInfo *) o)->unk_1E == 0 || ((u16) ((struct EnemyListInfo *) o)->unk_1E) == 0x8182)
        ((struct EnemyListInfo *) o)->unk_1E = 0;
      Placement_SpawnEffect8B(o);
    }
    o++;
  }

}

void SectionSpawner_Start(struct EnemyListInfo2 *arg0)
{
  struct Entity *temp_r0;
  struct EnemyListInfo *v0;
  if (arg0 != 0)
  {
    if (0 == (temp_r0 = Entity_Alloc()))
    {
      EnemyList_SpawnSectionNow(arg0);
      return;
    }
    else
    {
      Entity_Clear(temp_r0);
      temp_r0->active = 2;
      temp_r0->type = 0xD;
      temp_r0->callback = 0;
      temp_r0->state = 0;
      v0 = ((u8 *) arg0) + arg0->unk_0C;
      ENTITY_DATA(temp_r0, SectionSpawnerData)->unk_00 = 0;
      ENTITY_DATA(temp_r0, SectionSpawnerData)->unk_04 = ((struct GameState *) (&gGameState))->unk_196;
      ENTITY_DATA(temp_r0, SectionSpawnerData)->unk_08 = arg0->unk_02;
      ENTITY_DATA(temp_r0, SectionSpawnerData)->unk_0C = v0;
      temp_r0->flags |= 0x100000;
    }
  }
}

void SectionSpawner_SpawnNext(struct Entity *p)
{
  Rc_039B18 *o;
  s32 i;
  s32 n;
  if (ENTITY_DATA(p, SectionSpawnerData)->unk_04 == ((struct GameState *) (&gGameState))->unk_196)
  {
    n = 0;
    o = ENTITY_DATA(p, SectionSpawnerData)->unk_0C;
    for (i = ENTITY_DATA(p, SectionSpawnerData)->unk_00; i < ENTITY_DATA(p, SectionSpawnerData)->unk_08; i++)
    {
      if (((struct EnemyListInfo *) o)->unk_02 == ((struct GameState *) (&gGameState))->unk_196 && (((struct EnemyListInfo *) o)->unk_1E >= 0 || ((u16) ((struct EnemyListInfo *) o)->unk_1E) == 0x8182))
      {
        if (((struct EnemyListInfo *) o)->unk_1E == 0 || ((u16) ((struct EnemyListInfo *) o)->unk_1E) == 0x8182)
          ((struct EnemyListInfo *) o)->unk_1E = 0;
        Placement_SpawnEffect8B(o);
        n = 1;
      }
      o++;
      ENTITY_DATA(p, SectionSpawnerData)->unk_00++;
      if (n == 1)
        break;
    }

    ENTITY_DATA(p, SectionSpawnerData)->unk_0C = o;
    if (ENTITY_DATA(p, SectionSpawnerData)->unk_00 >= ENTITY_DATA(p, SectionSpawnerData)->unk_08)
      Entity_Clear(p);
  }
  else
  {
    Entity_Clear(p);
  }
}

void SectionSpawner_Free(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

extern void (*const gSectionSpawnerFuncs_039BBC[])(void *arg0) __asm__("gSectionSpawnerFuncs");

void SectionSpawner_Update(struct Entity *arg0)
{
  gSectionSpawnerFuncs_039BBC[arg0->state](arg0);
}

void DelayedVoice_Spawn(void)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear(temp_r0);
    temp_r0->active = 2;
    temp_r0->type = 0xE;
    temp_r0->callback = 0;
    temp_r0->state = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x1E;
    temp_r0->flags |= 0x100000;
  }
}

void DelayedVoice_Wait(struct Entity *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = ((struct GameState *) (&gGameState))->unk_134->stats;
  temp_r0 = ((struct
  {
    u8 pad[0x44];
    s32 f;
  } *) arg0)->f;
  if (((struct
  {
    u8 pad[0x44];
    s32 f;
  } *) arg0)->f-- == 0)
  {
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 7);
    SpeechText_Show(((s8) ((struct
    {
      u8 pad[0x27];
      u8 f;
    } *) temp_r5)->f) * 0x10 + 0xB);
    Entity_Clear(arg0);
  }
}

void DelayedVoice_Nop(void)
{
}

extern void (*const gDelayedVoiceFuncs_039C58[])(void *arg0) __asm__("gDelayedVoiceFuncs");

void DelayedVoice_Update(struct Entity *arg0)
{
  gDelayedVoiceFuncs_039C58[arg0->state](arg0);
}

void DelayedMapExit_Spawn(s32 arg0, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 == 0)
  {
    return;
  }
  Entity_Clear(temp_r0);
  temp_r0->active = 2;
  temp_r0->type = 0xF;
  temp_r0->callback = 0;
  temp_r0->state = 0;
  if (arg0 <= 0)
  {
    arg0 = 1;
  }
  ENTITY_DATA(temp_r0, Vec2)->x = arg0;
  ENTITY_DATA(temp_r0, Vec2)->y = arg1;
  temp_r0->flags |= 0x100000;
}

void DelayedMapExit_Wait(struct Entity *arg0)
{
  if (!(ENTITY_DATA(arg0, Vec2)->x--))
  {
    arg0->state += 1;
  }
}

void DelayedMapExit_End(struct Entity *arg0)
{
  Player_CancelCharge(((struct GameState *) (&gGameState))->unk_134);
  Game_RequestMapChange(1, ENTITY_DATA(arg0, Vec2)->y);
  Entity_Clear(arg0);
}

extern void (*const gDelayedMapExitFuncs_039CF4[])(void *arg0) __asm__("gDelayedMapExitFuncs");

void DelayedMapExit_Update(struct Entity *arg0)
{
  gDelayedMapExitFuncs_039CF4[arg0->state](arg0);
}

extern void (*const gEntity02Funcs_039D0C[])(void *arg0) __asm__("gEntity02Funcs");

void Entity02_Update(struct Entity *arg0)
{
  gEntity02Funcs_039D0C[arg0->type](arg0);
}

typedef struct { s32 x, y, z; } V3_039D24;

void TimeUp_SpawnRandomExplosion(void)
{
  struct Entity *q = ((struct GameState *) (&gGameState))->unk_134;
  V3_039D24 v;
  s32 a;
  s32 s;
  s32 t;
  a = Random_Next() & 0xFF;
  s = (Random_Next() & 15) + 16 << 8;
  M2C_FIELD((struct Entity *) (&v), s32 *, 0) = q->posX + (s * gSineTable[(a & 0xFF) + 64] >> 11);
  ((struct Entity *) (&v))->posX = q->posY;
  ((struct Entity *) (&v))->posY = q->posZ + (s * gSineTable[a & 0xFF] >> 11);
  t = ((((struct GameState *) (&gGameState))->unk_16C & 31) << 4) + 128;
  if (t > 512)
    t = 512;
  Entity8A_Spawn((struct Entity *) (&v), t);
}

void LockedDoor_SetAnimForWorld(struct Entity *p, s32 k)
{
  switch (k)
  {
    default:

    case 1:
      Sprite_SetAnim(p->sprite, p->direction, 0);
      break;

    case 2:
      if (((struct GameState *) (&gGameState))->unk_CC == 2 && (((struct GameState *) (&gGameState))->unk_CD == 3 || ((struct GameState *) (&gGameState))->unk_CD == 4))
    {
      p->direction += 2;
      ENTITY_DATA(p, LockedDoorData)->unk_08 = 1;
      p->posX += 0x1000;
      p->posZ -= 0x1000;
    }
    else
      if (((struct GameState *) (&gGameState))->unk_CC == 10 && ((struct GameState *) (&gGameState))->unk_CD == 2)
    {
      p->direction += 2;
      ENTITY_DATA(p, LockedDoorData)->unk_08 = 1;
      p->posX += 0x1000;
      p->posZ -= 0x1000;
    }
    else
      if (((struct GameState *) (&gGameState))->unk_CC == 12)
    {
      p->direction += 2;
      ENTITY_DATA(p, LockedDoorData)->unk_08 = 1;
      p->posX += 0x1000;
      p->posZ -= 0x1000;
    }
      Sprite_SetAnim(p->sprite, p->direction, 1);
      break;

    case 3:
      Sprite_SetAnim(p->sprite, p->direction, 2);
      break;

    case 4:
      ENTITY_DATA(p, LockedDoorData)->unk_08 = 1;
      p->posX += 0x1000;
      p->posZ -= 0x1000;
      Sprite_SetAnim(p->sprite, p->direction, 3);
      break;

    case 5:
      if (((struct GameState *) (&gGameState))->unk_CC == 15)
    {
      if (((struct GameState *) (&gGameState))->unk_CE > 2)
        p->direction += 2;
    }
    else
      if (((struct GameState *) (&gGameState))->unk_CC == 10)
    {
      p->direction += 2;
    }
    else
      if (!(((struct GameState *) (&gGameState))->unk_CD & 1))
    {
      p->direction += 2;
    }
      Sprite_SetAnim(p->sprite, p->direction, 4);
      break;

    case 6:
      ENTITY_DATA(p, LockedDoorData)->unk_08 = 1;
      p->posX += 0x1000;
      p->posZ -= 0x1000;
      Sprite_SetAnim(p->sprite, p->direction, 5);
      break;

    case 7:
      Sprite_SetAnim(p->sprite, p->direction, 6);
      break;

  }

}

void LockedDoor_Draw(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

void LockedDoor_Spawn(struct PickupInfo *o, s32 x, s32 y, s32 z, s32 e)
{
  struct Entity *q;
  struct Sprite *s;
  s32 a;
  s32 b;
  s32 c;
  struct LogoWork *v;
  struct Entity *p = Entity_Alloc();
  if (p == 0)
    return;
  s = Sprite_Alloc();
  if (s == 0)
    return;
  a = o->unk_08;
  b = o->unk_09;
  c = o->unk_0A;
  Entity_Clear(p);
  p->active = 14;
  p->type = 1;
  p->callback = LockedDoor_Draw;
  p->state = 0;
  p->substate = e;
  p->sprite = s;
  p->posX = x << 8;
  p->posY = y << 8;
  p->posZ = z << 8;
  ENTITY_DATA(p, LockedDoorData)->unk_08 = 0;
  ENTITY_DATA(p, LockedDoorData)->unk_0C = a;
  p->direction = b;
  ENTITY_DATA(p, LockedDoorData)->unk_04 = p->direction;
  M2C_FIELD(p, s8 *, 0x2D) = c;
  v = GameplayPack_GetFile(38);
  Sprite_InitFile(p->sprite, v);
  if (((struct GameState *) (&gGameState))->unk_CC <= 9)
    LockedDoor_SetAnimForWorld(p, ((struct GameState *) (&gGameState))->unk_CC);
  else
    if (((struct GameState *) (&gGameState))->unk_CC > 10)
    LockedDoor_SetAnimForWorld(p, ((struct GameState *) (&gGameState))->unk_CC - 10);
  else
    LockedDoor_SetAnimForWorld(p, ((struct GameState *) (&gGameState))->unk_CD);
  Sprite_LoadPalette(p->sprite, 6);
  q = ((struct GameState *) (&gGameState))->unk_134;
  ENTITY_DATA(p, LockedDoorData)->unk_00 = 0x2800;
  if (ENTITY_DATA(p, LockedDoorData)->unk_08 == 1)
    ENTITY_DATA(p, LockedDoorData)->unk_00 |= 0x1400;
  if (((St_039F70 *) q->stats)->flags & 0x1000)
    ENTITY_DATA(p, LockedDoorData)->unk_00 = ENTITY_DATA(p, LockedDoorData)->unk_00 * 3 / 2;
  p->flags |= 0x100000;
}

void LockedDoor_SetCollision(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, LockedDoorData)->unk_08 == 1)
  {
    if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 0)
    {
      Map_FillCollision(arg0->posX + 0xFFFFF000, arg0->posZ, 2, 1, 6);
    }
    else
    {
      Map_FillCollision(arg0->posX + 0xFFFFF000, arg0->posZ + 0xFFFFF000, 2, 2, 6);
    }
  }
  else
  {
    Map_FillCollision(arg0->posX, arg0->posZ, 1, 1, 6);
  }
  arg0->state += 1;
}

void LockedDoor_CheckUnlock(struct Entity *p)
{
  struct Entity *q = ((struct GameState *) (&gGameState))->unk_134;
  s32 dx = q->posX - p->posX;
  s32 d;
  s32 dz = q->posZ - p->posZ;
  if (dx < 0)
    dx = -dx;
  if (dz < 0)
    dz = -dz;
  d = dx + dz;
  if (d < ENTITY_DATA(p, LockedDoorData)->unk_00 && ((struct Input *) (&gInput))->unk_0A & 3)
  {
    switch (ENTITY_DATA(p, LockedDoorData)->unk_04)
    {
      case 0:
        if (((struct GameState *) (&gGameState))->unk_168 != 0)
      {
        ((struct GameState *) (&gGameState))->unk_168--;
        p->state++;
      }
        break;

      case 1:
        if (((struct GameState *) (&gGameState))->unk_169 != 0)
      {
        ((struct GameState *) (&gGameState))->unk_169--;
        p->state++;
      }
        break;

    }

  }
}

void LockedDoor_Open(struct Entity *arg0)
{
  s32 temp_r0;
  s8 temp_r2;
  m4aSongNumStart(0x6C);
  if (ENTITY_DATA(arg0, LockedDoorData)->unk_08 == 1)
  {
    temp_r2 = M2C_FIELD(arg0, s8 *, 0x2D);
    if (temp_r2 == 0)
    {
      Map_FillCollision(arg0->posX + 0xFFFFF000, arg0->posZ, 2, 1, temp_r2);
    }
    else
    {
      Map_FillCollision(arg0->posX + 0xFFFFF000, arg0->posZ + 0xFFFFF000, 2, 2, 0);
    }
  }
  else
  {
    Map_FillCollision(arg0->posX, arg0->posZ, 1, 1, 0);
  }
  MapFlags_Access(4U, arg0->substate, 0, 1);
  temp_r0 = ENTITY_DATA(arg0, LockedDoorData)->unk_04;
  switch (temp_r0)
  {
    case 0:
      MapFlags_Access(5U, arg0->substate, 1, 1);
      break;

    case 1:
      MapFlags_Access(5U, arg0->substate, 2, 1);
      break;

  }

  Hud_DrawThreeSlotIcons(0x17, 0x12, 7);
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern void (*const gLockedDoorFuncs_03A224[])(void *arg0) __asm__("gLockedDoorFuncs");

void LockedDoor_Update(struct Entity *arg0)
{
  gLockedDoorFuncs_03A224[arg0->state](arg0);
}

void SectionClear_Spawn(s32 arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear(temp_r0);
    temp_r0->active = 0xE;
    temp_r0->type = 2;
    temp_r0->callback = 0;
    temp_r0->state = 0;
    ENTITY_DATA(temp_r0, Vec2)->x = ((struct GameState *) (&gGameState))->unk_196;
    ENTITY_DATA(temp_r0, Vec2)->y = arg0;
    ((struct GameState *) (&gGameState))->unk_196 = 0xFFU;
    temp_r0->flags |= 0x100000;
  }
}

void SectionClear_MarkEnemies(struct Entity *arg0)
{
  u8 *e = ((struct GameState *) (&gGameState))->unk_130;
  s32 i;
  for (i = 0; i < 72; i++, e += 84)
  {
    if (((struct Entity *) e)->flags & 0x800000)
    {
      if (M2C_FIELD(M2C_FIELD(((struct Entity *) e)->stats, u8 **, 32), s8 *, 2) == ENTITY_DATA(arg0, Vec2)->x)
      {
        ((struct Entity *) e)->flags |= 0x80000;
      }
    }
  }

  arg0->state++;
}

void SectionClear_Free(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

extern void (*const gSectionClearFuncs_03A2DC[])(void *arg0) __asm__("gSectionClearFuncs");

void SectionClear_Update(struct Entity *arg0)
{
  gSectionClearFuncs_03A2DC[arg0->state](arg0);
}

void ObjectPickup_Draw(struct Entity *arg0)
{
  struct Sprite *temp_r0;
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  temp_r0 = arg0->stats;
  if (temp_r0 != 0)
  {
    Sprite_DrawBlend(temp_r0, &arg0->posX, 0);
  }
}

void Pickup_SetKeyAnimForWorld(struct Entity *p)
{
  s32 k;
  if (((struct GameState *) (&gGameState))->unk_CC == 10)
    k = ((struct GameState *) (&gGameState))->unk_CD;
  else
    k = ((struct GameState *) (&gGameState))->unk_CC;
  switch (k)
  {
    default:

    case 1:
      Sprite_SetAnim(p->sprite, p->direction, 0);
      break;

    case 2:
      if (((struct GameState *) (&gGameState))->unk_CC == 10)
      p->direction += 2;
    else
      if (((struct GameState *) (&gGameState))->unk_CD == 3 || ((struct GameState *) (&gGameState))->unk_CD == 4)
      p->direction += 2;
      Sprite_SetAnim(p->sprite, p->direction, 1);
      break;

    case 12:
      p->direction += 2;
      Sprite_SetAnim(p->sprite, p->direction, 1);
      break;

    case 3:

    case 13:
      Sprite_SetAnim(p->sprite, p->direction, 2);
      break;

    case 4:

    case 14:
      Sprite_SetAnim(p->sprite, p->direction, 3);
      break;

    case 5:
      if (((struct GameState *) (&gGameState))->unk_CC == 10)
      p->direction += 2;
    else
      if (!(((struct GameState *) (&gGameState))->unk_CD & 1))
      p->direction += 2;
      Sprite_SetAnim(p->sprite, p->direction, 4);
      break;

    case 15:
      if (((struct GameState *) (&gGameState))->unk_CE > 2)
      p->direction += 2;
      Sprite_SetAnim(p->sprite, p->direction, 4);
      break;

    case 6:

    case 16:
      Sprite_SetAnim(p->sprite, p->direction, 5);
      break;

    case 7:

    case 17:
      Sprite_SetAnim(p->sprite, p->direction, 6);
      break;

  }

}

struct Sprite *Pickup_CreateOverlaySprite(struct Entity *arg0)
{
  struct Sprite *temp_r0;
  temp_r0 = Sprite_Alloc();
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_InitFile(temp_r0, GameplayPack_GetFile(0x28));
  Sprite_SetAnim(temp_r0, 0, 0xE);
  return temp_r0;
}

void Pickup_SpawnSectionReward(struct Entity *a, struct MapTriggerInfo *o, s32 b, s32 c)
{
  struct Entity *q = ((struct GameState *) (&gGameState))->unk_134;
  struct Sprite *s;
  struct LogoWork *v;
  s16 r;
  struct Entity *p = Entity_Alloc();
  if (p == 0)
  {
    return;
  }
  if (0 == (s = Sprite_Alloc()))
  {
    return;
  }
  Entity_Clear(p);
  p->active = 14;
  p->type = 3;
  p->callback = ObjectPickup_Draw;
  p->state = 0;
  p->substate = b;
  M2C_FIELD(p, s8 *, 0x2C) = c;
  p->flags |= 1;
  p->sprite = s;
  p->stats = Pickup_CreateOverlaySprite(p);
  if (MapCollision_TestDir(&a->posX, 8) != 0)
  {
    p->posX = q->posX;
    p->posY = q->posY + 0x2000;
    p->posZ = q->posZ;
  }
  else
  {
    p->posX = a->posX;
    p->posY = a->posY;
    p->posZ = a->posZ;
  }
  r = 0xFF & Random_Next();
  p->velX = gSineTable[r + 64] * 16 >> 8;
  p->velY = 0x100;
  p->velZ = gSineTable[r] * 16 >> 8;
  p->accelX = 0;
  p->accelY = -16;
  p->accelZ = 0;
  ENTITY_DATA(p, PickupData)->unk_0C = o->unk_09;
  p->direction = 0;
  switch (ENTITY_DATA(p, PickupData)->unk_0C)
  {
    case 0:
      ENTITY_DATA(p, PickupData)->unk_00 = (o->unk_0A & 15) << 4 | o->unk_0B & 15;
      ENTITY_DATA(p, PickupData)->unk_04 = (o->unk_0C[0] & 15) << 8 | (o->unk_0C[1] & 15) << 4 | o->unk_0C[2] & 15;
      v = GameplayPack_GetFile(39);
      Sprite_InitFile(p->sprite, v);
      Sprite_SetAnim(p->sprite, p->direction, 0);
      Sprite_SetShadow(p->sprite, 3);
      break;

    case 1:
      ENTITY_DATA(p, PickupData)->unk_00 = o->unk_0C[0] * 1000 + o->unk_0C[1] * 100 + o->unk_0C[2] * 10 + o->unk_0C[3];
      v = GameplayPack_GetFile(39);
      Sprite_InitFile(p->sprite, v);
      Sprite_SetAnim(p->sprite, p->direction, 0);
      Sprite_SetShadow(p->sprite, 3);
      break;

    case 2:
      p->direction = 4;

    case 3:
      if (p->direction == 0)
    {
      p->direction = 5;
    }
      v = GameplayPack_GetFile(38);
      Sprite_InitFile(p->sprite, v);
      Pickup_SetKeyAnimForWorld(p);
      Sprite_SetShadow(p->sprite, 3);
      Sprite_LoadPalette(p->sprite, 6);
      break;

  }

  p->flags |= 0x100000;
}

void Pickup_SpawnEnemyDrop(struct Entity *a, s32 b)
{
  struct Sprite *v1;
  u16 v0;
  u8 buf[8];
  struct Entity *q = ((struct GameState *) (&gGameState))->unk_134;
  struct Sprite *s;
  struct LogoWork *v;
  s16 r;
  struct Entity *p = Entity_Alloc();
  if (p == 0)
  {
    return;
  }
  if ((s = Sprite_Alloc()) == 0)
  {
    return;
  }
  Entity_Clear(p);
  p->active = 14;
  p->type = 3;
  p->callback = ObjectPickup_Draw;
  p->state = 0;
  p->substate = 255;
  p->sprite = s;
  v1 = Pickup_CreateOverlaySprite(p);
  p->stats = v1;
  if (MapCollision_TestDir(a, 8) != 0)
  {
    p->posX = q->posX;
    p->posY = q->posY + 0x2000;
    p->posZ = q->posZ;
  }
  else
  {
    p->posX = M2C_FIELD(a, s32 *, 0);
    p->posY = a->posX;
    p->posZ = a->posY;
  }
  r = 0xFF & Random_Next();
  p->velX = gSineTable[r + 64] * 16 >> 8;
  p->velY = 0x100;
  p->velZ = gSineTable[r] * 16 >> 8;
  p->accelX = 0;
  p->accelY = -16;
  p->accelZ = 0;
  v0 = 8;
  EnemyStats_GetNibbles(b, buf);
  ENTITY_DATA(p, PickupData)->unk_00 = (((u8) ((struct EnemyStatsInfo2 *) buf)->unk_00) & 15) << 4 | ((u8) ((struct EnemyStatsInfo2 *) buf)->unk_01) & 15;
  ENTITY_DATA(p, PickupData)->unk_04 = (((u8) ((struct EnemyStatsInfo2 *) buf)->unk_02) & 15) << v0 | (((u8) ((struct EnemyStatsInfo2 *) buf)->unk_03) & 15) << 4 | ((u8) ((struct EnemyStatsInfo2 *) buf)->unk_04) & 15;
  v = GameplayPack_GetFile(39);
  Sprite_InitFile(p->sprite, v);
  Sprite_SetAnim(p->sprite, p->direction, 0);
  Sprite_SetShadow(p->sprite, 3);
  v = GameplayPack_GetFile(40);
  Sprite_InitFile(p->stats, v);
  Sprite_SetAnim(p->stats, 0, 14);
  p->flags |= 0x100000;
}

void Pickup_SpawnKeyDrop(struct Entity *a, s32 b, s32 c)
{
  struct Entity *q = ((struct GameState *) (&gGameState))->unk_134;
  struct Entity *p;
  struct Sprite *s;
  s32 k = 3;
  struct LogoWork *v;
  if (b == 1)
    k = 2;
  switch (k)
  {
    case 2:
      if (MapFlags_Access(5, c, 5, 0) == 1)
      return;
      break;

    case 3:
      if (MapFlags_Access(5, c, 6, 0) == 1)
      return;
      break;

  }

  p = Entity_Alloc();
  if (p == 0)
    return;
  s = Sprite_Alloc();
  if (s == 0)
    return;
  Entity_Clear(p);
  p->active = 14;
  p->type = 3;
  p->callback = ObjectPickup_Draw;
  p->state = 0;
  p->substate = c;
  p->flags |= 2;
  p->sprite = s;
  p->stats = Pickup_CreateOverlaySprite(p);
  if (MapCollision_TestDir(a, 8) != 0)
  {
    p->posX = q->posX;
    p->posY = q->posY + 0x2000;
    p->posZ = q->posZ;
  }
  else
  {
    p->posX = M2C_FIELD(a, s32 *, 0);
    p->posY = a->posX;
    p->posZ = a->posY;
  }
  ENTITY_DATA(p, PickupData)->unk_08 = p->posY;
  p->velY = 0x100;
  p->accelY = -16;
  p->direction = 0;
  ENTITY_DATA(p, PickupData)->unk_0C = k;
  switch (ENTITY_DATA(p, PickupData)->unk_0C)
  {
    case 2:
      p->direction = 4;

    case 3:
      if (p->direction == 0)
      p->direction = 5;
      v = GameplayPack_GetFile(38);
      Sprite_InitFile(p->sprite, v);
      Pickup_SetKeyAnimForWorld(p);
      Sprite_SetShadow(p->sprite, 3);
      Sprite_LoadPalette(p->sprite, 6);
      break;

  }

  p->flags |= 0x100000;
}

void Pickup_SpawnFromBox(struct PickupInfo *o, s32 b)
{
  struct Entity *p;
  struct Sprite *s;
  struct LogoWork *v;
  if (o->unk_08 == 0)
    return;
  p = Entity_Alloc();
  if (p == 0)
    return;
  s = Sprite_Alloc();
  if (s == 0)
    return;
  Entity_Clear(p);
  p->active = 14;
  p->type = 3;
  p->callback = ObjectPickup_Draw;
  p->state = 2;
  if (o->unk_08 == 4)
    p->substate = 255;
  else
    p->substate = b;
  p->flags |= 4;
  p->sprite = s;
  p->stats = Pickup_CreateOverlaySprite(p);
  p->posX = o->unk_02 << 8;
  p->posY = o->unk_04 << 8;
  p->posZ = o->unk_06 << 8;
  p->direction = 0;
  switch (o->unk_08)
  {
    case 1:

    case 4:
      ENTITY_DATA(p, PickupData)->unk_0C = 0;
      ENTITY_DATA(p, PickupData)->unk_00 = (o->unk_09 & 15) << 4 | o->unk_0A & 15;
      ENTITY_DATA(p, PickupData)->unk_04 = (o->unk_0B & 15) << 8 | (o->unk_0C[0] & 15) << 4 | o->unk_0C[1] & 15;
      v = GameplayPack_GetFile(39);
      Sprite_InitFile(p->sprite, v);
      Sprite_SetAnim(p->sprite, p->direction, 0);
      Sprite_SetShadow(p->sprite, 3);
      break;

    case 2:
      ENTITY_DATA(p, PickupData)->unk_0C = 2;
      p->direction = 4;

    case 3:
      if (p->direction == 0)
    {
      p->direction = 5;
      ENTITY_DATA(p, PickupData)->unk_0C = 3;
    }
      p->velY = 48;
      p->accelY = -1;
      v = GameplayPack_GetFile(38);
      Sprite_InitFile(p->sprite, v);
      Pickup_SetKeyAnimForWorld(p);
      Sprite_SetShadow(p->sprite, 3);
      Sprite_LoadPalette(p->sprite, 6);
      break;

  }

  p->flags |= 0x100000;
}

void Pickup_SpawnPlaced(struct PickupInfo *o, s32 b)
{
  struct Entity *p;
  struct Sprite *s;
  struct LogoWork *v;
  p = Entity_Alloc();
  if (p == 0)
    return;
  s = Sprite_Alloc();
  if (s == 0)
    return;
  Entity_Clear(p);
  p->active = 14;
  p->type = 3;
  p->callback = ObjectPickup_Draw;
  p->state = 2;
  p->substate = b;
  p->sprite = s;
  p->stats = Pickup_CreateOverlaySprite(p);
  p->posX = o->unk_02 << 8;
  p->posY = o->unk_04 << 8;
  p->posZ = o->unk_06 << 8;
  ENTITY_DATA(p, PickupData)->unk_0C = o->unk_08;
  p->direction = 0;
  switch (ENTITY_DATA(p, PickupData)->unk_0C)
  {
    case 0:

    case 4:
      ENTITY_DATA(p, PickupData)->unk_00 = (o->unk_09 & 15) << 4 | o->unk_0A & 15;
      ENTITY_DATA(p, PickupData)->unk_04 = (o->unk_0B & 15) << 8 | (o->unk_0C[0] & 15) << 4 | o->unk_0C[1] & 15;
      v = GameplayPack_GetFile(39);
      Sprite_InitFile(p->sprite, v);
      Sprite_SetAnim(p->sprite, p->direction, 0);
      Sprite_SetShadow(p->sprite, 3);
      break;

    case 1:
      ENTITY_DATA(p, PickupData)->unk_00 = o->unk_0B * 10000 + o->unk_0C[0] * 1000 + o->unk_0C[1] * 100 + o->unk_0C[2] * 10 + o->unk_0C[3];
      v = GameplayPack_GetFile(39);
      Sprite_InitFile(p->sprite, v);
      Sprite_SetAnim(p->sprite, p->direction, 0);
      Sprite_SetShadow(p->sprite, 3);
      break;

    case 2:
      p->direction = 4;

    case 3:
      if (p->direction == 0)
      p->direction = 5;
      p->velY = 48;
      p->accelY = -1;
      v = GameplayPack_GetFile(38);
      Sprite_InitFile(p->sprite, v);
      Pickup_SetKeyAnimForWorld(p);
      Sprite_SetShadow(p->sprite, 3);
      Sprite_LoadPalette(p->sprite, 6);
      break;

  }

  p->flags |= 0x100000;
}

s32 Pickup_CheckPlayerNear(struct Entity *p)
{
  struct Entity *q = ((struct GameState *) (&gGameState))->unk_134;
  s32 dx = q->posX - p->posX;
  s32 dz = q->posZ - p->posZ;
  s32 r;
  if (dx < 0)
    dx = -dx;
  if (dz < 0)
    dz = -dz;
  r = 0xF00;
  if (((struct Sprite *) q->stats)->unk_2C & 0x1000)
    r *= 4;
  else
    if (!(((struct Sprite *) q->stats)->unk_2C & 0x8000000))
    r *= 2;
  switch (ENTITY_DATA(p, PickupData)->unk_0C)
  {
    case 0:

    case 1:

    case 4:
      if (dx + dz < r && q->posY < p->posY + 0x1000)
      return 1;
      break;

    case 2:

    case 3:
      if (dx + dz < r && q->posY < p->posY + 0x1000)
      p->state = 3;
      break;

  }

  return 0;
}
