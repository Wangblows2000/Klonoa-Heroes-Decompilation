#include "global.h"

void PauseMenu_PageNone(void)
{
}

struct S_04BF4C { u8 f[8]; volatile u16 a[4]; };
extern void (*const gPauseMenuPageFuncs_04BF4C[])(void *) __asm__("gPauseMenuPageFuncs");
extern struct S_04BF4C gInput_04BF4C __asm__("gInput");

void PauseMenu_StateMenu(u8 *a)
{
  if ((a[3] < 2) && (gInput_04BF4C.a[1] & 10))
  {
    u8 z;
    m4aSongNumStart(0x26F);
    z = 0;
    a[2] = 3;
    a[3] = z;
  }
  else
  {
    gPauseMenuPageFuncs_04BF4C[a[3]](a);
  }
}

void PauseMenu_CloseInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0xF;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void PauseMenu_CloseWait(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[3]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[3]; u8 f; } *) (arg0))->f + 1);
  }
}

void PauseMenu_CloseFinish(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *v1;
  v1 = arg0;
  PauseMenu_Hide(arg0, arg1, arg2, arg3);
  M2C_FIELD(arg0, s8 *, 2) = 1;
  arg0 = 1;
  M2C_FIELD(v1, u8 *, 3) = 0;
  Sound_ResumeAfterPause();
  gGameState.unk_11D = arg0;
  gInput.unk_00 = (gInput.unk_01 = 0);
}

extern void (*const gPauseMenuCloseFuncs_04BFF4[])(void *) __asm__("gPauseMenuCloseFuncs");

void PauseMenu_StateClose(u8 *arg0)
{
  gPauseMenuCloseFuncs_04BFF4[arg0[3]](arg0);
}

struct S_04C00C { u8 f[8]; volatile u16 a, b; };

void PauseMenu_FrameStepInit(u8 *a)
{
  (*((struct S_04C00C *) (&gInput))).a &= 0xFFFB;
  (*((struct S_04C00C *) (&gInput))).b &= 0xFFFB;
  ((void (*)(void *)) PauseMenu_Hide)(a);
  a[3]++;
}

void PauseMenu_FrameStepRun(u8 *arg0)
{
  gInput.unk_02 = 0;
  if (4 & M2C_FIELD((u8 *) (&gInput), u16 *, 0xC))
  {
    gInput.unk_02 = 1;
  }
  if (8 & M2C_FIELD((u8 *) (&gInput), u16 *, 0xA))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void PauseMenu_FrameStepFinish(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  Sound_ResumeAfterPause();
  gInput.unk_01 = 0;
  gInput.unk_00 = 0;
  gGameState.unk_11D = 1;
}

void PauseMenu_StateFrameStep(u8 *arg0)
{
  gPauseMenuFrameStepFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void PauseMenu_Update(u8 *arg0)
{
  gPauseMenuStateFuncs[M2C_FIELD(arg0, u8 *, 2)]((s32) arg0);
}

void EntityCat9_Update(u8 *arg0)
{
  if (((*((u8 *) ((u8 *) (&gInput)))) != 0) || (M2C_FIELD(arg0, u8 *, 1) != 1))
  {
    if (M2C_FIELD(arg0, u8 *, 1) == 1)
    {
      gGameState.unk_11D = 0;
    }
    gEntityCat9UpdateFuncs[M2C_FIELD(arg0, u8 *, 1)](arg0);
  }
}

void Guntz_SwitchIn(u8 *arg0)
{
  u8 *temp_r4;
  Player_SwapToCharacterRecord(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2C), 1);
  M2C_FIELD(arg0, u8 *, 1) = 2U;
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
  Player_SetupMoveModeForMap(arg0, 0x13, 8, 0x10);
  Player_SetAnimByMoveMode(arg0, 0x13, 7);
  Player_RefreshAccessoryState((s32) arg0);
}

E_04C1A0 *Guntz_Spawn(s32 x, s32 y, s32 z, s32 pl, s32 dir)
{
  E_04C1A0 *e = (E_04C1A0 *)Entity_Alloc();
  u8 *s;
  s32 lv;
  volatile u32 *d;
  volatile u32 zero;
  if (e) {
    Entity_Clear((s32)e);
    e->active = 1; e->type = 2; e->cb = (void *)Player_Draw; e->st = 2; e->sub = 0;
    e->x = x << 8; e->y = y << 8; e->z = z << 8;
    e->f2E = 0; e->dir = dir;
    e->s = (ST_04C1A0 *)StatsPool_Alloc();
    e->spr = Sprite_Alloc();
    zero = 0;
    d = (volatile u32 *)0x40000D4; d[0] = (u32)&zero; s = (u8 *)e->s; d[1] = (u32)s; d[2] = 0x85000012; d[2];
    e->pl = pl; s[37] = pl; s[39] = 1; s[38] = 0;
    M2C_FIELD(s, u16 *, 40) = 0;
    Player_BindCharacterRecord((u8 *)e, s[37], (s8)s[39]);
    Player_LoadCharacterStats((u8 *)e, (s8)s[39]);
    lv = ((s32 (*)(u8 *))Player_GetAttackType)((u8 *)e);
    s[62] = lv;
    Player_SelectAttackTable((u8 *)e, (s32)(gGuntzAttackData + lv * 36), 0, (s32)(gGuntzAttackData + 432));
    Player_LoadFromCharacterRecord((u8 *)e, s[37], (s8)s[39]);
    Entity_SetHitboxSize((u8 *)e, 8, 16);
    Sprite_InitGameplay((s32)e->spr, e->type);
    Sprite_SetShadow(e->spr, 3);
    e->fl |= 0x8000000;
    Accessory_LoadEffects((u8 *)e);
    Player_SetupMoveModeForMap(e, 19, 8, 16);
    if (M2C_FIELD(((u8 *) &gGameState), s32 *, 344) != (s8)s[39]) { Entity_Clear((s32)e); e = 0; goto end; }
    M2C_FIELD(s[37] * 4 + (((u8 *) &gGameState) + 308), void **, 0) = e;
    Portrait_LoadDefault(1);
    M2C_FIELD(((u8 *) &gGameState), void **, 408) = e;
    Player_RefreshAccessoryState((u8 *)e);
  }
end:
  return e;
}

void Guntz_ClearEntity(s32 arg0)
{
  Entity_Clear(arg0);
}

void Guntz_CheckEnemyContact(u8 *arg0)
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

s32 Guntz_CheckAttackInput(void *a)
{
  void *q = M2C_FIELD(a, void **, 0x38);
  s32 r = 0;
  if (M2C_FIELD(q, s8 *, 0x26) >= 0)
  {
    u8 *g = (u8 *) (&gGameState);
    u16 k = *((volatile u16 *) (((M2C_FIELD(a, s8 *, 0x2C) * 8) + ((u32) g)) + 0x142));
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

void Guntz_EndStatusState(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Guntz_CheckDeath((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  temp_r0_2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) & 0xFEFF5EEE);
  Player_StopUnlessInertia(arg0);
}

void Guntz_IdleInit(u8 *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0x13, 7);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Guntz_IdleRun(E_04C420 *a)
{
  u8 *s = (u8 *)a->s;
  GG_04C420 *g = (GG_04C420 *)((u8 *) &gGameState);
  if (g->k[a->pl].a & 0xF0) { a->st = 3; a->sub = 0; }
  if (Guntz_CheckAttackInput(a)) { a->st = 4; a->sub = 0; }
  if (M2C_FIELD(s, s16 *, 42) == 0) {
    if ((g->k[a->pl].b & g->mask) && g->a[242] == 0) M2C_FIELD(s, s16 *, 42) = 15;
  } else {
    M2C_FIELD(s, s16 *, 42)--;
    if (g->k[a->pl].d & g->mask) CharSwitch_Start(1);
  }
}

extern void (*const gGuntzIdleFuncs_04C4C4[])(void *) __asm__("gGuntzIdleFuncs");

void Guntz_StateIdle(u8 *arg0)
{
  gGuntzIdleFuncs_04C4C4[arg0[3]](arg0);
}

void Guntz_ApplyMove(s32 arg0, s32 arg1)
{
  Player_SetVelocityFromDir((void *) arg0, arg1, (s32) gUnk_080698F8, (s32) gUnk_08069AD8, 1);
}

void Guntz_WalkInit(u8 *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

s32 Guntz_HandleMoveInput(u8 *arg0)
{
  u16 temp_r0;
  u16 temp_r4;
  u16 temp_r7;
  u8 *temp_r1;
  temp_r1 = ((struct { u8 pad[0x38]; void * f; } *) (arg0))->f;
  temp_r0 = ((struct { u8 pad[0x140]; volatile u16 f; } *) ((((s8) ((struct { u8 pad[0x2C]; u8 f; } *) (arg0))->f) * 8) + ((u8 *) (&gGameState))))->f;
  temp_r7 = 0xF0 & temp_r0;
  ((struct { u8 pad[0x24]; u8 f; } *) (temp_r1))->f = (u8) ((struct { u8 pad[0x2F]; u8 f; } *) (arg0))->f;
  if (temp_r7 != 0)
  {
    temp_r4 = (u16) DPad_ToDir8(temp_r7);
    Guntz_ApplyMove((s32) arg0, (s32) temp_r4);
    if (!(temp_r0 & gGameState.unk_FC))
    {
      ((struct { u8 pad[0x2F]; u8 f; } *) (arg0))->f = (u8) temp_r4;
    }
    ((struct { u8 pad[0x24]; u8 f; } *) (temp_r1))->f = (u8) temp_r4;
  }
  return (s32) temp_r7;
}

void Guntz_WalkRun(E_04C590 *a)
{
  u8 *s = (u8 *)a->s;
  if (Guntz_HandleMoveInput((u8 *)a) == 0 && a->vx == 0 && a->vz == 0) {
    a->x &= ~0xFF;
    a->z &= ~0xFF;
    a->st = 2; a->sub = 0;
  }
  if (Guntz_CheckAttackInput(a)) { a->st = 4; a->sub = 0; }
  if (a->s->fl & 0x1000) {
    if (M2C_FIELD(s, s16 *, 42) == 0) {
      if (((*(GG_04C590 *) &gGameState).k[a->pl].b & (*(GG_04C590 *) &gGameState).mask) && (*(GG_04C590 *) &gGameState).a[242] == 0) M2C_FIELD(s, s16 *, 42) = 10;
    } else {
      M2C_FIELD(s, s16 *, 42)--;
      if ((*(GG_04C590 *) &gGameState).k[a->pl].d & (*(GG_04C590 *) &gGameState).mask) CharSwitch_Start(1);
    }
  }
}

extern void (*const gGuntzWalkFuncs_04C65C[])(void *) __asm__("gGuntzWalkFuncs");

void Guntz_StateWalk(u8 *arg0)
{
  gGuntzWalkFuncs_04C65C[arg0[3]](arg0);
}

struct Q_04C674 { volatile u16 a, b, c, d; };

void Guntz_BeginAttackType1(void *a)
{
  u8 *g = (u8 *) (&gGameState);
  s32 v = *((volatile u16 *) (((M2C_FIELD(a, s8 *, 0x2C) * 8) + ((u32) g)) + 0x142));
  Sprite_SetAnim(M2C_FIELD(a, s32 *, 0x34), M2C_FIELD(a, s8 *, 0x2F), 18);
  M2C_FIELD(a, u8 *, 3) = 11;
}

void Guntz_BeginAttackType2(E_04C6B0 *a, u16 b)
{
  u8 *g = ((u8 *) &gGameState);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) Sprite_SetAnim((s32)a->spr, a->dir, 2);
  else if (b) Sprite_SwitchAnim(a->spr, a->dir, 6);
  else Sprite_SetAnim((s32)a->spr, a->dir, 5);
  a->sub = 1;
}

void Guntz_BeginAttackType3(E_04C728 *a, u16 b)
{
  u8 *g = ((u8 *) &gGameState);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) Sprite_SetAnim((s32)a->spr, a->dir, 0);
  else if (b) Sprite_SwitchAnim(a->spr, a->dir, 1);
  else Sprite_SetAnim((s32)a->spr, a->dir, 0);
  a->sub = 3;
}

void Guntz_BeginAttackType4(E_04C7A0 *a, u16 b)
{
  u8 *g = ((u8 *) &gGameState);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) Sprite_SetAnim((s32)a->spr, a->dir, 6);
  else if (b) Sprite_SwitchAnim(a->spr, a->dir, 17);
  else Sprite_SetAnim((s32)a->spr, a->dir, 16);
  a->sub = 5;
}

void Guntz_BeginAttackType5(E_04C818 *a, u16 b)
{
  u8 *g = ((u8 *) &gGameState);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) Sprite_SetAnim((s32)a->spr, a->dir, 1);
  else if (b) Sprite_SwitchAnim(a->spr, a->dir, 4);
  else Sprite_SetAnim((s32)a->spr, a->dir, 3);
  a->sub = 7;
}

void Guntz_BeginAttackType6(E_04C890 *a, u16 b)
{
  u8 *g = ((u8 *) &gGameState);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) Sprite_SetAnim((s32)a->spr, a->dir, 5);
  else if (b) Sprite_SwitchAnim(a->spr, a->dir, 15);
  else Sprite_SetAnim((s32)a->spr, a->dir, 14);
  a->sub = 9;
}

void Guntz_CancelAttack(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

extern void (*const gGuntzBeginAttackFuncs_04C914[])(void *, u16) __asm__("gGuntzBeginAttackFuncs");

void Guntz_BeginAttack(void *a, u16 b)
{
  u8 *p = M2C_FIELD(M2C_FIELD(a, void **, 0x38), u8 **, 4);
  gGuntzBeginAttackFuncs_04C914[*p](a, b);
}

u16 Guntz_MoveWhileAttacking(s32 arg0)
{
  return (u16) Guntz_HandleMoveInput((void *) arg0);
}

void Guntz_AttackInit(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Guntz_BeginAttack(arg0, Guntz_MoveWhileAttacking((s32) arg0));
}

void Guntz_AttackWaitAnimEnd(void *a)
{
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (Sprite_IsAnimDone(M2C_FIELD(a, u8 **, 0x34)))
  {
    if (Guntz_CheckAttackInput(a))
    {
      M2C_FIELD(a, u8 *, 2) = 4;
      M2C_FIELD(a, u8 *, 3) = 0;
    }
    else
    {
      if (v)
      {
        M2C_FIELD(a, u8 *, 2) = 3;
        M2C_FIELD(a, u8 *, 3) = 0;
      }
      else
      {
        M2C_FIELD(a, u8 *, 2) = 2;
        M2C_FIELD(a, u8 *, 3) = 0;
      }
    }
  }
}

void Guntz_AttackType2Fire(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 6;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  Player_StopUnlessInertia(arg0);
  GuntzShot_Spawn(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0));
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

void Guntz_AttackType3Fire(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
  Player_StopUnlessInertia(arg0);
  GuntzShot_Spawn(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0));
  m4aSongNumStart(0x3F);
}

void Guntz_AttackType3Recover(void *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (!(M2C_FIELD(M2C_FIELD(a, void **, 0x38), u32 *, 0x2C) & 0x1000))
  {
    if (v)
    {
      Sprite_SwitchAnim(M2C_FIELD(a, void **, 0x34), M2C_FIELD(a, s8 *, 0x2F), 1);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(a, void **, 0x34), M2C_FIELD(a, s8 *, 0x2F), 0);
    }
  }
  t = M2C_FIELD(a, s32 *, 0x4C);
  M2C_FIELD(a, s32 *, 0x4C) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(a, s32 *, 0x50) == 1)
    {
      Guntz_BeginAttack(a, v);
    }
    else
    {
      M2C_FIELD(a, u8 *, 2) = 2;
      M2C_FIELD(a, u8 *, 3) = t;
    }
  }
}

void Guntz_AttackType4Fire(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x1E;
  Player_StopUnlessInertia(arg0);
  GuntzShot_Spawn(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0));
  m4aSongNumStart(0x40);
}

void Guntz_AttackType4Recover(void *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) Guntz_MoveWhileAttacking)(a);
  if (!(M2C_FIELD(M2C_FIELD(a, void **, 0x38), u32 *, 0x2C) & 0x1000))
  {
    if (v)
    {
      Sprite_SwitchAnim(M2C_FIELD(a, void **, 0x34), M2C_FIELD(a, s8 *, 0x2F), 17);
    }
    else
    {
      Sprite_SwitchAnim(M2C_FIELD(a, void **, 0x34), M2C_FIELD(a, s8 *, 0x2F), 16);
    }
  }
  t = M2C_FIELD(a, s32 *, 0x4C);
  M2C_FIELD(a, s32 *, 0x4C) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(a, s32 *, 0x50) == 1)
    {
      Guntz_BeginAttack(a, v);
    }
    else
    {
      M2C_FIELD(a, u8 *, 2) = 2;
      M2C_FIELD(a, u8 *, 3) = t;
    }
  }
}

void Guntz_AttackType5Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0xF;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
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

void Guntz_AttackType6Fire(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  Player_StopUnlessInertia(arg0);
  GuntzShot_Spawn(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0));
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

void Guntz_AttackType1Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  m4aSongNumStart(0x22C);
}

void Guntz_AttackType1Strike(void *a)
{
  M2C_FIELD(M2C_FIELD(a, void **, 0x38), u16 *, 0x2A)++;
  if ((M2C_FIELD(a, s32 *, 0x44) == 0) && (((s32 (*)(u8 *a)) Sprite_GetFrame)(M2C_FIELD(a, u8 **, 0x34)) == 2))
  {
    Battle_AttackNearest(a, M2C_FIELD(a, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(a, s32 *, 0x44) = 1;
  }
  if (Guntz_CheckAttackInput(a))
  {
    M2C_FIELD(a, s32 *, 0x50) = 1;
  }
  if (Sprite_IsAnimDone(M2C_FIELD(a, u8 **, 0x34)))
  {
    u8 z = 0;
    M2C_FIELD(a, u8 *, 2) = 2;
    M2C_FIELD(a, u8 *, 3) = z;
  }
}

void Guntz_StateAttack(u8 *arg0)
{
  gGuntzAttackFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0);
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

void Guntz_KnockbackInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 8;
  Player_SetAnimByMoveMode(arg0, 2, 7);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Guntz_KnockbackRun(u8 *arg0)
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

void Guntz_KnockbackEnd(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r0 = Guntz_CheckDeath((s32) arg0);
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

void Guntz_StateKnockback(u8 *arg0)
{
  gGuntzKnockbackFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

s32 Guntz_SetStateDead(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 5;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  return (s32) arg0;
}

s32 Guntz_CheckDeath(s32 arg0)
{
  return Player_TryDie((void *) arg0, 5);
}

void Guntz_DeadInit(u8 *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  u8 *temp_r2;
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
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
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  Sound_StopPlayers(0x20);
}

void Guntz_DeadRun(s32 arg0)
{
  Player_UpdateDeath((void *) arg0, 2);
}

void Guntz_StateDead(u8 *arg0)
{
  gGuntzDeadFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Guntz_EnterState6(void *a)
{
  u8 *p = M2C_FIELD(a, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x400000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
    if (!(M2C_FIELD(a, u32 *, 0x30) & 0x80000000))
    {
      M2C_FIELD(a, u8 *, 2) = 6;
      M2C_FIELD(a, u8 *, 3) = 0;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x400000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      Sound_StopPlayers(32);
      Player_StopUnlessInertia(a);
    }
  }
}

void Guntz_State6Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
}

void Guntz_State6Run(u8 *arg0)
{
  u8 *v0;
  u8 *temp_r4;
  u8 *temp_r6;
  v0 = (u8 *) (&gGameState);
  M2C_FIELD(arg0, u8 *, 0x2F) = (s8) DPad_ToDir8(0xF0 & M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) * 8) + v0, u16 *, 0x140));
  temp_r6 = M2C_FIELD(arg0 + 0x38, void **, 0x0);
  if (0 == Guntz_CheckAttackInput(arg0))
  {
    return;
  }
  temp_r4 = M2C_FIELD(temp_r6, s32 **, 4);
  M2C_FIELD(temp_r6, s32 **, 4) = gGuntzState6Attack;
  Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  M2C_FIELD(temp_r6, s32 **, 4) = temp_r4;
  return;
}

void sub_0804D080(void)
{
}

void sub_0804D084(void)
{
}

void Guntz_State6(u8 *arg0)
{
  gGuntzState6Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Guntz_EnterState7(s32 arg0)
{
  Player_EnterPushState((void *) arg0, 7);
}

void Guntz_State7Init(u8 *arg0)
{
  Guntz_HandleMoveInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Guntz_State7Run(s32 arg0)
{
  Guntz_HandleMoveInput((void *) arg0);
}

void sub_0804D0D8(void)
{
}

void Guntz_State7(u8 *arg0)
{
  gGuntzState7Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Guntz_EnterState8(s32 arg0)
{
  Player_EnterLockState((void *) arg0, 8);
}

void Guntz_State8Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void sub_0804D10C(void)
{
}

void sub_0804D110(void)
{
}

void Guntz_State8(u8 *arg0)
{
  gGuntzState8Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Guntz_EnterState9(s32 arg0)
{
  Player_EnterStateClearLocks((void *) arg0, 9);
}

void Guntz_State9Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void Guntz_State9Run(s32 arg0)
{
  Guntz_EndStatusState((void *) arg0);
}

void sub_0804D150(void)
{
}

void Guntz_State9(u8 *arg0)
{
  gGuntzState9Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Guntz_ApplyStatusFlag100000(void *a)
{
  u8 *p = M2C_FIELD(a, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x100000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
    if (M2C_FIELD(a, s32 *, 0x30) >= 0)
    {
      M2C_FIELD(p, u32 *, 0x2C) |= 0x100000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      Player_StopUnlessInertia(a);
    }
  }
}

void Guntz_State10Init(u8 *arg0)
{
  Guntz_HandleMoveInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0x14, 8);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Guntz_State10Run(s32 arg0)
{
  Guntz_HandleMoveInput((void *) arg0);
}

void sub_0804D1DC(void)
{
}

void Guntz_State10(u8 *arg0)
{
  gGuntzState10Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Guntz_Special1Init(u8 *arg0)
{
  s32 temp_r1;
  u8 *temp_r2;
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(0x17);
    Character_PlayVoice(gGameState.unk_158, 3);
  }
  else
  {
    SpeechText_Show(0x18);
    Character_PlayVoice(gGameState.unk_158, 4);
  }
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  Player_SetAnimByMoveMode(arg0, 0xD, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x1E;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (!(0x1000 & temp_r1))
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 | 0x01000000);
  }
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Guntz_Special1Jump(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x140;
    M2C_FIELD(arg0, s32 *, 0x20) = -8;
    TimeFreeze_BeginForSpecial();
    Sound_FadeOutPlayers(0x2A0U, 1);
    Player_SetAnimByMoveMode(arg0, 9, 7);
    m4aSongNumStart(0x44);
  }
}

void Guntz_Special1Hover(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) > 0x1800)
  {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    SpeechText_ShowForDuration(0x19, 0x96);
    Character_PlayVoice(gGameState.unk_158, 5);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    ScreenShake_Spawn(0xF0);
  }
}

void Guntz_Special1Ready(struct E_04D328 *a)
{
  if ((a->n % 11) == 0)
  {
    a->o = (a->o + 1) & 1;
  }
  if (!(a->n--))
  {
    Player_SetAnimByMoveMode(a, 7, 3);
    a->n = 216;
    a->o = 0;
    a->p = 0;
    a->st++;
  }
}

void Guntz_Special1Fire(void *a)
{
  void *p = M2C_FIELD(a, void **, 0x38);
  void *o = M2C_FIELD(p, void **, 4);
  s32 z;
  M2C_FIELD(p, void **, 4) = gGuntzSpecial1Attack;
  z = 0;
  if ((M2C_FIELD(a, s32 *, 0x44) % 12) == 0)
  {
    GuntzShot_Spawn(a, ((s32) a) + 4, M2C_FIELD(a, s8 *, 0x2F), M2C_FIELD(a, s8 *, 0x2D));
  }
  M2C_FIELD(p, void **, 4) = o;
  if ((++M2C_FIELD(a, s32 *, 0x4C)) >= 64)
  {
    M2C_FIELD(a, s32 *, 0x48) = z;
    M2C_FIELD(a, s32 *, 0x4C) = z;
  }
  if ((--M2C_FIELD(a, s32 *, 0x44)) == 0)
  {
    M2C_FIELD(a, s32 *, 0x44) = 10;
    M2C_FIELD(a, u8 *, 3)++;
  }
}

void Guntz_Special1StartFall(struct E_04D3CC *a)
{
  if (!(a->n--))
  {
    M2C_FIELD(a, s32 *, 0x14) = 0;
    M2C_FIELD(a, s32 *, 0x20) = -16;
    a->st++;
  }
}

void Guntz_Special1Fall(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    Player_SetAnimByMoveMode(arg0, 0x13, 7);
    m4aSongNumStart(0x3D);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Guntz_Special1RestoreMusic(u8 *arg0)
{
  TimeFreeze_EndForSpecial();
  Sound_FadeInPlayers(0x2A0U, 1);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Guntz_Special1End(u8 *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void Guntz_StateSpecial1(u8 *arg0)
{
  gGuntzSpecial1Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Guntz_Special2Init(u8 *arg0)
{
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(0x17);
    Character_PlayVoice(gGameState.unk_158, 3);
  }
  else
  {
    SpeechText_Show(0x18);
    Character_PlayVoice(gGameState.unk_158, 4);
  }
  Player_SetAnimByMoveMode(arg0, 0xD, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Guntz_Special2Ready(struct E_04D4F0 *a)
{
  u8 *g;
  if (!(a->n--))
  {
    Player_SetAnimByMoveMode(a, 11, 4);
    SpeechText_ShowForDuration(26, 150);
    g = (u8 *) (&gGameState);
    Character_PlayVoice(*((s32 *) (g + 0x158)), 6);
    a->o = 0;
    a->st++;
  }
}

void Guntz_Special2Fire(E_04D534 *a)
{
  u8 *g = ((u8 *) &gGameState);
  s32 key = M2C_FIELD(((s8)M2C_FIELD(a, u8 *, 44) * 8) + g, volatile u16 *, 0x140) & 0x30F;
  s32 t = Guntz_HandleMoveInput((u8 *)a);
  ST_04D534 *s;
  void *old;
  if (t == 0) {
    Player_SwitchAnimByMoveMode((u8 *)a, 11, 4);
    a->vx = t; a->vy = t; a->vz = t; a->ax = t; a->ay = t; a->az = t;
  } else Player_SwitchAnimByMoveMode((u8 *)a, 12, 4);
  s = a->s;
  old = s->p4;
  s->p4 = gGuntzSpecial2Attack;
  Battle_AttackNext(a, a->f2D, 0x800000, (s32)&a->d[1]);
  Battle_AttackNext(a, a->f2D, 0x800000, (s32)&a->d[1]);
  Battle_AttackNext(a, a->f2D, 0x800000, (s32)&a->d[1]);
  s->p4 = gGuntzSpecial2Attack + 36;
  if ((a->d[0] & 15) == 0) GuntzShot_Spawn((u8 *)a, (s32)&a->x, a->dir, a->f2D);
  s->p4 = old;
  if (++a->d[0] == 216) {
    t = 0;
    if ((key & 2) && Player_SpendSpecialGauge((u8 *)a, 200) >= 0) { a->d[0] = t; a->d[1] = t; }
    else t = 1;
    if (t == 1) {
      Player_SetAnimByMoveMode((u8 *)a, 19, 7);
      a->d[0] = 0;
      a->vx = 0; a->vy = 0; a->vz = 0; a->ax = 0; a->ay = 0; a->az = 0;
      a->sub++;
    }
  }
}

void Guntz_Special2Recover(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0x1E)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Guntz_Special2End(u8 *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void Guntz_StateSpecial2(u8 *arg0)
{
  gGuntzSpecial2Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}
