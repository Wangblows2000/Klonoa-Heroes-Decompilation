#include "global.h"

void Entity5F_State1(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r1;
  u8 *var_r2;
  u8 *var_r5;
  ENTITY_DATA(self, Vec3)->z = ENTITY_DATA(self, Vec3)->z & ~0x10;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self);
    }
    else
    {
      self->direction = Entity_GetDirection8ToPlayer(self);
    }
    return;
  }
  temp_r1 = ENTITY_DATA(self, Vec3)->z;
  if (temp_r1 & 1)
  {
    if (Random_Next() & 1)
    {
      var_r2 = &self->direction;
      ENTITY_DATA(self, Vec3)->y = self->direction + 2 & 6;
    }
    else
    {
      var_r2 = &self->direction;
      ENTITY_DATA(self, Vec3)->y = self->direction - 2 & 6;
    }
    var_r5 = var_r2;
    if (ENTITY_DATA(self, Vec3)->z & 4 && Entity_IsPlayerInDirection(self, M2C_FIELD(ENTITY_DATA(self, Vec3), u32 *, 4)) != 0)
    {
      ENTITY_DATA(self, Vec3)->y = ((u32) ENTITY_DATA(self, Vec3)->y) + 4 & 6;
    }
  }
  else
  {
    if (2 & temp_r1)
    {
      ENTITY_DATA(self, Vec3)->y = Entity_GetDirectionToHome4(self);
      ENTITY_DATA(self, Vec3)->z |= 0x10;
    }
    else
    {
      if (temp_r1 & 4)
      {
        ENTITY_DATA(self, Vec3)->y = Entity_GetDirection4ToPlayer(self);
      }
      else
      {
        ENTITY_DATA(self, Vec3)->y = 6 & Random_Next();
      }
    }
    var_r5 = &self->direction;
  }
  temp_r0 = ((s32 (*)(s32, s32, s32)) Entity_PickOpenDirection4)(M2C_FIELD(var_r5, s8 *, 0), M2C_FIELD(ENTITY_DATA(self, Vec3), u32 *, 4), &self->posX);
  ENTITY_DATA(self, Vec3)->y = temp_r0;
  if (temp_r0 != M2C_FIELD(var_r5, s8 *, 0))
  {
    self->state = 2;
    ENTITY_DATA(self, Vec3)->x = 8;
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
  if (self->direction == (temp_r2 = (u32) ENTITY_DATA(self, Vec3)->y))
  {
    self->state = 3;
    return;
  }
  temp_r0 = ENTITY_DATA(self, Vec3)->x - 1;
  ENTITY_DATA(self, Vec3)->x = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Vec3)->x = 8;
    self->direction = Direction_StepToward(temp_r2, self->direction);
  }
}

void Entity5F_State3(struct Entity *self)
{
  if (ENTITY_DATA(self, Vec3)->z & 4)
  {
    Vec3_FromDirection(self->direction, &self->velX, 3, 2);
  }
  else
  {
    Vec3_FromDirection(self->direction, &self->velX, 1, 2);
  }
  Vec3_ScaleXZByTimeScale(&self->velX);
  ENTITY_DATA(self, Vec3)->x = ScaleDurationByTimeScale((Random_Next() & 0x3F) + 0x3C);
  self->state = 4;
}

void Entity5F_State4(struct Entity *self)
{
  s32 f = ENTITY_DATA(self, Vec3)->z;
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
        if (Entity_IsPlayerInDirection(self, (u32) ENTITY_DATA(self, Vec3)->y))
        {
          self->state = 1;
        }
      }
    }
  }
  if (--ENTITY_DATA(self, Vec3)->x <= 0)
  {
    self->state = 1;
  }
}

void Entity5F_State5(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity5FStates_021FC0[])(void *arg0) __asm__("gEntity5FStates");

void Entity5F_Update(struct Entity *e)
{
  s32 v[3];
  s32 o[3];
  s32 d;
  struct Entity *q;
  q = Entity_CheckPlayerContact(e, (((u32) ENTITY_DATA(e, Vec3)->z) >> 3 & 1) == 0, &d);
  if (q)
  {
    Player_RequestKnockback(q, d, 1, 1);
    if (Entity_GetHomeRange(e) > 8)
    {
      Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
    }
    M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) |= 8;
  }
  else
  {
    M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) &= ~8;
  }
  gEntity5FStates_021FC0[e->state](e);
  if (e->active)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = e->velX + e->accelX;
    ((struct Entity *) v)->posX = e->velY + e->accelY;
    ((struct Entity *) v)->posY = e->velZ + e->accelZ;
    M2C_FIELD((struct Entity *) o, s32 *, 0) = 0;
    ((struct Entity *) o)->posX = 0;
    ((struct Entity *) o)->posY = 0;
    d = Vec3_GetDirection8(o, v, o);
    if (!MapCollision_TestDir(&e->posX, d))
    {
      e->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
      e->posY += ((struct Entity *) v)->posX;
      e->posZ += ((struct Entity *) v)->posY;
      M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) &= ~1;
    }
    else
    {
      M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) |= 1;
    }
    Vec3_DecayByTimeScale(&e->accelX, 0x20);
    if (!(((u32) ENTITY_DATA(e, Vec3)->z) & 4))
    {
      if (Entity_FindPlayerInRange1(e))
      {
        M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) |= 4;
      }
    }
    else
    {
      if (!Entity_FindPlayerInRange2(e))
      {
        M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) &= ~4;
      }
    }
    if (Entity_IsOutsideHomeRange(e, ((u32) ENTITY_DATA(e, Vec3)->z) & 2))
    {
      M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) |= 2;
    }
    else
    {
      M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) &= ~2;
    }
    if (!(((u32) ENTITY_DATA(e, Vec3)->z) & 0x8000))
    {
      struct S38x_021FC0 *s = e->stats;
      if (s->f2C != 0)
      {
        s->f2C--;
      }
      if (s->f0 <= 0)
      {
        s->f2C = 0;
        M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) |= 0x8000;
        e->state = 5;
      }
      if (e->flags & 0x80000)
      {
        M2C_FIELD(ENTITY_DATA(e, Vec3), u32 *, 8) |= 0x8000;
        Entity97_SpawnOrRemove(e);
      }
    }
  }
}
