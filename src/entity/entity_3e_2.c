#include "global.h"

void Entity3E_State0(struct Entity *None)
{
}

void Entity3E_State1(struct Entity *self, struct Entity3EData *data)
{
  data->unk_08 = 0;
  data->unk_00 = 0x96;
  self->state = 6;
  self->substate = 2;
}

void Entity3E_State2(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->state = 3;
}

void Entity3E_State3(struct Entity *self, struct Entity3EData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    self->state = 4;
    data->unk_08 = (u16) self->stats->unk_00;
  }
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibA_011B58;

void Entity3E_State4(struct Entity *arg0, struct Entity3EData *arg1)
{
  if (arg0->type == 0x9A)
  {
    struct Stats *p = arg0->stats;
    arg1->unk_08 -= p->unk_02 / 8;
    if (arg1->unk_08 < p->unk_02 / 8 * 2)
      arg1->unk_08 = 0;
  }
  else
    arg1->unk_08 = 0;
  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), arg0->direction, 3);
  arg0->velX = (arg0->velY = (arg0->velZ = 0));
  ((NibA_011B58 *) arg1)->a = 4;
  ((NibA_011B58 *) arg1)->b = 4;
  arg1->unk_07 = 0;
  arg1->unk_0C = 0x100;
  arg0->state = 6;
  arg0->substate = 5;
  arg1->unk_00 = 0x1E;
}

void Entity3E_State5(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 var_r0;
  var_r0 = Random_Next();
  temp_r1 = var_r0;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 7;
  }
  temp_r0 = temp_r1 - (var_r0 >> 3) * 8;
  if (temp_r0 < 0 || temp_r1 - (var_r0 >> 3) * 8 <= 3 || temp_r0 > 7)
  {
    self->state = 0xF;
  }
  else
  {
    self->state = 7;
  }
}

void Entity3E_State6(struct Entity *self, struct Entity3EData *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->state = self->substate;
  }
}

void Entity3E_SetVelocityFromAngle(struct Entity *self, struct Entity3EData *data)
{
  self->velX = (gSineTable[data->unk_04 + 0x40 & 0xFF] >> 4) * 157 / 100;
  self->velY = 0;
  self->velZ = (gSineTable[data->unk_04] >> 4) * 157 / 100;
}

void Entity3E_State7(struct Entity *self, struct Entity3EData *data)
{
  s32 var_r0;
  if (1 & Random_Next())
  {
    data->unk_04 = data->unk_05 - 0x40;
    var_r0 = 8;
  }
  else
  {
    data->unk_04 = data->unk_05 + 0x40;
    var_r0 = 9;
  }
  self->state = var_r0;
  data->unk_06 = (-0x10 & data->unk_06 | 2) & 0xF | 0x20;
  data->unk_00 = 0x100;
}

void Entity3E_State8(struct Entity *self, struct Entity3EData *data)
{
  u16 temp_r0;
  Entity3E_SetVelocityFromAngle(self, data);
  data->unk_04 += 1;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 * 0x10000 < 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 0xA;
  }
}

void Entity3E_State9(struct Entity *self, struct Entity3EData *data)
{
  u16 temp_r0;
  Entity3E_SetVelocityFromAngle(self, data);
  data->unk_04 -= 1;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 << 0x10 < 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 0xA;
  }
}

void Entity3E_State10(struct Entity *self, struct Entity3EData *data)
{
  data->unk_02 = 0x40 | data->unk_02;
  data->unk_00 = 0x1E;
  data->unk_06 = 0x11;
  self->state = 0xB;
  m4aSongNumStart(0xD8);
}

void Entity3E_State11(struct Entity *self, struct Entity3EData *data)
{
  u8 *v1;
  s32 v0;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (0 >= temp_r0 << 0x10)
  {
    data->unk_0C = 0;
    self->state = 0xC;
  }
  v1 = &gSineTable;
  v0 = M2C_FIELD((0xFF & (((s16) ((u16) data->unk_00)) << 6) / 30) * 2 + v1, u16 *, 0) << 0x10U >> 0x14;
  data->unk_0C = v0;
}

void Entity3E_State12(struct Entity *self, struct Entity3EData *data)
{
  struct Vec3 pos;
  struct Entity *t = self->stats->unk_20;
  pos.x = M2C_FIELD(t, s16 *, 4) + Random_Next() % t->posY - t->posY / 2 << 8;
  pos.z = M2C_FIELD(t, s16 *, 6) + Random_Next() % t->posY - t->posY / 2 << 8;
  if (CollisionMap_GetWallTypeAt(pos.x, pos.z) == 0)
  {
    self->posX = pos.x;
    self->posZ = pos.z;
    data->unk_00 = 0x1E;
    self->state = 0xD;
    m4aSongNumStart(0xD9);
  }
}

void Entity3E_State13(struct Entity *self, struct Entity3EData *data)
{
  if (--data->unk_00 <= 0)
  {
    data->unk_0C = 0x100;
    self->state = 0xE;
  }
  data->unk_0C = gSineTable[(30 - data->unk_00 << 6) / 30 & 0xFF] >> 4;
}

void Entity3E_State14(struct Entity *self, struct Entity3EData *data)
{
  struct S
  {
    u16 t;
    u16 f;
    u16 g;
    u8 a : 4;
    u8 b : 4;
  } *p = data;
  ((struct Entity3EData *) p)->unk_02 &= 0xFFBF;
  p->a = 2;
  p->b = 2;
  self->state = 6;
  self->substate = 5;
  ((struct Entity3EData *) p)->unk_00 = 0x1E;
}

void Entity3E_State15(struct Entity *self, struct Entity3EData *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
  self->state = 0x10;
  data->unk_00 = 0xBE;
}

void Entity3E_State16(struct Entity *self, struct Entity3EData *p)
{
  s16 t;
  if (--p->unk_00 == 180)
  {
    ((struct S11EA0_011EA0 *) p)->a = 3;
  }
  t = p->unk_00;
  if (t == 120)
  {
    ((struct S11EA0_011EA0 *) p)->b = 3;
  }
  if (t <= 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 3);
    ((struct S11EA0_011EA0 *) p)->a = 2;
    ((struct S11EA0_011EA0 *) p)->b = 2;
    self->state = 6;
    self->substate = 5;
    p->unk_00 = 30;
  }
}

void Entity3E_State17(struct Entity *self, struct Entity3EData *data)
{
  struct Stats *temp_r2;
  if (self->type == 0x9A)
  {
    temp_r2 = self->stats;
    data->unk_08 = ((u16) data->unk_08) - temp_r2->unk_02 / 0x8;
    if (((s32) ((s16) ((u16) data->unk_08))) < temp_r2->unk_02 / 0x8 * 2)
    {
      goto block_6;
    }
  }
  else
  {
    block_6:
    data->unk_08 = 0U;

  }
  if (self->type == 0x3E)
  {
    Entity59_SpawnChain(self, self, 4, 0);
  }
  else
  {
    Entity59_SpawnChain(self, self, 4, 1);
  }
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xC);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_06 = 0x55;
  data->unk_07 = 2;
  data->unk_0C = 0x100;
  self->state = 6;
  self->substate = 0x12;
  data->unk_00 = 0x1E;
}

void Entity3E_State18(struct Entity *self, struct Entity3EData *data)
{
  data->unk_00 = 0x3C;
  data->unk_0A = 0x50;
  self->state = 0x13;
}

void Entity3E_Wander(struct Entity *self, struct Entity3EData *data)
{
  s32 a;
  if (data->unk_02 & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    data->unk_04 = Random_Next();
    data->unk_00 = 60;
  }
  else
  {
    if (--data->unk_00 <= 0)
    {
      data->unk_00 = 60;
      if (data->unk_02 & 2)
      {
        data->unk_04 = Entity_GetAngleToHome(self);
      }
      else
      {
        data->unk_04 = Random_Next();
      }
    }
  }
  a = gSineTable[data->unk_04 + 0x40 & 0xFF] >> 4;
  self->velX += a / 20;
  a = gSineTable[data->unk_04] >> 4;
  self->velZ += a / 20;
  VecXZ_ClampAndDecelerate(&self->velX, 0x180, 0);
}

void Entity3E_State19(struct Entity *self, struct Entity3EData *data)
{
  s32 v0;
  struct Stats *temp_r1;
  struct Entity *temp_r0_3;
  v0 = data->unk_0A - 1;
  data->unk_0A = v0;
  if (v0 << 0x10 <= 0)
  {
    data->unk_0A = 0x50U;
    temp_r0_3 = Entity_FindTargetablePlayerInRadius(self, 0xB504);
    if (temp_r0_3 != 0)
    {
      if (0x3E == self->type)
      {
        Entity5A_SpawnProjectile(&self->posX, &temp_r0_3->posX, 0, 0, 0, 0);
      }
      else
      {
        Entity5A_SpawnProjectile(&self->posX, &temp_r0_3->posX, 0, 0, 0, 1);
      }
      v0 = self->sprite;
      Sprite_SetAnim(v0, self->direction, 1);
      m4aSongNumStart(0xDA);
    }
  }
  if (((s16) data->unk_0A) == 0x3C)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0xC);
  }
  Entity3E_Wander(self, data);
  temp_r0_3 = Entity_FindTargetablePlayerInRadius(self, Entity_GetRange1(self));
  if (temp_r0_3 != 0)
  {
    temp_r1 = self->stats;
    temp_r1->unk_34 = temp_r0_3->posX;
    temp_r1->unk_38 = temp_r0_3->posY;
    temp_r1->unk_3C = temp_r0_3->posZ;
    self->state = 0x14;
  }
}

void Entity3E_State20(struct Entity *arg0, struct Entity3EData *data)
{
  s32 a = Position_GetAngle(&arg0->posX, &arg0->stats->unk_34);
  s32 i;
  for (i = -2; i < 3; i += 2)
  {
    if (arg0->type == 0x3E)
    {
      ((void *(*)(u8 *, u8 *, s32, s32, s32, s32)) Entity5A_SpawnProjectile)(&arg0->posX, &arg0->stats->unk_34, 1, a + i * 32 & 0xFF, a, 0);
    }
    else
    {
      ((void *(*)(u8 *, u8 *, s32, s32, s32, s32)) Entity5A_SpawnProjectile)(&arg0->posX, &arg0->stats->unk_34, 1, a + i * 32 & 0xFF, a, 1);
    }
  }

  Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), arg0->direction, 1);
  data->unk_0A = 300;
  arg0->state = 21;
  m4aSongNumStart(218);
}

void Entity3E_State21(struct Entity *self, struct Entity3EData *data)
{
  u32 temp_r0;
  Entity3E_Wander(self, data);
  temp_r0 = data->unk_0A - 1;
  data->unk_0A = temp_r0;
  if (temp_r0 << 0x10 == 0x01180000)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xC);
  }
  if (((s32) ((s16) data->unk_0A)) <= 0)
  {
    data->unk_00 = 0x3C;
    data->unk_0A = 0x50U;
    self->state = 0x13;
  }
}

void Entity3E_State22(struct Entity *self, struct Entity3EData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->state = 0x17;
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity3E_State23(struct Entity *self, struct Entity3EData *data)
{
  s32 pos[3];
  s32 a;
  s32 b;
  if (--data->unk_00 <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    self->state = 24;
    Entity8A_Spawn(&self->posX, 0x200);
    m4aSongNumStart(0x109);
  }
  if (((u16) data->unk_00) % 8u == 0)
  {
    a = Random_Next() % 32 << 8;
    a += -0x1000;
    b = self->posX;
    b += a;
    M2C_FIELD((struct Entity *) pos, s32 *, 0) = b;
    ((struct Entity *) pos)->posX = self->posY;
    a = Random_Next() % 32 << 8;
    a += -0x1000;
    b = self->posZ;
    b += a;
    ((struct Entity *) pos)->posY = b;
    Entity8A_Spawn(pos, 0x100);
  }
}

void Entity3E_State24(struct Entity *self)
{
  if (IsWorld10() != 0)
  {
    if (self->type == 0x3E)
    {
      Enemy_DropRewards(self, &self->posX, 0xAE);
    }
    else
    {
      Enemy_DropRewards(self, &self->posX, 0xAF);
    }
  }
  else
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity3E_FacePlayer(struct Entity *self, struct Entity3EData *arg1)
{
  s32 v[3];
  s32 dx;
  s32 dz;
  struct Entity *r = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (r != 0)
  {
    self->direction = Vec3_GetDirection8(&self->posX, &r->posX, v);
    dx = r->posX - self->posX;
    dz = r->posZ - self->posZ;
    arg1->unk_05 = ArcTan2(dx >> 8, dz >> 8) >> 8;
  }
}

void Entity3E_Update(struct Entity *self)
{
  s32 v[3];
  s32 tmp;
  struct Entity3EData *q = ENTITY_DATA(self, Entity3EData);
  struct Stats *t = self->stats;
  s32 f;
  if (!(q->unk_02 & 0x8000))
  {
    f = 0;
    if (!(q->unk_02 & 0x60))
    {
      f = 1;
    }
    if (Entity_CheckPlayerContact(self, f, &tmp) != 0)
    {
      Entity_SetKnockback(self, tmp + 4 & 7, 2, 1);
      q->unk_0E = 8;
      q->unk_02 |= 0x20;
    }
    else
    {
      q->unk_02 &= 0xFFDF;
    }
  }
  gEntity3EStateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  M2C_FIELD((struct Entity *) v, s32 *, 0) = self->velX + self->accelX;
  ((struct Entity *) v)->posX = self->velY + self->accelY;
  ((struct Entity *) v)->posY = self->velZ + self->accelZ;
  if (CollisionMap_MoveAndSlide(&self->posX, v) == 0)
  {
    q->unk_02 &= 0xFFFE;
  }
  else
  {
    q->unk_02 |= 1;
    q->unk_0E = 0;
  }
  if (((s8) q->unk_0E) > 0)
  {
    q->unk_0E -= 1;
    self->accelX -= self->accelX >> 3;
    self->accelY -= self->accelY >> 3;
    self->accelZ -= self->accelZ >> 3;
  }
  else
  {
    self->accelX = 0;
    self->accelY = 0;
    self->accelZ = 0;
  }
  if (Entity_IsOutsideHomeRange(self, 0) != 0)
  {
    q->unk_02 |= 2;
  }
  else
  {
    q->unk_02 &= 0xFFFD;
  }
  if (q->unk_02 & 0x8000)
  {
    return;
  }
  Entity3E_FacePlayer(self, q);
  if (t->unk_00 < q->unk_08 && self->state != 6)
  {
    if (self->state <= 16)
    {
      self->state = 17;
    }
    else
    {
      self->state = 4;
    }
  }
  if (t->unk_00 <= 0)
  {
    t->unk_00 = (q->unk_08 = 0);
    q->unk_02 |= 0x8000;
    self->state = 22;
    BossTimer_Stop();
  }
}
