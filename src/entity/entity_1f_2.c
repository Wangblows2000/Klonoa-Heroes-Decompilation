#include "global.h"

void Entity1F_State0(struct Entity *None)
{
}

s32 Entity1F_CheckPlayerInRange(struct Entity *arg0, struct Entity1FData *arg1)
{
  s32 sp0[3];
  struct Entity *temp_r0;
  struct Entity *temp_r5;
  temp_r0 = Entity_FindTargetablePlayerInRadius(arg0, Entity_GetRange1(arg0));
  if (temp_r0 != 0)
  {
    if (Entity_GetHomeRange(arg0) <= 8)
    {
      return 1;
    }
    temp_r5 = &temp_r0->posX;
    if (Entity_IsPointOutsideHomeRange(arg0, temp_r5) == 0)
    {
      arg1->unk_04 = Vec3_GetDirection4(&arg0->posX, temp_r5, sp0);
      return 1;
    }
    goto block_5;
  }
  block_5:
  return 0;

}

void Entity1F_State1(struct Entity *e, struct Entity1FData *p)
{
  p->unk_02 &= ~0x40;
  if (Entity_GetHomeRange(e) <= 8)
  {
    if (p->unk_02 & 4)
      p->unk_02 |= 0x10;
    if (Entity_GetHomeRange(e) <= 7)
    {
      p->unk_04 = Entity_GetHomeRange(e) & 6;
      Sprite_SetAnim(e->sprite, e->direction, 2);
      e->state = 2;
      p->unk_00 = 8;
    }
    else
      if (p->unk_02 & 0x10)
    {
      p->unk_04 = Entity_GetDirection4ToPlayer(e);
      Sprite_SetAnim(e->sprite, e->direction, 2);
      e->state = 2;
      p->unk_00 = 8;
    }
    return;
  }
  if (p->unk_02 & 1)
  {
    if (Random_Next() & 1)
      p->unk_04 = e->direction + 2 & 6;
    else
      p->unk_04 = e->direction - 2 & 6;
    if (p->unk_02 & 0x10 && Entity_IsPlayerInDirection(e, p->unk_04))
      p->unk_04 = p->unk_04 + 4 & 6;
  }
  else
    if (p->unk_02 & 0x10)
  {
    p->unk_04 = Entity_GetDirection4ToPlayer(e);
  }
  else
    if (p->unk_02 & 2)
  {
    p->unk_04 = Entity_GetDirectionToHome4(e);
    p->unk_02 |= 0x40;
  }
  else
  {
    p->unk_04 = Random_Next() & 6;
  }
  p->unk_04 = Entity_PickOpenDirection4(e->direction, p->unk_04, &e->posX);
  if (p->unk_04 != e->direction)
  {
    Sprite_SetAnim(e->sprite, e->direction, 2);
    e->state = 2;
    p->unk_00 = 8;
    e->velX = 0;
    e->velY = 0;
    e->velZ = 0;
  }
  else
  {
    e->state = 3;
  }
}

void Entity1F_State2(struct Entity *self, struct Entity1FData *data)
{
  u32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity1F_State3(struct Entity *self, struct Entity1FData *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    self->state = 1;
  }
  else
  {
    if (0x10 & ((u16) data->unk_02))
    {
      Vec3_FromDirection(self->direction, &self->velX, 1, 1);
      Vec3_ScaleXZByTimeScale(&self->velX);
      Sprite_SetAnim(self->sprite, self->direction, 1);
    }
    else
    {
      Vec3_FromDirection(self->direction, &self->velX, 1, 2);
      Sprite_SetAnim(self->sprite, self->direction, 6);
      Vec3_ScaleXZByTimeScale(&self->velX);
      data->unk_00 = ScaleDurationByTimeScale((0x3F & Random_Next()) + 0x3C);
    }
    self->state = 4;
  }
}

void Entity1F_State4(struct Entity *self, struct Entity1FData *data)
{
  if (((u16) data->unk_02) & 1)
  {
    self->state = 1;
  }
  else
  {
    if (((u16) data->unk_02) & 0x10)
    {
      if (Entity_IsPlayerInDirection(self, data->unk_04))
      {
        self->state = 1;
      }
    }
    else
    {
      if (--M2C_FIELD(data, s16 *, 0) <= 0)
      {
        self->state = 1;
      }
      else
      {
        if (((u16) data->unk_02) & 4)
        {
          M2C_FIELD(data, u16 *, 2) |= 0x10;
          self->state = 1;
        }
        else
        {
          if (((u16) data->unk_02) & 2)
          {
            if (!(((u16) data->unk_02) & 0x40))
            {
              self->state = 1;
            }
          }
        }
      }
    }
  }
}

void Entity1F_State5(struct Entity_old *a, struct Entity1FData_old *b)
{
  s32 v[3];
  s32 i;
  s32 x;
  s32 z;
  s32 k;
  s32 d;
  u8 *s = a->stats;
  v[0] = a->posX;
  v[1] = a->posY + 0x800;
  v[2] = a->posZ;
  for (i = 0; i < 8; i++)
  {
    x = (Random_Next() & 0x7F) - 0x3F;
    z = (Random_Next() & 0x7F) - 0x3F;
    k = 80 - (Random_Next() & 0x3F);
    if (k <= 15)
    {
      k = 16;
    }
    v[0] = a->posX + (x << 8);
    v[1] = a->posY;
    v[2] = a->posZ + (z << 8);
    ((void *(*)(void *a, void *b, s16 c, s16 d, s32 e, s32 f, void *g)) Entity53_SpawnLobbedByShooter)(((u8 *) a) + 4, v, k, k + 10, M2C_FIELD(s, s16 *, 20), M2C_FIELD(s, s16 *, 26), a);
  }

  d = a->direction;
  a->direction = Entity_GetDirection8ToPlayer(a);
  Entity_CheckPlayerContact(a, 1, 0);
  a->direction = d;
  Entity8A_Spawn(((u8 *) a) + 4, 0x100);
  Entity_PlaySoundIfOnScreen(a, 185);
  b->unk_00 = 0;
  a->velX = (a->velY = (a->velZ = (a->accelX = (a->accelY = (a->accelZ = 0)))));
  Sprite_SetAnim((s32) a->sprite, a->direction, 2);
  ((u8 *) a)[2] = 6;
}

void Entity1F_State6(struct Entity *self, struct Entity1FData *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}

void Entity1F_State7(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_004DE0;

void Entity1F_Update(struct Entity *e)
{
  V3_004DE0 v;
  V3_004DE0 w;
  s32 d;
  struct Entity *t;
  struct Stats *st;
  struct Entity1FData *p = ENTITY_DATA(e, Entity1FData);
  if ((p->unk_02 & 0x8000) == 0)
  {
    t = Entity_CheckPlayerContact(e, 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 1, 1);
      if (Entity_GetHomeRange(e) > 8)
        Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
    }
  }
  gEntity1FStateFuncs[e->state](e, p);
  if (e->active == 0)
    return;
  M2C_FIELD((struct Entity *) (&v), s32 *, 0) = e->velX + e->accelX;
  ((struct Entity *) (&v))->posX = e->velY + e->accelY;
  ((struct Entity *) (&v))->posY = e->velZ + e->accelZ;
  M2C_FIELD((struct Entity *) (&w), s32 *, 0) = 0;
  ((struct Entity *) (&w))->posX = 0;
  ((struct Entity *) (&w))->posY = 0;
  d = Vec3_GetDirection8((struct Entity *) (&w), (struct Entity *) (&v), (struct Entity *) (&w));
  if (MapCollision_TestDir(&e->posX, d) == 0)
  {
    e->posX += M2C_FIELD((struct Entity *) (&v), s32 *, 0);
    e->posY += ((struct Entity *) (&v))->posX;
    e->posZ += ((struct Entity *) (&v))->posY;
    p->unk_02 &= ~1;
  }
  else
  {
    p->unk_02 |= 1;
  }
  Vec3_DecayByTimeScale(&e->accelX, 0x20);
  if ((p->unk_02 & 0x30) == 0x10 && --p->unk_08 <= 0)
  {
    p->unk_02 |= 0x20;
    e->state = 5;
  }
  if ((p->unk_02 & 0x10) == 0 && Entity1F_CheckPlayerInRange(e, p))
    p->unk_02 |= 4;
  if (((s32 (*)(u8 *, s16)) Entity_IsOutsideHomeRange)(e, p->unk_02 & 2))
    p->unk_02 |= 2;
  else
    p->unk_02 &= ~2;
  if ((p->unk_02 & 0x8000) == 0)
  {
    st = e->stats;
    if (M2C_FIELD(st, s16 *, 0x2C))
      M2C_FIELD(st, s16 *, 0x2C)--;
    if (st->unk_00 <= 0)
    {
      M2C_FIELD(st, s16 *, 0x2C) = 0;
      p->unk_02 &= 0x8000;
      e->state = 7;
    }
    if (((u32) e->flags) & 0x80000)
    {
      Entity97_SpawnOrRemove(e);
      p->unk_02 |= 0x8000;
    }
  }
}
