#include "global.h"

void PauseMenu_PageNone(void)
{
}

struct S_04BF4C { u8 f[8]; volatile u16 a[4]; };
extern void (*const gPauseMenuPageFuncs_04BF4C[])(void *) __asm__("gPauseMenuPageFuncs");
extern struct S_04BF4C gInput_04BF4C __asm__("gInput");

void PauseMenu_StateMenu(struct Entity *a)
{
  if (a->substate < 2 && ((struct Input *) (&gInput_04BF4C))->unk_0A & 10)
  {
    u8 z;
    m4aSongNumStart(0x26F);
    z = 0;
    a->state = 3;
    a->substate = z;
  }
  else
  {
    gPauseMenuPageFuncs_04BF4C[a->substate](a);
  }
}

void PauseMenu_CloseInit(struct Entity *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0xF;
  arg0->substate += 1;
}

void PauseMenu_CloseWait(struct Entity *arg0)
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
  } *) arg0)->f-- == 0)
  {
    arg0->substate += 1;
  }
}

void PauseMenu_CloseFinish(struct Entity *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  struct Entity *v1;
  v1 = arg0;
  PauseMenu_Hide(arg0, arg1, arg2, arg3);
  arg0->state = 1;
  arg0 = 1;
  v1->substate = 0;
  Sound_ResumeAfterPause();
  ((struct GameState *) (&gGameState))->unk_11D = arg0;
  M2C_FIELD((struct Input *) (&gInput), s8 *, 0) = (M2C_FIELD((struct Input *) (&gInput), s8 *, 1) = 0);
}

extern void (*const gPauseMenuCloseFuncs_04BFF4[])(void *) __asm__("gPauseMenuCloseFuncs");

void PauseMenu_StateClose(struct Entity *arg0)
{
  gPauseMenuCloseFuncs_04BFF4[arg0->substate](arg0);
}

void PauseMenu_FrameStepInit(struct Entity *a)
{
  ((struct Input *) (&gInput))->unk_08 &= 0xFFFB;
  ((struct Input *) (&gInput))->unk_0A &= 0xFFFB;
  ((void (*)(void *)) PauseMenu_Hide)(a);
  a->substate++;
}

void PauseMenu_FrameStepRun(struct Entity *arg0)
{
  M2C_FIELD((struct Input *) (&gInput), s8 *, 2) = 0;
  if (4 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xC))
  {
    M2C_FIELD((struct Input *) (&gInput), s8 *, 2) = 1;
  }
  if (8 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA))
  {
    arg0->substate += 1;
  }
}

void PauseMenu_FrameStepFinish(struct Entity *arg0)
{
  arg0->state = 1;
  arg0->substate = 0;
  Sound_ResumeAfterPause();
  M2C_FIELD((struct Input *) (&gInput), s8 *, 1) = 0;
  M2C_FIELD((struct Input *) (&gInput), s8 *, 0) = 0;
  ((struct GameState *) (&gGameState))->unk_11D = 1;
}

void PauseMenu_StateFrameStep(struct Entity *arg0)
{
  gPauseMenuFrameStepFuncs[arg0->substate](arg0);
}

void PauseMenu_Update(struct Entity *arg0)
{
  gPauseMenuStateFuncs[arg0->state](arg0);
}

void EntityCat9_Update(struct Entity *arg0)
{
  if (((struct Input *) (&gInput))->unk_00[0] != 0 || arg0->type != 1)
  {
    if (arg0->type == 1)
    {
      ((struct GameState *) (&gGameState))->unk_11D = 0;
    }
    gEntityCat9UpdateFuncs[arg0->type](arg0);
  }
}

void Guntz_SwitchIn(struct Entity *arg0)
{
  struct Stats *temp_r4;
  Player_SwapToCharacterRecord(arg0, M2C_FIELD(arg0, s8 *, 0x2C), 1);
  arg0->type = 2U;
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
  Player_SetupMoveModeForMap(arg0, 0x13, 8, 0x10);
  Player_SetAnimByMoveMode(arg0, 0x13, 7);
  Player_RefreshAccessoryState(arg0);
}

struct Entity *Guntz_Spawn(s32 x, s32 y, s32 z, s32 pl, s32 dir)
{
  struct Entity *e = Entity_Alloc();
  struct Stats *s;
  s32 lv;
  volatile u32 *d;
  volatile u32 zero;
  if (e)
  {
    Entity_Clear(e);
    e->active = 1;
    e->type = 2;
    e->callback = (void *) Player_Draw;
    e->state = 2;
    e->substate = 0;
    e->posX = x << 8;
    e->posY = y << 8;
    e->posZ = z << 8;
    M2C_FIELD(e, u8 *, 0x2E) = 0;
    e->direction = dir;
    e->stats = StatsPool_Alloc();
    e->sprite = Sprite_Alloc();
    zero = 0;
    d = 0x40000D4;
    d[0] = &zero;
    s = e->stats;
    d[1] = s;
    d[2] = 0x85000012;
    d[2];
    M2C_FIELD(e, s8 *, 0x2C) = pl;
    M2C_FIELD(s, u8 *, 0x25) = pl;
    M2C_FIELD(s, u8 *, 0x27) = 1;
    M2C_FIELD(s, u8 *, 0x26) = 0;
    s->unk_28 = 0;
    Player_BindCharacterRecord(e, M2C_FIELD(s, u8 *, 0x25), (s8) M2C_FIELD(s, u8 *, 0x27));
    Player_LoadCharacterStats(e, (s8) M2C_FIELD(s, u8 *, 0x27));
    lv = ((s32 (*)(u8 *)) Player_GetAttackType)(e);
    M2C_FIELD(s, u8 *, 0x3E) = lv;
    Player_SelectAttackTable(e, gGuntzAttackData + lv * 36, 0, gGuntzAttackData + 432);
    Player_LoadFromCharacterRecord(e, M2C_FIELD(s, u8 *, 0x25), (s8) M2C_FIELD(s, u8 *, 0x27));
    Entity_SetHitboxSize(e, 8, 16);
    Sprite_InitGameplay(e->sprite, e->type);
    Sprite_SetShadow(e->sprite, 3);
    M2C_FIELD(e, u32 *, 0x30) |= 0x8000000;
    Accessory_LoadEffects(e);
    Player_SetupMoveModeForMap(e, 19, 8, 16);
    if (((struct GameState *) (&gGameState))->unk_158 != ((s8) M2C_FIELD(s, u8 *, 0x27)))
    {
      Entity_Clear(e);
      e = 0;
      goto end;
    }
    M2C_FIELD(M2C_FIELD(s, u8 *, 0x25) * 4 + ((u8 *) (&((struct GameState *) (&gGameState))->unk_134)), void **, 0) = e;
    Portrait_LoadDefault(1);
    ((struct GameState *) (&gGameState))->unk_198 = e;
    Player_RefreshAccessoryState(e);
  }
  end:
  return e;

}

void Guntz_ClearEntity(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

void Guntz_CheckEnemyContact(struct Entity *arg0)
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

s32 Guntz_CheckAttackInput(struct Entity *a)
{
  struct Stats *q = a->stats;
  s32 r = 0;
  if (M2C_FIELD(q, s8 *, 0x26) >= 0)
  {
    struct GameState *g = (struct GameState *) (&gGameState);
    u16 k = *((volatile u16 *) (M2C_FIELD(a, s8 *, 0x2C) * 8 + ((u32) g) + 0x142));
    if (k & 3)
    {
      if (k & 1)
      {
        M2C_FIELD(a, u8 *, 0x2D) = 1;
      }
      else
      {
        M2C_FIELD(a, u8 *, 0x2D) = 2;
      }
      r = 1;
    }
  }
  Player_TryStartCharge(a);
  return r;
}

void Guntz_EndStatusState(struct Entity *arg0)
{
  s32 temp_r0;
  struct Stats *temp_r0_2;
  temp_r0 = Guntz_CheckDeath(arg0);
  if (temp_r0 == 0)
  {
    arg0->state = 2;
    arg0->substate = temp_r0;
  }
  temp_r0_2 = arg0->stats;
  temp_r0_2->unk_2C = ((s32) temp_r0_2->unk_2C) & 0xFEFF5EEE;
  Player_StopUnlessInertia(arg0);
}

void Guntz_IdleInit(struct Entity *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0x13, 7);
  arg0->substate += 1;
}

void Guntz_IdleRun(struct Entity *a)
{
  struct Stats *s = ((E_04C420 *) a)->s;
  struct GameState *g = (u8 *) ((struct GameState *) (&gGameState));
  if (((GG_04C420 *) g)->k[((E_04C420 *) a)->pl].a & 0xF0)
  {
    ((E_04C420 *) a)->st = 3;
    ((E_04C420 *) a)->sub = 0;
  }
  if (Guntz_CheckAttackInput(a))
  {
    ((E_04C420 *) a)->st = 4;
    ((E_04C420 *) a)->sub = 0;
  }
  if (M2C_FIELD(s, s16 *, 42) == 0)
  {
    if (((GG_04C420 *) g)->k[((E_04C420 *) a)->pl].b & ((GG_04C420 *) g)->mask && ((GG_04C420 *) g)->a[242] == 0)
      M2C_FIELD(s, s16 *, 42) = 15;
  }
  else
  {
    M2C_FIELD(s, s16 *, 42)--;
    if (((GG_04C420 *) g)->k[((E_04C420 *) a)->pl].d & ((GG_04C420 *) g)->mask)
      CharSwitch_Start(1);
  }
}

extern void (*const gGuntzIdleFuncs_04C4C4[])(void *) __asm__("gGuntzIdleFuncs");

void Guntz_StateIdle(struct Entity *arg0)
{
  gGuntzIdleFuncs_04C4C4[arg0->substate](arg0);
}

void Guntz_ApplyMove(struct Entity *arg0, s32 arg1)
{
  Player_SetVelocityFromDir(arg0, arg1, (s32) gUnk_080698F8, (s32) gUnk_08069AD8, 1);
}

void Guntz_WalkInit(struct Entity *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
  arg0->substate += 1;
}

s32 Guntz_HandleMoveInput(struct Entity *arg0)
{
  u16 temp_r0;
  u16 temp_r4;
  u16 temp_r7;
  struct Stats *temp_r1;
  temp_r1 = ((struct
  {
    u8 pad[0x38];
    void *f;
  } *) arg0)->f;
  temp_r0 = ((struct
  {
    u8 pad[0x140];
    volatile u16 f;
  } *) (((s8) ((struct
  {
    u8 pad[0x2C];
    u8 f;
  } *) arg0)->f) * 8 + ((u8 *) ((struct GameState *) (&gGameState)))))->f;
  temp_r7 = 0xF0 & temp_r0;
  ((struct
  {
    u8 pad[0x24];
    u8 f;
  } *) temp_r1)->f = ((struct
  {
    u8 pad[0x2F];
    u8 f;
  } *) arg0)->f;
  if (temp_r7 != 0)
  {
    temp_r4 = DPad_ToDir8(temp_r7);
    Guntz_ApplyMove(arg0, temp_r4);
    if (!(temp_r0 & gGameState.unk_FC))
    {
      ((struct
      {
        u8 pad[0x2F];
        u8 f;
      } *) arg0)->f = temp_r4;
    }
    ((struct
    {
      u8 pad[0x24];
      u8 f;
    } *) temp_r1)->f = temp_r4;
  }
  return temp_r7;
}

void Guntz_WalkRun(struct Entity *a)
{
  struct Stats *s = ((E_04C590 *) a)->s;
  if (Guntz_HandleMoveInput(a) == 0 && ((E_04C590 *) a)->vx == 0 && ((E_04C590 *) a)->vz == 0)
  {
    ((E_04C590 *) a)->x &= ~0xFF;
    ((E_04C590 *) a)->z &= ~0xFF;
    ((E_04C590 *) a)->st = 2;
    ((E_04C590 *) a)->sub = 0;
  }
  if (Guntz_CheckAttackInput(a))
  {
    ((E_04C590 *) a)->st = 4;
    ((E_04C590 *) a)->sub = 0;
  }
  if (((E_04C590 *) a)->s->fl & 0x1000)
  {
    if (M2C_FIELD(s, s16 *, 42) == 0)
    {
      if ((*((GG_04C590 *) ((struct GameState *) (&gGameState)))).k[((E_04C590 *) a)->pl].b & (*((GG_04C590 *) ((struct GameState *) (&gGameState)))).mask && (*((GG_04C590 *) ((struct GameState *) (&gGameState)))).a[242] == 0)
        M2C_FIELD(s, s16 *, 42) = 10;
    }
    else
    {
      M2C_FIELD(s, s16 *, 42)--;
      if ((*((GG_04C590 *) ((struct GameState *) (&gGameState)))).k[((E_04C590 *) a)->pl].d & (*((GG_04C590 *) ((struct GameState *) (&gGameState)))).mask)
        CharSwitch_Start(1);
    }
  }
}

extern void (*const gGuntzWalkFuncs_04C65C[])(void *) __asm__("gGuntzWalkFuncs");

void Guntz_StateWalk(struct Entity *arg0)
{
  gGuntzWalkFuncs_04C65C[arg0->substate](arg0);
}

void Guntz_BeginAttackType1(struct PlayerInfo *a)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  s32 v = *((volatile u16 *) (a->unk_2C * 8 + ((u32) g) + 0x142));
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), a->unk_2F, 18);
  a->unk_03 = 11;
}

void Guntz_BeginAttackType2(struct PlayerInfo *a, u16 b)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  *((volatile u16 *) (a->unk_2C * 8 + ((u32) g) + 0x142));
  if (((ST_04C6B0 *) a->unk_38)->fl & 0x1000)
    Sprite_SetAnim(a->unk_34, a->unk_2F, 2);
  else
    if (b)
    Sprite_SwitchAnim(a->unk_34, a->unk_2F, 6);
  else
    Sprite_SetAnim(a->unk_34, a->unk_2F, 5);
  a->unk_03 = 1;
}

void Guntz_BeginAttackType3(struct PlayerInfo *a, u16 b)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  *((volatile u16 *) (a->unk_2C * 8 + ((u32) g) + 0x142));
  if (((ST_04C728 *) a->unk_38)->fl & 0x1000)
    Sprite_SetAnim(a->unk_34, a->unk_2F, 0);
  else
    if (b)
    Sprite_SwitchAnim(a->unk_34, a->unk_2F, 1);
  else
    Sprite_SetAnim(a->unk_34, a->unk_2F, 0);
  a->unk_03 = 3;
}

void Guntz_BeginAttackType4(struct PlayerInfo *a, u16 b)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  *((volatile u16 *) (a->unk_2C * 8 + ((u32) g) + 0x142));
  if (((ST_04C7A0 *) a->unk_38)->fl & 0x1000)
    Sprite_SetAnim(a->unk_34, a->unk_2F, 6);
  else
    if (b)
    Sprite_SwitchAnim(a->unk_34, a->unk_2F, 17);
  else
    Sprite_SetAnim(a->unk_34, a->unk_2F, 16);
  a->unk_03 = 5;
}

void Guntz_BeginAttackType5(struct PlayerInfo *a, u16 b)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  *((volatile u16 *) (a->unk_2C * 8 + ((u32) g) + 0x142));
  if (((ST_04C818 *) a->unk_38)->fl & 0x1000)
    Sprite_SetAnim(a->unk_34, a->unk_2F, 1);
  else
    if (b)
    Sprite_SwitchAnim(a->unk_34, a->unk_2F, 4);
  else
    Sprite_SetAnim(a->unk_34, a->unk_2F, 3);
  a->unk_03 = 7;
}

void Guntz_BeginAttackType6(struct PlayerInfo *a, u16 b)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  *((volatile u16 *) (a->unk_2C * 8 + ((u32) g) + 0x142));
  if (((ST_04C890 *) a->unk_38)->fl & 0x1000)
    Sprite_SetAnim(a->unk_34, a->unk_2F, 5);
  else
    if (b)
    Sprite_SwitchAnim(a->unk_34, a->unk_2F, 15);
  else
    Sprite_SetAnim(a->unk_34, a->unk_2F, 14);
  a->unk_03 = 9;
}

void Guntz_CancelAttack(struct PlayerInfo *arg0)
{
  arg0->unk_02 = 2;
  arg0->unk_03 = 0;
}

extern void (*const gGuntzBeginAttackFuncs_04C914[])(void *, u16) __asm__("gGuntzBeginAttackFuncs");

void Guntz_BeginAttack(struct Entity *a, u16 b)
{
  struct GuntzState6Attack *p = a->stats->unk_04;
  gGuntzBeginAttackFuncs_04C914[p->unk_00](a, b);
}

u16 Guntz_MoveWhileAttacking(struct Entity *arg0)
{
  return (u16) Guntz_HandleMoveInput(arg0);
}

void Guntz_AttackInit(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  Guntz_BeginAttack(arg0, Guntz_MoveWhileAttacking(arg0));
}

void Guntz_AttackWaitAnimEnd(struct Entity *a)
{
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (Sprite_IsAnimDone(a->sprite))
  {
    if (Guntz_CheckAttackInput(a))
    {
      a->state = 4;
      a->substate = 0;
    }
    else
    {
      if (v)
      {
        a->state = 3;
        a->substate = 0;
      }
      else
      {
        a->state = 2;
        a->substate = 0;
      }
    }
  }
}

void Guntz_AttackType2Fire(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 6;
  ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
  Player_StopUnlessInertia(arg0);
  GuntzShot_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D));
  m4aSongNumStart(0x3E);
}

void Guntz_AttackType2Recover(E_04C9E8 *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (!(a->s->fl & 0x1000)) {
    if (v) Sprite_SwitchAnim(a->spr, a->dir, 6);
    else Sprite_SwitchAnim(a->spr, a->dir, 5);
  }
  if (Guntz_CheckAttackInput(a)) a->d[3] = 1;
  t = a->d[2];
  a->d[2] = t - 1;
  if (t == 0) {
    if (a->d[3] == 1) Guntz_BeginAttack(a, v);
    else { a->st = 2; a->sub = t; }
  }
}

void Guntz_AttackType3Fire(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0x3C;
  Player_StopUnlessInertia(arg0);
  GuntzShot_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D));
  m4aSongNumStart(0x3F);
}

void Guntz_AttackType3Recover(struct Entity *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (!(((u32) a->stats->unk_2C) & 0x1000))
  {
    if (v)
    {
      Sprite_SwitchAnim(a->sprite, a->direction, 1);
    }
    else
    {
      Sprite_SwitchAnim(a->sprite, a->direction, 0);
    }
  }
  t = ENTITY_DATA(a, PlayerData)->unk_08;
  ENTITY_DATA(a, PlayerData)->unk_08 = t - 1;
  if (t == 0)
  {
    if (ENTITY_DATA(a, PlayerData)->unk_0C == 1)
    {
      Guntz_BeginAttack(a, v);
    }
    else
    {
      a->state = 2;
      a->substate = t;
    }
  }
}

void Guntz_AttackType4Fire(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0x1E;
  Player_StopUnlessInertia(arg0);
  GuntzShot_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D));
  m4aSongNumStart(0x40);
}

void Guntz_AttackType4Recover(struct Entity *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (!(((u32) a->stats->unk_2C) & 0x1000))
  {
    if (v)
    {
      Sprite_SwitchAnim(a->sprite, a->direction, 17);
    }
    else
    {
      Sprite_SwitchAnim(a->sprite, a->direction, 16);
    }
  }
  t = ENTITY_DATA(a, PlayerData)->unk_08;
  ENTITY_DATA(a, PlayerData)->unk_08 = t - 1;
  if (t == 0)
  {
    if (ENTITY_DATA(a, PlayerData)->unk_0C == 1)
    {
      Guntz_BeginAttack(a, v);
    }
    else
    {
      a->state = 2;
      a->substate = t;
    }
  }
}

void Guntz_AttackType5Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0xF;
  ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
  Player_StopUnlessInertia(arg0);
}

void Guntz_AttackType5Burst(E_04CBC4 *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (!(a->s->fl & 0x1000)) {
    if (v) Sprite_SwitchAnim(a->spr, a->dir, 4);
    else Sprite_SwitchAnim(a->spr, a->dir, 3);
  }
  if (Guntz_CheckAttackInput(a)) a->d[3] = 1;
  if (a->d[2] % 6 == 0) {
    GuntzShot_Spawn((u8 *)a, (s32)&a->x, a->dir, a->f2D);
    a->d[1]++;
  }
  t = a->d[2];
  a->d[2] = t - 1;
  if (t == 0) {
    if (a->d[3] == 1) Guntz_BeginAttack(a, v);
    else { a->st = 2; a->sub = t; }
  }
}

void Guntz_AttackType6Fire(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_08 = 0x3C;
  ENTITY_DATA(arg0, PlayerData)->unk_0C = 0;
  Player_StopUnlessInertia(arg0);
  GuntzShot_Spawn(arg0, &arg0->posX, arg0->direction, M2C_FIELD(arg0, s8 *, 0x2D));
}

void Guntz_AttackType6Recover(E_04CC9C *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (!(a->s->fl & 0x1000)) {
    if (v) Sprite_SwitchAnim(a->spr, a->dir, 15);
    else Sprite_SwitchAnim(a->spr, a->dir, 14);
  }
  a->d[1]++;
  t = a->d[2];
  a->d[2] = t - 1;
  if (t == 0) {
    if (a->d[3] == 1) Guntz_BeginAttack(a, v);
    else { a->st = 2; a->sub = t; }
  }
}

void Guntz_AttackType1Init(struct Entity *arg0)
{
  arg0->substate += 1;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  m4aSongNumStart(0x22C);
}

void Guntz_AttackType1Strike(struct Entity *a)
{
  M2C_FIELD(a->stats, u16 *, 0x2A)++;
  if (ENTITY_DATA(a, PlayerData)->unk_00 == 0 && ((s32 (*)(u8 *a)) Sprite_GetFrame)(a->sprite) == 2)
  {
    Battle_AttackNearest(a, M2C_FIELD(a, s8 *, 0x2D), 0x800000, 0);
    ENTITY_DATA(a, PlayerData)->unk_00 = 1;
  }
  if (Guntz_CheckAttackInput(a))
  {
    ENTITY_DATA(a, PlayerData)->unk_0C = 1;
  }
  if (Sprite_IsAnimDone(a->sprite))
  {
    u8 z = 0;
    a->state = 2;
    a->substate = z;
  }
}

void Guntz_StateAttack(struct Entity *arg0)
{
  gGuntzAttackFuncs[arg0->substate](arg0);
  Attack_PlayFlaggedHitVoice(arg0);
}

void Guntz_SetKnockback(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  Dir8_ToScaledVector(arg1, arg0 + 0x10, arg2, arg3);
  M2C_FIELD(arg0, s8 *, 2) = 1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void Guntz_StartPendingKnockback(E_04CDCC *a)
{
  V3_04CDCC v;
  a->s->fl &= ~0x20;
  if (a->st != 1 && !(a->fl & 0x80040000) && !(a->s->fl & 0x110)) {
    if (((s32 (*)(u8 *a)) Player_GetChargeTimer)((u8 *)a) == 0) Sound_StopPlayers(0x20);
    Dir8_ToScaledVector(a->s->h3C, &v, a->s->x40, a->s->x44);
    if (a->s->fl & 0x1000) { a->vx = v.x / 2; a->vz = v.z / 2; }
    else { a->vx = v.x; a->vz = v.z; }
    a->st = 1;
    a->sub = 0;
  }
}

void Guntz_KnockbackInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 8;
  Player_SetAnimByMoveMode(arg0, 2, 7);
  arg0->substate += 1;
}

void Guntz_KnockbackRun(struct Entity *arg0)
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

void Guntz_KnockbackEnd(struct Entity *arg0)
{
  s32 temp_r0;
  struct Entity *temp_r5;
  temp_r5 = arg0->stats->unk_20;
  temp_r0 = Guntz_CheckDeath(arg0);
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

void Guntz_StateKnockback(struct Entity *arg0)
{
  gGuntzKnockbackFuncs[arg0->substate](arg0);
}

struct TimeLimitInfo *Guntz_SetStateDead(struct TimeLimitInfo *arg0)
{
  arg0->unk_02 = 5;
  arg0->unk_03 = 0;
  return arg0;
}

s32 Guntz_CheckDeath(struct Entity *arg0)
{
  return Player_TryDie(arg0, 5);
}

void Guntz_DeadInit(struct Entity *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  struct Stats *temp_r2;
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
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
  arg0->substate += 1;
  Sound_StopPlayers(0x20);
}

void Guntz_DeadRun(struct Entity *arg0)
{
  Player_UpdateDeath(arg0, 2);
}

void Guntz_StateDead(struct Entity *arg0)
{
  gGuntzDeadFuncs[arg0->substate](arg0);
}

void Guntz_EnterState6(struct Entity *a)
{
  struct Stats *p = a->stats;
  if (((u32) p->unk_2C) & 0x400000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
    if (!(((u32) a->flags) & 0x80000000))
    {
      a->state = 6;
      a->substate = 0;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x400000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      Sound_StopPlayers(32);
      Player_StopUnlessInertia(a);
    }
  }
}

void Guntz_State6Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
}

void Guntz_State6Run(struct Entity *arg0)
{
  struct GameState *v0;
  struct GuntzState6Attack *temp_r4;
  struct Stats *temp_r6;
  v0 = (struct GameState *) (&gGameState);
  arg0->direction = DPad_ToDir8(0xF0 & ((struct PlayerInfo4 *) (M2C_FIELD(arg0, s8 *, 0x2C) * 8 + ((u8 *) v0)))->unk_140);
  temp_r6 = arg0->stats;
  if (0 == Guntz_CheckAttackInput(arg0))
  {
    return;
  }
  temp_r4 = temp_r6->unk_04;
  temp_r6->unk_04 = gGuntzState6Attack;
  Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  temp_r6->unk_04 = temp_r4;
  return;
}

void sub_0804D080(void)
{
}

void sub_0804D084(void)
{
}

void Guntz_State6(struct Entity *arg0)
{
  gGuntzState6Funcs[arg0->substate](arg0);
}

void Guntz_EnterState7(struct Entity *arg0)
{
  Player_EnterPushState(arg0, 7);
}

void Guntz_State7Init(struct Entity *arg0)
{
  Guntz_HandleMoveInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
  arg0->substate += 1;
}

void Guntz_State7Run(struct Entity *arg0)
{
  Guntz_HandleMoveInput(arg0);
}

void sub_0804D0D8(void)
{
}

void Guntz_State7(struct Entity *arg0)
{
  gGuntzState7Funcs[arg0->substate](arg0);
}

void Guntz_EnterState8(struct Entity *arg0)
{
  Player_EnterLockState(arg0, 8);
}

void Guntz_State8Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
}

void sub_0804D10C(void)
{
}

void sub_0804D110(void)
{
}

void Guntz_State8(struct Entity *arg0)
{
  gGuntzState8Funcs[arg0->substate](arg0);
}

void Guntz_EnterState9(struct Entity *arg0)
{
  Player_EnterStateClearLocks(arg0, 9);
}

void Guntz_State9Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0;
}

void Guntz_State9Run(struct Entity *arg0)
{
  Guntz_EndStatusState(arg0);
}

void sub_0804D150(void)
{
}

void Guntz_State9(struct Entity *arg0)
{
  gGuntzState9Funcs[arg0->substate](arg0);
}

void Guntz_ApplyStatusFlag100000(struct Entity *a)
{
  struct Stats *p = a->stats;
  if (((u32) p->unk_2C) & 0x100000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
    if (a->flags >= 0)
    {
      M2C_FIELD(p, u32 *, 0x2C) |= 0x100000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      Player_StopUnlessInertia(a);
    }
  }
}

void Guntz_State10Init(struct Entity *arg0)
{
  Guntz_HandleMoveInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
  arg0->substate += 1;
}

void Guntz_State10Run(struct Entity *arg0)
{
  Guntz_HandleMoveInput(arg0);
}

void sub_0804D1DC(void)
{
}

void Guntz_State10(struct Entity *arg0)
{
  gGuntzState10Funcs[arg0->substate](arg0);
}

void Guntz_Special1Init(struct Entity *arg0)
{
  s32 temp_r1;
  struct Stats *temp_r2;
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(0x17);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 3);
  }
  else
  {
    SpeechText_Show(0x18);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 4);
  }
  arg0->direction = 0;
  Player_SetAnimByMoveMode(arg0, 0xD, 7);
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0x1E;
  temp_r2 = arg0->stats;
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (!(0x1000 & temp_r1))
  {
    temp_r2->unk_2C = temp_r1 | 0x01000000;
  }
  arg0->substate += 1;
}

void Guntz_Special1Jump(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) - 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    ENTITY_DATA(arg0, PlayerData)->unk_04 = temp_r0;
    ENTITY_DATA(arg0, PlayerData)->unk_08 = temp_r0;
    arg0->substate += 1;
    ENTITY_DATA(arg0, PlayerData)->unk_00 = 3;
    arg0->velY = 0x140;
    arg0->accelY = -8;
    TimeFreeze_BeginForSpecial();
    Sound_FadeOutPlayers(0x2A0U, 1);
    Player_SetAnimByMoveMode(arg0, 9, 7);
    m4aSongNumStart(0x44);
  }
}

void Guntz_Special1Hover(struct Entity *arg0)
{
  if (arg0->posY > 0x1800)
  {
    arg0->velY = 0;
    arg0->accelY = 0;
    arg0->substate += 1;
    SpeechText_ShowForDuration(0x19, 0x96);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 5);
    ENTITY_DATA(arg0, PlayerData)->unk_00 = 0x40;
    ENTITY_DATA(arg0, PlayerData)->unk_04 = 0;
    ScreenShake_Spawn(0xF0);
  }
}

void Guntz_Special1Ready(struct Entity *a)
{
  if (((struct E_04D328 *) a)->n % 11 == 0)
  {
    ((struct E_04D328 *) a)->o = ((struct E_04D328 *) a)->o + 1 & 1;
  }
  if (!(((struct E_04D328 *) a)->n--))
  {
    Player_SetAnimByMoveMode(a, 7, 3);
    ((struct E_04D328 *) a)->n = 216;
    ((struct E_04D328 *) a)->o = 0;
    ((struct E_04D328 *) a)->p = 0;
    ((struct E_04D328 *) a)->st++;
  }
}

void Guntz_Special1Fire(struct Entity *a)
{
  struct Stats *p = a->stats;
  struct GuntzState6Attack *o = p->unk_04;
  s32 z;
  p->unk_04 = gGuntzSpecial1Attack;
  z = 0;
  if (((s32) ENTITY_DATA(a, PlayerData)->unk_00) % 12 == 0)
  {
    GuntzShot_Spawn(a, &a->posX, a->direction, M2C_FIELD(a, s8 *, 0x2D));
  }
  p->unk_04 = o;
  if (++ENTITY_DATA(a, PlayerData)->unk_08 >= 64)
  {
    ENTITY_DATA(a, PlayerData)->unk_04 = z;
    ENTITY_DATA(a, PlayerData)->unk_08 = z;
  }
  if (--M2C_FIELD(ENTITY_DATA(a, PlayerData), s32 *, 0) == 0)
  {
    ENTITY_DATA(a, PlayerData)->unk_00 = 10;
    a->substate++;
  }
}

void Guntz_Special1StartFall(struct Entity *a)
{
  if (!(((struct E_04D3CC *) a)->n--))
  {
    M2C_FIELD(a, s32 *, 0x14) = 0;
    M2C_FIELD(a, s32 *, 0x20) = -16;
    ((struct E_04D3CC *) a)->st++;
  }
}

void Guntz_Special1Fall(struct Entity *arg0)
{
  if (arg0->posY <= 0)
  {
    Player_SetAnimByMoveMode(arg0, 0x13, 7);
    m4aSongNumStart(0x3D);
    arg0->posY = 0;
    arg0->velY = 0;
    arg0->accelY = 0;
    arg0->substate += 1;
  }
}

void Guntz_Special1RestoreMusic(struct Entity *arg0)
{
  TimeFreeze_EndForSpecial();
  Sound_FadeInPlayers(0x2A0U, 1);
  arg0->substate += 1;
}

void Guntz_Special1End(struct Entity *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  arg0->state = 2;
  arg0->substate = 0;
}

void Guntz_StateSpecial1(struct Entity *arg0)
{
  gGuntzSpecial1Funcs[arg0->substate](arg0);
}

void Guntz_Special2Init(struct Entity *arg0)
{
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(0x17);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 3);
  }
  else
  {
    SpeechText_Show(0x18);
    Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 4);
  }
  Player_SetAnimByMoveMode(arg0, 0xD, 7);
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = 0x3C;
  arg0->substate += 1;
}

void Guntz_Special2Ready(struct Entity *a)
{
  struct GameState *g;
  if (!(((struct E_04D4F0 *) a)->n--))
  {
    Player_SetAnimByMoveMode(a, 11, 4);
    SpeechText_ShowForDuration(26, 150);
    g = (struct GameState *) (&gGameState);
    Character_PlayVoice(*(&g->unk_158), 6);
    ((struct E_04D4F0 *) a)->o = 0;
    ((struct E_04D4F0 *) a)->st++;
  }
}

void Guntz_Special2Fire(struct Entity *a)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  s32 key = M2C_FIELD((struct PlayerInfo4 *) (((s8) M2C_FIELD(a, u8 *, 0x2C)) * 8 + ((u8 *) g)), volatile u16 *, 0x140) & 0x30F;
  s32 t = Guntz_HandleMoveInput(a);
  struct Stats *s;
  struct GuntzState6Attack *old;
  if (t == 0)
  {
    Player_SwitchAnimByMoveMode(a, 11, 4);
    a->velX = t;
    a->velY = t;
    a->velZ = t;
    a->accelX = t;
    a->accelY = t;
    a->accelZ = t;
  }
  else
    Player_SwitchAnimByMoveMode(a, 12, 4);
  s = a->stats;
  old = s->unk_04;
  s->unk_04 = gGuntzSpecial2Attack;
  Battle_AttackNext(a, M2C_FIELD(a, s8 *, 0x2D), 0x800000, &ENTITY_DATA(a, PlayerData)->unk_04);
  Battle_AttackNext(a, M2C_FIELD(a, s8 *, 0x2D), 0x800000, &ENTITY_DATA(a, PlayerData)->unk_04);
  Battle_AttackNext(a, M2C_FIELD(a, s8 *, 0x2D), 0x800000, &ENTITY_DATA(a, PlayerData)->unk_04);
  s->unk_04 = gGuntzSpecial2Attack + 36;
  if ((((s32) ENTITY_DATA(a, PlayerData)->unk_00) & 15) == 0)
    GuntzShot_Spawn(a, &a->posX, a->direction, M2C_FIELD(a, s8 *, 0x2D));
  s->unk_04 = old;
  if (++M2C_FIELD(ENTITY_DATA(a, PlayerData), s32 *, 0) == 216)
  {
    t = 0;
    if (key & 2 && Player_SpendSpecialGauge(a, 200) >= 0)
    {
      ENTITY_DATA(a, PlayerData)->unk_00 = t;
      ENTITY_DATA(a, PlayerData)->unk_04 = t;
    }
    else
      t = 1;
    if (t == 1)
    {
      Player_SetAnimByMoveMode(a, 19, 7);
      ENTITY_DATA(a, PlayerData)->unk_00 = 0;
      a->velX = 0;
      a->velY = 0;
      a->velZ = 0;
      a->accelX = 0;
      a->accelY = 0;
      a->accelZ = 0;
      a->substate++;
    }
  }
}

void Guntz_Special2Recover(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ((s32) ENTITY_DATA(arg0, PlayerData)->unk_00) + 1;
  ENTITY_DATA(arg0, PlayerData)->unk_00 = temp_r0;
  if (temp_r0 == 0x1E)
  {
    arg0->substate += 1;
  }
}

void Guntz_Special2End(struct Entity *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  arg0->state = 2;
  arg0->substate = 0;
}

void Guntz_StateSpecial2(struct Entity *arg0)
{
  gGuntzSpecial2Funcs[arg0->substate](arg0);
}
