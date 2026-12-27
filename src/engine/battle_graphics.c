#include "global.h"

extern void (*const gGuntzStateFuncs_04D6B4[])(void *a) __asm__("gGuntzStateFuncs");

void Guntz_Update(struct Entity *a)
{
  Player_ProcessStateRequests(a);
  Player_UpdateCharge(a, 11, 12);
  if (!(((s32) a->stats->statusFlagsOrGaugeTimer) & 0x80))
    gGuntzStateFuncs_04D6B4[a->state](a);
  Player_CollectNearbyPickup(a);
  if (MapCollision_TestMove3Way(a, &a->posX, &a->velX))
  {
    if (((s32) a->stats->statusFlagsOrGaugeTimer) & 0x1000)
    {
      a->velX = -a->velX;
      a->velZ = -a->velZ;
      a->accelX = -a->accelX;
      a->accelZ = -a->accelZ;
      m4aSongNumStart(0x232);
    }
    else
    {
      a->velX = 0;
      a->velZ = 0;
      a->accelX = 0;
      a->accelZ = 0;
    }
  }
  Player_ApplyMovement(a);
  if (!(((s32) a->stats->statusFlagsOrGaugeTimer) & 0x8000))
    Map_RunTriggerAt(gGameState.objectList, &a->posX);
  if (a->state != 5)
    Guntz_CheckDeath(a);
}

void Guntz_UnusedStub(void)
{
}

extern void (*const gAttackOriginOffsets_04D774[])(void *) __asm__("gAttackOriginOffsets");

void EntityCat4_Update(struct Entity *arg0)
{
  gAttackOriginOffsets_04D774[arg0->type](arg0);
}

s32 Battle_CalcPlayerHitEnemy(struct Entity *arg0, struct Entity *arg1, s32 arg2)
{
  struct BattleStats *t1;
  struct BattleStats *p;
  struct BattleStats *t;
  s32 kind;
  s16 a;
  s16 atk;
  s16 mag;
  s16 def;
  s16 hit;
  s16 mul;
  s16 dmg;
  u16 n;
  s32 ret;
  s32 r;
  s32 r2;
  s32 q;
  dmg = 0;
  t1 = arg1->stats;
  p = arg0->stats;
  t = t1;
  kind = arg2;
  M2C_FIELD(t, s16 *, 0x2C) = 0xB4;
  a = p->maxHp / 10;
  if (((struct BattleStats *) arg0->stats)->statusFlags & 0x40000000)
  {
    atk = p->attack * 75 / 100;
    mag = p->special * 75 / 100;
    def = p->agility * 75 / 100;
  }
  else
  {
    atk = p->attack;
    mag = p->special;
    def = p->agility;
  }
  if (kind == 1)
  {
    atk = Accessory_ApplyEffect(arg0, 7, 0, atk);
  }
  else
  {
    if (kind == 2)
    {
      atk = Accessory_ApplyEffect(arg0, 8, 0, atk);
    }
    else
    {
      if (kind == 3)
      {
        mag = Accessory_ApplyEffect(arg0, 9, 0, mag);
      }
    }
  }
  hit = 0x80 - (t->agility * gDebugAttackParams.playerHitDexScale / 10 - def) * gDebugAttackParams.playerHitRateScale / 10;
  if (hit <= 12)
  {
    hit = 13;
  }
  if (p->hp < a)
  {
    hit *= 2;
  }
  r = Random_Next() & 0x7F;
  if (kind != 3 && r > hit)
  {
    return 0;
  }
  hit = (def * gDebugAttackParams.playerCritDexScale / 10 - t->agility) * gDebugAttackParams.playerCritRateScale / 10;
  if (hit <= 0)
  {
    hit = 1;
  }
  if (p->hp < a)
  {
    hit *= 2;
  }
  if ((((u16) Random_Next()) & 0x7F) > hit)
  {
    mul = 1;
    ret = 1;
  }
  else
  {
    mul = gDebugAttackParams.playerCritMultiplier / 10;
    ret = 3;
  }
  if (gDebugAttackParams.damageFormula <= 1)
  {
    if (kind == 1)
    {
      dmg = atk * mul - t->defense;
    }
    else
    {
      if (kind == 2)
      {
        dmg = mag * mul - t->defense;
      }
    }
    if (dmg < 0)
    {
      dmg = 0;
    }
    if (kind == t1->vulnerableKind)
    {
      dmg /= 4;
    }
  }
  else
  {
    if (kind == 3)
    {
      dmg = mag * 15 / 10;
      dmg -= t->defense;
      if (arg1->flags & 0x100)
      {
        dmg /= 2;
      }
    }
    else
    {
      if (t1->vulnerableKind == 3)
      {
        dmg = 0;
      }
      else
      {
        dmg = atk;
        if (kind != t1->vulnerableKind && t1->vulnerableKind != 0)
        {
          dmg /= 4;
        }
        dmg -= t->defense;
        dmg *= mul;
      }
    }
    if (dmg < 0)
    {
      dmg = 0;
    }
  }
  t->hp -= dmg;
  if (t->hp <= 0)
  {
    t->hp = 0;
    n = (kind == 3) ? (5) : (20);
  }
  else
  {
    n = (kind == 3) ? (1) : (5);
  }
  Player_AddSpecialGauge(arg0, (s16) Accessory_ApplyEffect(arg0, 3, 0, (s16) n));
  if (dmg == 0)
  {
    ret |= 4;
  }
  return ret;
}

s32 Battle_CalcEnemyHitPlayer(struct Entity *self, struct Entity *arg1, s32 arg2)
{
  struct BattleStats *p;
  struct BattleStats *q;
  s16 a;
  s16 def;
  s16 res;
  s16 t;
  s16 mul;
  s16 dmg;
  s32 ret;
  p = self->stats;
  q = arg1->stats;
  a = q->maxHp / 10;
  if (q->statusFlags & 0x40000000)
  {
    def = q->agility * 75 / 100;
    res = q->defense * 75 / 100;
  }
  else
  {
    def = q->agility;
    res = q->defense;
  }
  t = (def * gDebugAttackParams.enemyMissDexScale / 10 - p->agility) * gDebugAttackParams.enemyMissRateScale / 10;
  if (q->hp < a)
  {
    t *= 2;
  }
  if (t <= 0)
  {
    t = 1;
  }
  else
  {
    if (t > 90)
    {
      t = 90;
    }
  }
  if ((Random_Next() & 0x7F) < t)
  {
    return 0;
  }
  t = (p->agility * gDebugAttackParams.enemyCritDexScale / 10 - def) * gDebugAttackParams.enemyCritRateScale / 10;
  if (t <= 0)
  {
    t = 1;
  }
  if ((Random_Next() & 0x7F) > t)
  {
    mul = 1;
    ret = 1;
  }
  else
  {
    mul = gDebugAttackParams.enemyCritMultiplier / 10;
    ret = 3;
  }
  if (ret & 2)
  {
    dmg = p->attack - res / 5;
  }
  else
  {
    dmg = p->attack - res * gDebugAttackParams.playerDefenseScale / 10;
  }
  dmg *= mul;
  if (dmg < 0)
  {
    dmg = 0;
  }
  if (dmg > 0)
  {
    if (self->flags & 0xE00)
    {
      Player_RollAilments(self, p->attack, arg1, res);
    }
  }
  else
  {
    ret |= 4;
  }
  dmg = Accessory_ApplyEffect(arg1, 10, 0, dmg);
  if (q->hp > a && dmg >= q->hp)
  {
    q->hp = (Random_Next() & 7) + 1;
  }
  else
  {
    q->hp -= dmg;
  }
  Player_AddSpecialGauge(arg1, (s16) Accessory_ApplyEffect(arg1, 3, 0, 10));
  if (q->hp < 0)
  {
    q->hp = 0;
  }
  return ret;
}

extern V3_04DC98 *gAttackOriginOffsets_04DC98[] __asm__("gAttackOriginOffsets");

void Battle_GetAttackOrigin(struct Entity *a, struct Vec3 *o)
{
  s32 i = ((u8 *) ((struct BattleStats *) a->stats)->attackData)[1];
  V3_04DC98 *t = gAttackOriginOffsets_04DC98[i];
  if (((u32) a->flags) & 0x8000000 && ((struct BattleStats *) a->stats)->statusFlags & 0x1000)
  {
    o->x = a->posX + ((struct Vec3 *) (&t[a->direction + 8]))->x;
    o->y = a->posY + ((struct Vec3 *) (&t[a->direction + 8]))->y;
    o->z = a->posZ + ((struct Vec3 *) (&t[a->direction + 8]))->z;
  }
  else
  {
    o->x = a->posX + ((struct Vec3 *) (&t[a->direction]))->x;
    o->y = a->posY + ((struct Vec3 *) (&t[a->direction]))->y;
    o->z = a->posZ + ((struct Vec3 *) (&t[a->direction]))->z;
  }
}

E_04DD50 *Battle_FindNearestTargetByCategory(E_04DD50 *a, s32 b)
{
  V3_04DD50 v;
  struct
  {
    u32 a : 16;
    u32 b : 16;
  } w;
  E_04DD50 *r;
  E_04DD50 *e;
  s32 best;
  s32 t;
  u32 i;
  u16 *p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  Battle_GetAttackOrigin(a, &v);
  best = 0x1000000;
  r = 0;
  e = gGameState.entities;
  for (i = 0; i < 72; i++, e++)
  {
    if (e->active == b && e != a)
    {
      t = Collision_CylinderDistSq((u8 *) &v, (u8 *) &w, (u8 *) (&e->x), (u8 *) (&e->f28));
      if (t < best)
      {
        best = t;
        r = e;
      }
    }
  }

  return r;
}

void *Battle_FindNearestTargetByFlags(E_04DDDC *a, s32 b)
{
  V3_04DDDC v;
  struct
  {
    u32 a : 16;
    u32 b : 16;
  } w;
  E_04DDDC *r;
  E_04DDDC *e;
  s32 best;
  s32 t;
  u32 i;
  u16 *p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  Battle_GetAttackOrigin(a, &v);
  best = 0x1000000;
  r = 0;
  e = gGameState.entities;
  for (i = 0; i < 72; i++, e++)
  {
    if (e->fl & b && e != a)
    {
      t = Collision_CylinderDistSq((u8 *) &v, (u8 *) &w, (u8 *) (&e->x), (u8 *) (&e->f28));
      if (t < best)
      {
        best = t;
        r = e;
      }
    }
  }

  return r;
}

struct Entity *Battle_ResolveHit(struct Entity *arg0, struct Entity *arg1, s32 arg2)
{
  struct Pos3_04DE6C v;
  struct Entity *pl;
  struct BattleStats *st;
  s32 ret;
  s32 d;
  if (((struct BattleStats *) arg1->stats)->hp == 0 || arg1->flags & 0x40000)
  {
    return 0;
  }
  pl = gGameState.playerEntity;
  st = pl->stats;
  if (arg0->active == 1)
  {
    ret = Battle_CalcPlayerHitEnemy(arg0, arg1, arg2);
    if (ret != 0)
    {
      d = ((s32 (*)(struct Pos3_04DE6C *a, struct Pos3_04DE6C *b, struct Pos3_04DE6C *o)) Vec3_GetDirection8)(&arg0->posX, &arg1->posX, &v);
      if (((s32 (*)(struct Pos3_04DE6C *a, struct Pos3_04DE6C *b, struct Pos3_04DE6C *o)) Vec3_GetDirection8)(&arg1->posX, &pl->posX, &v) == d)
      {
        d = d + 4 & 7;
      }
      if (arg1->onHit != 0)
      {
        if (arg0->flags & 0x02000000)
        {
          arg1->onHit(arg0, arg1, d, 0x80000000, arg2);
        }
        else
        {
          arg1->onHit(arg0, arg1, d, 0, arg2);
        }
      }
      else
      {
        Entity_Noop3(arg1, d, 0);
      }
      ((void (*)(struct Pos3_04DE6C *)) DefeatEffect_Spawn)(&arg1->posX);
      if (ret & 2)
      {
        if (!(arg1->flags & 0x400000))
        {
          ((void (*)(struct Pos3_04DE6C *, u32)) HitParticles_SpawnBurst)(&arg1->posX, 0);
          arg0->flags |= 0x40000000;
          arg1->flags |= 0x20000000;
          m4aSongNumStart(0x67);
        }
      }
      else
      {
        if (ret & 4)
        {
          if (!(arg1->flags & 0x400000))
          {
            ((void (*)(struct Pos3_04DE6C *, u32)) HitParticles_SpawnBurst)(&arg1->posX, 4);
            m4aSongNumStart(0x25C);
          }
        }
        else
        {
          if (!(arg1->flags & 0x400000))
          {
            m4aSongNumStart(0x66);
          }
        }
      }
    }
    else
    {
      ((void (*)(struct Pos3_04DE6C *, u32)) HitParticles_SpawnBurst)(&arg1->posX, 3);
      m4aSongNumStart(0x68);
      if ((gGameState.hitVoiceCounter++ & 7) == 0)
      {
        Character_PlayVoice(gGameState.activeCharacter, 10);
        SpeechText_Show(((s8) st->characterIndex) * 16 + 17);
      }
    }
  }
  else
  {
    ret = Battle_CalcEnemyHitPlayer(arg0, arg1, 0);
    if (ret != 0)
    {
      d = ((s32 (*)(struct Pos3_04DE6C *a, struct Pos3_04DE6C *b, struct Pos3_04DE6C *o)) Vec3_GetDirection8)(&arg0->posX, &arg1->posX, &v);
      Player_Knockback(arg1, d, ret & 3, 1);
      if (ret & 2)
      {
        ((void (*)(struct Pos3_04DE6C *, u32)) HitParticles_SpawnBurst)(&arg1->posX, 1);
        arg0->flags |= 0x40000000;
        arg1->flags |= 0x20000000;
        m4aSongNumStart(0x63);
      }
      else
      {
        if (ret & 4)
        {
          ((void (*)(struct Pos3_04DE6C *, u32)) HitParticles_SpawnBurst)(&arg1->posX, 4);
          m4aSongNumStart(0x255);
        }
      }
    }
    else
    {
      ((void (*)(struct Pos3_04DE6C *, u32)) HitParticles_SpawnBurst)(&arg1->posX, 2);
      m4aSongNumStart(0x61);
      if ((gGameState.hitVoiceCounter++ & 7) == 0)
      {
        Character_PlayVoice(gGameState.activeCharacter, 11);
        SpeechText_Show(((s8) st->characterIndex) * 16 + 16);
      }
    }
  }
  return arg1;
}

struct Entity *Battle_AttackNearest(struct Entity *self, s32 arg1, s32 arg2, s32 arg3)
{
  void *v1;
  struct BattleStats *v0;
  u32 temp_r0;
  struct Entity *var_r1;
  v0 = self->stats;
  v1 = v0->attackData;
  temp_r0 = M2C_FIELD(v1, volatile u16 *, 0x1A);
  var_r1 = 0;
  switch (temp_r0)
  {
    case 1:
      var_r1 = Battle_FindNearestTargetByCategory(self, arg2);
      block_6:
    var_r1 = var_r1;

      break;

    case 2:
      var_r1 = Battle_FindNearestTargetByFlags(self, arg2);
      goto block_6;

    case 0:
      break;

  }

  if (0 != var_r1)
  {
    if (0 <= var_r1->flags)
    {
      var_r1 = Battle_ResolveHit(self, var_r1, arg1 & 3);
      goto block_11;
    }
    return 0;
  }
  block_11:
  return var_r1;

}

E_04E124 *Battle_NextTargetInRange(E_04E124 *a, s32 b, u32 *c)
{
  V3_04E124 v;
  struct
  {
    u32 a : 16;
    u32 b : 16;
  } w;
  E_04E124 *e;
  u32 i;
  u16 *p;
  if (*c > 71)
    return 0;
  p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  Battle_GetAttackOrigin(a, &v);
  e = M2C_FIELD((u8 *) (&gGameState), E_04E124 **, 0x130) + *c;
  for (i = *c; i < 72; i++, e++)
  {
    (*c)++;
    if (e->fl & b && e != a && Collision_CylinderDistSq((u8 *) (&v), (u8 *) (&w), (u8 *) (&e->x), (u8 *) (&e->f28)) != 0x1000000)
      return e;
  }

  return 0;
}

E_04E1C8 *Battle_TestTargetAtIndex(E_04E1C8 *a, s32 b, u32 *c)
{
  V3_04E1C8 v;
  struct
  {
    u32 a : 16;
    u32 b : 16;
  } w;
  E_04E1C8 *e;
  u16 *p;
  if (*c > 71)
    *c = 0;
  p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  Battle_GetAttackOrigin(a, &v);
  e = M2C_FIELD((u8 *) (&gGameState), E_04E1C8 **, 0x130) + *c;
  (*c)++;
  if (!(e->fl & b) || e == a || Collision_CylinderDistSq((u8 *) (&v), (u8 *) (&w), (u8 *) (&e->x), (u8 *) (&e->f28)) == 0x1000000)
    return 0;
  return e;
}

struct Entity *Battle_AttackNext(struct Entity *a, s32 b, s32 c, struct Vec3 *d)
{
  u32 k = M2C_FIELD(((struct BattleStats *) a->stats)->attackData, u16 *, 26);
  struct Entity *r = 0;
  switch (k)
  {
    case 0:

    default:
      break;

    case 1:
      r = Battle_NextTargetInRange(a, c, d);
      break;

    case 2:

    case 3:
      r = Battle_TestTargetAtIndex(a, c, d);
      break;

  }

  if (r)
  {
    if (((u32) r->flags) & 0x80400000)
    {
      return 0;
    }
    Battle_ResolveHit(a, r, b & 3);
  }
  return r;
}

struct EnemyStatsEntry *EnemyStats_GetEntry(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = M2C_FIELD(gEnemyStats, s32 *, 8) + gEnemyStats;
  return v0 + arg1 * 0x30;
}

s32 EnemyStats_GetNibbles(s32 arg0, struct EnemyDropDigits *arg1)
{
  u8 *v0;
  struct EnemyStatsEntry *temp_r3;
  v0 = M2C_FIELD(gEnemyStats, s32 *, 8) + gEnemyStats;
  temp_r3 = v0 + arg0 * 0x30;
  arg1->itemCharacter = temp_r3->dropCharacter & 0xF;
  arg1->itemCategory = temp_r3->dropCategoryHundreds >> 4;
  arg1->itemHundreds = 0xF & temp_r3->dropCategoryHundreds;
  arg1->itemTens = temp_r3->dropTensOnes >> 4;
  arg1->itemOnes = 0xF & temp_r3->dropTensOnes;
  return 1;
}

void EnemyStats_CopyToEntity(struct Entity *self, s32 arg1)
{
  u8 *v0;
  struct EnemyStatsEntry *temp_r3;
  v0 = gEnemyStats;
  temp_r3 = M2C_FIELD(v0, s32 *, 8) + v0 + arg1 * 0x30;
  ((struct EnemyStatsStats *) self->stats)->hp = temp_r3->hp;
  ((struct EnemyStatsStats *) self->stats)->maxHp = temp_r3->hp;
  ((struct EnemyStatsStats *) self->stats)->attack = temp_r3->attack;
  ((struct EnemyStatsStats *) self->stats)->special = temp_r3->attack;
  ((struct EnemyStatsStats *) self->stats)->defense = (u16) temp_r3->defense;
  ((struct EnemyStatsStats *) self->stats)->agility = (u16) temp_r3->agility;
  ((struct EnemyStatsStats *) self->stats)->vulnerableKind = (u8) temp_r3->vulnerableKind;
}

s16 EnemyStats_GetHp(s32 arg0)
{
  s32 v2;
  u8 *v1;
  u8 *v0;
  v1 = gEnemyStats;
  v0 = M2C_FIELD(v1, s32 *, 8) + v1;
  v2 = 0x30 * arg0;
  return ((struct EnemyStatsEntry *) (v0 + v2))->hp;
}

extern s32 gEnemyStats_04E360[] __asm__("gEnemyStats");

void Enemy_DropRewards(struct Entity *a, struct Vec3 *b, s32 c)
{
  LT_04E360 *p = gEnemyStats_04E360[2] + ((s32) gEnemyStats_04E360);
  u8 *q;
  s32 i;
  s32 t;
  s16 r;
  p += c;
  q = a->stats->placementOrCharacterRecord;
  Map_SpawnSectionRewards(a, q);
  if (((u8) (q[24] - 1)) <= 1)
  {
    t = EnemyList_GetSpecialIndex(q);
    if (t >= 0)
      Pickup_SpawnKeyDrop(b, M2C_FIELD(q, s8 *, 24), t);
  }
  r = Random_Next() % 10000;
  if (r < 0)
    r = -r;
  if (r < p->rate)
    Pickup_SpawnEnemyDrop(b, c);
  for (i = 0; i < 5; i++)
    if (p->a[i])
    Pickup_Scatter(b, 0, i, p->a[i]);

  for (i = 0; i < 5; i++)
    if (p->b[i])
    Pickup_Scatter(b, 1, i, p->b[i]);

}

s32 BytePair_GetCompressedSize(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 0);
}

s32 BytePair_GetDecompressedSize(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 4);
}

s32 BytePair_Decompress(u32 *arg0, s32 arg1)
{
  u8 L[256];
  u8 R[256];
  u8 S[32];
  s32 c;
  s32 cnt;
  s32 j;
  s32 size;
  u32 n = *arg0;
  u8 *in = arg0;
  u8 *out = arg1;
  u32 i = 8;
  s32 o = 0;
  if (i < n)
  {
    do
    {
      cnt = in[i++];
      {
        u8 *p;
        for (j = 255, p = &L[255]; j >= 0; j--)
        {
          *(p--) = j;
        }

      }
      for (c = 0;;)
      {
        if (cnt > 127)
        {
          c += cnt - 127;
          cnt = 0;
        }
        if (c == 256)
        {
          break;
        }
        for (j = 0; j <= cnt; j++, c++)
        {
          L[c] = in[i++];
          if (c != L[c])
          {
            R[c] = in[i++];
          }
        }

        if (c == 256)
        {
          break;
        }
        cnt = in[i++];
      }

      size = in[i++] << 8;
      size += in[i++];
      for (j = 0;;)
      {
        if (j)
        {
          c = S[--j];
        }
        else
        {
          if (!(size--))
          {
            break;
          }
          c = in[i++];
        }
        if (c == L[c])
        {
          out[o++] = c;
        }
        else
        {
          S[j++] = R[c];
          S[j++] = L[c];
        }
      }

    }
    while (i < n);
  }
  return o;
}

s16 Ct_GetWidth(struct FileData *arg0)
{
  return arg0->unk_02;
}

s16 Ct_GetHeight(struct FileData *arg0)
{
  return *((s16 *) (&arg0->unk_04));
}

s16 Ct_GetTileSetWidth(struct FileData *arg0)
{
  return *((s16 *) (&arg0->unk_0C));
}

s16 Ct_GetTileSetHeight(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 0xE);
}

s32 Ct_GetTileSize(struct FileData *arg0)
{
  return arg0->unk_10;
}

s32 Ct_GetMapSize(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 0x18);
}

u8 Ct_GetPaletteCount(struct FileData *arg0)
{
  return M2C_FIELD(arg0, u8 *, 7);
}

u8 Ct_GetBpp(struct FileData *arg0)
{
  return M2C_FIELD(arg0, u8 *, 6);
}

struct FileData *Ct_GetTiles(struct FileData *arg0)
{
  return ((u8 *) arg0) + arg0->unk_14;
}

struct FileData *Ct_GetMap(struct FileData *arg0)
{
  return ((u8 *) arg0) + ((s32) arg0->unk_1C);
}

struct FileData *Ct_GetPalettes(struct FileData *arg0)
{
  return ((u8 *) arg0) + ((s32) arg0->unk_08);
}

struct D_04E594 { u32 s, d, c; };

s32 Ct_LoadBgTiles(struct FileData *a, u32 b, s32 c)
{
  b += 0x6000000;
  if (c)
  {
    volatile struct D_04E594 *d = 0x40000D4;
    d->s = ((u8 *) a) + a->unk_14;
    d->d = b;
    d->c = a->unk_10 / 4 | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(((u8 *) a) + a->unk_14, b, a->unk_10 / 4 & 0x1FFFFF | 0x4000000);
  }
  return a->unk_10;
}

struct D_04E5EC { u32 s, d, c; };

s32 Ct_LoadObjTiles(struct FileData *a, u32 b, s32 c)
{
  b += 0x6010000;
  if (c)
  {
    volatile struct D_04E5EC *d = 0x40000D4;
    d->s = ((u8 *) a) + a->unk_14;
    d->d = b;
    d->c = a->unk_10 / 4 | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(((u8 *) a) + a->unk_14, b, a->unk_10 / 4 & 0x1FFFFF | 0x4000000);
  }
  return a->unk_10;
}

s32 Ct_LoadBgTilesShiftPalette(struct FileData *a, u32 b, s32 c, s32 d)
{
  u32 *p;
  u8 *q;
  s32 i;
  if (M2C_FIELD(a, u8 *, 6) != 8)
  {
    return 0;
  }
  p = b + 0x6000000;
  q = ((u8 *) a) + a->unk_14;
  c <<= 4;
  for (i = 0; i < a->unk_10; i += 4)
  {
    *(p++) = *((u8 *) (&((struct FileData *) q)->unk_00)) + c & 0xFF | (M2C_FIELD((struct FileData *) q, u8 *, 1) + c & 0xFF) << 8 | (*((u8 *) (&((struct FileData *) q)->unk_02)) + c & 0xFF) << 16 | (M2C_FIELD((struct FileData *) q, u8 *, 3) + c & 0xFF) << 24;
    q += 4;
  }

  return a->unk_10;
}

s32 Ct_LoadBgTilesShiftPaletteKeep0(struct FileData *a, s32 b, s32 c)
{
  u32 *o;
  u8 *p;
  s32 i;
  u32 v;
  if (M2C_FIELD(a, u8 *, 6) != 8)
  {
    return 0;
  }
  o = b + 0x6000000;
  p = ((u8 *) a) + a->unk_14;
  c <<= 4;
  for (i = 0; i < a->unk_10; i += 4)
  {
    v = 0;
    if (*((u8 *) (&((struct FileData *) p)->unk_00)))
    {
      v = *((u8 *) (&((struct FileData *) p)->unk_00)) + c & 0xFF;
    }
    if (M2C_FIELD((struct FileData *) p, u8 *, 1))
    {
      v |= (M2C_FIELD((struct FileData *) p, u8 *, 1) + c & 0xFF) << 8;
    }
    if (*((u8 *) (&((struct FileData *) p)->unk_02)))
    {
      v |= (*((u8 *) (&((struct FileData *) p)->unk_02)) + c & 0xFF) << 16;
    }
    if (M2C_FIELD((struct FileData *) p, u8 *, 3))
    {
      v |= (M2C_FIELD((struct FileData *) p, u8 *, 3) + c & 0xFF) << 24;
    }
    *(o++) = v;
    p += 4;
  }

  return a->unk_10;
}

struct D_04E710 { u32 s, d, c; };

s32 Ct_CopyMap(struct CtInfo2 *a, void *b, s32 c)
{
  if (c)
  {
    volatile struct D_04E710 *d = 0x40000D4;
    d->s = ((u8 *) a) + a->tilemapOffset;
    d->d = b;
    d->c = a->tilemapSize / 4 | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(((u8 *) a) + a->tilemapOffset, b, a->tilemapSize / 4 & 0x1FFFFF | 0x4000000);
  }
  return a->tilemapSize;
}

s32 Ct_DrawMapToScreenblock(struct FileData *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  struct FileData *m = arg0;
  u16 *s;
  u16 *d;
  s32 w;
  s32 h;
  s32 i;
  s32 j;
  s32 base;
  s32 t;
  int new_var;
  s32 ret;
  s = ((u8 *) m) + ((s32) m->unk_1C);
  arg4 &= 0x1F;
  arg5 &= 0x1F;
  w = ((s16) m->unk_02) / 8;
  h = *((s16 *) (&m->unk_04)) / 8;
  arg3 &= 0x1F;
  t = arg3 << 11;
  arg4 = arg4 * 2 + 0x06000000;
  base = t + arg4 + (arg5 << 6);
  i = 0;
  ret = m->unk_18;
  for (; i < h; i++)
  {
    d = base + i * 64;
    for (j = 0; j < w; j++, s++, d++)
    {
      new_var = (((struct FileData *) s)->unk_00 & 0x3FF) + arg1 & 0x3FF | ((((struct FileData *) s)->unk_00 >> 12) + arg2 & 0xF) << 12 | ((struct FileData *) s)->unk_00 & 0xC00;
      *d = new_var;
    }

  }

  return m->unk_18;
}

s32 Ct_DrawMapToVram(struct FileData *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  struct FileData *m = arg0;
  u16 *s;
  u16 *d;
  s32 h;
  unsigned long new_var;
  s32 w;
  s32 i;
  s32 j;
  s32 ret;
  s = ((u8 *) m) + ((s32) m->unk_1C);
  w = ((s16) m->unk_02) / 8;
  h = *((s16 *) (&m->unk_04)) / 8;
  s = ((u8 *) m) + ((s32) m->unk_1C);
  arg3 += 0x06000000;
  i = 0;
  ret = m->unk_18;
  for (; i < h; i++)
  {
    d = arg3 + i * 64;
    for (j = 0; j < w; j++, s++, d++)
    {
      new_var = (((struct FileData *) s)->unk_00 & 0x3FF) + arg1 & 0x3FF | ((((struct FileData *) s)->unk_00 >> 12) + arg2 & 0xF) * 0x1000 | ((struct FileData *) s)->unk_00 & 0xC00;
      *d = new_var;
    }

  }

  return m->unk_18;
}

s32 Ct_DrawMapToBuffer(struct CtHeader *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  struct CtHeader *m = arg0;
  u16 *s;
  u16 *d;
  s32 h;
  s32 w;
  s32 i;
  s32 j;
  s32 ret;
  s32 new_var;
  s = ((u8 *) m) + m->tilemapOffset;
  w = m->width / 8;
  h = m->height / 8;
  s = ((u8 *) m) + m->tilemapOffset;
  new_var = h;
  i = 0;
  ret = m->tilemapSize;
  for (; i < new_var; i++)
  {
    d = arg3 + 64 * i;
    for (j = 0; j < w; j++, s++, d++)
    {
      ret = (*s & 0x3FF) + arg1 & 0x3FF | 8 * (((*s >> 12) + arg2 & 0xF) * 512) | *s & 0xC00;
      *d = ret;
    }

  }

  return m->tilemapSize;
}

s32 Ct_LoadPalettes(struct FileData *a, s32 b, s32 c)
{
  u32 n = M2C_FIELD(a, u8 *, 7);
  if (n == 0)
  {
    return 0;
  }
  if (n > 16)
  {
    n = 16;
  }
  c &= 1;
  b &= 15;
  return ((s32 (*)(s32, s32, s32, u8 *)) Palette_Load)(b, c, n, ((u8 *) a) + ((s32) a->unk_08));
}

s32 Ct_LoadPaletteRange(struct FileData *a, s32 b, s32 c, u32 d, s32 e)
{
  u32 n = d;
  if (n == 0)
  {
    return 0;
  }
  if (n > 16)
  {
    n = 16;
  }
  e &= 1;
  b &= 15;
  return ((s32 (*)(s32, s32, s32, u8 *)) Palette_Load)(b, e, n, ((u8 *) a) + ((s32) a->unk_08) + c * 32);
}

struct FileData *Ct_GetPalette(struct FileData *arg0, s32 arg1)
{
  return ((u8 *) arg0) + ((s32) arg0->unk_08) + (arg1 << 5);
}

u16 Ct_GetPaletteColor(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *v1;
  v1 = M2C_FIELD(arg0, s32 *, 8) + arg0 + (arg1 << 5);
  return M2C_FIELD(2 * arg2 + v1, u16 *, 0);
}

void DebugText_Init(void)
{
}
