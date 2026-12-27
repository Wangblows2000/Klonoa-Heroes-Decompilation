#include "global.h"

void Entity36_State0(struct Entity *None)
{
}

s32 Entity36_IsPlayerInRange(struct Entity *self)
{
  s32 v0;
  v0 = M2C_FIELD(((struct Entity36Stats *) self->stats)->placement, s32 *, 0xC);
  if (Entity_FindTargetablePlayerInRadius(self, v0) != 0)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void Entity36_State1(struct Entity *self, struct Entity36Info *data)
{
  M2C_FIELD(data, s16 *, 2) &= ~0x10;
  if (Entity36_IsPlayerInRange(self) != 0)
  {
    data->direction = Entity_GetDirection8ToPlayer(self);
    self->state = 5;
    return;
  }
  if (data->fixedDirection <= 8)
  {
    if (data->fixedDirection <= 7)
    {
      data->direction = data->fixedDirection;
      self->direction = data->fixedDirection;
    }
    return;
  }
  if (1 & data->flags)
  {
    if (Random_Next() & 1)
    {
      data->direction = self->direction + 2 & 6;
    }
    else
    {
      data->direction = self->direction - 2 & 6;
    }
  }
  else
  {
    if (2 & data->flags)
    {
      data->direction = Entity_GetDirectionToHome4(self);
      data->flags |= 0x10;
    }
    else
    {
      data->direction = Random_Next() & 6;
    }
  }
  data->direction = Entity_PickOpenDirection4(self->direction, data->direction, &self->posX);
  if (data->direction != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, 2);
    self->state = 2;
    data->timer = 8;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 3;
  }
}

void Entity36_State2(struct Entity *self, struct Entity36Info *data)
{
  if (self->direction == data->direction)
  {
    self->state = 3;
    return;
  }
  data->timer -= 1;
  if (data->timer == 0)
  {
    data->timer = 8U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity36_State3(struct Entity *self, struct Entity36Info *data)
{
  Vec3_FromDirection(self->direction, &self->velX, 1, 2);
  Sprite_SetAnim(self->sprite, self->direction, 1);
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->timer = ScaleDurationByTimeScale((0x7F & Random_Next()) + 0x3C);
  self->state = 4;
}

void Entity36_State4(struct Entity *self, struct Entity36Info *data)
{
  if (--data->timer == 0)
  {
    self->state = 1;
  }
  else
  {
    if (Entity36_IsPlayerInRange(self))
    {
      data->direction = Entity_GetDirection8ToPlayer(self);
      self->state = 5;
    }
    else
    {
      if (data->flags & 1)
      {
        self->state = 1;
      }
      else
      {
        if (data->flags & 2)
        {
          if (!(data->flags & 0x10))
          {
            self->state = 1;
          }
        }
      }
    }
  }
}

void Entity36_State5(struct Entity *self, struct Entity36Info *data)
{
  s8 temp_r0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  temp_r0 = (u8) data->fixedDirection;
  if (((s32) temp_r0) <= 7)
  {
    data->direction = data->fixedDirection;
  }
  else
  {
    if (temp_r0 == 8)
    {
      data->direction = Entity_GetDirection8ToPlayer(self);
    }
  }
  data->timer = 4;
  self->state = 6;
}

void Entity36_State6(struct Entity *self, struct Entity36Info *data)
{
  if (self->direction == data->direction)
  {
    data->timer = 0x32U;
    self->state = 7;
    Sprite_SetAnim(self->sprite, self->direction, 3);
    return;
  }
  data->timer -= 1;
  if (((s32) data->timer) < 0)
  {
    data->timer = 4U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity36_State7(struct Entity *self, struct Entity36Info *data)
{
  s32 t = self->sprite->frame;
  if (t == 1)
  {
    struct Entity36Stats *p = self->stats;
    if (data->projectile = ((s32 (*)(void *, s32, s32)) Entity52_Spawn)(self, p->attack, p->agility))
    {
      data->timer = 0x28;
      self->state = 8;
    }
    else
    {
      self->state = t;
    }
    Entity_PlaySoundIfOnScreen(self, 0xB7);
  }
}

void Entity36_State8(struct Entity *self, struct Entity36Info *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (data->projectile == 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
    data->timer -= 1;
    if (((s32) data->timer) <= 0)
    {
      self->state = 1;
    }
  }
}

void Entity36_State9(struct Entity *self, struct Entity36Info *data)
{
  u8 *temp_r1;
  temp_r1 = data->projectile;
  if (temp_r1 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x4C) = 0;
  }
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity36States_0224F4[])(void *arg0, void *arg1) __asm__("gEntity36States");

void Entity36_Update(struct Entity *e)
{
  struct Vec3 v;
  struct Vec3 o;
  s32 d;
  struct Entity36Data *p = ENTITY_DATA(e, Entity36Data);
  struct Entity *q = Entity_CheckPlayerContact(e, 0, &d);
  if (q)
  {
    Player_RequestKnockback(q, d, 1, 2);
    if (p->fixedDirection > 8)
    {
      Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
    }
  }
  gEntity36States_0224F4[e->state](e, p);
  if (e->active)
  {
    v.x = e->velX + e->accelX;
    ((struct Entity *) &v)->posX = e->velY + e->accelY;
    ((struct Entity *) &v)->posY = e->velZ;
    ((struct Entity *) &v)->posY = ((struct Entity *) &v)->posY + e->accelZ;
    o.x = 0;
    ((struct Entity *) &o)->posX = 0;
    ((struct Entity *) &o)->posY = 0;
    d = Vec3_GetDirection8(&o, &v, &o);
    if (!MapCollision_TestDir(&e->posX, d))
    {
      e->posX += v.x;
      e->posY += ((struct Entity *) &v)->posX;
      e->posZ += ((struct Entity *) &v)->posY;
      p->flags &= ~1;
    }
    else
    {
      p->flags |= 1;
    }
    Vec3_DecayByTimeScale(&e->accelX, 0x20);
    if (Entity_IsOutsideHomeRange(e, (s16) (p->flags & 2)))
    {
      p->flags |= 2;
    }
    else
    {
      p->flags &= ~2;
    }
    if (!(p->flags & 0x8000))
    {
      struct Entity36Stats *s = e->stats;
      if (s->gaugeTimer != 0)
      {
        do
        {
          s->gaugeTimer--;
        }
        while (0);
      }
      if (s->hp <= 0)
      {
        s->gaugeTimer = 0;
        p->flags |= 0x8000;
        e->state = 9;
      }
      if (e->flags & 0x80000)
      {
        if (p->projectile)
        {
          M2C_FIELD(p->projectile, s32 *, 0x4C) = 0;
        }
        p->flags |= 0x8000;
        Entity97_SpawnOrRemove(e);
      }
    }
  }
}
