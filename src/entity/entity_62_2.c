#include "global.h"

void Entity62_UpdateRangeFlags(struct Entity *arg0, struct Entity62Data *arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindPlayerInRange1(arg0);
  if (temp_r0 != 0 && PlayerMask_Test(GetPlayerIndex(temp_r0), 0) == 0)
  {
    arg1->unk_02 = 0x40 | arg1->unk_02;
  }
  else
  {
    arg1->unk_02 = 0xFFBF & arg1->unk_02;
  }
  if (Entity_IsOutsideHomeRange(arg0, (u16) (2 & arg1->unk_02)) != 0)
  {
    arg1->unk_02 = 2 | arg1->unk_02;
  }
  else
  {
    arg1->unk_02 = 0xFFFD & arg1->unk_02;
  }
}

struct Entity *Entity62_FindAlignedPlayer(struct Entity *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(arg0, 0x28);
  if (temp_r0 != 0 && Entity_IsPointOutsideHomeRange(arg0, &temp_r0->posX) == 0 && (((u32) (arg0->posX - temp_r0->posX + 0x7FF)) <= 0xFFEU || ((u32) (arg0->posZ - temp_r0->posZ + 0x7FF)) <= 0xFFEU))
  {
    return temp_r0;
  }
  return 0;
}

void Entity62_SetAnimation(struct Entity *a, s32 n)
{
  struct Entity62Data *q = ENTITY_DATA(a, Entity62Data);
  if (n == 1)
  {
    q->unk_02 |= 0x1000;
    Sprite_SetAnim(M2C_FIELD(q, s32 *, 0xC), a->direction, 2);
  }
  else
  {
    if (n == 3)
    {
      q->unk_02 |= 0x1000;
      Sprite_SetAnim(M2C_FIELD(q, s32 *, 0xC), a->direction, 4);
    }
    else
    {
      if (n == 5)
      {
        q->unk_02 |= 0x1000;
        Sprite_SetAnim(M2C_FIELD(q, s32 *, 0xC), a->direction, 6);
      }
      else
      {
        q->unk_02 &= 0xEFFF;
      }
    }
  }
  Sprite_SetAnim(a->sprite, a->direction, n);
}

void Entity62_SetAnimationStopped(struct Entity *self, s32 arg1)
{
  struct Entity62Data *temp_r4;
  temp_r4 = ENTITY_DATA(self, Entity62Data);
  if (arg1 != 0)
  {
    Sprite_Stop(self->sprite);
    Sprite_Stop(temp_r4->unk_0C);
    return;
  }
  Sprite_Resume(self->sprite);
  Sprite_Resume(temp_r4->unk_0C);
}

struct Entity *Entity62_FindMarkerById(struct Entity *self, s32 arg1)
{
  s32 a = 0xFFB504;
  s32 b = 0;
  struct Entity *r;
  while ((r = ((void *(*)(s32, s32, s32 *, s32, s32, s32 *)) Collision_NextByType)(self, &self->posX, &a, 3, 0x5B, &b)) != 0)
  {
    if (M2C_FIELD(ENTITY_DATA(r, Entity62Data), s32 *, 0) == arg1)
    {
      return r;
    }
  }

  return 0;
}

void Entity62_State0(struct Entity *None)
{
}

typedef struct { s32 x, y, z; } V3_005BC4;

void Entity62_State1(struct Entity *e, struct Entity62Data *p)
{
  V3_005BC4 v;
  s32 n;
  s32 q;
  s32 m;
  struct Entity *t;
  if (Entity_GetHomeRange(e) <= 8)
  {
    if (Entity_GetHomeRange(e) <= 7)
      e->direction = (p->unk_04 = Entity_GetHomeRange(e));
    else
      p->unk_04 = Entity_GetDirection4ToPlayer(e);
    Entity62_SetAnimation(e, 8);
    p->unk_00 = 4;
    e->state = 13;
    e->substate = 1;
    return;
  }
  Entity62_UpdateRangeFlags(e, p);
  if (p->unk_02 & 1)
  {
    n = (u8) p->unk_04;
    m = Random_Next() & 1;
    if (m)
      m = n - 2;
    else
      m = n + 2;
    p->unk_04 = m & 6;
  }
  else
    if (p->unk_02 & 2)
  {
    p->unk_04 = Entity_GetDirectionToHome4(e);
  }
  else
    if (p->unk_02 & 0x40)
  {
    t = Entity62_FindAlignedPlayer(e);
    if (t)
    {
      p->unk_04 = Vec3_GetDirection4(&e->posX, &t->posX, (struct Entity *) (&v));
      Entity62_SetAnimation(e, 8);
      p->unk_00 = 4;
      e->state = 13;
      e->substate = 4;
      return;
    }
    if (Entity_IsPlayerInDirection(e, e->direction))
      p->unk_04 = Entity_GetDirection4ToPlayer(e);
  }
  else
  {
    q = Random_Next() & 63;
    if (q <= 7)
    {
      p->unk_00 = 60;
      e->state = 14;
      e->substate = 1;
      return;
    }
    if (q <= 15)
      p->unk_04 = Random_Next() & 6;
  }
  p->unk_04 = Entity_PickOpenDirection4(e->direction, (u8) p->unk_04, &e->posX);
  if (((u8) p->unk_04) != e->direction)
  {
    Entity62_SetAnimation(e, 8);
    p->unk_00 = 4;
    e->state = 13;
    e->substate = 2;
  }
  else
  {
    e->state = 2;
  }
}

typedef struct { s32 v[4][2]; } T8_005D08;

void Entity62_State2(struct Entity *arg0)
{
  T8_005D08 t = *((const T8_005D08 *) (&gEntity62DirectionVelocities));
  s32 d = arg0->direction >> 1;
  Entity62_SetAnimation(arg0, 7);
  arg0->velX = t.v[d][0];
  arg0->velZ = t.v[d][1];
  Vec3_ScaleXZByTimeScale(&arg0->velX);
  arg0->velY = 0x1000 / (ScaleDurationByTimeScale(16) / 2);
  arg0->state = 3;
}

void Entity62_State3(struct Entity *self)
{
  s32 temp_r4;
  u32 temp_r0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Entity62_SetAnimationStopped(self, 1);
  }
  if (self->posY > 0)
  {
    temp_r0 = ScaleDurationByTimeScale(0x10);
    temp_r4 = ((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1;
    self->velY = self->velY - 0x1000 / temp_r4 / temp_r4;
    return;
  }
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->state = 1;
  Entity62_SetAnimationStopped(self, 0);
  Entity62_SetAnimation(self, 8);
}

void Entity62_State4(struct Entity *self)
{
  s32 temp_r1;
  s32 temp_r6;
  s32 var_r0;
  s8 var_r0_2;
  struct Entity *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x28);
  if (temp_r0 != 0)
  {
    temp_r6 = ScaleDurationByTimeScale(0x28);
    temp_r1 = ((u8) self->direction) << 0x18 >> 0x19 & 1;
    if (temp_r1 != 0)
    {
      self->velX = (temp_r0->posX - self->posX) / temp_r6;
      var_r0 = 0;
    }
    else
    {
      self->velX = temp_r1;
      var_r0 = (temp_r0->posZ - self->posZ) / temp_r6;
    }
    self->velZ = var_r0;
    Entity62_SetAnimation(self, 0xA);
    self->velY = 0x6000 / (((s32) (temp_r6 + (((u32) temp_r6) >> 0x1F))) >> 1);
    var_r0_2 = 5;
  }
  else
  {
    var_r0_2 = 2;
  }
  self->state = var_r0_2;
}

void Entity62_State5(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0_2;
  s32 temp_r4;
  s32 temp_r4_2;
  u32 temp_r0;
  struct Entity *temp_r2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Entity62_SetAnimationStopped(self, 1);
  }
  temp_r4 = ScaleDurationByTimeScale(0x28);
  temp_r0 = ScaleDurationByTimeScale(0x28);
  temp_r4_2 = 0x6000 / (((s32) (temp_r4 + (((u32) temp_r4) >> 0x1F))) >> 1) / (((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1);
  temp_r0_2 = self->velY;
  if (temp_r0_2 > 0 && temp_r0_2 < temp_r4_2)
  {
    Entity62_SetAnimationStopped(self, 0);
    Entity62_SetAnimation(self, 1);
    data->unk_02 = 0x80 | data->unk_02;
  }
  if (0x100 & data->unk_02)
  {
    temp_r2 = data->unk_08;
    self->velX = temp_r2->posX - self->posX >> 2;
    self->velZ = temp_r2->posZ - self->posZ >> 2;
  }
  if (self->posY > 0)
  {
    self->velY = self->velY - temp_r4_2;
    return;
  }
  Entity_PlaySoundIfOnScreen(self, 0xB8);
  if (0x100 & data->unk_02)
  {
    self->state = 7;
  }
  else
  {
    self->state = 6;
    data->unk_00 = 0x3C;
  }
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_02 = 0xFF7F & data->unk_02;
}

void Entity62_State6(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Entity62_SetAnimationStopped(self, 1);
  }
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    self->state = 1;
    Entity62_SetAnimationStopped(self, 0);
    Entity62_SetAnimation(self, 8);
  }
}

void Entity62_State7(struct Entity *self, struct Entity62Data *data)
{
  s32 sp0[3];
  s32 var_r0;
  struct Entity *temp_r0;
  struct Entity *temp_r1;
  temp_r1 = data->unk_08;
  self->posX = temp_r1->posX;
  self->posZ = temp_r1->posZ;
  temp_r0 = Entity62_FindMarkerById(self, Entity_GetRange2(self));
  if (temp_r0 != 0)
  {
    self->accelX = temp_r0->posX;
    self->accelY = temp_r0->posY;
    var_r0 = temp_r0->posZ;
  }
  else
  {
    self->accelX = self->posX;
    self->accelY = self->posY;
    var_r0 = self->posZ;
  }
  self->accelZ = var_r0;
  Entity62_SetAnimation(self, 3);
  Entity62_SetAnimationStopped(self, 1);
  data->unk_04 = Vec3_GetDirection4(&self->posX, &self->accelX, sp0);
  self->direction = data->unk_04;
  data->unk_02 = 0x200 | data->unk_02;
  self->state = 8;
  m4aSongNumStart(0x2AC);
}

void Entity62_State8(struct Entity *self)
{
  Entity62_SetAnimationStopped(self, 0);
  self->state = 9;
}

void Entity62_State9(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  struct Entity *temp_r1;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Entity62_SetAnimationStopped(self, 1);
  }
  temp_r0 = 0x2800 - self->posY >> 5;
  self->velY = temp_r0;
  if (temp_r0 > 0x300)
  {
    self->velY = 0x300;
  }
  if (self->velY <= 0xFF)
  {
    Entity62_SetAnimation(self, 5);
    Entity62_SetAnimationStopped(self, 0);
    self->state = 0xA;
    data->unk_00 = 0;
  }
  self->posY = self->posY + self->velY;
  temp_r1 = data->unk_08;
  temp_r1->posX = self->posX;
  temp_r1->posY = self->posY;
  temp_r1->posZ = self->posZ;
}

void Entity62_State10(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  s32 temp_r2;
  s32 temp_r3;
  struct Entity *temp_r1;
  if (((s32) ((s16) data->unk_00)) <= 0x2FF)
  {
    data->unk_00 += 0x10;
  }
  self->velX = self->accelX - self->posX >> 5;
  self->velZ = self->accelZ - self->posZ >> 5;
  if (VecXZ_ClampAndDecelerate(&self->velX, (s16) data->unk_00, 2) <= 7 && self->posY > 0x2700)
  {
    self->posX = self->accelX;
    self->posZ = self->accelZ;
    data->unk_00 = 0U;
    self->state = 0xB;
    Sound_StopSongIfCurrent(0x2AC);
  }
  temp_r3 = self->posY;
  temp_r0 = 0x2800 - temp_r3 >> 5;
  self->velY = temp_r0;
  if (temp_r0 > 0x300)
  {
    self->velY = 0x300;
  }
  temp_r2 = self->posX + self->velX;
  self->posX = temp_r2;
  self->posY = temp_r3 + self->velY;
  self->posZ = self->posZ + self->velZ;
  temp_r1 = data->unk_08;
  temp_r1->posX = temp_r2;
  temp_r1->posY = self->posY;
  temp_r1->posZ = self->posZ;
}

void Entity62_State11(struct Entity *self, struct Entity62Data *data)
{
  s32 sp0[3];
  s32 temp_r0;
  s32 temp_r1;
  u8 *temp_r1_2;
  struct Entity *temp_r2;
  temp_r1 = self->velY - ScaleByTimeScale(0x20);
  self->velY = temp_r1;
  temp_r2 = data->unk_08;
  temp_r0 = temp_r2->posY + temp_r1;
  temp_r2->posY = temp_r0;
  if (temp_r0 <= 0)
  {
    temp_r2->posY = 0;
    data->unk_02 = 0xFEFF & data->unk_02;
    Player_ClearAttachedEntity(temp_r2);
    PlayerMask_Set(GetPlayerIndex(data->unk_08), 0, 0);
    data->unk_02 = 0x400 | data->unk_02;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    temp_r1_2 = ((struct Entity62Stats *) self->stats)->unk_20;
    self->accelX = M2C_FIELD(temp_r1_2, s16 *, 4) << 8;
    self->accelY = M2C_FIELD(temp_r1_2, s8 *, 3) << 8;
    self->accelZ = M2C_FIELD(temp_r1_2, s16 *, 6) << 8;
    data->unk_00 = 0;
    self->direction = Vec3_GetDirection4(&self->posX, &self->accelX, sp0);
    self->state = 0xC;
  }
}

void Entity62_State12(struct Entity *a, struct Entity62Data *b)
{
  if (((s16) b->unk_00) <= 0x2FF)
  {
    M2C_FIELD(b, s16 *, 0) += 8;
  }
  a->velX = a->accelX - a->posX >> 5;
  a->velZ = a->accelZ - a->posZ >> 5;
  if (VecXZ_ClampAndDecelerate(&a->velX, (s16) b->unk_00, 2) <= 7)
  {
    a->posX = a->accelX;
    a->posZ = a->accelZ;
    b->unk_00 = (a->velX = (a->velY = (a->velZ = (a->accelX = (a->accelY = (a->accelZ = 0))))));
    Entity62_SetAnimation(a, 8);
    b->unk_02 &= 0xFDFF;
    a->state = 3;
    b->unk_02 &= 0xFBFF;
    a->flags &= 0x7FFFFFFF;
  }
  a->posX += a->velX;
  a->posZ += a->velZ;
}

void Entity62_State13(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  if (self->direction == ((u8) data->unk_04))
  {
    self->state = self->substate;
  }
  else
  {
    temp_r0 = data->unk_00 - 1;
    data->unk_00 = temp_r0;
    if (temp_r0 << 0x10 <= 0)
    {
      data->unk_00 = 4U;
      self->direction = Direction_StepToward((u8) data->unk_04, self->direction);
    }
  }
}

void Entity62_State14(struct Entity *self, struct Entity62Data *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    self->state = self->substate;
  }
}

void Entity62_State15(struct Entity *self, struct Entity62Data *data)
{
  u32 temp_r0;
  if (0x100 & data->unk_02)
  {
    PlayerMask_Set(GetPlayerIndex(data->unk_08), 0, 0);
  }
  temp_r0 = M2C_FIELD(data, u32 *, 0xC);
  if (temp_r0 != 0)
  {
    Sprite_Free(temp_r0);
    data->unk_0C = 0U;
  }
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_0062CC;

void Entity62_Update(struct Entity *e)
{
  V3_0062CC v;
  V3_0062CC w;
  s32 d;
  s32 n;
  struct Entity *t;
  struct Entity62Stats *st;
  struct Entity62Data *p = ENTITY_DATA(e, Entity62Data);
  t = Entity_CheckPlayerContact(e, 0, &d);
  if (t)
  {
    if (p->unk_02 & 0x80)
    {
      if (PlayerMask_Test(GetPlayerIndex(t), 0) == 0)
      {
        PlayerMask_Set(GetPlayerIndex(t), 0, 1);
        p->unk_08 = t;
        p->unk_02 |= 0x100;
        Player_SetAttachedEntity(e);
        M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
      }
    }
    else
      if ((p->unk_02 & 0x100) == 0)
    {
      Player_RequestKnockback(t, d, 1, 2);
      if (Entity_GetHomeRange(e) > 8)
        Entity_SetKnockbackScaled(e, d + 4 & 7, 3, 1);
    }
  }
  gEntity62StateFuncs[e->state](e, p);
  if ((p->unk_02 & 0x200) == 0)
  {
    M2C_FIELD((struct Entity *) (&w), s32 *, 0) = e->velX + e->accelX;
    ((struct Entity *) (&w))->posX = 0;
    ((struct Entity *) (&w))->posY = e->velZ + e->accelZ;
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = 0;
    ((struct Entity *) (&v))->posX = 0;
    ((struct Entity *) (&v))->posY = 0;
    d = Vec3_GetDirection8((struct Entity *) (&v), (struct Entity *) (&w), (struct Entity *) (&v));
    if (MapCollision_TestDir(&e->posX, d) == 0)
    {
      e->posX += M2C_FIELD((struct Entity *) (&w), s32 *, 0);
      e->posZ += ((struct Entity *) (&w))->posY;
      p->unk_02 &= 0xFFFE;
    }
    else
    {
      p->unk_02 |= 1;
    }
    e->posY += e->velY + e->accelY;
    if (e->posY < 0)
      e->posY = 0;
    Vec3_DecayByTimeScale(&e->accelX, 0x20);
  }
  if (p->unk_02 & 0x100)
    Player_RequestHoldAttached(p->unk_08);
  n = (e->posY <= 0xFFF) ? (3) : (2);
  if (p->unk_02 & 0x1000)
    n++;
  Sprite_SetShadow(e->sprite, n);
  if ((p->unk_02 & 0x8000) == 0)
  {
    st = e->stats;
    if (st->unk_2C)
      st->unk_2C--;
    if (st->unk_00 <= 0)
    {
      st->unk_2C = 0;
      p->unk_02 |= 0x8000;
      e->state = 15;
    }
    if (((u32) e->flags) & 0x80000)
    {
      if (p->unk_0C)
      {
        Sprite_Free(p->unk_0C);
        p->unk_0C = 0;
      }
      if (p->unk_02 & 0x100)
      {
        PlayerMask_Set(GetPlayerIndex(p->unk_08), 0, 0);
        p->unk_08->posY = 0;
      }
      Entity97_SpawnOrRemove(e);
      p->unk_02 |= 0x8000;
    }
  }
}
