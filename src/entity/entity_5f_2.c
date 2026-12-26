#include "global.h"

void Entity5F_State1(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r1;
  u8 *var_r2;
  u8 *var_r5;
  ENTITY_DATA(self, Entity5FData)->unk_08 = (s32) (ENTITY_DATA(self, Entity5FData)->unk_08 & (~0x10));
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = (s8) Entity_GetHomeRange(self);
    }
    else
    {
      self->direction = (s8) Entity_GetDirection8ToPlayer((s32) self);
    }
    return;
  }
  temp_r1 = ENTITY_DATA(self, Entity5FData)->unk_08;
  if (temp_r1 & 1)
  {
    if (Random_Next() & 1)
    {
      var_r2 = ((u8 *) self) + 0x2F;
      ENTITY_DATA(self, Entity5FData)->unk_04 = (s32) ((self->direction + 2) & 6);
    }
    else
    {
      var_r2 = ((u8 *) self) + 0x2F;
      ENTITY_DATA(self, Entity5FData)->unk_04 = (s32) ((self->direction - 2) & 6);
    }
    var_r5 = var_r2;
    if ((ENTITY_DATA(self, Entity5FData)->unk_08 & 4) && (Entity_IsPlayerInDirection((s32) self, ENTITY_DATA(self, Entity5FData)->unk_04) != 0))
    {
      ENTITY_DATA(self, Entity5FData)->unk_04 = (s32) ((ENTITY_DATA(self, Entity5FData)->unk_04 + 4) & 6);
    }
  }
  else
  {
    if (2 & temp_r1)
    {
      ENTITY_DATA(self, Entity5FData)->unk_04 = Entity_GetDirectionToHome4(self);
      ENTITY_DATA(self, Entity5FData)->unk_08 = (s32) (ENTITY_DATA(self, Entity5FData)->unk_08 | 0x10);
    }
    else
    {
      if (temp_r1 & 4)
      {
        ENTITY_DATA(self, Entity5FData)->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
      }
      else
      {
        ENTITY_DATA(self, Entity5FData)->unk_04 = (s32) (6 & Random_Next());
      }
    }
    var_r5 = ((u8 *) self) + 0x2F;
  }
  temp_r0 = ((s32 (*)(s32, s32, s32)) Entity_PickOpenDirection4)((s32) M2C_FIELD(var_r5, s8 *, 0), ENTITY_DATA(self, Entity5FData)->unk_04, (s32) (((u8 *) self) + 4));
  ENTITY_DATA(self, Entity5FData)->unk_04 = temp_r0;
  if (temp_r0 != M2C_FIELD(var_r5, s8 *, 0))
  {
    self->state = 2;
    ENTITY_DATA(self, Entity5FData)->unk_00 = 8;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    return;
  }
  self->state = 3;
}

void Entity5F_State2(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r2;
  if (self->direction == (temp_r2 = (s32) ENTITY_DATA(self, Entity5FData)->unk_04))
  {
    self->state = 3;
    return;
  }
  temp_r0 = ENTITY_DATA(self, Entity5FData)->unk_00 - 1;
  ENTITY_DATA(self, Entity5FData)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Entity5FData)->unk_00 = 8;
    self->direction = (s8) Direction_StepToward(temp_r2, (s32) self->direction);
  }
}

void Entity5F_State3(struct Entity *self)
{
  if (ENTITY_DATA(self, Entity5FData)->unk_08 & 4)
  {
    Vec3_FromDirection(self->direction, ((u8 *) self) + 16, 3, 2);
  }
  else
  {
    Vec3_FromDirection(self->direction, ((u8 *) self) + 16, 1, 2);
  }
  Vec3_ScaleXZByTimeScale(((u8 *) self) + 16);
  ENTITY_DATA(self, Entity5FData)->unk_00 = ScaleDurationByTimeScale((Random_Next() & 0x3F) + 0x3C);
  self->state = 4;
}

void Entity5F_State4(struct Entity *self)
{
  s32 f = ENTITY_DATA(self, Entity5FData)->unk_08;
  if (f & 1)
  {
    self->state = 1;
  }
  else
  {
    if (f & 2)
    {
      if (!(f & 16))
      {
        self->state = 1;
      }
    }
    else
    {
      if (f & 4)
      {
        if (Entity_IsPlayerInDirection((s32) self, (s32) ENTITY_DATA(self, Entity5FData)->unk_04))
        {
          self->state = 1;
        }
      }
    }
  }
  if ((--ENTITY_DATA(self, Entity5FData)->unk_00) <= 0)
  {
    self->state = 1;
  }
}

void Entity5F_State5(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity5FStates_021FC0[])(void *arg0) __asm__("gEntity5FStates");
void Entity5F_Update(struct E1FC0_021FC0 *e)
{
  s32 v[3];
  s32 o[3];
  s32 d;
  u8 *q;
  q = Entity_CheckPlayerContact(e, ((e->f4C >> 3) & 1) == 0, &d);
  if (q)
  {
    Player_RequestKnockback(q, d, 1, 1);
    if (Entity_GetHomeRange((u8 *) e) > 8)
    {
      Entity_SetKnockbackScaled((s32) e, (d + 4) & 7, 2, 1);
    }
    e->f4C |= 8;
  }
  else
  {
    e->f4C &= ~8;
  }
  gEntity5FStates_021FC0[e->f2](e);
  if (e->f0)
  {
    v[0] = e->vel.x + e->acc.x;
    v[1] = e->vel.y + e->acc.y;
    v[2] = e->vel.z + e->acc.z;
    o[0] = 0;
    o[1] = 0;
    o[2] = 0;
    d = Vec3_GetDirection8((u8 *) o, (u8 *) v, (u8 *) o);
    if (!MapCollision_TestDir((s32) (&e->pos), d))
    {
      e->pos.x += v[0];
      e->pos.y += v[1];
      e->pos.z += v[2];
      e->f4C &= ~1;
    }
    else
    {
      e->f4C |= 1;
    }
    Vec3_DecayByTimeScale((s32) (&e->acc), 0x20);
    if (!(e->f4C & 4))
    {
      if (Entity_FindPlayerInRange1((u8 *) e))
      {
        e->f4C |= 4;
      }
    }
    else
    {
      if (!Entity_FindPlayerInRange2((u8 *) e))
      {
        e->f4C &= ~4;
      }
    }
    if (Entity_IsOutsideHomeRange((u8 *) e, e->f4C & 2))
    {
      e->f4C |= 2;
    }
    else
    {
      e->f4C &= ~2;
    }
    if (!(e->f4C & 0x8000))
    {
      struct S38x_021FC0 *s = e->f38;
      if (s->f2C != 0)
      {
        s->f2C--;
      }
      if (s->f0 <= 0)
      {
        s->f2C = 0;
        e->f4C |= 0x8000;
        e->f2 = 5;
      }
      if (e->f30 & 0x80000)
      {
        e->f4C |= 0x8000;
        Entity97_SpawnOrRemove((u8 *) e);
      }
    }
  }
}
