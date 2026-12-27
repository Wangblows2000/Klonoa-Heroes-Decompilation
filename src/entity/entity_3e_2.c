#include "global.h"

void Entity3E_State0(struct Entity *None)
{
}

void Entity3E_State1(struct Entity *self, struct Entity3EData *data)
{
  data->hpThreshold = 0;
  data->timer = 0x96;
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
    data->hpThreshold = (u16) self->stats->hp;
  }
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibA_011B58;

void Entity3E_State4(struct Entity *arg0, struct Entity3EData *arg1)
{
  if (arg0->type == 0x9A)
  {
    struct Stats *p = arg0->stats;
    arg1->hpThreshold -= p->maxHp / 8;
    if (arg1->hpThreshold < p->maxHp / 8 * 2)
      arg1->hpThreshold = 0;
  }
  else
    arg1->hpThreshold = 0;
  Sprite_SetAnim(arg0->sprite, arg0->direction, 3);
  arg0->velX = (arg0->velY = (arg0->velZ = 0));
  ((NibA_011B58 *) arg1)->a = 4;
  ((NibA_011B58 *) arg1)->b = 4;
  arg1->chainActive = 0;
  arg1->scaleX = 0x100;
  arg0->state = 6;
  arg0->substate = 5;
  arg1->timer = 0x1E;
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
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->state = self->substate;
  }
}

void Entity3E_SetVelocityFromAngle(struct Entity *self, struct Entity3EData *data)
{
  self->velX = (gSineTable[data->angle + 0x40 & 0xFF] >> 4) * 157 / 100;
  self->velY = 0;
  self->velZ = (gSineTable[data->angle] >> 4) * 157 / 100;
}

void Entity3E_State7(struct Entity *self, struct Entity3EData *data)
{
  s32 var_r0;
  if (1 & Random_Next())
  {
    data->angle = data->angleToPlayer - 0x40;
    var_r0 = 8;
  }
  else
  {
    data->angle = data->angleToPlayer + 0x40;
    var_r0 = 9;
  }
  self->state = var_r0;
  data->partCommands = (-0x10 & data->partCommands | 2) & 0xF | 0x20;
  data->timer = 0x100;
}

void Entity3E_State8(struct Entity *self, struct Entity3EData *data)
{
  u16 temp_r0;
  Entity3E_SetVelocityFromAngle(self, data);
  data->angle += 1;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = ((u16) data->timer) - 1;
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
  data->angle -= 1;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = ((u16) data->timer) - 1;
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
  data->flags = 0x40 | data->flags;
  data->timer = 0x1E;
  data->partCommands = 0x11;
  self->state = 0xB;
  m4aSongNumStart(0xD8);
}

void Entity3E_State11(struct Entity *self, struct Entity3EData *data)
{
  u8 *v1;
  s32 v0;
  s32 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (0 >= temp_r0 << 0x10)
  {
    data->scaleX = 0;
    self->state = 0xC;
  }
  v1 = &gSineTable;
  v0 = M2C_FIELD((0xFF & (((s16) ((u16) data->timer)) << 6) / 30) * 2 + v1, u16 *, 0) << 0x10U >> 0x14;
  data->scaleX = v0;
}

void Entity3E_State12(struct Entity *self, struct Entity3EData *data)
{
  struct Vec3 pos;
  struct Entity *t = self->stats->placementOrCharacterRecord;
  pos.x = *((s16 *) (&t->posX)) + Random_Next() % t->posY - t->posY / 2 << 8;
  pos.z = M2C_FIELD(t, s16 *, 6) + Random_Next() % t->posY - t->posY / 2 << 8;
  if (CollisionMap_GetWallTypeAt(pos.x, pos.z) == 0)
  {
    self->posX = pos.x;
    self->posZ = pos.z;
    data->timer = 0x1E;
    self->state = 0xD;
    m4aSongNumStart(0xD9);
  }
}

void Entity3E_State13(struct Entity *self, struct Entity3EData *data)
{
  if (--data->timer <= 0)
  {
    data->scaleX = 0x100;
    self->state = 0xE;
  }
  data->scaleX = gSineTable[(30 - data->timer << 6) / 30 & 0xFF] >> 4;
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
  ((struct Entity3EData *) p)->flags &= 0xFFBF;
  p->a = 2;
  p->b = 2;
  self->state = 6;
  self->substate = 5;
  ((struct Entity3EData *) p)->timer = 0x1E;
}

void Entity3E_State15(struct Entity *self, struct Entity3EData *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
  self->state = 0x10;
  data->timer = 0xBE;
}

void Entity3E_State16(struct Entity *self, struct Entity3EData *p)
{
  s16 t;
  if (--p->timer == 180)
  {
    ((struct S11EA0_011EA0 *) p)->a = 3;
  }
  t = p->timer;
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
    p->timer = 30;
  }
}

void Entity3E_State17(struct Entity *self, struct Entity3EData *data)
{
  struct Stats *temp_r2;
  if (self->type == 0x9A)
  {
    temp_r2 = self->stats;
    data->hpThreshold = ((u16) data->hpThreshold) - temp_r2->maxHp / 0x8;
    if (((s32) ((s16) ((u16) data->hpThreshold))) < temp_r2->maxHp / 0x8 * 2)
    {
      goto block_6;
    }
  }
  else
  {
    block_6:
    data->hpThreshold = 0U;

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
  data->partCommands = 0x55;
  data->chainActive = 2;
  data->scaleX = 0x100;
  self->state = 6;
  self->substate = 0x12;
  data->timer = 0x1E;
}

void Entity3E_State18(struct Entity *self, struct Entity3EData *data)
{
  data->timer = 0x3C;
  data->timer2 = 0x50;
  self->state = 0x13;
}

void Entity3E_Wander(struct Entity *self, struct Entity3EData *data)
{
  s32 a;
  if (data->flags & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    data->angle = Random_Next();
    data->timer = 60;
  }
  else
  {
    if (--data->timer <= 0)
    {
      data->timer = 60;
      if (data->flags & 2)
      {
        data->angle = Entity_GetAngleToHome(self);
      }
      else
      {
        data->angle = Random_Next();
      }
    }
  }
  a = gSineTable[data->angle + 0x40 & 0xFF] >> 4;
  self->velX += a / 20;
  a = gSineTable[data->angle] >> 4;
  self->velZ += a / 20;
  VecXZ_ClampAndDecelerate(&self->velX, 0x180, 0);
}

void Entity3E_State19(struct Entity *self, struct Entity3EData *data)
{
  s32 v0;
  struct Stats *temp_r1;
  struct Entity *temp_r0_3;
  v0 = data->timer2 - 1;
  data->timer2 = v0;
  if (v0 << 0x10 <= 0)
  {
    data->timer2 = 0x50U;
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
  if (((s16) data->timer2) == 0x3C)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0xC);
  }
  Entity3E_Wander(self, data);
  temp_r0_3 = Entity_FindTargetablePlayerInRadius(self, Entity_GetRange1(self));
  if (temp_r0_3 != 0)
  {
    temp_r1 = self->stats;
    temp_r1->storedPosXOrPushVelY = temp_r0_3->posX;
    temp_r1->storedPosYOrPushVelZ = temp_r0_3->posY;
    temp_r1->storedPosZOrKnockbackDir = temp_r0_3->posZ;
    self->state = 0x14;
  }
}

void Entity3E_State20(struct Entity *arg0, struct Entity3EData *data)
{
  s32 a = Position_GetAngle(&arg0->posX, &arg0->stats->storedPosXOrPushVelY);
  s32 i;
  for (i = -2; i < 3; i += 2)
  {
    if (arg0->type == 0x3E)
    {
      ((void *(*)(u8 *, u8 *, s32, s32, s32, s32)) Entity5A_SpawnProjectile)(&arg0->posX, &arg0->stats->storedPosXOrPushVelY, 1, a + i * 32 & 0xFF, a, 0);
    }
    else
    {
      ((void *(*)(u8 *, u8 *, s32, s32, s32, s32)) Entity5A_SpawnProjectile)(&arg0->posX, &arg0->stats->storedPosXOrPushVelY, 1, a + i * 32 & 0xFF, a, 1);
    }
  }

  Sprite_SetAnim(arg0->sprite, arg0->direction, 1);
  data->timer2 = 300;
  arg0->state = 21;
  m4aSongNumStart(218);
}

void Entity3E_State21(struct Entity *self, struct Entity3EData *data)
{
  u32 temp_r0;
  Entity3E_Wander(self, data);
  temp_r0 = data->timer2 - 1;
  data->timer2 = temp_r0;
  if (temp_r0 << 0x10 == 0x01180000)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xC);
  }
  if (((s32) ((s16) data->timer2)) <= 0)
  {
    data->timer = 0x3C;
    data->timer2 = 0x50U;
    self->state = 0x13;
  }
}

void Entity3E_State22(struct Entity *self, struct Entity3EData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->timer = 0xF0;
  self->state = 0x17;
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity3E_State23(struct Entity *self, struct Entity3EData *data)
{
  struct Vec3 pos;
  s32 a;
  s32 b;
  if (--data->timer <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    self->state = 24;
    Entity8A_Spawn(&self->posX, 0x200);
    m4aSongNumStart(0x109);
  }
  if (((u16) data->timer) % 8u == 0)
  {
    a = Random_Next() % 32 << 8;
    a += -0x1000;
    b = self->posX;
    b += a;
    pos.x = b;
    ((struct Entity *) &pos)->posX = self->posY;
    a = Random_Next() % 32 << 8;
    a += -0x1000;
    b = self->posZ;
    b += a;
    ((struct Entity *) &pos)->posY = b;
    Entity8A_Spawn(&pos, 0x100);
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
  struct Vec3 v;
  s32 dx;
  s32 dz;
  struct Entity *r = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (r != 0)
  {
    self->direction = Vec3_GetDirection8(&self->posX, &r->posX, &v);
    dx = r->posX - self->posX;
    dz = r->posZ - self->posZ;
    arg1->angleToPlayer = ArcTan2(dx >> 8, dz >> 8) >> 8;
  }
}

void Entity3E_Update(struct Entity *self)
{
  struct Vec3 v;
  s32 tmp;
  struct Entity3EData *q = ENTITY_DATA(self, Entity3EData);
  struct Stats *t = self->stats;
  s32 f;
  if (!(q->flags & 0x8000))
  {
    f = 0;
    if (!(q->flags & 0x60))
    {
      f = 1;
    }
    if (Entity_CheckPlayerContact(self, f, &tmp) != 0)
    {
      Entity_SetKnockback(self, tmp + 4 & 7, 2, 1);
      q->knockbackTimer = 8;
      q->flags |= 0x20;
    }
    else
    {
      q->flags &= 0xFFDF;
    }
  }
  gEntity3EStateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v.x = self->velX + self->accelX;
  ((struct Entity *) &v)->posX = self->velY + self->accelY;
  ((struct Entity *) &v)->posY = self->velZ + self->accelZ;
  if (CollisionMap_MoveAndSlide(&self->posX, &v) == 0)
  {
    q->flags &= 0xFFFE;
  }
  else
  {
    q->flags |= 1;
    q->knockbackTimer = 0;
  }
  if (((s8) q->knockbackTimer) > 0)
  {
    q->knockbackTimer -= 1;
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
    q->flags |= 2;
  }
  else
  {
    q->flags &= 0xFFFD;
  }
  if (q->flags & 0x8000)
  {
    return;
  }
  Entity3E_FacePlayer(self, q);
  if (t->hp < q->hpThreshold && self->state != 6)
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
  if (t->hp <= 0)
  {
    t->hp = (q->hpThreshold = 0);
    q->flags |= 0x8000;
    self->state = 22;
    BossTimer_Stop();
  }
}
