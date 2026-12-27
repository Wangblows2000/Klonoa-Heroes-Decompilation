#include "global.h"

s32 Entity3D_GetSpeedFromHp(struct Entity *self)
{
  s16 temp_r1;
  struct Stats *temp_r0;
  temp_r0 = self->stats;
  temp_r1 = temp_r0->maxHp;
  return (temp_r1 - temp_r0->hp) * 0x300 / temp_r1 + 0x200;
}

void Entity3D_RaiseEffectPower(struct Entity3DData *arg0)
{
  if (((s32) ((s8) arg0->effectPower)) < 0x5c)
  {
    arg0->effectPower += 8;
  }
  else
  {
    arg0->effectPower = 0x64;
  }
}

extern s32 gEntity3DTrailOffsets_000CFC[][2] __asm__("gEntity3DTrailOffsets");

void Entity3D_EmitTrail(struct Entity *a, struct Entity3DData *b)
{
  struct Vec3 v;
  struct Vec3 w;
  s32 n = ((s8) b->effectPower) + 10;
  v.x = a->posX + (gEntity3DTrailOffsets_000CFC[a->direction][0] << 8);
  v.y = a->posY + 0x800;
  v.z = a->posZ + (gEntity3DTrailOffsets_000CFC[a->direction][1] << 8);
  Vec3_FromDirection(a->direction + 4 & 7, &w, n, 100);
  w.x += (Random_Next() & 0xFF) - 0x7F;
  ((struct Entity *) &w)->posX += Random_Next() & 0x1F;
  ((struct Entity *) &w)->posY += (Random_Next() & 0xFF) - 0x7F;
  Entity69_Spawn(&v, &w);
}

void Entity3D_PredictPosition(struct Entity *self, struct Vec3 *arg1)
{
  s32 temp_r0;
  s32 temp_r0_3;
  s32 var_r4;
  u16 temp_r0_2;
  var_r4 = Entity3D_GetSpeedFromHp(self);
  temp_r0 = self->velX;
  temp_r0_2 = Sqrt(temp_r0 * temp_r0 + self->velZ * self->velZ);
  if (var_r4 < 0)
  {
    var_r4 += 0x3F;
  }
  temp_r0_3 = ((s32) temp_r0_2) / (var_r4 >> 6) * 6 / 10;
  arg1->x = self->posX + self->velX * temp_r0_3;
  arg1->y = 0;
  arg1->z = self->posZ + self->velZ * temp_r0_3;
}

void Entity3D_SetAccelToward(struct Entity *self, struct Entity3DData *data, struct Vec3 *arg2)
{
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r2;
  s32 temp_r4_2;
  s32 temp_r5;
  s32 temp_r6;
  u16 temp_r4;
  temp_r6 = Entity3D_GetSpeedFromHp(self);
  temp_r5 = arg2->x - self->posX;
  temp_r2 = temp_r5 >> 8;
  temp_r1 = arg2->z - self->posZ;
  temp_r1_2 = temp_r1 >> 8;
  temp_r4 = Sqrt(temp_r2 * temp_r2 + temp_r1_2 * temp_r1_2);
  data->coastTimeOrSweepAngle = (temp_r4 - (temp_r6 * 0xF >> 8)) / (temp_r6 >> 8);
  temp_r4_2 = temp_r4 << 8;
  self->accelX = temp_r5 * temp_r6 / temp_r4_2 / 30;
  self->accelZ = temp_r1 * temp_r6 / temp_r4_2 / 30;
}

void Entity3D_State0(struct Entity *None)
{
}

void Entity3D_State1(struct Entity *self, struct Entity3DData *data)
{
  data->timerOrSpeed = 0x96;
  self->state = 0x16;
  self->substate = 2;
}

void Entity3D_State2(struct Entity *a, struct Entity3DData *b)
{
  u8 t1[32];
  u8 t2[32];
  s32 n;
  s32 k;
  memcpy(t1, gEntity3DActionChances, 32);
  memcpy(t2, gEntity8DActionChances, 32);
  if (b->dashesLeft > 0)
  {
    b->dashesLeft--;
    a->state = 12;
  }
  else
  {
    n = a->stats->hp * 4 / a->stats->maxHp;
    if (n < 0)
    {
      n = 0;
    }
    if (n > 3)
    {
      n = 3;
    }
    if (a->type == 61)
    {
      k = t1[(Random_Next() & 7) + n * 8];
    }
    else
    {
      k = t2[(Random_Next() & 7) + n * 8];
    }
    switch (k)
    {
      default:

      case 0:
      {
        s32 z = 0;
        a->state = 4;
        b->dashesLeft = z;
        break;
      }

      case 1:
        a->state = 10;
        break;

      case 2:
        a->state = 12;
        b->dashesLeft = 3;
        break;

      case 3:
        a->state = 14;
        break;

    }

  }
}

void Entity3D_State3(struct Entity *self, struct Entity3DData *data)
{
  s32 v0;
  if (self->direction == data->targetDirection)
  {
    self->state = self->substate;
    return;
  }
  v0 = ((u16) data->timerOrSpeed) - 1;
  data->timerOrSpeed = v0;
  if (v0 << 0x10 <= 0)
  {
    self->direction = Direction_StepToward(data->targetDirection, self->direction);
    data->timerOrSpeed = 0x10U;
  }
}

void Entity3D_State4(struct Entity *self, struct Entity3DData *data)
{
  struct Vec3 v;
  struct Entity *t = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (t != 0)
  {
    data->targetDirection = Vec3_GetDirection8(&self->posX, &t->posX, &v);
    data->timerOrSpeed = 16;
    data->restOrShotDelay = 60;
    Vec3_FromDirection(data->targetDirection, &v, 32, 0);
    self->accelX = self->posX + v.x;
    self->accelY = self->posY + ((struct Entity *) &v)->posX;
    self->accelZ = self->posZ + ((struct Entity *) &v)->posY;
    self->state = 3;
    self->substate = 5;
  }
  else
  {
    self->state = 2;
  }
}

void Entity3D_State5(struct Entity *self, struct Entity3DData *data)
{
  Entity3D_SetAccelToward(self, data, &self->accelX);
  data->timerOrSpeed = 0x5A;
  self->state = 6;
  self->substate = 7;
  Entity_PlaySoundIfOnScreen(self, 0xCC);
}

void Entity3D_State6(struct Entity *self, struct Entity3DData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->timerOrSpeed) - 1;
  data->timerOrSpeed = ((u16) data->timerOrSpeed) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    data->timerOrSpeed = 0x1EU;
    self->state = self->substate;
    Entity_PlaySoundIfOnScreen(self, 0xCC);
  }
  if (!(0x20 & ((u16) data->timerOrSpeed)))
  {
    Entity3D_RaiseEffectPower(data);
    if (1 & ((u16) data->timerOrSpeed))
    {
      Entity3D_EmitTrail(self, data);
    }
  }
  else
  {
    data->effectPower -= 7;
  }
}

void Entity3D_State7(struct Entity *a, struct Entity3DData *b)
{
  struct Vec3 v;
  if (--b->timerOrSpeed <= 0)
  {
    b->timerOrSpeed = b->coastTimeOrSweepAngle;
    a->state = 8;
  }
  if (((u16) b->timerOrSpeed) & 1)
  {
    Entity3D_EmitTrail(a, b);
  }
  Entity3D_RaiseEffectPower(b);
  a->velX += a->accelX;
  a->velZ += a->accelZ;
  Entity3D_PredictPosition(a, &v);
  if (MapCollision_TestDir(&v, a->direction))
  {
    if (b->dashesLeft <= 0)
    {
      s32 d = Entity_GetDirection8ToPlayer(a);
      if (d == -1)
      {
        d = 0;
      }
      b->targetDirection = Direction_GetTurnSign(d, a->direction);
      if (b->targetDirection != 0)
      {
        b->targetDirection = b->targetDirection * 2 + a->direction;
      }
      else
      {
        b->targetDirection = a->direction + 2;
      }
      b->targetDirection &= 7;
    }
    else
    {
      b->targetDirection = Entity_GetDirection8ToPlayer(a);
    }
    b->timerOrSpeed = 80;
    a->state = 9;
    a->substate = 2;
  }
}

void Entity3D_State8(struct Entity *self, struct Entity3DData *data)
{
  struct Vec3 sp0;
  s32 var_r7;
  s32 temp_r0_2;
  s32 temp_r0;
  var_r7 = 0;
  temp_r0 = ((u16) data->timerOrSpeed) - 1;
  data->timerOrSpeed = ((u16) data->timerOrSpeed) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    var_r7 = 1;
  }
  Entity3D_PredictPosition(self, &sp0);
  if (MapCollision_TestDir(&sp0, self->direction) != 0)
  {
    var_r7 = 1;
  }
  if (0 != var_r7)
  {
    if (data->dashesLeft <= 0)
    {
      temp_r0_2 = Direction_GetTurnSign(Entity_GetDirection8ToPlayer(self), self->direction);
      data->targetDirection = temp_r0_2;
      if (0 != temp_r0_2 << 0x18)
      {
        data->targetDirection = data->targetDirection * 2 + ((u8) self->direction);
      }
      else
      {
        data->targetDirection = ((u8) self->direction) + 2;
      }
      data->targetDirection = 7 & ((u8) data->targetDirection);
    }
    else
    {
      data->targetDirection = Entity_GetDirection8ToPlayer(self);
    }
    data->timerOrSpeed = 0x50U;
    self->state = 9;
    self->substate = 2;
  }
}

void Entity3D_State9(struct Entity *a, struct Entity3DData *b)
{
  s32 r;
  if (b->dashesLeft > 0)
  {
    b->targetDirection = Entity_GetDirection8ToPlayer(a);
  }
  if (a->direction != b->targetDirection && b->timerOrSpeed % 8 == 0)
  {
    s32 q;
    q = Sqrt(a->velX * a->velX + a->velZ * a->velZ);
    if (q > 0x7F)
    {
      a->direction = Direction_StepToward(b->targetDirection, a->direction);
    }
  }
  r = Entity3D_GetSpeedFromHp(a);
  if (VecXZ_ClampAndDecelerate(&a->velX, r, r / 64) <= 0)
  {
    b->timerOrSpeed = 1;
  }
  if (--b->timerOrSpeed <= 0)
  {
    a->velX = (a->velY = (a->velZ = 0));
    if (b->dashesLeft > 0)
    {
      b->timerOrSpeed = b->restOrShotDelay;
    }
    else
    {
      b->timerOrSpeed = 60;
    }
    a->state = 0x16;
  }
}

void Entity3D_State12(struct Entity *self, struct Entity3DData *data)
{
  struct Vec3 v;
  struct Entity *t = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (t != 0)
  {
    s32 d = Vec3_GetDirection8(&self->posX, &t->posX, &v);
    s32 z = 0;
    data->targetDirection = d;
    data->timerOrSpeed = 16;
    data->restOrShotDelay = z;
    Vec3_FromDirection(data->targetDirection, &v, 32, 0);
    self->accelX = self->posX + v.x;
    self->accelY = self->posY + ((struct Entity *) &v)->posX;
    self->accelZ = self->posZ + ((struct Entity *) &v)->posY;
    self->state = 3;
    self->substate = 13;
  }
  else
  {
    self->state = 2;
  }
}

void Entity3D_State13(struct Entity *self, struct Entity3DData *data)
{
  Entity3D_SetAccelToward(self, data, &self->accelX);
  data->timerOrSpeed = 0x1E;
  self->state = 7;
  Entity_PlaySoundIfOnScreen(self, 0xCC);
}

void Entity3D_State10(struct Entity *self, struct Entity3DData *data)
{
  struct Vec3 sp0;
  struct Entity *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    data->targetDirection = Vec3_GetDirection8(&self->posX, &temp_r0->posX, &sp0);
    data->timerOrSpeed = 0x10;
    data->restOrShotDelay = 0x1E;
    self->accelX = temp_r0->posX;
    self->accelY = temp_r0->posY;
    self->accelZ = temp_r0->posZ;
    self->state = 3;
    self->substate = 0xB;
  }
}

typedef struct { s32 x, y, z; } V3_001338;
extern s32 gEntity3DMuzzleOffsets_001338[][4] __asm__("gEntity3DMuzzleOffsets");

void Entity3D_State11(struct Entity *e, struct Entity3DData *p)
{
  V3_001338 v;
  V3_001338 w;
  V3_001338 u;
  s32 a;
  s32 i;
  s32 b;
  if (p->restOrShotDelay == 30)
  {
    ((struct Entity *) &v)->posX = e->posY + 0xC00;
    v.x = e->posX + (gEntity3DMuzzleOffsets_001338[e->direction][0] << 8);
    ((struct Entity *) &v)->posY = e->posZ + (gEntity3DMuzzleOffsets_001338[e->direction][1] << 8);
    Entity71_Spawn((struct Entity *) &v);
    v.x = e->posX + (gEntity3DMuzzleOffsets_001338[e->direction][2] << 8);
    ((struct Entity *) &v)->posY = e->posZ + (gEntity3DMuzzleOffsets_001338[e->direction][3] << 8);
    Entity71_Spawn((struct Entity *) &v);
  }
  if (--p->restOrShotDelay <= 0)
  {
    a = Vec3_GetDirection8(&e->accelX, &e->posX, (struct Entity *) &u) - 2;
    a &= 7;
    a <<= 5;
    for (i = -10; i <= 10; i += 10)
    {
      b = a + i;
      w.x = (gSineTable[b + 0x40 & 0xFF] >> 4) * 5 / 2;
      ((struct Entity *) &w)->posX = 0;
      ((struct Entity *) &w)->posY = (gSineTable[b & 0xFF] >> 4) * 5 / 2;
      v.x = e->posX + w.x * 10;
      ((struct Entity *) &v)->posX = e->posY + 0x800;
      ((struct Entity *) &v)->posY = e->posZ + ((struct Entity *) &w)->posY * 10;
      Entity56_Spawn((struct Entity *) &v, (struct Entity *) &w, e->type);
      m4aSongNumStart(0xAC);
    }

    p->timerOrSpeed = 60;
    e->state = 22;
    e->substate = 2;
  }
}

void Entity3D_State14(struct Entity *self, struct Entity3DData *data)
{
  struct Vec3 v;
  struct Vec3 w;
  struct Entity *p = self->stats->placementOrCharacterRecord;
  s32 x = (self->posX >> 8) - *((s16 *) (&p->posX));
  s32 z = (self->posZ >> 8) - M2C_FIELD(p, s16 *, 6);
  if (x * x + z * z < 64)
  {
    data->targetDirection = (Random_Next() & 1) ? (2) : (6);
    self->state = 18;
  }
  else
  {
    v.x = *((s16 *) (&p->posX)) << 8;
    ((struct Entity *) &v)->posX = 0;
    ((struct Entity *) &v)->posY = M2C_FIELD(p, s16 *, 6) << 8;
    data->targetDirection = Vec3_GetDirection8(&self->posX, &v, &w);
    data->timerOrSpeed = 16;
    self->state = 3;
    self->substate = 15;
  }
}

void Entity3D_State15(struct Entity *self, struct Entity3DData *arg1)
{
  struct Vec3 v;
  struct Entity *p = self->stats->placementOrCharacterRecord;
  v.x = *((s16 *) (&p->posX)) << 8;
  ((struct Entity *) &v)->posX = 0;
  ((struct Entity *) &v)->posY = M2C_FIELD(p, s16 *, 6) << 8;
  Entity3D_SetAccelToward(self, arg1, &v);
  arg1->timerOrSpeed = 30;
  self->state = 16;
}

void Entity3D_State16(struct Entity *a, struct Entity3DData *b)
{
  struct Vec3 v;
  struct Entity *s;
  s32 x;
  s32 z;
  if (--b->timerOrSpeed <= 0)
  {
    b->timerOrSpeed = b->coastTimeOrSweepAngle;
    a->state = 17;
  }
  if (((u16) b->timerOrSpeed) & 1)
  {
    Entity3D_EmitTrail(a, b);
  }
  Entity3D_RaiseEffectPower(b);
  a->velX += a->accelX;
  a->velZ += a->accelZ;
  Entity3D_PredictPosition(a, &v);
  s = a->stats->placementOrCharacterRecord;
  x = (v.x >> 8) - *((s16 *) (&s->posX));
  z = (((struct Entity *) &v)->posY >> 8) - M2C_FIELD(s, s16 *, 6);
  if (x * x + z * z <= 63)
  {
    b->targetDirection = (Random_Next() & 1) ? (2) : (6);
    b->timerOrSpeed = 80;
    b->restOrShotDelay = 0;
    a->state = 9;
    a->substate = 18;
  }
}

void Entity3D_State17(struct Entity *self, struct Entity3DData *data)
{
  struct Vec3 v;
  s32 f = 0;
  struct Entity *p;
  s32 x;
  s32 z;
  if (--data->timerOrSpeed <= 0)
  {
    f = 1;
  }
  Entity3D_PredictPosition(self, &v);
  p = self->stats->placementOrCharacterRecord;
  x = (v.x >> 8) - *((s16 *) (&p->posX));
  z = (((struct Entity *) &v)->posY >> 8) - M2C_FIELD(p, s16 *, 6);
  if (x * x + z * z < 64)
  {
    f = 1;
  }
  if (f)
  {
    data->targetDirection = (Random_Next() & 1) ? (2) : (6);
    data->timerOrSpeed = 80;
    data->restOrShotDelay = 0;
    self->state = 9;
    self->substate = 18;
  }
}

void Entity3D_State18(struct Entity *self, struct Entity3DData *data)
{
  data->timerOrSpeed = 0x10;
  data->coastTimeOrSweepAngle = 0;
  self->state = 3;
  self->substate = 0x13;
}

void Entity3D_State19(struct Entity *self, struct Entity3DData *data)
{
  data->timerOrSpeed = 0x5A;
  self->state = 6;
  self->substate = 0x14;
}

void Entity3D_State20(struct Entity *self, struct Entity3DData *data)
{
  data->timerOrSpeed = 1;
  self->state = 0x15;
  data->restOrShotDelay = 4;
}

typedef struct { s32 x, y, z; } V3_00168C;

void Entity3D_State21(struct Entity *e, struct Entity3DData *p)
{
  V3_00168C v;
  V3_00168C w;
  s32 a;
  s32 x;
  s32 z;
  if (p->targetDirection == 2)
    a = 0x80 - p->coastTimeOrSweepAngle;
  else
    a = p->coastTimeOrSweepAngle;
  a &= 0xFF;
  x = gSineTable[a + 0x40 & 0xFF] >> 4;
  e->velX = p->timerOrSpeed * x / 100;
  e->velY = 0;
  z = gSineTable[a & 0xFF] >> 4;
  e->velZ = p->timerOrSpeed * z / 100;
  v.x = (((struct Entity *) &v)->posX = (((struct Entity *) &v)->posY = 0));
  e->direction = Vec3_GetDirection8((struct Entity *) &v, &e->velX, (struct Entity *) &w);
  if (--p->restOrShotDelay <= 0)
  {
    p->restOrShotDelay = 4;
    w.x = x * 5 / 2;
    ((struct Entity *) &w)->posX = 0;
    ((struct Entity *) &w)->posY = z * 5 / 2;
    v.x = e->posX + w.x * 10;
    ((struct Entity *) &v)->posX = e->posY + 0x800;
    ((struct Entity *) &v)->posY = e->posZ + ((struct Entity *) &w)->posY * 10;
    Entity56_Spawn((struct Entity *) &v, (struct Entity *) &w, e->type);
    if (p->flags & 0x100)
    {
      p->flags &= 0xFEFF;
    }
    else
    {
      m4aSongNumStart(0xAC);
      p->flags |= 0x100;
    }
  }
  if (p->timerOrSpeed <= 99)
  {
    if (((s16) (p->timerOrSpeed % 8)) == 1)
      Entity3D_EmitTrail(e, p);
    Entity3D_RaiseEffectPower(p);
    p->timerOrSpeed += 4;
    p->coastTimeOrSweepAngle += 4;
  }
  else
  {
    p->timerOrSpeed = 100;
    p->coastTimeOrSweepAngle += 5;
  }
  if (p->coastTimeOrSweepAngle > 0x3FF)
  {
    if (p->targetDirection == 2)
      p->targetDirection = e->direction - 3 & 7;
    else
      p->targetDirection = e->direction + 3 & 7;
    p->timerOrSpeed = 80;
    p->restOrShotDelay = 180;
    e->state = 9;
    e->substate = 2;
  }
}

void Entity3D_State22(struct Entity *self, struct Entity3DData *data)
{
  u16 v0;
  v0 = data->timerOrSpeed;
  data->timerOrSpeed = ((u16) data->timerOrSpeed) - 1;
  if (v0 - 1 << 0x10 > 0)
  {
    return;
  }
  self->state = self->substate;
}

void Entity3D_State23(struct Entity *self, struct Entity3DData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->timerOrSpeed = 0xF0;
  self->state = 0x18;
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity3D_State24(struct Entity *a, struct Entity3DData *b)
{
  struct Vec3 v;
  if (--b->timerOrSpeed <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    a->state = 25;
    Entity8A_Spawn(&a->posX, 0x200);
    m4aSongNumStart(0x109);
  }
  if (b->timerOrSpeed % 8 == 0)
  {
    s32 x;
    s32 y;
    x = Random_Next() % 32 << 8;
    x += -0x1000;
    y = a->posX;
    y += x;
    v.x = y;
    ((struct Entity *) &v)->posX = a->posY;
    x = Random_Next() % 32 << 8;
    x += -0x1000;
    y = a->posZ;
    y += x;
    ((struct Entity *) &v)->posY = y;
    Entity8A_Spawn(&v, 0x100);
  }
}

void Entity3D_State25(struct Entity *self, struct Entity3DData *data)
{
  if (IsWorld10() != 0)
  {
    Enemy_DropRewards(self, &self->posX, 0xAB);
  }
  else
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  Sprite_Free(self->sprite);
  Sprite_Free(data->groundSprite);
  StatsPool_Free(self->stats);
  Entity_Clear(self);
}

void Entity3D_Update(struct Entity *a)
{
  struct Vec3 v;
  s32 d;
  struct Entity *t;
  struct Stats *s = a->stats;
  struct Entity3DData *q = ENTITY_DATA(a, Entity3DData);
  if (!(q->flags & 0x8000))
  {
    t = Entity_CheckPlayerContact(a, (q->flags >> 5 & 1) == 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 2, 1);
      q->flags |= 0x20;
    }
    else
    {
      q->flags &= 0xFFDF;
    }
  }
  gEntity3DStateFuncs[a->state](a, q);
  if (a->active)
  {
    v.x = 0;
    ((struct Entity *) &v)->posX = 0;
    ((struct Entity *) &v)->posY = 0;
    d = Vec3_GetDirection8(&v, &a->velX, &v);
    if (MapCollision_TestDir(&a->posX, d) == 0)
    {
      a->posX += a->velX;
      a->posY += a->velY;
      a->posZ += a->velZ;
      q->flags &= 0xFFFE;
    }
    else
    {
      q->flags |= 1;
    }
    if (((s8) q->effectPower) > 0)
    {
      q->effectPower--;
    }
    else
    {
      q->effectPower = 0;
    }
    if (s->hp <= 0 && !(q->flags & 0x8000))
    {
      a->state = 23;
      q->flags |= 0x8000;
      BossTimer_Stop();
    }
  }
}
