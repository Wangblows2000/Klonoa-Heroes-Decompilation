#include "global.h"

s32 Player_SpendSpecialGauge(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  if (((s32) M2C_FIELD(temp_r2, s16 *, 4)) < arg1)
  {
    return -1;
  }
  M2C_FIELD(temp_r2, s16 *, 4) = (s16) (((u16) M2C_FIELD(temp_r2, s16 *, 4)) - arg1);
  return arg1;
}

s16 Player_SetSpecialGauge(u8 *arg0, s16 arg1)
{
  void *v0;
  v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38) + 0x20, void **, 0x0) + 0x4;
  M2C_FIELD(v0, s16 *, 0x0) = arg1;
  return M2C_FIELD(v0, s16 *, 0x0);
}

s16 Player_AccessFloorDamageTimer(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  if (arg1 >= 0)
  {
    M2C_FIELD(temp_r2, s16 *, 0x68) = (s16) arg1;
  }
  return M2C_FIELD(temp_r2, s16 *, 0x68);
}

s32 Entity_SetPositionAndStop(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  M2C_FIELD(arg0, s32 *, 4) = arg1 << 8;
  M2C_FIELD(arg0, s32 *, 8) = arg2 << 8;
  M2C_FIELD(arg0, s32 *, 0xC) = arg3 << 8;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

extern void (*const gPlayerStateRequestHandlers_03F9D0[])(void *arg0) __asm__("gPlayerStateRequestHandlers");

void Player_CallStateRequestHandler(u8 *arg0, s32 arg1)
{
  gPlayerStateRequestHandlers_03F9D0[(arg1 * 4) + arg0[1]](arg0);
}

void Player_ClearExternalVelocity(u8 *arg0)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r1, s32 *, 0x30) = 0;
  M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
  M2C_FIELD(temp_r1, s32 *, 0x38) = 0;
}

void Player_ProcessStateRequests(u8 *arg0)
{
  void *v0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r1_3;
  u8 *temp_r0;
  u8 *temp_r2;
  u8 *temp_r2_2;
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 1)
  {
    Player_CallStateRequestHandler(arg0, 0);
  }
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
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
      M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 & (-0x1c08001));
      Player_CallStateRequestHandler(arg0, 0);
      M2C_FIELD(arg0, s32 *, 0x20) = -0x10;
    }
  }
  temp_r2_2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1_2 = M2C_FIELD(temp_r2_2, s32 *, 0x2C);
  if (0x10000 & temp_r1_2)
  {
    M2C_FIELD(temp_r2_2, s32 *, 0x2C) = (s32) (temp_r1_2 & (-0xc2011));
    Player_CallStateRequestHandler(arg0, 6);
  }
  else
  {
    if (0x20000 & temp_r1_2)
    {
      Player_CallStateRequestHandler(arg0, 3);
      temp_r0 = M2C_FIELD(arg0, void **, 0x38);
      M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x2C) | 0x2000);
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
            M2C_FIELD(temp_r2_2, s32 *, 0x2C) = (s32) (temp_r1_2 & (-0x40001));
            Player_CallStateRequestHandler(arg0, 0);
            Player_ClearExternalVelocity(arg0);
          }
        }
      }
    }
  }
  temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C);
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
      M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) = (s32) (temp_r1_3 & (-0x100001));
      Player_CallStateRequestHandler(arg0, 0);
      Player_ClearExternalVelocity(arg0);
    }
  }
  v0 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(v0, s32 *, 0x2C) & 0x20)
  {
    Player_CallStateRequestHandler(arg0, 6);
  }
}

s32 Character_CalcMaxSpecialGauge(s32 arg0, s32 arg1)
{
  return (arg1 * 0xA) + 0xC8;
}

void Player_SetLevel(u8 *arg0, s32 arg1)
{
  u8 *temp_r1;
  u8 *temp_r4;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(temp_r1, void **, 0x20);
  M2C_FIELD(temp_r4, s16 *, 0x18) = Character_GetExpForLevel((s32) M2C_FIELD(temp_r4, s16 *, 0x14), (s32) M2C_FIELD(temp_r1, s8 *, 0x27));
  M2C_FIELD(temp_r4, s16 *, 2) = (s16) Character_GetMaxHP();
  if (arg1 != 0xFF)
  {
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) arg1;
    M2C_FIELD(temp_r4, s16 *, 0x18) = Character_GetExpForLevel((s32) M2C_FIELD(temp_r4, s16 *, 0x14), (s32) M2C_FIELD(temp_r1, s8 *, 0x27));
  }
}

void Characters_InitForNewGame(void)
{
  Characters_InitAll();
}

void Attack_PlayFlaggedHitVoice(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  u8 *temp_r5;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
  if (0x40000000 & temp_r1)
  {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1 & 0xBFFFFFFF);
    temp_r5 = M2C_FIELD(gGameState.unk_134, void **, 0x38);
    if (!(M2C_FIELD(temp_r5, s32 *, 0x2C) & 0x100))
    {
      Portrait_ShowTimed(0x78, 5, -2);
      if (!(7 & (gGameState.unk_18B++)))
      {
        Character_PlayVoice(gGameState.unk_158, 0xE);
        SpeechText_Show((((s8) M2C_FIELD(temp_r5, u8 *, 0x27)) * 0x10) + 6);
      }
      else
      {
        temp_r1_2 = gGameState.unk_18B;
      }
    }
  }
}

void Player_CheckLevelUp(Ent_03FC50 *e)
{
    St_03FC50 *st = e->st;
    T_03FC50 *t = st->f20;
    s32 i;
    s32 f;
    if (t->f18 < 0 || t->f16 < t->f18)
        return;
    f = 0;
    for (i = 0; i < 10; i++) {
        if (t->f16 >= t->f18) {
        f = 1;
        t->f16 -= t->f18;
        t->f14++;
        t->f18 = ((s32 (*)(s32 a, s32 b)) Character_GetExpForLevel)(t->f14, st->f27);
        if (t->f14 >= 60) {
            t->f14 = 60;
            t->f18 = 0xFFFF;
            t->f32 = 1;
            t->f16 = 0;
            Hud_DrawGauge(2, 1, 1);
        }
        Party_SetMemberLevel(st->f27, t->f14);
        } else
            break;
    }
    if (f == 1) {
        st->f2 = Character_GetMaxHP();
        t->f6 = Character_CalcMaxSpecialGauge(st->f27, t->f14);
        st->f0 = st->f2;
        PlayerEffect_Spawn(5);
        Portrait_ShowTimed(120, 5, 1);
        e->st->f2C &= 0x1FFFFFFF;
        m4aSongNumStart(0x25F);
        Character_PlayVoice(t->id, 13);
        SpeechText_Show(t->id * 16 + 13);
    }
}

void Character_CheckLevelUp(T_03FD58 *t)
{
    s32 old;
    s32 i;
    s32 f;
    s16 *q;
    if (t->f18 < 0 || t->f16 < t->f18)
        return;
    old = Party_GetActiveMember();
    Party_SetActiveMember(t->id);
    q = t->f64;
    f = 0;
    for (i = 0; i < 10; i++) {
        if (t->f16 >= t->f18) {
            f = 1;
            t->f16 -= t->f18;
            t->f14++;
            t->f18 = Character_GetExpForLevel(t->f14, t->id);
            Party_SetMemberLevel(t->id, t->f14);
            if (t->f14 >= 60) {
                t->f14 = 60;
                t->f18 = 0xFFFF;
                t->f32 = 1;
                t->f16 = 0;
                break;
            }
        } else break;
    }
    if (f == 1) {
        t->f2 = Character_GetMaxHP();
        t->f6 = Character_CalcMaxSpecialGauge(t->id, t->f14);
        t->f0 = t->f2;
        q[1] = t->f0;
        q[0] = t->f0;
        Character_ClearFlags(t->id, 0xE0000000);
        m4aSongNumStart(0x25F);
        Character_PlayVoice(t->id, 13);
    }
    Party_SetActiveMember(old);
}

/* FAKEMATCH: the original saves r4 without using it. Testing `unused`, which is never set, reproduces
 * that; both arms are identical, so the result does not depend on it. Equivalent plain code:
 *     if (level >= 60) return -1;
 *     return ((s16 *)((u8 *)h + h->f1C + h->f8 * character))[level];
 */
typedef struct { s32 f0, f4, f8; s16 fC, fE; s32 f10, f14; s16 f18,f1A; s32 f1C; } Hd_03FE2C;

s16 Character_GetExpForLevel(s32 a, s32 b)
{
    Hd_03FE2C *h = &(*(Hd_03FE2C *) &gCharacterGrowthTable);
    s32 r;
    s32 unused;
    s32 o;
    s32 m;
    s32 *q;
    s16 *p;
    if (a < 60) {
        if (unused) {
            q = &h->f8; o = h->f1C; m = o; p = (s16 *)((m + (u8 *)h) + *q * b); m = a; r = p[m];
        } else {
            q = &h->f8; o = h->f1C; m = o; p = (s16 *)((m + (u8 *)h) + *q * b); m = a; r = p[m];
        }
    } else {
        r = -1;
    }
    return r;
}

s32 Character_GetGrowthStat(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *p = gCharacterGrowthTable;
  s16 *q;
  if (arg0 >= 60)
  {
    arg0 = 60;
  }
  q = (s16 *) (((M2C_FIELD(p, s32 *, 0x1C) + p) + (M2C_FIELD(p, s32 *, 8) * arg1)) + (M2C_FIELD(p, s16 *, 0xE) * M2C_FIELD(p, s16 *, 0xC)));
  return q[(((M2C_FIELD(p, s16 *, 0x18) * M2C_FIELD(p, s16 *, 0x1A)) * arg0) + (M2C_FIELD(p, s16 *, 0x18) * arg3)) + arg2];
}

void Hud_UpdateStatus(Ent_03FEA8 *e)
{
    St_03FEA8 *st;
    Eq_03FEA8 *q;
    s32 r;
    s32 n;
    if ((*(Gm_03FEA8 *) &gGameState).fEF != 0)
        return;
    if ((*(Gm_03FEA8 *) &gGameState).fED != e->f2C)
        return;
    st = e->st;
    q = st->f20;
    TileQueue_DrawNumber2(q->f14, 28, 8, 7);
    n = ((s32 (*)(s32 a)) Inventory_GetItemCount)((*(Gm_03FEA8 *) &gGameState).f16A);
    if (n < 0)
        n = 0;
    TileQueue_DrawNumber2(n, 24, 15, 7);
    r = 0;
    if (st->f0 != q->f2A) {
        n = st->f2;
        n /= 50;
        if (q->f2A < st->f0) {
            q->f2A += n;
            if (q->f2A > st->f0)
                q->f2A = st->f0;
        } else {
            q->f2A -= n;
            if (q->f2A < st->f0)
                q->f2A = st->f0;
        }
        TileQueue_DrawNumber3(q->f2A, 23, 10, 7);
        r = 1;
    }
    if (st->f2 != q->f2C) {
        q->f2C = st->f2;
        TileQueue_DrawNumber3(q->f2C, 27, 10, 7);
        r = 1;
    }
    if (r == 1)
        Hud_DrawGauge(0, q->f2A, q->f2C);
    if (q->f4 != q->f2E || q->f6 != q->f30) {
        n = q->f6;
        n /= 50;
        if (q->f2E != q->f4) {
            if (q->f2E < q->f4) {
                q->f2E += n;
                if (q->f2E > q->f4)
                    q->f2E = q->f4;
            } else {
                q->f2E -= n;
                if (q->f2E < q->f4)
                    q->f2E = q->f4;
            }
        }
        q->f30 = q->f6;
        Hud_DrawGauge(1, q->f4, q->f6);
    }
    if (q->f16 != q->f32 && q->f18 > 0) {
        n = q->f18;
        n /= 50;
        if (n == 0)
            n = 1;
        if (q->f16 < q->f18) {
            if (q->f32 < q->f16) {
                q->f32 += n;
                if (q->f32 > q->f16)
                    q->f32 = q->f16;
            } else {
                q->f32 -= n;
                if (q->f32 < q->f16)
                    q->f32 = q->f16;
            }
        } else {
            q->f32 = q->f18;
        }
        Hud_DrawGauge(2, q->f32, q->f18);
    } else if (q->f18 < 0) {
        Hud_DrawGauge(2, 1, 1);
    }
    if ((*(Gm_03FEA8 *) &gGameState).f160 != q->f34) {
        if (q->f34 < (*(Gm_03FEA8 *) &gGameState).f160)
            q->f34++;
        else
            q->f34--;
        TileQueue_DrawNumber7((*(Gm_03FEA8 *) &gGameState).f160, 23, 17, 7);
    }
}

void Hud_DrawStatus(void)
{
  s32 var_r0;
  u8 *temp_r4;
  u8 *temp_r5;
  temp_r4 = M2C_FIELD(gGameState.unk_134, void **, 0x38);
  temp_r5 = M2C_FIELD(temp_r4, void **, 0x20);
  TileQueue_DrawNumber2((s32) M2C_FIELD(temp_r5, s16 *, 0x14), 0x1C, 8, 7);
  var_r0 = ((s32 (*)(s32)) Inventory_GetItemCount)((s32) gGameState.unk_16A);
  if (((s32) var_r0) <= (-1))
  {
    var_r0 = 0;
  }
  TileQueue_DrawNumber3((s32) var_r0, 0x17, 0xF, 7);
  M2C_FIELD(temp_r5, u16 *, 0x2A) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
  M2C_FIELD(temp_r5, u16 *, 0x2C) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
  M2C_FIELD(temp_r5, u16 *, 0x32) = (u16) M2C_FIELD(temp_r5, u16 *, 0x16);
  M2C_FIELD(temp_r5, u16 *, 0x2E) = (u16) M2C_FIELD(temp_r5, u16 *, 4);
  M2C_FIELD(temp_r5, u16 *, 0x30) = (u16) M2C_FIELD(temp_r5, u16 *, 6);
  M2C_FIELD(temp_r5, s16 *, 0x34) = (s16) gGameState.unk_160;
  TileQueue_DrawNumber3((s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2A)), 0x17, 0xA, 7);
  TileQueue_DrawNumber3((s32) M2C_FIELD(temp_r5, s16 *, 0x2C), 0x1B, 0xA, 7);
  Hud_DrawGauge(0U, (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2A)), (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2C)));
  Hud_DrawGauge(1U, (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 4)), (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 6)));
  Hud_DrawGauge(2U, (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x32)), 0x64);
  TileQueue_DrawNumber7(gGameState.unk_160, 0x17, 0x11, 7);
  Hud_LoadItemIcon(0x6280, (s32) gGameState.unk_16A, 9);
}

s32 Vector_GetDir8AndVelocity(V3_040188 *a, V3_040188 *b, V3_040188 *o)
{
    s32 d;
    s32 x = a->x - b->x;
    s32 z = a->z - b->z;
    o->x = 0;
    o->y = 0;
    o->z = 0;
    if (x < 0) {
        if (z < 0) {
            x = -x;
            z = -z;
            if (x > z) {
                if (x > z * 2) {
                    d = 2; o->x = -0x200;
                } else {
                    d = 3; o->x = -0x16A; o->z = -0x16A;
                }
            } else if (z > x * 2) {
                d = 4; o->z = -0x200;
            } else {
                d = 3; o->x = -0x16A; o->z = -0x16A;
            }
        } else {
            x = -x;
            if (x > z) {
                if (x > z * 2) {
                    d = 2; o->x = -0x200;
                } else {
                    d = 1; o->x = -0x16A; o->z = 0x16A;
                }
            } else if (z > x * 2) {
                d = 0; o->z = 0x200;
            } else {
                d = 1; o->x = -0x16A; o->z = 0x16A;
            }
        }
    } else {
        if (z < 0) {
            z = -z;
            if (x > z) {
                if (x > z * 2) {
                    d = 6; o->x = 0x200;
                } else {
                    d = 5; o->x = 0x16A; o->z = -0x16A;
                }
            } else if (z > x * 2) {
                d = 4; o->z = -0x200;
            } else {
                d = 5; o->x = 0x16A; o->z = -0x16A;
            }
        } else {
            if (x > z) {
                if (x > z * 2) {
                    d = 6; o->x = 0x200;
                } else {
                    d = 7; o->x = 0x16A; o->z = 0x16A;
                }
            } else if (z > x * 2) {
                d = 0; o->z = 0x200;
            } else {
                d = 7; o->x = 0x16A; o->z = 0x16A;
            }
        }
    }
    return d;
}

struct T5_040298 { s32 a, b, c; };
extern const struct T5_040298 gDir8Vectors_040298[] __asm__("gDir8Vectors");

void Dir8_ToScaledVector(s32 arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  if (arg3 == 0)
  {
    arg3 = 1;
  }
  arg1[0] = (gDir8Vectors_040298[arg0].a * arg2) / arg3;
  arg1[1] = (gDir8Vectors_040298[arg0].b * arg2) / arg3;
  arg1[2] = (gDir8Vectors_040298[arg0].c * arg2) / arg3;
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

void Player_CollectNearbyPickup(s32 arg0)
{
  s32 sp0;
  u8 *temp_r0;
  sp0 = 0x100004;
  temp_r0 = Collision_FindNearestByCategory(arg0, arg0 + 4, (s32) (&sp0), 5);
  if (temp_r0 != 0)
  {
    Player_CollectPickup((void *) arg0, temp_r0);
  }
}

void Player_ApplyMovement(u8 *arg0)
{
  s32 sp0;
  s32 temp_r1;
  s32 temp_r3;
  s32 temp_r4;
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  MapCollision_TestEntityGetTile((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) (&sp0));
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x3C0000)
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(temp_r6, s32 *, 0x30)));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(temp_r6, s32 *, 0x34)));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(temp_r6, s32 *, 0x38)));
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
  }
  temp_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
  temp_r4 = M2C_FIELD(arg0, s32 *, 0x10) + temp_r3;
  M2C_FIELD(arg0, s32 *, 0x10) = temp_r4;
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20));
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + temp_r1);
  if ((temp_r3 != 0) && (((s32) (temp_r4 * temp_r3)) >= 0))
  {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  }
  if ((temp_r1 != 0) && (((s32) (M2C_FIELD(arg0, s32 *, 0x18) * temp_r1)) >= 0))
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
  }
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
  }
}

s32 Player_EnterDeathState(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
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

s32 Player_TryDie(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r6;
  temp_r0 = M2C_FIELD(arg0, void **, 0x38);
  temp_r6 = M2C_FIELD(temp_r0, void **, 0x20);
  if (((s32) M2C_FIELD(temp_r0, s16 *, 0)) > 0)
  {
    return 0;
  }
  m4aSongNumStart(0x64);
  M2C_FIELD(arg0, s8 *, 2) = (s8) arg1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  Character_PlayVoice((s32) M2C_FIELD(temp_r6, u8 *, 0x11), 2);
  Player_EndSpecialWithInvincibility(arg0);
  return 1;
}

void Player_UpdateDeath(Ent_0404B8 *e, s32 n)
{
    St_0404B8 *st = e->st;
    Eq_0404B8 *q;
    Sl_0404B8 *s;
    s32 i;
    if (e->f44 == 0) {
        if (!(st->f2C & 0x4000000))
            st->f0 = ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Accessory_ApplyEffect)(e, 1, 2, 0);
        if (st->f0 == 0) {
            Game_HandleDefeat();
            return;
        }
        q = e->st->f20;
        s = q->s;
        for (i = 0; i < 2; i++) {
            if (s[i].a5 >= 0 && s[i].a0 == 2) {
                Inventory_ConsumeEquippedAccessory(q->f11, i);
                s[i].a5 = 0xFFFF;
                break;
            }
        }
        e->st->f2C &= ~0x8000;
        e->f2 = n;
        e->f3 = 0;
        Player_StopUnlessInertia(e);
        PlayerEffect_Spawn(2);
        Portrait_ShowTimed(120, 1, 1);
        m4aSongNumStart(95);
    } else {
        e->f44--;
        e->dir = ((*(Gm_0404B8 *) &gGameState).f16C >> 2) & 7;
        if (st->f0 > 0) {
            e->st->f2C &= ~0x8000;
            e->f2 = n;
            e->f3 = 0;
            Player_StopUnlessInertia(e);
        }
    }
}

void Game_HandleDefeat(void)
{
  u8 *temp_r5;
  temp_r5 = gGameState.unk_134;
  Character_RestoreHp(0);
  Character_RestoreHp(1);
  Character_RestoreHp(2);
  if (((s8) gGameState.unk_CC) != 0xA)
  {
    M2C_FIELD((u8 *) (&gGameState), u32 *, 0x160) = (u32) (((s32) (((u32) gGameState.unk_160) + (((u32) ((u32) gGameState.unk_160)) >> 0x1F))) >> 1);
  }
  M2C_FIELD(temp_r5, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x30) & 0xF7FFFFFF);
  Character_ClearFlags(0, -0x20000000);
  Character_ClearFlags(1, -0x20000000);
  Character_ClearFlags(2, -0x20000000);
  Inventory_DiscardNewItems();
  Game_ReturnToWorldMap();
}

s16 Player_GetAttackType(u8 *arg0)
{
  return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s16 *, 0x58);
}

s32 Player_SelectAttackTable(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *t = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 0x20);
    u32 k = (M2C_FIELD(((u8 *) &gGameState), s8 *, 0xCC) << 16) | (M2C_FIELD(((u8 *) &gGameState), s8 *, 0xCD) << 8) | M2C_FIELD(((u8 *) &gGameState), s8 *, 0xCE);
    M2C_FIELD(t, s32 *, 12) = arg2;
    switch (k) {
        case 0x10501 ... 0x10506:
        case 0x30404 ... 0x30406:
        case 0x30601 ... 0x30606:
        case 0x30701 ... 0x3070A:
        case 0x70205 ... 0x70207:
        case 0xD0101 ... 0xD0105:
            M2C_FIELD(t, s32 *, 8) = arg3;
            Progress_ClearFlag80();
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) |= 0xC000000;
            return 1;
        default:
            M2C_FIELD(t, s32 *, 8) = arg1;
            Progress_SetFlag80();
            return 0;
    }
}

void Player_LoadCharacterStats(u8 *arg0, s32 arg1)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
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
  Character_SetTotalStats(s[0x25], M2C_FIELD(s, s8 *, 0x27), a, b, c, d);
  Character_SetBaseStats(s[0x25], M2C_FIELD(s, s8 *, 0x27), a, b, c, d);
  Party_SetActiveMember(arg1);
  e = ((s32 (*)(s32)) Inventory_GetEquippedWeaponDigit)(M2C_FIELD(s, s8 *, 0x27));
  Character_SetAttackType(s[0x25], M2C_FIELD(s, s8 *, 0x27), e);
  Party_SetActiveMember(old);
}

void Player_BindCharacterRecord(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20) = (((arg1 * 3) + arg2) * 0x6C) + gCharacterRecords;
  M2C_FIELD(gCharacterRecords + (((arg1 * 3) + arg2) * 0x6C), s8 *, 0x10) = (s8) arg1;
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gCharacterRecords, s8 *, 0x11) = (s8) arg2;
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gCharacterRecords, void **, 0x64) = (void *) M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gCharacterRecords, s32 *, 0x60) = M2C_FIELD(arg0 + 0x34, s32 *, 0x0);
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gCharacterRecords, s16 *, 0x6A) = 0;
}

void Player_LoadFromCharacterRecord(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 temp_r5;
  u8 *temp_r6;
  u8 *temp_r7;
  temp_r7 = M2C_FIELD(arg0, void **, 0x38);
  temp_r6 = M2C_FIELD(temp_r7, void **, 0x20);
  temp_r5 = Party_GetActiveMember();
  Party_SetActiveMember(arg2);
  M2C_FIELD(temp_r6, u16 *, 2) = (u16) Character_GetMaxHP();
  Party_SetActiveMember(temp_r5);
  if (((s32) M2C_FIELD(temp_r6, s16 *, 0)) > ((s32) ((s16) M2C_FIELD(temp_r6, u16 *, 2))))
  {
    M2C_FIELD(temp_r6, s16 *, 0) = (s16) M2C_FIELD(temp_r6, u16 *, 2);
  }
  M2C_FIELD(temp_r7, u16 *, 0) = (u16) M2C_FIELD(temp_r6, s16 *, 0);
  M2C_FIELD(temp_r7, u16 *, 2) = (u16) M2C_FIELD(temp_r6, u16 *, 2);
  M2C_FIELD(temp_r7, u16 *, 0x14) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1A);
  M2C_FIELD(temp_r7, u16 *, 0x16) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1C);
  M2C_FIELD(temp_r7, u16 *, 0x18) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1E);
  M2C_FIELD(temp_r7, u16 *, 0x1A) = (u16) M2C_FIELD(temp_r6, u16 *, 0x20);
  M2C_FIELD(temp_r7, s32 *, 4) = (s32) M2C_FIELD(temp_r6, s32 *, 8);
  M2C_FIELD(temp_r7, s32 *, 8) = (s32) M2C_FIELD(temp_r6, s32 *, 0xC);
  M2C_FIELD(temp_r7, u8 *, 0x25) = (u8) M2C_FIELD(temp_r6, u8 *, 0x10);
  M2C_FIELD(temp_r7, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r7, s32 *, 0x2C) | (M2C_FIELD(temp_r6, s32 *, 0x3C) & 0xE0000000));
  M2C_FIELD(temp_r6, s16 *, 0x2A) = (s16) (M2C_FIELD(temp_r7, u16 *, 0) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r7, u16 *, 2) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x32) = (s16) (M2C_FIELD(temp_r6, u16 *, 0x16) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x2E) = (s16) (M2C_FIELD(temp_r6, u16 *, 4) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x30) = (s16) (M2C_FIELD(temp_r6, u16 *, 6) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x34) = (s16) (gGameState.unk_160 + 1);
}

void Player_SwapToCharacterRecord(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r1;
  u8 *temp_r1_2;
  u8 *temp_r5;
  temp_r5 = (0x6C * ((arg1 * 3) + arg2)) + gCharacterRecords;
  temp_r1 = M2C_FIELD(temp_r5, void **, 0x64);
  M2C_FIELD(arg0, void **, 0x38) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_r5, s32 *, 0x60);
  gGameState.unk_158 = M2C_FIELD(temp_r1, s8 *, 0x27);
  Party_SetActiveMember((s32) gGameState.unk_158);
  temp_r1_2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r5, s16 *, 0x2A) = (s16) (M2C_FIELD(temp_r1_2, u16 *, 0) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r1_2, u16 *, 2) - 1);
  if (((s32) M2C_FIELD(temp_r5, s16 *, 0x18)) >= 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0x32) = (s16) (M2C_FIELD(temp_r5, u16 *, 0x16) - 1);
  }
  M2C_FIELD(temp_r5, s16 *, 0x2E) = (s16) (M2C_FIELD(temp_r5, u16 *, 4) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x30) = (s16) (M2C_FIELD(temp_r5, u16 *, 6) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x34) = (s16) (gGameState.unk_160 - 1);
}

void Player_StoreToCharacterRecord(u8 *arg0)
{
  u16 temp_r4;
  u8 *temp_r2;
  u8 *temp_r3;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r3 = M2C_FIELD(temp_r2, void **, 0x20);
  if (((s16) M2C_FIELD(temp_r2, u16 *, 0)) != 0)
  {
    M2C_FIELD(temp_r3, u16 *, 0) = (u16) M2C_FIELD(temp_r2, u16 *, 0);
  }
  temp_r4 = M2C_FIELD(temp_r2, u16 *, 2);
  M2C_FIELD(temp_r3, u16 *, 2) = temp_r4;
  if (((s32) ((s16) M2C_FIELD(temp_r3, u16 *, 0))) > ((s32) ((s16) temp_r4)))
  {
    M2C_FIELD(temp_r3, u16 *, 0) = temp_r4;
  }
  M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
  M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
  M2C_FIELD(temp_r3, u8 *, 0x10) = (u8) M2C_FIELD(temp_r2, u8 *, 0x25);
  M2C_FIELD(temp_r3, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xE0000000);
}

struct K5_040910 { u16 a; volatile u16 b; u16 c, d; };
struct G5_040910 { u8 p[0x140]; struct K5_040910 k[4]; };

void Player_TryStartCharge(u8 *arg0)
{
  if (Progress_IsFlag80Set())
  {
    u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
    u8 *t = M2C_FIELD(s, u8 **, 0x20);
    s32 k = (*((struct G5_040910 *) (&gGameState))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
    if (((k & 1) && (Party_HasSkill(M2C_FIELD(s, s8 *, 0x27), 1) == 1)) || ((k & 2) && (Party_HasSkill(M2C_FIELD(s, s8 *, 0x27), 2) == 1)))
    {
      if ((!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x2000000)) && (((s32 (*)(u8 *)) Player_GetSpecialGauge)(arg0) >= 200))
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

void Player_EndInvincibility(u8 *arg0)
{
  M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s16 *, 0x5C) = 0;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0xFFFBFFFF);
}

void Player_EndSpecialWithInvincibility(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) & 0xFEFFFEFF);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0x3FFFFFFE);
  M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), s16 *, 0x5C) = 0x1E;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
}

void Player_ClearSpecialFlags(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) & 0xFEFFFEFF);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0x3FFFFFFE);
}

void Player_BeginSpecial(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) | 0x100);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000001);
}

void Player_UpdateCharge(Ent_040A34 *e, s32 a, s32 b)
{
  St_040A34 *st;
  u8 *new_var;
  Eq_040A34 *q;
  s32 k;
  s32 d;
  u8 *w;
  if (e->st->f2C & 0x20000000)
  {
    return;
  }
  st = e->st;
  q = st->f20;
  {
    u8 *g = (u8 *) (&(*(Gm_040A34 *) &gGameState));
    w = g + (e->f2C * 8);
  }
  k = (*((volatile u16 *) (w + 0x140))) & 0x30F;
  *((volatile u16 *) (w + 0x142));
  new_var = w + 0x146;
  d = (*((u16 *) new_var)) & 0x30F;
  if ((!Party_HasSkill(st->f27, 1)) && (!Party_HasSkill(st->f27, 2)))
  {
    st->f28 = 0;
    Player_SetSpecialGauge(e, 0);
    return;
  }
  if (st->f28 == 0)
  {
    return;
  }
  if (st->f28 == 1)
  {
    if ((d & 1) && (Party_HasSkill(st->f27, 1) == 1))
    {
      if ((Player_SpendSpecialGauge(e, 200) < 0) || (e->st->f2C & 0x20))
      {
        Player_CancelCharge(e);
        return;
      }
      e->f2 = a;
      e->f3 = 0;
      e->f2D = 3;
      Player_BeginSpecial(e);
      st->f28 = 0;
    }
    else
      if ((d & 2) && (Party_HasSkill(st->f27, 2) == 1))
    {
      if ((Player_SpendSpecialGauge(e, 200) <= (0 - 1)) || (e->st->f2C & 0x20))
      {
        Player_CancelCharge(e);
        return;
      }
      e->f2 = b;
      e->f3 = 0;
      e->f2D = 3;
      Player_BeginSpecial(e);
      st->f28 = 0;
    }
  }
  if (k & 3)
  {
    if (st->f28 == 90)
    {
      ChargeEffect_Spawn();
    }
    if (st->f28 > 1)
    {
      st->f28--;
    }
    if ((k & 1) && (q->f5A == 2))
    {
      Player_CancelCharge(e);
    }
    if ((k & 2) && (q->f5A == 1))
    {
      Player_CancelCharge(e);
    }
  }
  else
    if (st->f28 != 0)
  {
    st->f28 = 0;
  }
}

void Player_Draw(u8 *arg0)
{
  s32 temp_r1;
  if (((M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x10000000) && (gGameState.unk_19C != 0)) && (M2C_FIELD(gGameState.unk_19C, u8 *, 0) == 3))
  {
    Sprite_DrawBlend(M2C_FIELD(gGameState.unk_19C, void **, 0x34), gGameState.unk_19C + 4, (s32) ((s8) M2C_FIELD(gGameState.unk_19C, u8 *, 0x2F)));
  }
  temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C);
  if (!(8 & temp_r1))
  {
    if (temp_r1 & 0x01000000)
    {
      Sprite_DrawBlend(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
    }
    else
    {
      Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
    }
  }
  Hud_UpdateStatus(arg0);
}

void Player_UpdateAilments(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  if (((M2C_FIELD(s, s32 *, 0x2C) & 0xE0000000) && (M2C_FIELD(s, s16 *, 0) != 0)) && (!(M2C_FIELD(s, s32 *, 0x2C) & 0x100)))
  {
    if ((M2C_FIELD(s, s32 *, 0x2C) & 0x80000000) && ((gGameState.unk_16C % 60) == 0))
    {
      Player_AddHpPercent(arg0, -1);
      M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) |= 0x4000;
      if (M2C_FIELD(s, s16 *, 0) >= ((s16) (M2C_FIELD(s, s16 *, 2) / 10)))
      {
        m4aSongNumStart(112);
      }
    }
    if (gGameState.unk_122 != 1)
    {
      if (((u8 *) (&gGameState))[0x16C] == 0)
      {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x80000000)
        {
          Portrait_ShowTimed(0, 12, 12);
        }
      }
      else
      {
        if (((u8 *) (&gGameState))[0x16C] == 0x40)
        {
          if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x20000000)
          {
            Portrait_ShowTimed(0, 13, 13);
          }
        }
        else
        {
          if (((u8 *) (&gGameState))[0x16C] == 0x80)
          {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x40000000)
            {
              Portrait_ShowTimed(0, 11, 11);
            }
          }
        }
      }
    }
  }
}

void Player_UpdateStatus(u8 *arg0)
{
  s16 temp_r1_2;
  s32 temp_r1;
  s32 temp_r1_3;
  u8 var_r0;
  u8 *temp_r2;
  u8 *temp_r4;
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(temp_r6, void **, 0x20);
  if (((s16) M2C_FIELD(temp_r4, s16 *, 0x5C)) != 0)
  {
    M2C_FIELD(temp_r4, s16 *, 0x5C) = M2C_FIELD(temp_r4, s16 *, 0x5C) - 1;
    if (M2C_FIELD(temp_r4, s16 *, 0x5C) == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & (-0x40001));
    }
  }
  ((void (*)(void *)) Player_HandleQuickItemInput)(arg0);
  ((void (*)(void *)) Player_UpdateAilments)(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (0x4000 & temp_r1)
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 & (-0x4001));
  }
  else
  {
    temp_r1_2 = M2C_FIELD(temp_r6, s16 *, 0);
    if ((((s32) temp_r1_2) < ((s32) M2C_FIELD(temp_r4, s16 *, 0))) && (temp_r1_2 != 0))
    {
      if (0x20000000 & (temp_r1_3 = M2C_FIELD(arg0 + 0x30, s32 *, 0x0)))
      {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1_3 & (-0x20000001));
        ((void *(*)(s32, s32, s32)) Portrait_ShowTimed)(0x96, 3, -2);
        SpeechText_Show((M2C_FIELD(temp_r4, u8 *, 0x11) * 0x10) + 4);
        Character_PlayVoice((s32) M2C_FIELD(temp_r4, u8 *, 0x11), 1);
      }
      else
      {
        ((void *(*)(s32, s32, s32)) Portrait_ShowTimed)(0x96, 2, -2);
        SpeechText_Show((M2C_FIELD(temp_r4, u8 *, 0x11) * 0x10) + 3);
        Character_PlayVoice((s32) M2C_FIELD(temp_r4, u8 *, 0x11), 0);
      }
    }
  }
  if (((s32) M2C_FIELD(temp_r6, s16 *, 0)) < ((s32) ((s16) (((s16) M2C_FIELD(temp_r6, s16 *, 2)) / 10))))
  {
    if (M2C_FIELD(temp_r6, s16 *, 0) != 0)
    {
      var_r0 = (((s32) gGameState.unk_16C) * 2) & 0x3F;
      if (var_r0 > 0x1FU)
      {
        var_r0 = (u32) ((u8) (0x3F - var_r0));
      }
      Palette_SetColor(0xFB, (s32) ((u16) ((var_r0 << 5) | 0x1F)));
      if ((((s8) ((u8) gGameState.unk_122)) == 0) && (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & (-0x1fffff00))))
      {
        ((void *(*)(s32, s32, s32)) Portrait_ShowTimed)(0, 4, -1);
      }
      if (!(((s32) gGameState.unk_16C) & 0x3F))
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

void Player_Update(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x2000))
  {
    gPlayerUpdates[M2C_FIELD(arg0, u8 *, 1)](arg0);
    if (M2C_FIELD(arg0, s32 *, 0x30) & 0x08000000)
    {
      Player_UpdateStatus(arg0);
    }
  }
}

void Camera_CenterOnTarget(void)
{
  u8 *g = (u8 *) (&gGameState);
  u16 w = M2C_FIELD(g, u16 *, 0xE4);
  u16 h = M2C_FIELD(g, u16 *, 0xE6);
  u8 *p = M2C_FIELD(g, u8 **, 0x198);
  s16 sw = M2C_FIELD(g, u16 *, 8);
  s16 sh = M2C_FIELD(g, u16 *, 10);
  s32 px = M2C_FIELD(p, s32 *, 4) << 8;
  s32 py = M2C_FIELD(p, s32 *, 12) << 8;
  u16 ox = M2C_FIELD(g, u16 *, 0xDC);
  s16 x = (px >> 16) - ox;
  u16 oy = M2C_FIELD(g, u16 *, 0xDE);
  s16 y = (py >> 16) - oy;
  if (x < 0)
  {
    x = 0;
  }
  else
  {
    if (x >= (sw - w))
    {
      x = (sw - w) - 1;
    }
  }
  if (y < 0)
  {
    y = 0;
  }
  else
  {
    if (y >= (sh - h))
    {
      y = (sh - h) - 1;
    }
  }
  gInput.unk_62 = x;
  gInput.unk_64 = y;
}

void SpeechText_Show(s32 arg0)
{
  u8 *temp_r0;
  if ((((u32) (arg0 - 0x33)) <= 5U) || (((s8) gGameState.unk_FA) != 0))
  {
    temp_r0 = Entity_Alloc();
    if (temp_r0 != 0)
    {
      Entity_Clear((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 6;
      M2C_FIELD(temp_r0, s8 *, 1) = 1;
      M2C_FIELD(temp_r0, s8 *, 2) = 1;
      M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
      M2C_FIELD(temp_r0, s32 *, 0x48) = 0x3C;
      if (gGameState.unk_10C != 0)
      {
        SpeechText_ClearWindow();
      }
      gGameState.unk_10C = temp_r0;
    }
  }
}
