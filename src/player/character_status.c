#include "global.h"

struct E31_03F068 { s16 a0, a2, a4, a6; u8 p8[12]; s16 a14, a16, a18; u8 p1a[0x22]; s32 a3c; u8 p40[0x28]; s16 a68; u8 p6a[2]; };
extern struct E31_03F068 gCharacterRecords_03F068[] __asm__("gCharacterRecords");

void Characters_InitAll(void)
{
  s32 old = Party_GetActiveMember();
  s32 i;
  for (i = 0; i <= 2; i++)
  {
    Party_SetActiveMember(i);
    gCharacterRecords_03F068[i].a14 = Party_GetMemberLevel(i);
    gCharacterRecords_03F068[i].a0 = (gCharacterRecords_03F068[i].a2 = Character_GetMaxHP());
    gCharacterRecords_03F068[i].a4 = 0;
    gCharacterRecords_03F068[i].a6 = Character_CalcMaxSpecialGauge(i, gCharacterRecords_03F068[i].a14);
    gCharacterRecords_03F068[i].a18 = Character_GetExpForLevel(gCharacterRecords_03F068[i].a14, i);
    gCharacterRecords_03F068[i].a16 = 0;
    gCharacterRecords_03F068[i].a68 = 0;
    gCharacterRecords_03F068[i].a3c = 0;
  }

  Party_SetActiveMember(old);
}

void Characters_RefreshAll(void)
{
  u8 *v1;
  s32 temp_r6;
  s32 var_r5;
  temp_r6 = Party_GetActiveMember();
  var_r5 = 0;
  while (2 >= var_r5)
  {
    v1 = gCharacterRecords;
    Party_SetActiveMember(var_r5);
    M2C_FIELD(var_r5 * 0x6C + v1, u16 *, 0x14) = Party_GetMemberLevel(var_r5);
    M2C_FIELD(var_r5 * 0x6C + v1, s16 *, 2) = Character_GetMaxHP();
    M2C_FIELD(var_r5 * 0x6C + v1, s16 *, 6) = Character_CalcMaxSpecialGauge(var_r5, (s16) M2C_FIELD(var_r5 * 0x6C + v1, u16 *, 0x14));
    M2C_FIELD(var_r5 * 0x6C + v1, s16 *, 0x18) = Character_GetExpForLevel((s16) M2C_FIELD(var_r5 * 0x6C + v1, u16 *, 0x14), var_r5);
    M2C_FIELD(var_r5 * 0x6C + v1, s16 *, 0x68) = 0;
    var_r5 += 1;
  }

  Party_SetActiveMember(temp_r6);
}

struct S5_03F150 { u16 a0, a2, a4, p[7], a14, a16; u8 q[0x24]; s32 a3C; u8 p2[0x6C - 0x40]; };
extern struct S5_03F150 gCharacterRecords_03F150[] __asm__("gCharacterRecords");

void Character_RestoreSaveFields(s32 arg0, s16 arg1, u16 arg2, u16 arg3, u16 arg4, s32 arg5)
{
  Party_SetMemberLevel(arg0, arg1);
  gCharacterRecords_03F150[arg0].a0 = arg3;
  gCharacterRecords_03F150[arg0].a4 = arg4;
  gCharacterRecords_03F150[arg0].a16 = arg2;
  gCharacterRecords_03F150[arg0].a3C = arg5;
}

void Character_ResetRecord(s32 arg0)
{
  s32 temp_r8;
  struct Entity *temp_r4;
  temp_r4 = arg0 * 0x6C + gCharacterRecords;
  temp_r8 = Party_GetActiveMember();
  Party_SetActiveMember(arg0);
  M2C_FIELD(temp_r4, u16 *, 0x14) = Party_GetMemberLevel(arg0);
  *((s16 *) (&temp_r4->state)) = Character_GetMaxHP();
  *((s16 *) (&temp_r4->active)) = *((s16 *) (&temp_r4->state));
  *((s16 *) (&temp_r4->posX)) = 0;
  M2C_FIELD(temp_r4, s16 *, 6) = Character_CalcMaxSpecialGauge(arg0, (s16) (*((u16 *) (&temp_r4->velY))));
  M2C_FIELD(temp_r4, s16 *, 0x16) = 0;
  *((s16 *) (&temp_r4->velZ)) = Character_GetExpForLevel((s16) (*((u16 *) (&temp_r4->velY))), arg0);
  temp_r4->callback = ((s32) temp_r4->callback) & 0x1FFFFFFF;
  Party_SetActiveMember(temp_r8);
}

void Player_Knockback(struct Entity *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  Player_RequestKnockback(arg0, arg1, arg2, arg3);
}

void Player_RollAilments(Ent_03F210 *a, s16 b, Ent_03F210 *e, s16 d)
{
    s16 r;
    s16 n = (b - d) / 3;
    if (n <= 0)
        return;
    if (n > 80)
        n = 80;
    if (!(e->st->f2C & 0x80000000) && (a->flags & 0x800)) { r = (s16)((Random_Next() & 0x3FF) % 100); if ((s16)r < (s16)((s16 (*)(void *a, s32 b, s32 c, s16 d)) Accessory_ApplyEffect)(e, 2, 4, ((s16 (*)(void *a, s32 b, s32 c, s16 d)) Accessory_ApplyEffect)(e, 2, 1, n))) { e->st->f2C |= 0x80000000; m4aSongNumStart(0x261); } }
    if (!(e->st->f2C & 0x40000000) && (a->flags & 0x400)) { r = (s16)((Random_Next() & 0x3FF) % 100); if ((s16)r < (s16)((s16 (*)(void *a, s32 b, s32 c, s16 d)) Accessory_ApplyEffect)(e, 2, 4, ((s16 (*)(void *a, s32 b, s32 c, s16 d)) Accessory_ApplyEffect)(e, 2, 2, n))) { e->st->f2C |= 0x40000000; m4aSongNumStart(0x261); } }
    if (!(e->st->f2C & 0x20000000) && (a->flags & 0x200)) { r = (s16)((Random_Next() & 0x3FF) % 100); if ((s16)r < (s16)((s16 (*)(void *a, s32 b, s32 c, s16 d)) Accessory_ApplyEffect)(e, 2, 4, ((s16 (*)(void *a, s32 b, s32 c, s16 d)) Accessory_ApplyEffect)(e, 2, 3, n))) { e->st->f2C |= 0x20000000; m4aSongNumStart(0x261); } }
}

void Player_ForceKnockback(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  struct PlayerKnockbackStats *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  temp_r5->statusFlags |= 0x20;
  temp_r5->knockbackDirection = arg1;
  temp_r5->knockbackSpeed = arg2;
  temp_r5->knockbackDivisor = arg3;
}

void Player_EnterMoveState(struct Entity *arg0)
{
  s8 temp_r0;
  temp_r0 = M2C_FIELD(arg0->stats, u8 *, 0x27);
  switch (temp_r0)
  {
    case 0:
      Player_SetAnimByMoveMode(arg0, 0x1F, 0xA);
      break;

    case 1:
      Player_SetAnimByMoveMode(arg0, 0x14, 8);
      break;

    case 2:
      Player_SetAnimByMoveMode(arg0, 0, 2);
      break;

  }

  arg0->state = 3;
  arg0->substate = 0;
}

void Player_CancelCharge(struct Entity *arg0)
{
  struct Stats *temp_r1;
  struct Stats *temp_r2;
  temp_r1 = arg0->stats;
  if (temp_r1->chargeTimer != 0)
  {
    temp_r1->chargeTimer = 0;
    temp_r2 = arg0->stats;
    temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) & 0xFDFFFFFF;
    Sound_StopSongIfCurrent(0x39);
  }
}

s16 Player_GetChargeTimer(struct Entity *arg0)
{
  return arg0->stats->chargeTimer;
}

void Player_DisableUpdate(void)
{
  struct Stats *temp_r2;
  temp_r2 = gGameState.playerEntity->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) | 0x2000;
}

void Player_RequestHold(struct Entity *arg0)
{
  struct Stats *temp_r2;
  Player_CancelCharge(arg0);
  temp_r2 = arg0->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) | 0x808000;
}

void Player_RequestHoldAttached(struct Entity *arg0)
{
  struct Stats *temp_r2;
  Player_CancelCharge(arg0);
  temp_r2 = arg0->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) | 0x11808000;
}

void Player_SetAttachedEntity(struct Entity *arg0)
{
  gGameState.attachedEntity = arg0;
}

void Player_ClearAttachedEntity(struct Entity *arg0)
{
  struct Stats *temp_r2;
  temp_r2 = arg0->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) & 0xEFFFFFFF;
  gGameState.attachedEntity = 0;
}

void Player_RequestIdle(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) |= 1;
}

void Player_BlockCharacterSwitch(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) |= 4;
}

void Player_SetNoKnockback(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x30) |= 0x80000000;
}

typedef struct { s16 f0, f2; u8 p4[0x68]; } B6C_03F4C8;

void Player_SwitchToLowestHpCharacter(void)
{
  s32 k = gGameState.activeCharacter;
  struct Entity *p = (struct Entity *) (&((B6C_03F4C8 *) &gCharacterRecords)[k]);
  s16 hp = *((s16 *) (&p->active));
  s32 best = k;
  s32 fl;
  struct Entity *e;
  k = best + 1;
  if (k > 2)
    k = 0;
  if (Party_IsMemberAvailable(k) == 1)
  {
    p = (struct Entity *) (&((B6C_03F4C8 *) &gCharacterRecords)[k]);
    if (*((s16 *) (&p->active)) < hp)
    {
      best = k;
      hp = *((s16 *) (&p->active));
    }
  }
  k++;
  if (k > 2)
    k = 0;
  if (Party_IsMemberAvailable(k) == 1)
  {
    p = (struct Entity *) (&((B6C_03F4C8 *) &gCharacterRecords)[k]);
    if (*((s16 *) (&p->active)) < hp)
      best = k;
  }
  e = gGameState.playerEntity;
  fl = ((s32) e->stats->statusFlagsOrGaugeTimer) & 0x7201C;
  *((s32 *) (&e->stats->statusFlagsOrGaugeTimer)) &= ~fl;
  Player_ClearSpecialFlags(e);
  Player_StoreToCharacterRecord(e);
  switch (best)
  {
    case 0:

    default:
      Klonoa_SwitchIn(e);
      break;

    case 1:
      Guntz_SwitchIn(e);
      break;

    case 2:
      Pango_SwitchTo(e);
      break;

  }

  e->stats->statusFlagsOrGaugeTimer = (((s32) e->stats->statusFlagsOrGaugeTimer) | fl) & ~2;
}

void Player_SwitchToLowestHpCharacterWrapper(struct Entity *arg0, s32 arg1)
{
  Player_SwitchToLowestHpCharacter();
}

void Player_RequestPush(struct Entity *arg0, struct Vec3 *arg1)
{
  struct Stats *temp_r3;
  temp_r3 = arg0->stats;
  temp_r3->statusFlagsOrGaugeTimer = ((s32) temp_r3->statusFlagsOrGaugeTimer) | 0x80000;
  temp_r3->vulnerableKindOrPushVelX = arg1->x;
  temp_r3->storedPosXOrPushVelY = arg1->y;
  temp_r3->storedPosYOrPushVelZ = arg1->z;
}

void Player_RequestLock(struct Entity *arg0)
{
  struct Stats *temp_r2;
  Player_CancelCharge(arg0);
  temp_r2 = arg0->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) | 0x20010;
}

void Player_EmptyStub(void)
{
}

void Player_ReleaseLock(struct Entity *arg0)
{
  struct Stats *temp_r2;
  temp_r2 = arg0->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) & 0xFFF0DFEF;
  Player_StopUnlessInertia(arg0);
  Player_EndInvincibility(arg0);
}

void Player_EnterPushState(struct Entity *arg0, s32 arg1)
{
  struct Stats *p = arg0->stats;
  if (((u32) p->statusFlagsOrGaugeTimer) & 0x40000)
  {
    *((u32 *) (&p->statusFlagsOrGaugeTimer)) &= ~0x80000;
  }
  else
  {
    *((u32 *) (&p->statusFlagsOrGaugeTimer)) &= ~0x80000;
    if (!(((u32) arg0->flags) & 0x80000000))
    {
      arg0->state = arg1;
      arg0->substate = 0;
      *((u32 *) (&p->statusFlagsOrGaugeTimer)) |= 0x40000;
      *((u32 *) (&p->statusFlagsOrGaugeTimer)) |= 0x10;
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Player_EnterLockState(struct Entity *arg0, s32 arg1)
{
  struct Stats *temp_r2;
  if (arg0->state != arg1)
  {
    arg0->state = arg1;
    arg0->substate = 0;
    temp_r2 = arg0->stats;
    temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) & 0xFFFDFFFF;
    Player_StopUnlessInertia(arg0);
  }
}

void Player_EnterStateClearLocks(struct Entity *arg0, s32 arg1)
{
  struct Stats *temp_r2;
  if (arg0->state != arg1)
  {
    arg0->state = arg1;
    arg0->substate = 0;
    temp_r2 = arg0->stats;
    temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) & 0xFFF0DFEF;
    Player_StopUnlessInertia(arg0);
  }
}

void Player_RequestCarry(struct Entity *arg0, struct Vec3 *arg1)
{
  struct Stats *temp_r3;
  temp_r3 = arg0->stats;
  temp_r3->statusFlagsOrGaugeTimer = ((s32) temp_r3->statusFlagsOrGaugeTimer) | 0x200000;
  temp_r3->vulnerableKindOrPushVelX = arg1->x;
  temp_r3->storedPosXOrPushVelY = arg1->y;
  temp_r3->storedPosYOrPushVelZ = arg1->z;
}

void Player_Hide(struct Entity *arg0)
{
  struct Stats *temp_r2;
  temp_r2 = arg0->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) | 8;
}

void Player_Show(struct Entity *arg0)
{
  struct Stats *temp_r2;
  temp_r2 = arg0->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) & ~8;
}

s16 Player_GetMaxHp(struct Entity *arg0)
{
  return arg0->stats->maxHp;
}

s32 Player_LoseHp(struct Entity *arg0, s32 arg1)
{
  struct Stats *p = arg0->stats;
  if (p->hp > arg1)
  {
    p->hp -= arg1;
  }
  else
  {
    arg1 = p->hp;
    p->hp = 0;
  }
  return arg1;
}

s32 Player_GainHp(u8 *arg0, s32 arg1)
{
  s32 temp_r3;
  s32 temp_r4;
  s32 var_r1;
  struct PlayerGainHpStats *temp_r2;
  var_r1 = arg1;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = temp_r2->hp;
  if (temp_r4 + var_r1 > (temp_r3 = temp_r2->maxHp))
  {
    var_r1 = temp_r3 - temp_r4;
    temp_r2->hp = (u16) temp_r2->maxHp;
  }
  else
  {
    temp_r2->hp = ((u16) temp_r2->hp) + var_r1;
  }
  return var_r1;
}

s32 Player_AddHp(u8 *arg0, s32 arg1)
{
  struct PlayerAddHpStats *p = M2C_FIELD(arg0, s16 **, 0x38);
  if (p->hp + arg1 > p->maxHp)
  {
    arg1 = p->maxHp - p->hp;
    p->hp = p->maxHp;
  }
  else
  {
    if (p->hp + arg1 < 0)
    {
      arg1 = p->hp;
      p->hp = 0;
    }
    else
    {
      p->hp += arg1;
    }
  }
  return arg1;
}

s32 Player_AddHpPercent(struct Entity *arg0, s32 arg1)
{
  s32 d;
  struct Stats *p = arg0->stats;
  if (arg1 > 100)
  {
    arg1 = 100;
  }
  else
  {
    if (arg1 < -100)
    {
      arg1 = -100;
    }
  }
  d = p->maxHp * arg1 / 100;
  if (p->hp + d > p->maxHp)
  {
    d = p->maxHp - p->hp;
    p->hp = p->maxHp;
  }
  else
  {
    if (p->hp + d < 0)
    {
      d = p->hp;
      p->hp = 0;
    }
    else
    {
      p->hp += d;
    }
  }
  return d;
}

s16 Player_SetHp(u8 *arg0, s32 arg1)
{
  struct PlayerSetHpStats *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  if (arg1 >= ((s32) temp_r2->maxHp))
  {
    temp_r2->hp = temp_r2->maxHp;
  }
  else
  {
    temp_r2->hp = arg1;
  }
  return (s16) temp_r2->hp;
}

void Character_RestoreHp(s32 arg0)
{
  struct Entity *temp_r0;
  temp_r0 = arg0 * 0x6C + gCharacterRecords;
  *((u16 *) (&temp_r0->active)) = *((u16 *) (&temp_r0->state));
}

void Character_SetFlags(s32 arg0, s32 arg1)
{
  struct Entity *temp_r2;
  temp_r2 = 0x6C * arg0 + gCharacterRecords;
  temp_r2->callback = ((s32) temp_r2->callback) | arg1;
}

void Character_ClearFlags(s32 arg0, s32 arg1)
{
  struct Entity *temp_r2;
  temp_r2 = 0x6C * arg0 + gCharacterRecords;
  temp_r2->callback = ((s32) temp_r2->callback) & ~arg1;
}

s32 Character_TestFlags(s32 arg0, s32 arg1)
{
  return ((s32) ((struct Entity *) (arg0 * 0x6C + gCharacterRecords))->callback) & arg1;
}

u32 Character_GetAilmentMask(s32 arg0)
{
  s32 temp_r0;
  u32 var_r4;
  temp_r0 = Character_TestFlags(arg0, 0x80000000);
  var_r4 = ((u32) (0 - temp_r0 | temp_r0)) >> 0x1F;
  if (Character_TestFlags(arg0, 0x20000000) != 0)
  {
    var_r4 |= 4;
  }
  if (Character_TestFlags(arg0, 0x40000000) != 0)
  {
    var_r4 |= 2;
  }
  return var_r4;
}

s32 Player_LoseSpecialGauge(struct Entity *arg0, s32 arg1)
{
  struct Entity *p = arg0->stats->placementOrCharacterRecord;
  if (*((s16 *) (&p->posX)) > arg1)
  {
    *((s16 *) (&p->posX)) -= arg1;
  }
  else
  {
    arg1 = *((s16 *) (&p->posX));
    *((s16 *) (&p->posX)) = 0;
  }
  return arg1;
}

s16 Player_GetSpecialGauge(struct Entity *arg0)
{
  return *((s16 *) (&arg0->stats->placementOrCharacterRecord->posX));
}

s32 Player_GetSpecialGaugeSurplus(void)
{
  return *((s16 *) (&gGameState.playerEntity->stats->placementOrCharacterRecord->posX)) - 0xC8;
}

s32 Player_AddSpecialGauge(struct Entity *self, s32 arg1)
{
  struct Entity *s;
  s32 h;
  s32 n;
  if (self->flags & 0x4000000)
  {
    s = gGameState.playerEntity->stats->placementOrCharacterRecord;
  }
  else
  {
    if (self->flags & 0x8000000)
    {
      s = self->stats->placementOrCharacterRecord;
    }
    else
    {
      return 0;
    }
  }
  if (!Party_HasSkill(M2C_FIELD(s, u8 *, 0x11), 1) && !Party_HasSkill(M2C_FIELD(s, u8 *, 0x11), 2))
  {
    return 0;
  }
  h = *((s16 *) (&s->posX));
  n = h + arg1;
  if (n >= 200 && h < 200)
  {
    PlayerEffect_Spawn(6);
    Portrait_ShowTimed(120, 5, -2);
    Character_PlayVoice(gGameState.activeCharacter, 15);
    SpeechText_Show((M2C_FIELD(s, u8 *, 0x11) << 4) + 18);
    GaugeFlash_Spawn();
    m4aSongNumStart(0x254);
  }
  if (n > M2C_FIELD(s, s16 *, 6))
  {
    *((s16 *) (&s->posX)) = M2C_FIELD(s, s16 *, 6);
  }
  else
  {
    *((s16 *) (&s->posX)) = n;
  }
  return n;
}
