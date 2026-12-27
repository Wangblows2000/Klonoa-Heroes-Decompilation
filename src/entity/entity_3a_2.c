#include "global.h"

void Entity3A_State0(struct Entity *None)
{
}

s32 Entity3A_CountMinions(struct Entity3AWork *arg0)
{
  s32 var_r3;
  s32 var_r5;
  u8 *var_r2;
  struct Entity3AInfo2 *temp_r1;
  var_r5 = 0;
  var_r2 = arg0->spawnedEntities;
  var_r3 = 9;
  do
  {
    temp_r1 = M2C_FIELD(var_r2, void **, 0);
    if (temp_r1 != 0 && temp_r1->active == 3 && temp_r1->type == arg0->minionType)
    {
      var_r5 += 1;
    }
    var_r2 += 4;
    var_r3 -= 1;
  }
  while (var_r3 >= 0);
  return var_r5;
}

void Entity3A_KillMinions(struct Entity3AWork *arg0)
{
  s32 i;
  void **q = arg0->spawnedEntities;
  for (i = 0; i < 10; q++, i++)
  {
    struct Entity3AInfo2 *p = *q;
    if (p == 0)
    {
      continue;
    }
    if (p->active == 3 && p->type == arg0->minionType)
    {
      p->flags |= 0x80000;
    }
    *q = 0;
  }

}

void Entity3A_State1_Sub1(struct Entity *self, struct Entity3AWork *data)
{
  struct EnemyStatsEntry *temp_r0;
  EnemyPalette_Reset();
  self->callback = Entity3A_DrawForms1And2;
  self->onHit = Entity3A_NoHitReaction;
  Sprite_InitEnemyMinPalettes(self->sprite, 0x3A, 3);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xE);
  Entity_SetHitboxSize(self, 0x10, 0x30);
  self->flags |= 0x100;
  data->offscreenArrow = Entity6F_SpawnOffscreenArrow(self, 0x38U, 0x18U, 0x20U, 0x20);
  temp_r0 = EnemyStats_GetEntry(0, self->type);
  self->stats->maxHp = temp_r0->typeParam1;
  self->stats->hp = temp_r0->typeParam1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(self, 0x96);
  }
  EnemyGauge_CreateForEntity(self, 0);
  data->waveIndex = 0;
  data->flags = 0;
  data->counter = 0x96;
  self->substate = 4;
  data->nextSubstate = 2;
  BossTimer_Resume();
}

void Entity3A_State1_Sub2(struct Entity *self, struct Entity3AWork *data)
{
  u8 t[24];
  s32 n;
  memcpy(t, gEntity3AState1ActionTable, 24);
  Sprite_SetAnim(self->sprite, self->direction, 0xE);
  n = Entity3A_CountMinions(data);
  if (n > 3)
  {
    if (data->counter2 > 0)
    {
      n = 2;
    }
    else
    {
      n = 1;
    }
  }
  else
  {
    if (n > 0)
    {
      n = 1;
    }
    else
    {
      n = 0;
    }
  }
  switch (t[(Random_Next() & 7) + n * 8])
  {
    default:

    case 0:
      self->substate = 3;
      break;

    case 1:
      self->substate = 5;
      break;

    case 2:
      self->substate = 8;
      break;

    case 3:
      self->substate = 0xC;
      break;

    case 4:
      self->substate = 0x11;
      break;

  }

}

void Entity3A_State1_Sub3(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->counter = 0x3C;
  self->substate = 4;
  data->nextSubstate = 2;
}

void Entity3A_State1_Sub4(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    self->substate = data->nextSubstate;
  }
}

void Entity3A_State1_Sub5(struct Entity *self, struct Entity3AWork *data)
{
  data->direction = Entity_GetDirection8ToPlayer(self);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xB);
  self->substate = 6;
}

void Entity3A_State1_Sub6(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Vec3_FromDirection(data->direction, &self->velX, 1, 2);
    data->counter = Random_Next() % 60 + 0x3C;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xC);
    self->substate = 7;
  }
}

void Entity3A_State1_Sub7(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 2;
  }
}

void Entity3A_State1_Sub8(struct Entity *self, struct Entity3AWork *data)
{
  Entity3A_KillMinions(data);
  data->counter = 0x5A;
  self->substate = 4;
  data->nextSubstate = 9;
}

void Entity3A_State1_Sub9(struct Entity *self, struct Entity3AWork *data)
{
  u8 t[6][2];
  s32 i;
  memcpy(t, gEntity3AMinionWaves, 12);
  EnemyPalette_Reset();
  Sprite_InitEnemyMinPalettes(self->sprite, 0x3A, 3);
  i = data->waveIndex;
  if (t[i][0] != 0xFF)
  {
    data->waveIndex += 1;
  }
  else
  {
    if (self->stats->hp < self->stats->maxHp)
    {
      if (Random_Next() % 100 > 0x28)
      {
        i = Random_Next() % (data->waveIndex - 1);
      }
      else
      {
        i = data->waveIndex - 1;
      }
    }
    else
    {
      i = Random_Next() % data->waveIndex;
    }
  }
  data->minionType = t[i][0];
  data->minionCount = t[i][1];
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, self->direction, 3);
  m4aSongNumStart(0xED);
  self->substate = 0xA;
}

void Entity3A_State1_Sub10(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter = 0;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
    self->substate = 0xB;
  }
}

void Entity3A_State1_Sub11(struct Entity *self, struct Entity3AWork *data)
{
  s32 a;
  s32 x;
  s32 z;
  struct Entity *p;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    s16 *t = gSineTable;
    a = (data->counter << 8) / data->minionCount;
    x = self->posX + (t[a + 0x40 & 0xFF] >> 4 << 6);
    z = self->posZ + (t[a & 0xFF] >> 4 << 6);
    if (CollisionMap_GetWallTypeAt(x, z) == 0)
    {
      p = ((u8 *) data) + (data->counter * 32 + 0x34);
      {
        volatile u32 tmp = 0;
        volatile u32 *d = 0x040000D4;
        d[0] = &tmp;
        d[1] = p;
        d[2] = 0x85000008;
        d[2];
      }
      M2C_FIELD(p, s16 *, 0) = data->minionType;
      p->state = 0;
      p->substate = 0;
      p->posY = 0x64;
      p->posZ = 0x64;
      p->velX = 0x64;
      *((s16 *) (&p->posX)) = x >> 8;
      M2C_FIELD(p, s16 *, 6) = z >> 8;
      Entity8B_SpawnWithResult(p, ((u8 *) data) + (data->counter * 4 + 0x234));
    }
    data->counter += 1;
    if (data->counter >= data->minionCount)
    {
      data->counter2 = 0x4B0;
      data->counter = 0x3C;
      data->nextSubstate = 2;
      self->substate = 4;
    }
  }
}

void Entity3A_State1_Sub12(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->counter = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xF);
  self->substate = 0xD;
  m4aSongNumStart(0xEF);
}

void Entity3A_State1_Sub13(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xD);
    data->counter = 0x78U;
    self->substate = 0xE;
    data->shotsLeft = 3;
  }
}

void Entity3A_State1_Sub14(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  data->counter -= 1;
  if (data->counter == 0x3C)
  {
    self->substate = 0xF;
  }
}

void Entity3A_State1_Sub15(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if (--data->counter <= 0)
  {
    struct Entity *p;
    v.x = self->posX - 0x1800;
    v.y = self->posY + 0x4100;
    v.z = self->posZ;
    p = Entity_FindPlayerInRadius(self, 0xB504);
    if (p)
    {
      Entity6D_Spawn(&v, &p->posX, 30);
    }
    else
    {
      Entity6D_Spawn(&v, &self->posX, 30);
    }
    if (--data->shotsLeft <= 0)
    {
      data->counter = 60;
      self->substate = 16;
    }
    else
    {
      data->counter = 60;
    }
  }
}

void Entity3A_State1_Sub16(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State1_Sub17(struct Entity *self, struct Entity3AWork *data)
{
  self->velX = (self->velY = (self->velZ = 0));
  Sprite_SetAnim(self->sprite, self->direction, 1);
  ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle = 0x14;
  self->callback = Entity3A_DrawStretched;
  self->substate = 0x12;
  m4aSongNumStart(0xF1);
  self->flags |= 0x20000;
  self->flags |= 0x80000000;
  data->flags |= 0x10;
}

void Entity3A_State1_Sub18(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle - 1;
  ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle = 1;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
    self->callback = Entity3A_DrawForms1And2;
    self->substate = 0x13;
    Sprite_ClearShadow(self->sprite);
  }
}

void Entity3A_State1_Sub19(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
    data->counter = 0x12C;
    self->substate = 0x14;
  }
}

void Entity3A_State1_Sub20(struct Entity *e, struct Entity3AWork *p)
{
  s32 a;
  s32 x;
  s32 z;
  if (--p->counter <= 0)
  {
    Sprite_SetAnim(e->sprite, e->direction, 8);
    p->counter = 4;
    e->velX = (e->velY = (e->velZ = 0));
    e->substate = 21;
    return;
  }
  if (p->flags & 1)
  {
    e->velX = -e->velX;
    e->velZ = -e->velZ;
  }
  a = Entity_GetAngleToPlayer(e);
  x = (gSineTable[a + 0x40 & 0xFF] >> 4) / 8;
  z = (gSineTable[a & 0xFF] >> 4) / 8;
  e->velX += x;
  e->velZ += z;
  VecXZ_ClampAndDecelerate(&e->velX, 0x180, 0x18);
}

void Entity3A_State1_Sub21(struct Entity *self, struct Entity3AWork *data)
{
  s32 v0;
  struct Vec3 sp0;
  struct Entity *temp_r0;
  struct Vec3 *temp_r7;
  if (((s16) ((u16) data->counter)) == 0)
  {
    Entity_SetAttackRecord(self, 0xA);
    temp_r0 = Battle_AttackNearest(self, self->attackKindOrParam, 1, 0);
    temp_r7 = &self->posX;
    if (temp_r0 != 0)
    {
      Player_RequestKnockback(temp_r0, Vec3_GetDirection8(temp_r7, &temp_r0->posX, &sp0), 2, 1);
    }
    Entity_ResetAttackRecord(self);
    Entity96_Spawn(temp_r7, 0x180);
    Sprite_SetShadow(self->sprite, 4);
    m4aSongNumStart(0xF2);
    data->counter = ((u16) data->counter) - 1;
  }
  else
  {
    data->counter = ((u16) data->counter) - 1;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->flags = 0xFFEF & data->flags;
    v0 = self->flags & 0xFFFDFFFF;
    self->flags = v0 & 0x7FFFFFFF;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xE);
    data->counter = 0x8CU;
    self->substate = 4;
    data->nextSubstate = 2;
  }
}

void Entity3A_State1_Sub22(struct Entity *self)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->callback = Entity3A_DrawForms1And2;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->substate = 0x17;
}

void Entity3A_State1_Sub23(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
    data->counter = 0xA;
    data->effectTick = 0;
    self->substate = 0x18;
    m4aSongNumStart(0xF3);
  }
}

void Entity3A_State1_Sub24(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter -= 1;
    if (((s32) data->counter) <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 7);
      self->substate = 0x19;
      Sound_StopSongIfCurrent(0xF3);
    }
  }
}

void Entity3A_State1_Sub25(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 9);
    self->substate = 0x1A;
    data->counter = 0x14;
    data->effectTick = 0;
    m4aSongNumStart(0xF4);
    m4aSongNumStart(0x108);
  }
}

typedef struct { s32 x, y, z; } V3_01A57C;

void Entity3A_State1_Sub26(struct Entity *e, struct Entity3AWork *p)
{
  V3_01A57C v;
  s32 a;
  s32 b;
  if (Sprite_IsAnimDone(e->sprite))
  {
    if (p->counter == 0)
    {
      e->substate = 27;
      DelayedMapExit_Spawn(0, 2);
      Sound_StopSongIfCurrent(0x108);
    }
    else
      p->counter--;
  }
  p->effectTick = (p->effectTick + 1) % 8;
  if (p->effectTick == 0)
  {
    a = Random_Next() % 48;
    a = a * 256 + -0x1800;
    b = e->posX;
    b += a;
    v.x = b;
    ((struct Entity *) &v)->posX = e->posY;
    a = Random_Next() % 48;
    a = a * 256 + -0x1800;
    b = e->posZ;
    b += a;
    ((struct Entity *) &v)->posY = b;
    Entity8A_Spawn((struct Entity *) &v, 0x180);
  }
}

void Entity3A_State1_Sub27(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  s32 a;
  s32 b;
  data->effectTick = (data->effectTick + 1) % 8;
  if (data->effectTick == 0)
  {
    a = Random_Next() % 48 * 256;
    a += -0x1800;
    v.x = self->posX + a;
    ((struct Entity *) &v)->posX = self->posY;
    b = Random_Next() % 48 * 256;
    b += -0x1800;
    ((struct Entity *) &v)->posY = self->posZ + b;
    Entity8A_Spawn(&v, 0x180);
  }
}

void Entity3A_State1(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  struct Vec3 w;
  s32 d;
  struct Entity *t;
  if (!(data->flags & 0x8010))
  {
    t = Entity_CheckPlayerContact(self, (data->flags & 8) == 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 2, 1);
      data->flags |= 8;
    }
    else
    {
      data->flags &= ~8;
    }
  }
  gEntity3AState1SubTable[self->substate](self, data);
  if (self->active != 0)
  {
    v.x = (((struct Entity *) &v)->posX = (((struct Entity *) &v)->posY = 0));
    d = Vec3_GetDirection8(&v, &self->velX, &w);
    if (MapCollision_TestDir(&self->posX, d) == 0)
    {
      self->posX += self->velX;
      self->posZ += self->velZ;
      data->flags &= ~1;
    }
    else
    {
      data->flags |= 1;
    }
    if (data->counter2 > 0)
    {
      data->counter2 -= 1;
    }
    if (!(data->flags & 0x8000))
    {
      if (self->stats->hp <= 0)
      {
        data->flags |= 0x8000;
        self->substate = 0x16;
        BossTimer_Stop();
        BossTimer_Save();
      }
    }
    else
    {
      Entity3A_KillMinions(data);
    }
  }
}

extern u8 gEntity3APartAnimIds_01A770[][2] __asm__("gEntity3APartAnimIds");

void Entity3A_SetPartAnimations(struct Entity3AWork *arg0, s32 arg1)
{
  struct Entity *p;
  arg0->partAnim = arg1;
  arg1 *= 3;
  if (ENTITY_DATA(arg0->part0, Entity3AData)->orbitRadiusOrPartFlags & 0x8000)
  {
    arg1 += 2;
  }
  else
  {
    if (ENTITY_DATA(arg0->part1, Entity3AData)->orbitRadiusOrPartFlags & 0x8000)
    {
      arg1 += 1;
    }
  }
  p = arg0->part0;
  if (ENTITY_DATA(p, Entity3AData)->orbitRadiusOrPartFlags & 0x8000)
  {
    Sprite_SetPaletteOffsets(p->sprite, 1, p->type);
  }
  else
  {
    Sprite_SetPaletteOffsets(p->sprite, 0, p->type);
  }
  Sprite_SetAnim(p->sprite, p->direction, gEntity3APartAnimIds_01A770[arg1][0]);
  Sprite_ReloadPalettes(p->sprite, p->type);
  p = arg0->part1;
  if (ENTITY_DATA(p, Entity3AData)->orbitRadiusOrPartFlags & 0x8000)
  {
    Sprite_SetPaletteOffsets(p->sprite, 1, p->type);
  }
  else
  {
    Sprite_SetPaletteOffsets(p->sprite, 0, p->type);
  }
  Sprite_SetAnim(p->sprite, p->direction, gEntity3APartAnimIds_01A770[arg1][1]);
  Sprite_ReloadPalettes(p->sprite, p->type);
}

typedef struct St_s01A830 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_01A830;
typedef struct Ent_s01A830 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01A830 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01A830;
typedef struct Li_s01A830 { u8 p[0x234]; Ent_01A830 *l[8]; } Li_01A830;

void Entity3A_KillEntity7AShots(struct Entity3AWork *a)
{
  s32 i;
  for (i = 0; i < 8; i++)
  {
    if (((Li_01A830 *) a)->l[i] && ((Li_01A830 *) a)->l[i]->f0 == 3 && ((Li_01A830 *) a)->l[i]->f1 == 0x7A)
      ((Li_01A830 *) a)->l[i]->st->f0 = 0;
    ((Li_01A830 *) a)->l[i] = 0;
  }

}

void Entity3A_State2_Sub1(struct Entity *self, struct Entity3AWork *data)
{
  EnemyPalette_Reset();
  data->part0 = Entity77_Spawn(self);
  data->part1 = Entity78_Spawn(self);
  Entity3A_SetPartAnimations(data, 0);
  self->callback = 0;
  self->onHit = 0;
  self->flags |= 0x100;
  Entity_SetHitboxSize(self, 24, 0);
  {
    struct Stats *p = self->stats;
    p->hp = 1;
    p->maxHp = 1;
  }
  data->flags = 0;
  data->offscreenArrow = Entity6F_SpawnOffscreenArrow(self, 56, 24, 40, 40);
  self->flags |= 0x100000;
  self->flags |= 0x20000;
  self->flags |= 0x80000000;
  data->counter = 0;
  self->substate = 2;
  BossTimer_Resume();
}

void Entity3A_State2_Sub2(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_SetPartAnimations(data, 0);
  self->substate = 3;
}

void Entity3A_State2_Sub3(struct Entity *self)
{
  struct Vec3 v;
  struct Entity *p = self->stats->placementOrCharacterRecord;
  v.x = (*((s16 *) (&p->posX)) << 8) - self->posX >> 2;
  ((struct Entity *) &v)->posX = 0;
  ((struct Entity *) &v)->posY = (M2C_FIELD(p, s16 *, 6) << 8) - self->posZ >> 2;
  if (VecXZ_ClampLength(&v, 0x100) > 0x20)
  {
    self->velX = v.x;
    self->velZ = ((struct Entity *) &v)->posY;
  }
  else
  {
    self->velX = (self->velY = (self->velZ = 0));
    self->substate = 4;
  }
}

void Entity3A_State2_Sub4(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_SetPartAnimations(data, 0);
  data->counter = 0;
  self->substate = 5;
  ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle = 0;
  ENTITY_DATA(self, Entity3AData)->orbitRadiusOrPartFlags = 0;
}

void Entity3A_State2_Sub5(struct Entity *self, struct Entity3AWork *data)
{
  s16 *t;
  if (data->counter <= 0x3FF)
  {
    s32 a;
    t = gSineTable;
    a = (t[data->counter + 64 & 0xFF] >> 4) * 192 / 512 + 64;
    self->velX = t[a + 64 & 0xFF] >> 4;
    self->velZ = t[a & 0xFF] >> 4;
    ++data->counter;
  }
  else
  {
    self->velX = 0;
    self->velZ = 0;
    self->substate = 6;
  }
}

void Entity3A_State2_Sub6(struct Entity *self, struct Entity3AWork *data)
{
  Entity3A_SetPartAnimations(data, 1);
  data->counter = 1;
  data->counter2 = 0;
  ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle = 0;
  ENTITY_DATA(self, Entity3AData)->orbitRadiusOrPartFlags = 0x8000;
  self->substate = 7;
}

struct A_01AA2C { u8 pad[0x1C]; u8 *k[2]; u8 q[0x210]; void *a[8]; };

void Entity3A_State2_Sub7(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  struct Vec3 w;
  s32 i;
  s32 n;
  u8 **p;
  if (data->part0->sprite->frame == 1)
  {
    if (data->counter != 0)
    {
      data->counter = 0;
      i = 0;
      p = ((struct A_01AA2C *) data)->k;
      for (; i < 2; i++)
      {
        if (M2C_FIELD(M2C_FIELD(*((u8 **) (((u8 *) p) + (i << 2))), u8 **, 0x38), s16 *, 0) > 0)
        {
          n = data->counter2 << 5;
          v.x = self->posX + (((s8 (*)[3]) &gEntity3AShotOffsets)[i][0] << 8);
          v.y = self->posY + (((s8 (*)[3]) &gEntity3AShotOffsets)[i][1] << 8);
          v.z = self->posZ + (((s8 (*)[3]) &gEntity3AShotOffsets)[i][2] << 8);
          w.x = gSineTable[n + 0x40 & 0xFF] >> 4;
          w.y = 0x200;
          w.z = gSineTable[n & 0xFF] >> 4;
          data->spawnedEntities[data->counter2] = Entity7A_Spawn(self, &v, &w, n);
          data->counter2 += 1;
          if (data->counter2 > 7)
          {
            break;
          }
          m4aSongNumStart(0xF5);
        }
      }

    }
  }
  else
  {
    data->counter = 1;
  }
  if (data->counter2 > 7)
  {
    if (Sprite_IsAnimDone(data->part0->sprite) != 0)
    {
      Entity3A_SetPartAnimations(data, 0);
      data->counter = 0x78;
      self->substate = 8;
    }
  }
}

void Entity3A_State2_Sub8(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    data->counter = 0;
    self->substate += 1;
  }
}

void Entity3A_State2_Sub9(struct Entity *self, struct Entity3AWork *data)
{
  s32 temp_r0;
  ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle += 0xC0;
  temp_r0 = ENTITY_DATA(self, Entity3AData)->orbitRadiusOrPartFlags - 0x40;
  ENTITY_DATA(self, Entity3AData)->orbitRadiusOrPartFlags = temp_r0;
  if (temp_r0 <= 0x2800)
  {
    data->counter = 0x78;
    ENTITY_DATA(self, Entity3AData)->orbitRadiusOrPartFlags = 0x2800;
    self->substate += 1;
  }
}

void Entity3A_State2_Sub10(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    data->counter = 0x4B0;
    self->substate += 1;
  }
}

void Entity3A_State2_Sub11(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  struct Entity *p;
  ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle += 0x100;
  p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (p)
  {
    v.x = p->posX - self->posX;
    ((struct Entity *) &v)->posX = 0;
    ((struct Entity *) &v)->posY = p->posZ - self->posZ;
  }
  else
  {
    v.x = (((struct Entity *) &v)->posX = (((struct Entity *) &v)->posY = 0));
  }
  VecXZ_ClampLength(&v, 16);
  self->velX += v.x;
  self->velZ += ((struct Entity *) &v)->posY;
  VecXZ_ClampLength(&self->velX, 128);
  if (--data->counter <= 0)
  {
    self->substate = 12;
  }
}

void Entity3A_State2_Sub12(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->counter = 0x78;
  data->counter2 = 0;
  self->substate = 0xD;
}

void Entity3A_State2_Sub13(struct Entity *self, struct Entity3AWork *data)
{
  ENTITY_DATA(self, Entity3AData)->stretchTimerOrOrbitAngle += 0x100;
  if (--data->counter <= 0)
  {
    data->counter = 100;
    ENTITY_DATA(data->spawnedEntities[data->counter2], Entity3AData)->command = 1;
    data->counter2++;
  }
  if (data->counter2 > 7)
  {
    self->substate = 2;
  }
}

void Entity3A_State2_Sub14(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_KillEntity7AShots(data);
  data->part0->callback = 0;
  data->part1->callback = 0;
  EnemyPalette_Reset();
  Sprite_InitEnemyMinPalettes(self->sprite, 0x79, 1);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
  self->callback = Entity3A_DrawForms1And2;
  data->counter = 8;
  self->substate = 0xF;
  m4aSongNumStart(0xF9);
}

void Entity3A_State2_Sub15(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter -= 1;
    if (((s32) data->counter) <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
      data->counter = 0x78;
      self->substate = 0x10;
      Sound_StopSongIfCurrent(0xF9);
      m4aSongNumStart(0xFA);
    }
  }
}

void Entity3A_State2_Sub16(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  s32 q;
  s32 r;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  data->counter -= 1;
  if (data->counter == 0x28)
  {
    m4aSongNumStart(0x108);
  }
  if (data->counter <= 0)
  {
    DelayedMapExit_Spawn(0x78, 3);
    self->substate = 0x11;
  }
  if (data->counter <= 0x27)
  {
    data->effectTick = (data->effectTick + 1) % 8;
    if (data->effectTick == 0)
    {
      r = Random_Next() % 48 * 256 - 6144;
      q = self->posX;
      q += r;
      v.x = q;
      ((struct Entity *) &v)->posX = self->posY;
      r = Random_Next() % 48 * 256 - 6144;
      q = self->posZ;
      q += r;
      ((struct Entity *) &v)->posY = q;
      Entity8A_Spawn(&v, 0x180);
    }
  }
}

void Entity3A_State2_Sub17(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  s32 a;
  s32 b;
  data->effectTick = (data->effectTick + 1) % 8;
  if (data->effectTick == 0)
  {
    a = Random_Next() % 48 * 256;
    a += -0x1800;
    v.x = self->posX + a;
    ((struct Entity *) &v)->posX = self->posY;
    b = Random_Next() % 48 * 256;
    b += -0x1800;
    ((struct Entity *) &v)->posY = self->posZ + b;
    Entity8A_Spawn(&v, 0x180);
  }
}

void Entity3A_State2(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  struct Vec3 w;
  s32 d;
  struct Entity *t;
  struct Entity *a;
  struct Entity *b;
  if (!(data->flags & 0x8000))
  {
    t = Entity_CheckPlayerContact(self, (data->flags & 8) == 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 2, 1);
      data->flags |= 8;
    }
    else
    {
      data->flags &= ~8;
    }
  }
  gEntity3AState2SubTable[self->substate](self, data);
  if (self->active != 0)
  {
    v.x = (((struct Entity *) &v)->posX = (((struct Entity *) &v)->posY = 0));
    d = Vec3_GetDirection8(&v, &self->velX, &w);
    if (MapCollision_TestDir(&self->posX, d) == 0)
    {
      self->posX += self->velX;
      self->posZ += self->velZ;
      data->flags &= ~1;
    }
    else
    {
      data->flags |= 1;
    }
    a = data->part0;
    a->posX = self->posX + 0x900;
    b = data->part1;
    b->posX = self->posX + -0xB00;
    a->posY = (b->posY = self->posY);
    a->posZ = (b->posZ = self->posZ);
    if (!(data->flags & 0x8000))
    {
      if (ENTITY_DATA(a, Entity3AData)->orbitRadiusOrPartFlags & 0x8000 && ENTITY_DATA(b, Entity3AData)->orbitRadiusOrPartFlags & 0x8000)
      {
        ENTITY_DATA(a, Entity3AData)->recoverTimer = 0x7FFF;
        ENTITY_DATA(b, Entity3AData)->recoverTimer = 0x7FFF;
        data->flags |= 0x8000;
        self->substate = 0xE;
        BossTimer_Stop();
        BossTimer_Save();
      }
      if (Sprite_IsAnimDone(data->part0->sprite) != 0)
      {
        Entity3A_SetPartAnimations(data, data->partAnim);
      }
    }
  }
}

void Entity3A_State3_Sub1(struct Entity *self, struct Entity3AWork *data)
{
  struct EnemyStatsEntry *temp_r0;
  EnemyPalette_Reset();
  self->callback = Entity3A_DrawForm3;
  self->onHit = Entity3A_NoHitReaction;
  Sprite_InitEnemyMinPalettes(self->sprite, 0x76, 1);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetOffscreenShadow(self->sprite);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  Entity_SetHitboxSize(self, 0x10, 0x40);
  self->flags |= 0x100;
  data->part0 = Entity89_Spawn(self, 0);
  data->part1 = Entity89_Spawn(self, 1);
  temp_r0 = EnemyStats_GetEntry(0, self->type);
  self->stats->maxHp = temp_r0->typeParam1;
  self->stats->hp = temp_r0->typeParam1;
  data->offscreenArrow = Entity6F_SpawnOffscreenArrow(self, 0x30U, 0x18U, 0x20U, 0x20);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(self, 0x96);
  }
  EnemyGauge_CreateForEntity(self, 2);
  data->flags = 0;
  data->counter = 0x96;
  self->substate = 0x28;
  data->nextSubstate = 2;
  data->hpRefillsLeft = 4;
  BossTimer_Resume();
}

void Entity3A_State3_Sub2(struct Entity *e, struct Entity3AWork *p)
{
  u8 t[2][8];
  s32 n;
  s32 r;
  s32 d;
  memcpy(t, gEntity3AState3ActionTable, 16);
  if ((p->flags & 0x8000) == 0 && e->stats->hp <= 0)
  {
    e->substate = 42;
    p->flags |= 0x8000;
    return;
  }
  if (Entity_FindTargetablePlayerInRadius(e, 0x30))
  {
    p->flags &= 0xFF7F;
    e->substate = 28;
    return;
  }
  d = p->hpRefillsLeft;
  n = 0;
  if (d <= 3)
    n = 1;
  r = Random_Next();
  r += r >> 8;
  switch (t[n][r & 7])
  {
    default:

    case 0:
      e->substate = 3;
      break;

    case 1:
      e->substate = 4;
      break;

    case 2:
      e->substate = 7;
      break;

    case 3:
      p->flags |= 0x20;
      e->substate = 14;
      break;

    case 4:
      p->flags &= 0xFFDF;
      e->substate = 14;
      break;

    case 5:
      e->substate = 21;
      break;

    case 6:
      p->flags |= 0x80;
      e->substate = 28;
      break;

  }

}

void Entity3A_State3_Sub3(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->counter = 0x78;
  self->substate = 0x28;
  data->nextSubstate = 2;
}

void Entity3A_State3_Sub4(struct Entity *self, struct Entity3AWork *data)
{
  data->direction = Entity_GetDirection8ToPlayer(self);
  if (data->direction != self->direction)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim(self->sprite, self->direction, 0x10);
    self->substate = 0x29;
    data->nextSubstate = 5;
    return;
  }
  self->substate = 5;
}

void Entity3A_State3_Sub5(struct Entity *self, struct Entity3AWork *data)
{
  struct Sprite *temp_r2;
  temp_r2 = self->sprite;
  if (temp_r2->anim != 0xB)
  {
    Sprite_SetAnim(temp_r2, self->direction, 0xB);
  }
  Vec3_FromDirection((s8) ((u8) self->direction), &self->velX, 4, 0xA);
  data->counter = 0x1E;
  self->substate = 6;
}

void Entity3A_State3_Sub6(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State3_Sub7(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->direction = 0;
  self->substate = 0x29;
  data->nextSubstate = 8;
}

void Entity3A_State3_Sub8(struct Entity *self, struct Entity3AWork *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xC);
  self->velX = 0;
  self->velY = 0x180;
  self->velZ = 0;
  self->substate = 9;
  m4aSongNumStart(0xFB);
  data->flags = 0x100 | data->flags;
}

void Entity3A_State3_Sub9(struct Entity *self)
{
  s32 temp_r1;
  self->velY += 6;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  temp_r1 = self->posY;
  if (temp_r1 > 0x7FFF)
  {
    self->velY = 0;
    self->substate = 0xA;
    return;
  }
  self->posY = temp_r1 + self->velY;
}

void Entity3A_State3_Sub10(struct Entity *self)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    self->velX = (temp_r0->posX - self->posX) / 40;
    self->velY = 0;
    self->velZ = (temp_r0->posZ - self->posZ) / 40;
  }
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xF);
  self->substate = 0xB;
}

void Entity3A_State3_Sub11(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 *v0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  self->posY += self->velY;
  self->velY -= 0x28;
  if (self->posY <= 0)
  {
    self->posY = 0;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->counter = 0xB4;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x11);
    self->substate = 0xC;
    v0 = &self->posX;
    Entity96_Spawn(v0, 0x200);
    m4aSongNumStart(0xFC);
    data->flags = 0xFEFF & data->flags;
  }
}

void Entity3A_State3_Sub12(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x12);
    self->substate = 0xD;
  }
}

void Entity3A_State3_Sub13(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State3_Sub14(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->direction = Entity_GetDirection8ToPlayer(self);
  self->substate = 0x29;
  data->nextSubstate = 0xF;
}

void Entity3A_State3_Sub15(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 7);
  m4aSongNumStart(0x101);
  self->substate += 1;
}

extern s8 gEntity3AShotDirOffsets_01B418[][2] __asm__("gEntity3AShotDirOffsets");

void Entity3A_State3_Sub16(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter2 = 0xA;
    Sprite_SetAnim(self->sprite, self->direction, 2);
    Vec3_FromDirection(self->direction, &v, 8, 1);
    v.x += self->posX + (gEntity3AShotDirOffsets_01B418[self->direction][0] << 8);
    ((struct Entity *) &v)->posX += 0x800;
    ((struct Entity *) &v)->posY += self->posZ + (gEntity3AShotDirOffsets_01B418[self->direction][1] << 8);
    data->attackEffect = Entity98_SpawnFromEntity3A((s32) &v, self->direction, (u16) (data->flags & 0x20));
    self->substate += 1;
  }
}

void Entity3A_State3_Sub17(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter2 -= 1;
    if (((s32) data->counter2) <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
      ENTITY_DATA(data->attackEffect, Entity3AData)->stretchTimerOrOrbitAngle = 1;
      Sound_StopSongIfCurrent(0x101);
      self->substate += 1;
    }
  }
}

void Entity3A_State3_Sub18(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter = 0;
    data->counter2 = 0xA;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
    m4aSongNumStart(0x102);
    self->substate += 1;
  }
}

typedef struct { s32 x, y, z; } V3_01B544;
extern s8 gEntity3AShotDirOffsets_01B544[][2] __asm__("gEntity3AShotDirOffsets");

void Entity3A_State3_Sub19(struct Entity *e, struct Entity3AWork *p)
{
  V3_01B544 v;
  if (Sprite_IsAnimDone(e->sprite) && --p->counter2 <= 0)
  {
    p->counter2 = 60;
    Sprite_SetAnim(e->sprite, e->direction, 0);
    Sound_StopSongIfCurrent(0x102);
    e->substate++;
  }
  p->counter++;
  if (((u16) p->counter) % 4 == 0)
  {
    Vec3_FromDirection(e->direction, (struct Entity *) &v, 8, 1);
    v.x += e->posX + (gEntity3AShotDirOffsets_01B544[e->direction][0] << 8);
    ((struct Entity *) &v)->posX += 0x800;
    ((struct Entity *) &v)->posY += e->posZ + (gEntity3AShotDirOffsets_01B544[e->direction][1] << 8);
    if (p->flags & 0x20)
      Entity81_Spawn((struct Entity *) &v, e->direction);
    else
      Entity82_Spawn((struct Entity *) &v, e->direction);
  }
}

void Entity3A_State3_Sub20(struct Entity *self, struct Entity3AWork *data)
{
  data->counter2 -= 1;
  if (((s32) data->counter2) <= 0)
  {
    data->flags = 0xFFDF & data->flags;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
    data->counter = 0x14;
    self->substate = 0x28;
    data->nextSubstate = 2;
  }
}

void Entity3A_State3_Sub21(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->direction = 0;
  self->substate = 0x29;
  data->nextSubstate = 0x16;
}

void Entity3A_State3_Sub22(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
  self->substate += 1;
  m4aSongNumStart(0xFD);
}

void Entity3A_State3_Sub23(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter2 = 0xA;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    self->substate += 1;
  }
}

void Entity3A_State3_Sub24(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter2 -= 1;
    if (((s32) data->counter2) <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
      self->substate += 1;
    }
  }
}

void Entity3A_State3_Sub25(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter = 0;
    data->counter2 = 0xA;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 8);
    self->substate += 1;
  }
}

void Entity3A_State3_Sub26(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  if (Sprite_IsAnimDone(self->sprite))
  {
    v.x = self->posX;
    v.y = 0x2800;
    v.z = self->posZ;
    Entity83_Spawn(&v, self);
    if (--data->counter2 <= 0)
    {
      data->counter2 = 600;
      Sprite_SetAnim(self->sprite, self->direction, 9);
      self->substate++;
    }
  }
}

void Entity3A_State3_Sub27(struct Entity *self, struct Entity3AWork *data)
{
  data->counter2 -= 1;
  if (((s32) data->counter2) <= 0)
  {
    data->flags = 0xFFDF & data->flags;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
    data->counter = 0x14;
    self->substate = 0x28;
    data->nextSubstate = 2;
  }
}

void Entity3A_State3_Sub28(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->direction = Entity_GetDirection4ToPlayer(self);
  self->substate = 0x29;
  data->nextSubstate = 0x1D;
}

void Entity3A_State3_Sub29(struct Entity *self, struct Entity3AWork *data)
{
  s8 v0;
  u8 *var_r4;
  if (0x80 & data->flags)
  {
    var_r4 = &self->direction;
    Vec3_FromDirection(self->direction, &self->velX, 4, 0);
    self->substate = 0x1F;
  }
  else
  {
    self->substate = 0x1E;
    var_r4 = &self->direction;
  }
  v0 = M2C_FIELD(var_r4, s8 *, 0);
  Sprite_SetAnim(self->sprite, v0, 0xA);
  m4aSongNumStart(0x103);
}

extern s16 gEntity3AGrabOffsets_01B880[][3] __asm__("gEntity3AGrabOffsets");

void Entity3A_State3_Sub30(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 sp0;
  u16 temp_r4;
  struct Entity *temp_r0;
  struct Entity *temp_r1;
  struct Entity *temp_r1_2;
  struct Entity *temp_r3;
  if (*((u16 *) (&self->sprite->frame)) == 2)
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x30);
    if (temp_r0 != 0)
    {
      temp_r4 = 0x40 & data->flags;
      if (temp_r4 == 0 && Vec3_GetDirection4(&self->posX, &temp_r0->posX, &sp0) == ((s8) ((u8) self->direction)))
      {
        self->velX = temp_r4;
        self->velY = temp_r4;
        self->velZ = temp_r4;
        data->heldPlayer = temp_r0;
        data->flags = 0x40 | data->flags;
        self->flags = self->flags | -0x80000000;
        temp_r1 = data->part0;
        temp_r1->flags = temp_r1->flags | -0x80000000;
        temp_r1_2 = data->part1;
        temp_r1_2->flags = temp_r1_2->flags | -0x80000000;
        PlayerMask_Set(GetPlayerIndex(temp_r0), 0, 1);
      }
    }
  }
  if (*((u16 *) (&self->sprite->frame)) == 3 && 0x40 & data->flags)
  {
    data->cameraFollower = Entity84_SpawnCameraFollower(self, data->heldPlayer);
    temp_r3 = data->heldPlayer;
    temp_r3->posX = self->posX + (gEntity3AGrabOffsets_01B880[self->direction][0] << 8);
    temp_r3->posY = self->posY + (gEntity3AGrabOffsets_01B880[self->direction][1] << 8);
    temp_r3->posZ = self->posZ + (gEntity3AGrabOffsets_01B880[self->direction][2] << 8);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
    if (0x40 & data->flags)
    {
      data->counter = 0x1E;
      self->substate = 0x20;
      return;
    }
    data->counter = 0x3C;
    self->substate = 0x28;
    data->nextSubstate = 3;
  }
}

extern s16 gEntity3AGrabOffsets_01B9A8[][3] __asm__("gEntity3AGrabOffsets");

void Entity3A_State3_Sub31(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  struct Entity *t;
  struct Entity *q;
  if (data->flags & 0x80)
  {
    if (data->flags & 0x40)
    {
      v.x = self->posX + (gEntity3AGrabOffsets_01B9A8[self->direction][0] << 8);
      ((struct Entity *) &v)->posX = self->posY + (gEntity3AGrabOffsets_01B9A8[self->direction][1] << 8);
      ((struct Entity *) &v)->posY = self->posZ + (gEntity3AGrabOffsets_01B9A8[self->direction][2] << 8);
      q = data->heldPlayer;
      v.x = v.x - q->posX >> 1;
      ((struct Entity *) &v)->posX = ((struct Entity *) &v)->posX - q->posY >> 1;
      ((struct Entity *) &v)->posY = ((struct Entity *) &v)->posY - q->posZ >> 1;
      q->posX += v.x;
      q->posY += ((struct Entity *) &v)->posX;
      q->posZ += ((struct Entity *) &v)->posY;
    }
    else
    {
      t = Entity_FindTargetablePlayerInRadius(self, 0x30);
      if (t != 0 && Vec3_GetDirection4(&self->posX, &t->posX, &v) == self->direction)
      {
        data->heldPlayer = t;
        data->flags |= 0x40;
        self->flags |= 0x80000000;
        data->part0->flags |= 0x80000000;
        data->part1->flags |= 0x80000000;
        PlayerMask_Set(GetPlayerIndex(t), 0, 1);
        data->cameraFollower = Entity84_SpawnCameraFollower(self, data->heldPlayer);
      }
    }
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x400, 0x28) == 0)
  {
    if (data->flags & 0x40)
    {
      data->counter = 0x1E;
      self->substate = 0x20;
    }
    else
    {
      Sprite_SetAnimAtFrame(self->sprite, self->direction, 0xA, 3);
      Sprite_Stop(self->sprite);
      data->counter = 0x3C;
      self->substate = 0x28;
      data->nextSubstate = 3;
    }
  }
}

void Entity3A_State3_Sub32(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    self->velY = 0x20;
    self->direction = 0;
    Sprite_SetAnimAtFrame(self->sprite, 0, 0xDU, 0);
    Sprite_Stop(self->sprite);
    data->counter = 5;
    self->substate = 0x21;
    m4aSongNumStart(0x104);
  }
}

extern s16 gEntity3AGrabOffsets_01BB70[][3] __asm__("gEntity3AGrabOffsets");

void Entity3A_State3_Sub33(struct Entity *arg0, struct Entity3AWork *arg1)
{
  s32 temp_r0;
  s32 temp_r2_2;
  s32 temp_r0_2;
  struct Sprite *temp_r0_3;
  struct Sprite *temp_r1;
  struct Sprite *temp_r2;
  struct Entity *temp_r4;
  struct Sprite *temp_r6;
  temp_r0 = arg0->velY + 0x10;
  arg0->velY = temp_r0;
  arg0->posY = arg0->posY + temp_r0;
  temp_r0_2 = ((u16) arg1->counter) - 1;
  arg1->counter = temp_r0_2;
  if (temp_r0_2 << 0x10 <= 0)
  {
    arg1->counter = 5U;
    temp_r1 = arg0->sprite;
    temp_r1->frame = ((u8) temp_r1->frame) + 1;
    temp_r2 = arg0->sprite;
    ((struct
    {
      u8 pad[12];
      u8 : 3;
      u8 f : 5;
    } *) temp_r2)->f = 0;
    temp_r0_3 = arg0->sprite;
    Sprite_SetAnimAtFrame(temp_r0_3, (s8) ((u8) arg0->direction), 0xDU, (s8) ((u8) temp_r0_3->frame));
    Sprite_Stop(arg0->sprite);
  }
  temp_r6 = arg0->sprite;
  temp_r2_2 = temp_r6->frame;
  temp_r4 = arg1->heldPlayer;
  temp_r4->posX = arg0->posX + (gEntity3AGrabOffsets_01BB70[temp_r2_2][0] << 8);
  temp_r4->posY = arg0->posY + (gEntity3AGrabOffsets_01BB70[temp_r2_2][1] << 8);
  temp_r4->posZ = arg0->posZ + (gEntity3AGrabOffsets_01BB70[temp_r2_2][2] << 8);
  if (arg0->posY > 0xA000)
  {
    Sprite_SetAnim(temp_r6, (s8) ((u8) arg0->direction), 0xF);
    arg0->velY = -0x800;
    arg0->substate = 0x22;
  }
}

void Entity3A_State3_Sub34(struct Entity *self, struct Entity3AWork *data)
{
  s32 temp_r0;
  s32 temp_r1;
  struct Entity *temp_r1_2;
  temp_r1 = self->velY - 0x10;
  self->velY = temp_r1;
  temp_r0 = self->posY + temp_r1;
  self->posY = temp_r0;
  if (temp_r0 <= 0)
  {
    self->posY = 0x1C00;
    Battle_AttackNearest(self, self->attackKindOrParam, 1, 0);
    self->posY = 0;
    self->velY = 0;
    ENTITY_DATA(data->cameraFollower, Entity3AData)->command = 1;
    data->counter = 0x3C;
    self->substate = 0x23;
    m4aSongNumStart(0xFC);
  }
  temp_r1_2 = data->heldPlayer;
  temp_r1_2->posX = self->posX;
  temp_r1_2->posY = self->posY + 0x1C00;
  temp_r1_2->posZ = self->posZ + 0x100;
}

void Entity3A_State3_Sub35(struct Entity *self, struct Entity3AWork *data)
{
  if (--data->counter <= 0)
  {
    s32 a = Entity_GetAngleToHome(self);
    s16 *t = gSineTable;
    self->accelX = (t[a + 64 & 0xFF] >> 4) * 3;
    self->accelY = -self->velY / 8;
    self->accelZ = (t[a & 0xFF] >> 4) * 3;
    self->substate = 36;
    data->counter = 120;
    ENTITY_DATA(data->cameraFollower, Entity3AData)->command = 3;
    Sprite_SetAnim(self->sprite, self->direction, 18);
  }
}

typedef struct { s32 x, y, z; } V3_01BD14;

void Entity3A_State3_Sub36(struct Entity *e, struct Entity3AWork *p)
{
  V3_01BD14 v;
  V3_01BD14 w;
  p->counter--;
  if (p->flags & 0x40)
  {
    if (p->heldPlayer->posY > 0)
    {
      v.x = p->heldPlayer->posX + e->accelX;
      ((struct Entity *) &v)->posX = p->heldPlayer->posY + e->accelY;
      ((struct Entity *) &v)->posY = p->heldPlayer->posZ + e->accelZ;
      w.x = (((struct Entity *) &w)->posX = (((struct Entity *) &w)->posY = 0));
      if (MapCollision_TestDir((struct Entity *) &v, Vec3_GetDirection8((struct Entity *) &w, &e->accelX, (struct Entity *) &w)) == 0)
      {
        p->heldPlayer->posX = v.x;
        p->heldPlayer->posY = ((struct Entity *) &v)->posX;
        p->heldPlayer->posZ = ((struct Entity *) &v)->posY;
      }
      else
      {
        p->heldPlayer->posY = ((struct Entity *) &v)->posX;
      }
      e->accelY -= 0x10;
    }
    else
    {
      e->accelX = 0;
      e->accelY = 0;
      e->accelZ = 0;
      p->heldPlayer->posY = 0;
      p->flags &= 0xFFBF;
      PlayerMask_Set(GetPlayerIndex(p->heldPlayer), 0, 0);
      e->flags &= 0x7FFFFFFF;
      p->part0->flags &= 0x7FFFFFFF;
      p->part1->flags &= 0x7FFFFFFF;
    }
  }
  else
    if (p->counter <= 0)
  {
    Sprite_SetAnim(e->sprite, e->direction, 0x10);
    p->counter = 20;
    e->substate = 40;
    p->nextSubstate = 2;
  }
}

void Entity3A_State3_Sub37(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
  self->substate += 1;
  m4aSongNumStart(0xFD);
}

void Entity3A_State3_Sub38(struct Entity *self, struct Entity3AWork *data)
{
  s32 var_r1;
  struct Entity *temp_r1;
  struct Entity *temp_r1_2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter2 = 0xA;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    self->stats->hp = 1;
    self->flags |= 0x80000000;
    temp_r1 = data->part0;
    temp_r1->flags |= 0x80000000;
    temp_r1_2 = data->part1;
    temp_r1_2->flags |= 0x80000000;
    var_r1 = self->stats->maxHp * data->hpRefillsLeft;
    if (var_r1 < 0)
    {
      var_r1 += 3;
    }
    Entity65_SpawnWithAmount(self, 0x8C, var_r1 >> 2);
    self->substate += 1;
  }
}

void Entity3A_State3_Sub39(struct Entity *self, struct Entity3AWork *data)
{
  struct Entity *temp_r1;
  struct Entity *temp_r1_2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->counter2 -= 1;
    if (((s32) data->counter2) <= 0)
    {
      self->flags &= 0x7FFFFFFF;
      temp_r1 = data->part0;
      temp_r1->flags &= 0x7FFFFFFF;
      temp_r1_2 = data->part1;
      temp_r1_2->flags &= 0x7FFFFFFF;
      data->flags = 0x7FFF & data->flags;
      data->counter = 0x78;
      self->substate = 0x28;
      data->nextSubstate = 2;
    }
  }
}

void Entity3A_State3_Sub42(struct Entity *self, struct Entity3AWork *data)
{
  Sound_StopSongIfCurrent(0x101);
  Sound_StopSongIfCurrent(0x102);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->direction = 0;
  self->substate = 0x29;
  data->nextSubstate = 0x2B;
}

void Entity3A_State3_Sub43(struct Entity *self, struct Entity3AWork *data)
{
  s32 temp_r0;
  temp_r0 = ((u8) data->hpRefillsLeft) - 1;
  data->hpRefillsLeft = temp_r0;
  if (temp_r0 << 0x18 != 0)
  {
    self->substate = 0x25;
    return;
  }
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x13);
  self->substate = 0x2C;
  data->counter = 0x1E0;
  BossKill_SetPending(self->type);
  BossTimer_Stop();
  BossTimer_Save();
  m4aSongNumStart(0x108);
}

void Entity3A_State3_Sub44(struct Entity *self, struct Entity3AWork *arg1)
{
  struct Vec3 v;
  s32 a;
  s32 b;
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if (--arg1->counter <= 0)
  {
    self->substate = 45;
  }
  if (((u16) arg1->counter) % 8 == 0)
  {
    a = Random_Next() % 64 * 256;
    a += -0x2000;
    v.x = self->posX + a;
    ((struct Entity *) &v)->posX = self->posY;
    b = Random_Next() % 64 * 256;
    b += -0x2000;
    ((struct Entity *) &v)->posY = self->posZ + b;
    Entity8A_Spawn(&v, 0x180);
  }
}

void Entity3A_State3_Sub40(struct Entity *self, struct Entity3AWork *data)
{
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    self->substate = data->nextSubstate;
  }
}

void Entity3A_State3_Sub41(struct Entity *self, struct Entity3AWork *data)
{
  if (self->direction == data->direction)
  {
    self->substate = data->nextSubstate;
    return;
  }
  data->counter -= 1;
  if (((s32) data->counter) <= 0)
  {
    data->counter = 0xAU;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity3A_State3_Sub45(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 a;
  struct Vec3 b;
  s32 i;
  for (i = 0; i <= 7; i++)
  {
    Vec3_FromDirection(i, &a, 8, 1);
    b.x = -a.x / 20;
    b.y = 0;
    b.z = -((struct Entity *) &a)->posY / 20;
    Entity8A_SpawnWithAccel(&self->posX, &a, &b, 0x200);
    Sound_StopSongIfCurrent(0x108);
    m4aSongNumStart(0x109);
  }

  ENTITY_DATA(data->offscreenArrow, Entity3AData)->command = 1;
  if (IsWorld10())
  {
    Enemy_DropRewards(self, &self->posX, 0xB4);
  }
  else
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
  DelayedMapExit_Spawn(0x3C, 1);
}

void Entity3A_State3(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  struct Vec3 w;
  s32 d;
  struct Entity *t;
  if (!(data->flags & 0x8140) && self->stats->hp <= 0)
  {
    self->substate = 0x2A;
    data->flags |= 0x8000;
  }
  if (!(data->flags & 0x8040) && self->stats->hp != 0)
  {
    t = Entity_CheckPlayerContact(self, (data->flags & 8) == 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 3, 1);
      data->flags |= 8;
    }
    else
    {
      data->flags &= ~8;
    }
  }
  gEntity3AState3SubTable[self->substate](self, data);
  if (self->active != 0)
  {
    v.x = (((struct Entity *) &v)->posX = (((struct Entity *) &v)->posY = 0));
    d = Vec3_GetDirection8(&v, &self->velX, &w);
    if (MapCollision_TestDir(&self->posX, d) == 0)
    {
      self->posX += self->velX;
      self->posZ += self->velZ;
      data->flags &= ~1;
    }
    else
    {
      data->flags |= 1;
    }
    if (data->flags & 0x40)
    {
      Player_RequestHold(data->heldPlayer);
    }
  }
}

void Entity3A_Update(struct Entity *self)
{
  struct Entity3AWork *p = (struct Entity3AWork *) gSharedWork;
  gEntity3AStateTable[self->state](self, p);
}
