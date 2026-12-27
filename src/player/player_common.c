#include "global.h"

s32 Player_SpendSpecialGauge(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r2;
  temp_r2 = arg0->stats->unk_20;
  if (((s32) M2C_FIELD(temp_r2, s16 *, 4)) < arg1)
  {
    return -1;
  }
  M2C_FIELD(temp_r2, s16 *, 4) = ((u16) M2C_FIELD(temp_r2, s16 *, 4)) - arg1;
  return arg1;
}

s16 Player_SetSpecialGauge(struct Entity *arg0, s16 arg1)
{
  struct Entity *v0;
  v0 = &arg0->stats->unk_20->posX;
  M2C_FIELD(v0, s16 *, 0) = arg1;
  return M2C_FIELD(v0, s16 *, 0);
}

s16 Player_AccessFloorDamageTimer(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r2;
  temp_r2 = arg0->stats->unk_20;
  if (arg1 >= 0)
  {
    ENTITY_DATA(temp_r2, PlayerData)->unk_24 = arg1;
  }
  return ENTITY_DATA(temp_r2, PlayerData)->unk_24;
}

s32 Entity_SetPositionAndStop(struct EntityInfo *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  arg0->unk_04 = arg1 << 8;
  arg0->unk_08 = arg2 << 8;
  arg0->unk_0C = arg3 << 8;
  arg0->unk_10 = 0;
  arg0->unk_14 = 0;
  arg0->unk_18 = 0;
  arg0->unk_1C = 0;
  arg0->unk_20 = 0;
  arg0->unk_24 = 0;
}

extern void (*const gPlayerStateRequestHandlers_03F9D0[])(void *arg0) __asm__("gPlayerStateRequestHandlers");

void Player_CallStateRequestHandler(struct Entity *arg0, s32 arg1)
{
  gPlayerStateRequestHandlers_03F9D0[arg1 * 4 + arg0->type](arg0);
}

void Player_ClearExternalVelocity(struct Entity *arg0)
{
  struct Stats *temp_r1;
  temp_r1 = arg0->stats;
  temp_r1->unk_30 = 0;
  temp_r1->unk_34 = 0;
  temp_r1->unk_38 = 0;
}

void Player_ProcessStateRequests(struct Entity *arg0)
{
  struct Stats *v0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r1_3;
  struct Stats *temp_r0;
  struct Stats *temp_r2;
  struct Stats *temp_r2_2;
  if (((s32) arg0->stats->unk_2C) & 1)
  {
    Player_CallStateRequestHandler(arg0, 0);
  }
  temp_r2 = arg0->stats;
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (0x800000 & temp_r1)
  {
    if (temp_r1 & 0x100)
    {
      Player_ClearExternalVelocity(arg0);
    }
    else
    {
      Player_CancelCharge(arg0);
      Player_ClearSpecialFlags(arg0);
      Player_CallStateRequestHandler(arg0, 1);
    }
  }
  else
  {
    if (0x400000 & temp_r1)
    {
      temp_r2->unk_2C = temp_r1 & -0x1c08001;
      Player_CallStateRequestHandler(arg0, 0);
      arg0->accelY = -0x10;
    }
  }
  temp_r2_2 = arg0->stats;
  temp_r1_2 = M2C_FIELD(temp_r2_2, s32 *, 0x2C);
  if (0x10000 & temp_r1_2)
  {
    temp_r2_2->unk_2C = temp_r1_2 & -0xc2011;
    Player_CallStateRequestHandler(arg0, 6);
  }
  else
  {
    if (0x20000 & temp_r1_2)
    {
      Player_CallStateRequestHandler(arg0, 3);
      temp_r0 = arg0->stats;
      temp_r0->unk_2C = ((s32) temp_r0->unk_2C) | 0x2000;
    }
    else
    {
      if (0x80000 & temp_r1_2)
      {
        if (0x100 & temp_r1_2)
        {
          Player_ClearExternalVelocity(arg0);
        }
        else
        {
          Player_CancelCharge(arg0);
          Player_ClearSpecialFlags(arg0);
          Player_CallStateRequestHandler(arg0, 2);
        }
      }
      else
      {
        if (0x40000 & temp_r1_2)
        {
          if (!(0xB0000 & temp_r1_2))
          {
            temp_r2_2->unk_2C = temp_r1_2 & -0x40001;
            Player_CallStateRequestHandler(arg0, 0);
            Player_ClearExternalVelocity(arg0);
          }
        }
      }
    }
  }
  temp_r1_3 = M2C_FIELD(arg0->stats, s32 *, 0x2C);
  if (0x200000 & temp_r1_3)
  {
    if (temp_r1_3 & 0x100)
    {
      Player_ClearExternalVelocity(arg0);
    }
    else
    {
      Player_CancelCharge(arg0);
      Player_ClearSpecialFlags(arg0);
      Player_CallStateRequestHandler(arg0, 5);
    }
  }
  else
  {
    if (0x100000 & temp_r1_3)
    {
      arg0->stats->unk_2C = temp_r1_3 & -0x100001;
      Player_CallStateRequestHandler(arg0, 0);
      Player_ClearExternalVelocity(arg0);
    }
  }
  v0 = arg0->stats;
  if (((s32) v0->unk_2C) & 0x20)
  {
    Player_CallStateRequestHandler(arg0, 6);
  }
}

s32 Character_CalcMaxSpecialGauge(s32 arg0, s32 arg1)
{
  return arg1 * 0xA + 0xC8;
}

void Player_SetLevel(struct Entity *arg0, s32 arg1)
{
  struct Stats *temp_r1;
  struct Entity *temp_r4;
  temp_r1 = arg0->stats;
  temp_r4 = temp_r1->unk_20;
  M2C_FIELD(temp_r4, s16 *, 0x18) = Character_GetExpForLevel(M2C_FIELD(temp_r4, s16 *, 0x14), M2C_FIELD(temp_r1, s8 *, 0x27));
  M2C_FIELD(temp_r4, s16 *, 2) = Character_GetMaxHP();
  if (arg1 != 0xFF)
  {
    M2C_FIELD(temp_r4, s16 *, 0x14) = arg1;
    M2C_FIELD(temp_r4, s16 *, 0x18) = Character_GetExpForLevel(M2C_FIELD(temp_r4, s16 *, 0x14), M2C_FIELD(temp_r1, s8 *, 0x27));
  }
}

void Characters_InitForNewGame(void)
{
  Characters_InitAll();
}

void Attack_PlayFlaggedHitVoice(struct Entity *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  u8 *temp_r5;
  temp_r1 = arg0->flags;
  if (0x40000000 & temp_r1)
  {
    arg0->flags = temp_r1 & 0xBFFFFFFF;
    temp_r5 = ((struct GameState *) (&gGameState))->unk_134->stats;
    if (!(M2C_FIELD(temp_r5, s32 *, 0x2C) & 0x100))
    {
      Portrait_ShowTimed(0x78, 5, -2);
      if (!(7 & ((struct GameState *) (&gGameState))->unk_18B++))
      {
        Character_PlayVoice(((struct GameState *) (&gGameState))->unk_158, 0xE);
        SpeechText_Show(((s8) M2C_FIELD(temp_r5, u8 *, 0x27)) * 0x10 + 6);
      }
      else
      {
        temp_r1_2 = ((struct GameState *) (&gGameState))->unk_18B;
      }
    }
  }
}

void Player_CheckLevelUp(struct Entity *e)
{
  struct Stats *st = e->stats;
  struct Entity *t = st->unk_20;
  s32 i;
  s32 f;
  if (M2C_FIELD(t, s16 *, 0x18) < 0 || M2C_FIELD(t, s16 *, 0x16) < M2C_FIELD(t, s16 *, 0x18))
    return;
  f = 0;
  for (i = 0; i < 10; i++)
  {
    if (M2C_FIELD(t, s16 *, 0x16) >= M2C_FIELD(t, s16 *, 0x18))
    {
      f = 1;
      M2C_FIELD(t, s16 *, 0x16) -= M2C_FIELD(t, s16 *, 0x18);
      M2C_FIELD(t, s16 *, 0x14)++;
      M2C_FIELD(t, s16 *, 0x18) = ((s32 (*)(s32 a, s32 b)) Character_GetExpForLevel)(M2C_FIELD(t, s16 *, 0x14), M2C_FIELD(st, s8 *, 0x27));
      if (M2C_FIELD(t, s16 *, 0x14) >= 60)
      {
        M2C_FIELD(t, s16 *, 0x14) = 60;
        M2C_FIELD(t, s16 *, 0x18) = 0xFFFF;
        M2C_FIELD(t, s16 *, 0x32) = 1;
        M2C_FIELD(t, s16 *, 0x16) = 0;
        Hud_DrawGauge(2, 1, 1);
      }
      Party_SetMemberLevel(M2C_FIELD(st, s8 *, 0x27), M2C_FIELD(t, s16 *, 0x14));
    }
    else
      break;
  }

  if (f == 1)
  {
    st->unk_02 = Character_GetMaxHP();
    M2C_FIELD(t, s16 *, 6) = Character_CalcMaxSpecialGauge(M2C_FIELD(st, s8 *, 0x27), M2C_FIELD(t, s16 *, 0x14));
    st->unk_00 = st->unk_02;
    PlayerEffect_Spawn(5);
    Portrait_ShowTimed(120, 5, 1);
    M2C_FIELD(e->stats, s32 *, 0x2C) &= 0x1FFFFFFF;
    m4aSongNumStart(0x25F);
    Character_PlayVoice(M2C_FIELD(t, u8 *, 0x11), 13);
    SpeechText_Show(M2C_FIELD(t, u8 *, 0x11) * 16 + 13);
  }
}

void Character_CheckLevelUp(struct Entity *t)
{
  s32 old;
  s32 i;
  s32 f;
  s16 *q;
  if (M2C_FIELD(t, s16 *, 0x18) < 0 || M2C_FIELD(t, s16 *, 0x16) < M2C_FIELD(t, s16 *, 0x18))
    return;
  old = Party_GetActiveMember();
  Party_SetActiveMember(M2C_FIELD(t, u8 *, 0x11));
  q = ENTITY_DATA(t, CharacterData)->unk_20;
  f = 0;
  for (i = 0; i < 10; i++)
  {
    if (M2C_FIELD(t, s16 *, 0x16) >= M2C_FIELD(t, s16 *, 0x18))
    {
      f = 1;
      M2C_FIELD(t, s16 *, 0x16) -= M2C_FIELD(t, s16 *, 0x18);
      M2C_FIELD(t, s16 *, 0x14)++;
      M2C_FIELD(t, s16 *, 0x18) = Character_GetExpForLevel(M2C_FIELD(t, s16 *, 0x14), M2C_FIELD(t, u8 *, 0x11));
      Party_SetMemberLevel(M2C_FIELD(t, u8 *, 0x11), M2C_FIELD(t, s16 *, 0x14));
      if (M2C_FIELD(t, s16 *, 0x14) >= 60)
      {
        M2C_FIELD(t, s16 *, 0x14) = 60;
        M2C_FIELD(t, s16 *, 0x18) = 0xFFFF;
        M2C_FIELD(t, s16 *, 0x32) = 1;
        M2C_FIELD(t, s16 *, 0x16) = 0;
        break;
      }
    }
    else
      break;
  }

  if (f == 1)
  {
    M2C_FIELD(t, s16 *, 2) = Character_GetMaxHP();
    M2C_FIELD(t, s16 *, 6) = Character_CalcMaxSpecialGauge(M2C_FIELD(t, u8 *, 0x11), M2C_FIELD(t, s16 *, 0x14));
    M2C_FIELD(t, s16 *, 0) = M2C_FIELD(t, s16 *, 2);
    q[1] = M2C_FIELD(t, s16 *, 0);
    q[0] = M2C_FIELD(t, s16 *, 0);
    Character_ClearFlags(M2C_FIELD(t, u8 *, 0x11), 0xE0000000);
    m4aSongNumStart(0x25F);
    Character_PlayVoice(M2C_FIELD(t, u8 *, 0x11), 13);
  }
  Party_SetActiveMember(old);
}

/* FAKEMATCH: the original saves r4 without using it. Testing `unused`, which is never set, reproduces
 * that; both arms are identical, so the result does not depend on it. Equivalent plain code:
 *     if (level >= 60) return -1;
 *     return ((s16 *)((u8 *)h + h->f1C + h->f8 * character))[level];
 */

s16 Character_GetExpForLevel(s32 a, s32 b)
{
  struct CharacterGrowthTable *h = (struct CharacterGrowthTable *) gCharacterGrowthTable;
  s32 r;
  s32 unused;
  s32 o;
  s32 m;
  s32 *q;
  s16 *p;
  if (a < 60)
  {
    if (unused)
    {
      q = &h->unk_08;
      o = h->unk_1C;
      m = o;
      p = m + ((u8 *) h) + *q * b;
      m = a;
      r = p[m];
    }
    else
    {
      q = &h->unk_08;
      o = h->unk_1C;
      m = o;
      p = m + ((u8 *) h) + *q * b;
      m = a;
      r = p[m];
    }
  }
  else
  {
    r = -1;
  }
  return r;
}

s32 Character_GetGrowthStat(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  struct CharacterGrowthTable *p = gCharacterGrowthTable;
  s16 *q;
  if (arg0 >= 60)
  {
    arg0 = 60;
  }
  q = p->unk_1C + ((u8 *) p) + p->unk_08 * arg1 + p->unk_0E * p->unk_0C;
  return q[p->unk_18 * p->unk_1A * arg0 + p->unk_18 * arg3 + arg2];
}

void Hud_UpdateStatus(struct Entity *e)
{
  struct HudStats *st;
  struct HudInfo *q;
  s32 r;
  s32 n;
  if (((struct GameState *) (&gGameState))->unk_EF != 0)
    return;
  if (((struct GameState *) (&gGameState))->unk_ED != M2C_FIELD(e, s8 *, 0x2C))
    return;
  st = e->stats;
  q = st->unk_20;
  TileQueue_DrawNumber2(q->unk_14, 28, 8, 7);
  n = ((s32 (*)(s32 a)) Inventory_GetItemCount)(((struct GameState *) (&gGameState))->unk_16A);
  if (n < 0)
    n = 0;
  TileQueue_DrawNumber2(n, 24, 15, 7);
  r = 0;
  if (st->unk_00 != q->unk_2A)
  {
    n = st->unk_02;
    n /= 50;
    if (q->unk_2A < st->unk_00)
    {
      q->unk_2A += n;
      if (q->unk_2A > st->unk_00)
        q->unk_2A = st->unk_00;
    }
    else
    {
      q->unk_2A -= n;
      if (q->unk_2A < st->unk_00)
        q->unk_2A = st->unk_00;
    }
    TileQueue_DrawNumber3(q->unk_2A, 23, 10, 7);
    r = 1;
  }
  if (st->unk_02 != q->unk_2C)
  {
    q->unk_2C = st->unk_02;
    TileQueue_DrawNumber3(q->unk_2C, 27, 10, 7);
    r = 1;
  }
  if (r == 1)
    Hud_DrawGauge(0, q->unk_2A, q->unk_2C);
  if (q->unk_04 != q->unk_2E || q->unk_06 != q->unk_30)
  {
    n = q->unk_06;
    n /= 50;
    if (q->unk_2E != q->unk_04)
    {
      if (q->unk_2E < q->unk_04)
      {
        q->unk_2E += n;
        if (q->unk_2E > q->unk_04)
          q->unk_2E = q->unk_04;
      }
      else
      {
        q->unk_2E -= n;
        if (q->unk_2E < q->unk_04)
          q->unk_2E = q->unk_04;
      }
    }
    q->unk_30 = q->unk_06;
    Hud_DrawGauge(1, q->unk_04, q->unk_06);
  }
  if (q->unk_16 != q->unk_32 && q->unk_18 > 0)
  {
    n = q->unk_18;
    n /= 50;
    if (n == 0)
      n = 1;
    if (q->unk_16 < q->unk_18)
    {
      if (q->unk_32 < q->unk_16)
      {
        q->unk_32 += n;
        if (q->unk_32 > q->unk_16)
          q->unk_32 = q->unk_16;
      }
      else
      {
        q->unk_32 -= n;
        if (q->unk_32 < q->unk_16)
          q->unk_32 = q->unk_16;
      }
    }
    else
    {
      q->unk_32 = q->unk_18;
    }
    Hud_DrawGauge(2, q->unk_32, q->unk_18);
  }
  else
    if (q->unk_18 < 0)
  {
    Hud_DrawGauge(2, 1, 1);
  }
  if (((struct GameState *) (&gGameState))->unk_160 != q->unk_34)
  {
    if (q->unk_34 < ((struct GameState *) (&gGameState))->unk_160)
      q->unk_34++;
    else
      q->unk_34--;
    TileQueue_DrawNumber7(((struct GameState *) (&gGameState))->unk_160, 23, 17, 7);
  }
}

void Hud_DrawStatus(void)
{
  s32 var_r0;
  struct HudStats *temp_r4;
  struct HudInfo *temp_r5;
  temp_r4 = ((struct GameState *) (&gGameState))->unk_134->stats;
  temp_r5 = temp_r4->unk_20;
  TileQueue_DrawNumber2(temp_r5->unk_14, 0x1C, 8, 7);
  var_r0 = ((s32 (*)(s32)) Inventory_GetItemCount)(((struct GameState *) (&gGameState))->unk_16A);
  if (var_r0 <= -1)
  {
    var_r0 = 0;
  }
  TileQueue_DrawNumber3(var_r0, 0x17, 0xF, 7);
  temp_r5->unk_2A = (u16) temp_r4->unk_00;
  temp_r5->unk_2C = (u16) temp_r4->unk_02;
  temp_r5->unk_32 = (u16) temp_r5->unk_16;
  temp_r5->unk_2E = (u16) temp_r5->unk_04;
  temp_r5->unk_30 = (u16) temp_r5->unk_06;
  temp_r5->unk_34 = ((struct GameState *) (&gGameState))->unk_160;
  TileQueue_DrawNumber3((s16) ((u16) temp_r5->unk_2A), 0x17, 0xA, 7);
  TileQueue_DrawNumber3(temp_r5->unk_2C, 0x1B, 0xA, 7);
  Hud_DrawGauge(0U, (s16) ((u16) temp_r5->unk_2A), (s16) ((u16) temp_r5->unk_2C));
  Hud_DrawGauge(1U, (s16) ((u16) temp_r5->unk_04), (s16) ((u16) temp_r5->unk_06));
  Hud_DrawGauge(2U, (s16) ((u16) temp_r5->unk_32), 0x64);
  TileQueue_DrawNumber7(((struct GameState *) (&gGameState))->unk_160, 0x17, 0x11, 7);
  Hud_LoadItemIcon(0x6280, ((struct GameState *) (&gGameState))->unk_16A, 9);
}

s32 Vector_GetDir8AndVelocity(struct Vec3 *a, struct Vec3 *b, struct Vec3 *o)
{
  s32 d;
  s32 x = a->x - b->x;
  s32 z = a->z - b->z;
  o->x = 0;
  o->y = 0;
  o->z = 0;
  if (x < 0)
  {
    if (z < 0)
    {
      x = -x;
      z = -z;
      if (x > z)
      {
        if (x > z * 2)
        {
          d = 2;
          o->x = -0x200;
        }
        else
        {
          d = 3;
          o->x = -0x16A;
          o->z = -0x16A;
        }
      }
      else
        if (z > x * 2)
      {
        d = 4;
        o->z = -0x200;
      }
      else
      {
        d = 3;
        o->x = -0x16A;
        o->z = -0x16A;
      }
    }
    else
    {
      x = -x;
      if (x > z)
      {
        if (x > z * 2)
        {
          d = 2;
          o->x = -0x200;
        }
        else
        {
          d = 1;
          o->x = -0x16A;
          o->z = 0x16A;
        }
      }
      else
        if (z > x * 2)
      {
        d = 0;
        o->z = 0x200;
      }
      else
      {
        d = 1;
        o->x = -0x16A;
        o->z = 0x16A;
      }
    }
  }
  else
  {
    if (z < 0)
    {
      z = -z;
      if (x > z)
      {
        if (x > z * 2)
        {
          d = 6;
          o->x = 0x200;
        }
        else
        {
          d = 5;
          o->x = 0x16A;
          o->z = -0x16A;
        }
      }
      else
        if (z > x * 2)
      {
        d = 4;
        o->z = -0x200;
      }
      else
      {
        d = 5;
        o->x = 0x16A;
        o->z = -0x16A;
      }
    }
    else
    {
      if (x > z)
      {
        if (x > z * 2)
        {
          d = 6;
          o->x = 0x200;
        }
        else
        {
          d = 7;
          o->x = 0x16A;
          o->z = 0x16A;
        }
      }
      else
        if (z > x * 2)
      {
        d = 0;
        o->z = 0x200;
      }
      else
      {
        d = 7;
        o->x = 0x16A;
        o->z = 0x16A;
      }
    }
  }
  return d;
}

struct T5_040298 { s32 a, b, c; };
extern const struct T5_040298 gDir8Vectors_040298[] __asm__("gDir8Vectors");

void Dir8_ToScaledVector(s32 arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  if (arg3 == 0)
  {
    arg3 = 1;
  }
  ((s32 *) arg1)[0] = gDir8Vectors_040298[arg0].a * arg2 / arg3;
  ((s32 *) arg1)[1] = gDir8Vectors_040298[arg0].b * arg2 / arg3;
  ((s32 *) arg1)[2] = gDir8Vectors_040298[arg0].c * arg2 / arg3;
}

s32 DPad_ToDir8(u16 arg0)
{
  switch (arg0)
  {
    default:

    case 0x80:
      return 0;

    case 0xA0:
      return 1;

    case 0x20:
      return 2;

    case 0x60:
      return 3;

    case 0x40:
      return 4;

    case 0x50:
      return 5;

    case 0x10:
      return 6;

    case 0x90:
      return 7;

  }

}

void Player_CollectNearbyPickup(struct Entity *arg0)
{
  s32 sp0;
  struct Entity *temp_r0;
  sp0 = 0x100004;
  temp_r0 = Collision_FindNearestByCategory(arg0, &arg0->posX, &sp0, 5);
  if (temp_r0 != 0)
  {
    Player_CollectPickup(arg0, temp_r0);
  }
}

void Player_ApplyMovement(struct Entity *arg0)
{
  s32 sp0;
  s32 temp_r1;
  s32 temp_r3;
  s32 temp_r4;
  struct Stats *temp_r6;
  temp_r6 = arg0->stats;
  MapCollision_TestEntityGetTile(arg0, &arg0->posX, arg0->direction, &sp0);
  if (((s32) arg0->stats->unk_2C) & 0x3C0000)
  {
    arg0->posX = arg0->posX + (arg0->velX + ((s32) temp_r6->unk_30));
    arg0->posY = arg0->posY + (arg0->velY + temp_r6->unk_34);
    arg0->posZ = arg0->posZ + (arg0->velZ + temp_r6->unk_38);
  }
  else
  {
    arg0->posX = arg0->posX + arg0->velX;
    arg0->posY = arg0->posY + arg0->velY;
    arg0->posZ = arg0->posZ + arg0->velZ;
  }
  temp_r3 = arg0->accelX;
  temp_r4 = arg0->velX + temp_r3;
  arg0->velX = temp_r4;
  arg0->velY = arg0->velY + arg0->accelY;
  temp_r1 = arg0->accelZ;
  arg0->velZ = arg0->velZ + temp_r1;
  if (temp_r3 != 0 && temp_r4 * temp_r3 >= 0)
  {
    arg0->velX = 0;
    arg0->accelX = 0;
  }
  if (temp_r1 != 0 && arg0->velZ * temp_r1 >= 0)
  {
    arg0->velZ = 0;
    arg0->accelZ = 0;
  }
  if (arg0->posY < 0)
  {
    arg0->posY = 0;
    arg0->velY = 0;
    arg0->accelY = 0;
  }
}

struct TimeLimitInfo *Player_EnterDeathState(struct TimeLimitInfo *arg0)
{
  u8 *p = arg0->unk_38;
  M2C_FIELD(p, u32 *, 0x2C) |= 0x4000000;
  switch (M2C_FIELD(p, s8 *, 0x27))
  {
    case 0:
      return Klonoa_EnterDead(arg0);

    case 1:
      return Guntz_SetStateDead(arg0);

    case 2:
      return Pango_EnterDeath(arg0);

  }

}

s32 Player_TryDie(struct Entity *arg0, s32 arg1)
{
  struct Stats *temp_r0;
  struct Entity *temp_r6;
  temp_r0 = arg0->stats;
  temp_r6 = temp_r0->unk_20;
  if (((s32) temp_r0->unk_00) > 0)
  {
    return 0;
  }
  m4aSongNumStart(0x64);
  arg0->state = arg1;
  arg0->substate = 0;
  Character_PlayVoice(M2C_FIELD(temp_r6, u8 *, 0x11), 2);
  Player_EndSpecialWithInvincibility(arg0);
  return 1;
}

void Player_UpdateDeath(struct Entity *e, s32 n)
{
  struct Stats *st = e->stats;
  struct Entity *q;
  Sl_0404B8 *s;
  s32 i;
  if (ENTITY_DATA(e, PlayerData)->unk_00 == 0)
  {
    if (!(((s32) st->unk_2C) & 0x4000000))
      st->unk_00 = ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Accessory_ApplyEffect)(e, 1, 2, 0);
    if (st->unk_00 == 0)
    {
      Game_HandleDefeat();
      return;
    }
    q = e->stats->unk_20;
    s = ((Eq_0404B8 *) q)->s;
    for (i = 0; i < 2; i++)
    {
      if (s[i].a5 >= 0 && s[i].a0 == 2)
      {
        Inventory_ConsumeEquippedAccessory(M2C_FIELD(q, u8 *, 0x11), i);
        s[i].a5 = 0xFFFF;
        break;
      }
    }

    M2C_FIELD(e->stats, s32 *, 0x2C) &= ~0x8000;
    e->state = n;
    e->substate = 0;
    Player_StopUnlessInertia(e);
    PlayerEffect_Spawn(2);
    Portrait_ShowTimed(120, 1, 1);
    m4aSongNumStart(95);
  }
  else
  {
    M2C_FIELD(ENTITY_DATA(e, PlayerData), s32 *, 0)--;
    e->direction = ((struct GameState *) (&gGameState))->unk_16C >> 2 & 7;
    if (st->unk_00 > 0)
    {
      M2C_FIELD(e->stats, s32 *, 0x2C) &= ~0x8000;
      e->state = n;
      e->substate = 0;
      Player_StopUnlessInertia(e);
    }
  }
}

void Game_HandleDefeat(void)
{
  struct Entity *temp_r5;
  temp_r5 = ((struct GameState *) (&gGameState))->unk_134;
  Character_RestoreHp(0);
  Character_RestoreHp(1);
  Character_RestoreHp(2);
  if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC)) != 0xA)
  {
    ((struct GameState *) (&gGameState))->unk_160 = ((s32) (((u32) ((struct GameState *) (&gGameState))->unk_160) + (((u32) ((struct GameState *) (&gGameState))->unk_160) >> 0x1F))) >> 1;
  }
  temp_r5->flags &= 0xF7FFFFFF;
  Character_ClearFlags(0, -0x20000000);
  Character_ClearFlags(1, -0x20000000);
  Character_ClearFlags(2, -0x20000000);
  Inventory_DiscardNewItems();
  Game_ReturnToWorldMap();
}

s16 Player_GetAttackType(struct Entity *arg0)
{
  return ENTITY_DATA(arg0->stats->unk_20, PlayerData)->unk_14;
}

s32 Player_SelectAttackTable(struct Entity *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  struct Entity *t = arg0->stats->unk_20;
  u32 k = ((struct GameState *) (&gGameState))->unk_CC << 16 | ((struct GameState *) (&gGameState))->unk_CD << 8 | ((struct GameState *) (&gGameState))->unk_CE;
  t->posZ = arg2;
  switch (k)
  {
    case 0x10501 ... 0x10506:

    case 0x30404 ... 0x30406:

    case 0x30601 ... 0x30606:

    case 0x30701 ... 0x3070A:

    case 0x70205 ... 0x70207:

    case 0xD0101 ... 0xD0105:
      t->posY = arg3;
      Progress_ClearFlag80();
      M2C_FIELD(arg0->stats, s32 *, 0x2C) |= 0xC000000;
      return 1;

    default:
      t->posY = arg1;
      Progress_SetFlag80();
      return 0;

  }

}

void Player_LoadCharacterStats(struct Entity *arg0, s32 arg1)
{
  struct Stats *s = arg0->stats;
  s32 old = Party_GetActiveMember();
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  Party_SetActiveMember(arg1);
  ((void (*)(u8 *, u16)) Player_SetLevel)(arg0, ((s32 (*)(s32)) Party_GetMemberLevel)(arg1));
  Party_SetActiveMember(arg1);
  a = Character_GetTotalAT();
  b = Character_GetTotalSP();
  c = Character_GetTotalDF();
  d = Character_GetTotalAG();
  Character_SetTotalStats(M2C_FIELD(s, u8 *, 0x25), M2C_FIELD(s, s8 *, 0x27), a, b, c, d);
  Character_SetBaseStats(M2C_FIELD(s, u8 *, 0x25), M2C_FIELD(s, s8 *, 0x27), a, b, c, d);
  Party_SetActiveMember(arg1);
  e = ((s32 (*)(s32)) Inventory_GetEquippedWeaponDigit)(M2C_FIELD(s, s8 *, 0x27));
  Character_SetAttackType(M2C_FIELD(s, u8 *, 0x25), M2C_FIELD(s, s8 *, 0x27), e);
  Party_SetActiveMember(old);
}

void Player_BindCharacterRecord(struct Entity *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20) = (arg1 * 3 + arg2) * 0x6C + gCharacterRecords;
  M2C_FIELD(gCharacterRecords + (arg1 * 3 + arg2) * 0x6C, s8 *, 0x10) = arg1;
  M2C_FIELD((arg1 * 3 + arg2) * 0x6C + gCharacterRecords, s8 *, 0x11) = arg2;
  M2C_FIELD((arg1 * 3 + arg2) * 0x6C + gCharacterRecords, void **, 0x64) = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD((arg1 * 3 + arg2) * 0x6C + gCharacterRecords, s32 *, 0x60) = M2C_FIELD(&arg0->sprite, s32 *, 0x0);
  M2C_FIELD((arg1 * 3 + arg2) * 0x6C + gCharacterRecords, s16 *, 0x6A) = 0;
}

void Player_LoadFromCharacterRecord(struct Entity *arg0, s32 arg1, s32 arg2)
{
  s32 temp_r5;
  struct Entity *temp_r6;
  struct Stats *temp_r7;
  temp_r7 = arg0->stats;
  temp_r6 = temp_r7->unk_20;
  temp_r5 = Party_GetActiveMember();
  Party_SetActiveMember(arg2);
  M2C_FIELD(temp_r6, u16 *, 2) = Character_GetMaxHP();
  Party_SetActiveMember(temp_r5);
  if (((s32) M2C_FIELD(temp_r6, s16 *, 0)) > ((s32) ((s16) M2C_FIELD(temp_r6, u16 *, 2))))
  {
    M2C_FIELD(temp_r6, s16 *, 0) = M2C_FIELD(temp_r6, u16 *, 2);
  }
  temp_r7->unk_00 = M2C_FIELD(temp_r6, s16 *, 0);
  temp_r7->unk_02 = M2C_FIELD(temp_r6, u16 *, 2);
  temp_r7->unk_14 = M2C_FIELD(temp_r6, u16 *, 0x1A);
  temp_r7->unk_16 = M2C_FIELD(temp_r6, u16 *, 0x1C);
  temp_r7->unk_18 = M2C_FIELD(temp_r6, u16 *, 0x1E);
  M2C_FIELD(temp_r7, u16 *, 0x1A) = M2C_FIELD(temp_r6, u16 *, 0x20);
  temp_r7->unk_04 = temp_r6->posY;
  temp_r7->unk_08 = temp_r6->posZ;
  M2C_FIELD(temp_r7, u8 *, 0x25) = M2C_FIELD(temp_r6, u8 *, 0x10);
  temp_r7->unk_2C = ((s32) temp_r7->unk_2C) | ((s32) temp_r6->callback) & 0xE0000000;
  M2C_FIELD(temp_r6, s16 *, 0x2A) = ((u16) temp_r7->unk_00) + 1;
  M2C_FIELD(temp_r6, s16 *, 0x2C) = ((u16) temp_r7->unk_02) + 1;
  M2C_FIELD(temp_r6, s16 *, 0x32) = M2C_FIELD(temp_r6, u16 *, 0x16) + 1;
  M2C_FIELD(temp_r6, s16 *, 0x2E) = M2C_FIELD(temp_r6, u16 *, 4) + 1;
  M2C_FIELD(temp_r6, s16 *, 0x30) = M2C_FIELD(temp_r6, u16 *, 6) + 1;
  M2C_FIELD(temp_r6, s16 *, 0x34) = ((struct GameState *) (&gGameState))->unk_160 + 1;
}

void Player_SwapToCharacterRecord(struct Entity *arg0, s32 arg1, s32 arg2)
{
  struct Stats *temp_r1;
  struct Stats *temp_r1_2;
  struct Entity *temp_r5;
  temp_r5 = 0x6C * (arg1 * 3 + arg2) + gCharacterRecords;
  temp_r1 = ENTITY_DATA(temp_r5, PlayerData)->unk_20;
  arg0->stats = temp_r1;
  arg0->sprite = ENTITY_DATA(temp_r5, PlayerData)->unk_1C;
  ((struct GameState *) (&gGameState))->unk_158 = M2C_FIELD(temp_r1, s8 *, 0x27);
  Party_SetActiveMember(((struct GameState *) (&gGameState))->unk_158);
  temp_r1_2 = arg0->stats;
  M2C_FIELD(temp_r5, s16 *, 0x2A) = ((u16) temp_r1_2->unk_00) - 1;
  M2C_FIELD(temp_r5, s16 *, 0x2C) = ((u16) temp_r1_2->unk_02) - 1;
  if (((s32) M2C_FIELD(temp_r5, s16 *, 0x18)) >= 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0x32) = M2C_FIELD(temp_r5, u16 *, 0x16) - 1;
  }
  M2C_FIELD(temp_r5, s16 *, 0x2E) = M2C_FIELD(temp_r5, u16 *, 4) - 1;
  M2C_FIELD(temp_r5, s16 *, 0x30) = M2C_FIELD(temp_r5, u16 *, 6) - 1;
  M2C_FIELD(temp_r5, s16 *, 0x34) = ((struct GameState *) (&gGameState))->unk_160 - 1;
}

void Player_StoreToCharacterRecord(struct Entity *arg0)
{
  u16 temp_r4;
  struct Stats *temp_r2;
  struct Entity *temp_r3;
  temp_r2 = arg0->stats;
  temp_r3 = temp_r2->unk_20;
  if (((s16) ((u16) temp_r2->unk_00)) != 0)
  {
    M2C_FIELD(temp_r3, u16 *, 0) = (u16) temp_r2->unk_00;
  }
  temp_r4 = M2C_FIELD(temp_r2, u16 *, 2);
  M2C_FIELD(temp_r3, u16 *, 2) = temp_r4;
  if (((s32) ((s16) M2C_FIELD(temp_r3, u16 *, 0))) > ((s32) ((s16) temp_r4)))
  {
    M2C_FIELD(temp_r3, u16 *, 0) = temp_r4;
  }
  temp_r3->posY = temp_r2->unk_04;
  temp_r3->posZ = temp_r2->unk_08;
  M2C_FIELD(temp_r3, u8 *, 0x10) = M2C_FIELD(temp_r2, u8 *, 0x25);
  temp_r3->callback = ((s32) temp_r2->unk_2C) & 0xE0000000;
}

struct K5_040910 { u16 a; volatile u16 b; u16 c, d; };
struct G5_040910 { u8 p[0x140]; struct K5_040910 k[4]; };

void Player_TryStartCharge(struct Entity *arg0)
{
  if (Progress_IsFlag80Set())
  {
    struct Stats *s = M2C_FIELD(arg0, u8 **, 0x38);
    struct Entity *t = M2C_FIELD(s, u8 **, 0x20);
    s32 k = (*((struct G5_040910 *) ((struct GameState *) (&gGameState)))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
    if (k & 1 && Party_HasSkill(M2C_FIELD(s, s8 *, 0x27), 1) == 1 || k & 2 && Party_HasSkill(M2C_FIELD(s, s8 *, 0x27), 2) == 1)
    {
      if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x2000000) && ((s32 (*)(u8 *)) Player_GetSpecialGauge)(arg0) >= 200)
      {
        if (k & 1)
        {
          M2C_FIELD(t, s16 *, 0x5A) = 1;
        }
        else
        {
          M2C_FIELD(t, s16 *, 0x5A) = 2;
        }
        M2C_FIELD(s, s16 *, 0x28) = 120;
      }
    }
  }
}

void Player_EndInvincibility(struct Entity *arg0)
{
  ENTITY_DATA(arg0->stats->unk_20, PlayerData)->unk_18 = 0;
  arg0->flags &= 0xFFFBFFFF;
}

void Player_EndSpecialWithInvincibility(struct Entity *arg0)
{
  struct Stats *temp_r3;
  temp_r3 = arg0->stats;
  temp_r3->unk_2C = ((s32) temp_r3->unk_2C) & 0xFEFFFEFF;
  arg0->flags &= 0x3FFFFFFE;
  ENTITY_DATA(temp_r3->unk_20, PlayerData)->unk_18 = 0x1E;
  arg0->flags |= 0x40000;
}

void Player_ClearSpecialFlags(struct Entity *arg0)
{
  struct Stats *temp_r3;
  temp_r3 = arg0->stats;
  temp_r3->unk_2C = ((s32) temp_r3->unk_2C) & 0xFEFFFEFF;
  arg0->flags &= 0x3FFFFFFE;
}

void Player_BeginSpecial(struct Entity *arg0)
{
  struct Stats *temp_r3;
  temp_r3 = arg0->stats;
  temp_r3->unk_2C = ((s32) temp_r3->unk_2C) | 0x100;
  arg0->flags |= 0x80000001;
}

void Player_UpdateCharge(struct Entity *e, s32 a, s32 b)
{
  struct Stats *st;
  u8 *new_var;
  struct Entity *q;
  s32 k;
  s32 d;
  struct PlayerInfo4 *w;
  if (((Ent_040A34 *) e)->st->f2C & 0x20000000)
  {
    return;
  }
  st = ((Ent_040A34 *) e)->st;
  q = ((St_040A34 *) st)->f20;
  {
    struct GameState *g = (struct GameState *) (&gGameState);
    w = ((u8 *) g) + ((Ent_040A34 *) e)->f2C * 8;
  }
  k = *((volatile u16 *) (&w->unk_140)) & 0x30F;
  *((volatile u16 *) (&w->unk_142));
  new_var = ((u8 *) w) + 0x146;
  d = *((u16 *) new_var) & 0x30F;
  if (!Party_HasSkill(((St_040A34 *) st)->f27, 1) && !Party_HasSkill(((St_040A34 *) st)->f27, 2))
  {
    ((St_040A34 *) st)->f28 = 0;
    Player_SetSpecialGauge(e, 0);
    return;
  }
  if (((St_040A34 *) st)->f28 == 0)
  {
    return;
  }
  if (((St_040A34 *) st)->f28 == 1)
  {
    if (d & 1 && Party_HasSkill(((St_040A34 *) st)->f27, 1) == 1)
    {
      if (Player_SpendSpecialGauge(e, 200) < 0 || ((Ent_040A34 *) e)->st->f2C & 0x20)
      {
        Player_CancelCharge(e);
        return;
      }
      ((Ent_040A34 *) e)->f2 = a;
      ((Ent_040A34 *) e)->f3 = 0;
      ((Ent_040A34 *) e)->f2D = 3;
      Player_BeginSpecial(e);
      ((St_040A34 *) st)->f28 = 0;
    }
    else
      if (d & 2 && Party_HasSkill(((St_040A34 *) st)->f27, 2) == 1)
    {
      if (Player_SpendSpecialGauge(e, 200) <= 0 - 1 || ((Ent_040A34 *) e)->st->f2C & 0x20)
      {
        Player_CancelCharge(e);
        return;
      }
      ((Ent_040A34 *) e)->f2 = b;
      ((Ent_040A34 *) e)->f3 = 0;
      ((Ent_040A34 *) e)->f2D = 3;
      Player_BeginSpecial(e);
      ((St_040A34 *) st)->f28 = 0;
    }
  }
  if (k & 3)
  {
    if (((St_040A34 *) st)->f28 == 90)
    {
      ChargeEffect_Spawn();
    }
    if (((St_040A34 *) st)->f28 > 1)
    {
      ((St_040A34 *) st)->f28--;
    }
    if (k & 1 && ((Eq_040A34 *) q)->f5A == 2)
    {
      Player_CancelCharge(e);
    }
    if (k & 2 && ((Eq_040A34 *) q)->f5A == 1)
    {
      Player_CancelCharge(e);
    }
  }
  else
    if (((St_040A34 *) st)->f28 != 0)
  {
    ((St_040A34 *) st)->f28 = 0;
  }
}

void Player_Draw(struct Entity *arg0)
{
  s32 temp_r1;
  if (((s32) arg0->stats->unk_2C) & 0x10000000 && ((struct GameState *) (&gGameState))->unk_19C != 0 && ((struct GameState *) (&gGameState))->unk_19C->active == 3)
  {
    Sprite_DrawBlend(((struct GameState *) (&gGameState))->unk_19C->sprite, &((struct GameState *) (&gGameState))->unk_19C->posX, (s8) ((u8) ((struct GameState *) (&gGameState))->unk_19C->direction));
  }
  temp_r1 = M2C_FIELD(arg0->stats, s32 *, 0x2C);
  if (!(8 & temp_r1))
  {
    if (temp_r1 & 0x01000000)
    {
      Sprite_DrawBlend(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
    }
    else
    {
      Sprite_Draw(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
    }
  }
  Hud_UpdateStatus(arg0);
}

void Player_UpdateAilments(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  if (((s32) s->unk_2C) & 0xE0000000 && s->unk_00 != 0 && !(((s32) s->unk_2C) & 0x100))
  {
    if (((s32) s->unk_2C) & 0x80000000 && ((struct GameState *) (&gGameState))->unk_16C % 60 == 0)
    {
      Player_AddHpPercent(arg0, -1);
      M2C_FIELD(arg0->stats, s32 *, 0x2C) |= 0x4000;
      if (s->unk_00 >= ((s16) (s->unk_02 / 10)))
      {
        m4aSongNumStart(112);
      }
    }
    if (((struct GameState *) (&gGameState))->unk_122 != 1)
    {
      if (M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0x16C) == 0)
      {
        if (((s32) arg0->stats->unk_2C) & 0x80000000)
        {
          Portrait_ShowTimed(0, 12, 12);
        }
      }
      else
      {
        if (M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0x16C) == 0x40)
        {
          if (((s32) arg0->stats->unk_2C) & 0x20000000)
          {
            Portrait_ShowTimed(0, 13, 13);
          }
        }
        else
        {
          if (M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0x16C) == 0x80)
          {
            if (((s32) arg0->stats->unk_2C) & 0x40000000)
            {
              Portrait_ShowTimed(0, 11, 11);
            }
          }
        }
      }
    }
  }
}

void Player_UpdateStatus(struct Entity *arg0)
{
  s16 temp_r1_2;
  s32 temp_r1;
  s32 temp_r1_3;
  u8 var_r0;
  struct Stats *temp_r2;
  struct Entity *temp_r4;
  struct Stats *temp_r6;
  temp_r6 = arg0->stats;
  temp_r4 = temp_r6->unk_20;
  if (ENTITY_DATA(temp_r4, PlayerData)->unk_18 != 0)
  {
    ENTITY_DATA(temp_r4, PlayerData)->unk_18 -= 1;
    if (ENTITY_DATA(temp_r4, PlayerData)->unk_18 == 0)
    {
      arg0->flags = arg0->flags & -0x40001;
    }
  }
  ((void (*)(void *)) Player_HandleQuickItemInput)(arg0);
  ((void (*)(void *)) Player_UpdateAilments)(arg0);
  temp_r2 = arg0->stats;
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (0x4000 & temp_r1)
  {
    temp_r2->unk_2C = temp_r1 & -0x4001;
  }
  else
  {
    temp_r1_2 = temp_r6->unk_00;
    if (((s32) temp_r1_2) < ((s32) M2C_FIELD(temp_r4, s16 *, 0)) && temp_r1_2 != 0)
    {
      if (0x20000000 & (temp_r1_3 = arg0->flags))
      {
        arg0->flags = temp_r1_3 & -0x20000001;
        ((void *(*)(s32, s32, s32)) Portrait_ShowTimed)(0x96, 3, -2);
        SpeechText_Show(M2C_FIELD(temp_r4, u8 *, 0x11) * 0x10 + 4);
        Character_PlayVoice(M2C_FIELD(temp_r4, u8 *, 0x11), 1);
      }
      else
      {
        ((void *(*)(s32, s32, s32)) Portrait_ShowTimed)(0x96, 2, -2);
        SpeechText_Show(M2C_FIELD(temp_r4, u8 *, 0x11) * 0x10 + 3);
        Character_PlayVoice(M2C_FIELD(temp_r4, u8 *, 0x11), 0);
      }
    }
  }
  if (((s32) temp_r6->unk_00) < ((s32) ((s16) (temp_r6->unk_02 / 10))))
  {
    if (temp_r6->unk_00 != 0)
    {
      var_r0 = ((s32) ((struct GameState *) (&gGameState))->unk_16C) * 2 & 0x3F;
      if (var_r0 > 0x1FU)
      {
        var_r0 = 0x3F - var_r0;
      }
      Palette_SetColor(0xFB, (u16) (var_r0 << 5 | 0x1F));
      if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_122)) == 0 && !(((s32) arg0->stats->unk_2C) & -0x1fffff00))
      {
        ((void *(*)(s32, s32, s32)) Portrait_ShowTimed)(0, 4, -1);
      }
      if (!(((s32) ((struct GameState *) (&gGameState))->unk_16C) & 0x3F))
      {
        m4aSongNumStart(0x260);
      }
    }
  }
  else
  {
    ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(GameplayPack_GetFile(0), 0xF, 0, 1);
  }
  ((void (*)(void *)) Player_StoreToCharacterRecord)(arg0);
}

void Player_Update(struct Entity *arg0)
{
  if (!(((s32) arg0->stats->unk_2C) & 0x2000))
  {
    gPlayerUpdates[arg0->type](arg0);
    if (arg0->flags & 0x08000000)
    {
      Player_UpdateStatus(arg0);
    }
  }
}

void Camera_CenterOnTarget(void)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  u16 w = M2C_FIELD(g, u16 *, 0xE4);
  u16 h = M2C_FIELD(g, u16 *, 0xE6);
  struct Entity *p = g->unk_198;
  s16 sw = M2C_FIELD(g, u16 *, 8);
  s16 sh = M2C_FIELD(g, u16 *, 0xA);
  s32 px = p->posX << 8;
  s32 py = p->posZ << 8;
  u16 ox = g->unk_DC;
  s16 x = (px >> 16) - ox;
  u16 oy = g->unk_DE;
  s16 y = (py >> 16) - oy;
  if (x < 0)
  {
    x = 0;
  }
  else
  {
    if (x >= sw - w)
    {
      x = sw - w - 1;
    }
  }
  if (y < 0)
  {
    y = 0;
  }
  else
  {
    if (y >= sh - h)
    {
      y = sh - h - 1;
    }
  }
  ((struct Input *) (&gInput))->unk_62 = x;
  ((struct Input *) (&gInput))->unk_64 = y;
}

void SpeechText_Show(s32 arg0)
{
  struct Entity *temp_r0;
  if (((u32) (arg0 - 0x33)) <= 5U || ((s8) ((struct GameState *) (&gGameState))->unk_FA) != 0)
  {
    temp_r0 = Entity_Alloc();
    if (temp_r0 != 0)
    {
      Entity_Clear(temp_r0);
      temp_r0->active = 6;
      temp_r0->type = 1;
      temp_r0->state = 1;
      ENTITY_DATA(temp_r0, Vec2)->x = arg0;
      ENTITY_DATA(temp_r0, Vec2)->y = 0x3C;
      if (((struct GameState *) (&gGameState))->unk_10C != 0)
      {
        SpeechText_ClearWindow();
      }
      ((struct GameState *) (&gGameState))->unk_10C = temp_r0;
    }
  }
}
