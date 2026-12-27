#include "global.h"

void Entity19_State1(struct Entity *self)
{
  s32 temp_r0;
  s32 var_r0;
  s32 var_r0_2;
  s32 var_r0_3;
  s8 temp_r1;
  if (8 >= Entity_GetHomeRange(self))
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
  ENTITY_DATA(self, Entity19Data)->timer = (0xF & Random_Next()) + 0x14;
  if (Entity19_FindPlayerInHome(self) != 0)
  {
    ENTITY_DATA(self, Entity19Data)->flags |= 4;
  }
  else
  {
    ENTITY_DATA(self, Entity19Data)->flags &= ~4;
  }
  if (ENTITY_DATA(self, Entity19Data)->flags & 4)
  {
    ENTITY_DATA(self, Entity19Data)->direction = Entity_GetDirection8ToPlayer(self);
    ENTITY_DATA(self, Entity19Data)->timer = 0x14;
  }
  else
  {
    ENTITY_DATA(self, Entity19Data)->direction = 7 & Random_Next();
  }
  if (Entity_IsOutsideHomeRange(self, 0) != 0)
  {
    ENTITY_DATA(self, Entity19Data)->direction = Entity_GetDirectionToHome(self);
    ENTITY_DATA(self, Entity19Data)->flags = ENTITY_DATA(self, Entity19Data)->flags & ~4;
    ENTITY_DATA(self, Entity19Data)->timer = 0xA;
  }
  if (ENTITY_DATA(self, Entity19Data)->flags & 1)
  {
    if (Random_Next() & 1)
    {
      ENTITY_DATA(self, Entity19Data)->direction = self->direction + 3 & 7;
    }
    else
    {
      ENTITY_DATA(self, Entity19Data)->direction = self->direction - 3 & 7;
    }
    self->direction = ENTITY_DATA(self, Entity19Data)->direction;
  }
  temp_r0 = Entity_PickOpenDirection8(self->direction, ENTITY_DATA(self, Entity19Data)->direction, &self->posX);
  ENTITY_DATA(self, Entity19Data)->direction = temp_r0;
  temp_r1 = self->direction;
  if (temp_r1 != temp_r0)
  {
    self->direction = Direction_StepToward(temp_r0, temp_r1);
  }
  if (ENTITY_DATA(self, Entity19Data)->flags & 4)
  {
    Vec3_FromDirection(self->direction, &self->velX, 3, 2);
  }
  else
  {
    Vec3_FromDirection(self->direction, &self->velX, 1, 1);
  }
  self->velX = self->velX * gTimeScale / 0x100;
  self->velZ = self->velZ * gTimeScale / 0x100;
  self->state = 2;
}

void Entity19_State2(struct Entity *self)
{
  s32 temp_r0;
  if (ENTITY_DATA(self, Entity19Data)->flags & 1)
  {
    self->state = 1;
  }
  temp_r0 = ENTITY_DATA(self, Entity19Data)->timer - 1;
  ENTITY_DATA(self, Entity19Data)->timer = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = 1;
  }
}

void Entity19_State3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity19Data)->timer - 1;
  ENTITY_DATA(self, Entity19Data)->timer = temp_r0;
  if (temp_r0 < 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
    self->state = self->substate;
  }
}

void Entity19_State4(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity19States_021BF4[])(void *arg0) __asm__("gEntity19States");

void Entity19_Update(struct Entity *e)
{
  struct Vec3 v;
  struct Vec3 o;
  s32 d;
  if (!(((u32) ENTITY_DATA(e, Entity19Data)->flags) & 0x8000))
  {
    if (Entity_CheckPlayerContact(e, (((u32) ENTITY_DATA(e, Entity19Data)->flags) >> 3 & 1) == 0, &d))
    {
      if (Entity_GetHomeRange(e) > 8)
      {
        Entity_SetKnockbackScaled(e, d + 4 & 7, 3, 1);
        e->direction = d;
        ENTITY_DATA(e, Entity19Data)->knockbackCode = 0x10;
        ENTITY_DATA(e, Entity19Data)->timer = 0x14;
      }
      ENTITY_DATA(e, Entity19Data)->flags |= 8;
    }
    else
    {
      ENTITY_DATA(e, Entity19Data)->flags &= ~8;
    }
  }
  gEntity19States_021BF4[e->state](e);
  if (e->active)
  {
    v.x = e->velX + e->accelX;
    ((struct Entity *) &v)->posX = e->velY + e->accelY;
    ((struct Entity *) &v)->posY = e->velZ + e->accelZ;
    o.x = 0;
    ((struct Entity *) &o)->posX = 0;
    ((struct Entity *) &o)->posY = 0;
    d = Vec3_GetDirection8(&o, &v, &o);
    if (!MapCollision_TestDir(&e->posX, d))
    {
      e->posX += v.x;
      e->posY += ((struct Entity *) &v)->posX;
      e->posZ += ((struct Entity *) &v)->posY;
      ENTITY_DATA(e, Entity19Data)->flags &= ~1;
    }
    else
    {
      ENTITY_DATA(e, Entity19Data)->flags |= 1;
    }
    Vec3_DecayByTimeScale(&e->accelX, 0x20);
    if (!(((u32) ENTITY_DATA(e, Entity19Data)->flags) & 0x8000))
    {
      struct Entity19Stats *s = e->stats;
      if (s->gaugeTimer != 0)
      {
        s->gaugeTimer--;
      }
      if (s->hp <= 0)
      {
        s->gaugeTimer = 0;
        ENTITY_DATA(e, Entity19Data)->flags |= 0x8000;
        e->state = 4;
      }
      if (e->flags & 0x80000)
      {
        ENTITY_DATA(e, Entity19Data)->flags |= 0x8000;
        Entity97_SpawnOrRemove(e);
      }
    }
  }
}
