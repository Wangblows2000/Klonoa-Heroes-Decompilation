#include "global.h"

void Entity21_State0(struct Entity *None)
{
}

void Entity21_State1(struct Entity *a, struct Entity21Data *b)
{
  b->flags &= 0xFFBF;
  if (Entity_GetHomeRange(a) <= 8)
  {
    if (Entity21_IsPlayerInRange(a, b))
    {
      a->state = 5;
    }
    else
    {
      if (Entity_GetHomeRange(a) <= 7)
      {
        b->direction = Entity_GetHomeRange(a) & 6;
      }
      else
      {
        b->direction = Entity_GetDirection4ToPlayer(a);
      }
      Sprite_SetAnim(a->sprite, a->direction, 2);
      a->state = 2;
      b->timer = 8;
    }
  }
  else
  {
    if (b->flags & 1)
    {
      if (Random_Next() & 1)
      {
        b->direction = a->direction + 2 & 6;
      }
      else
      {
        b->direction = a->direction - 2 & 6;
      }
    }
    else
    {
      if (b->flags & 2)
      {
        b->direction = Entity_GetDirectionToHome4(a);
        b->flags |= 0x40;
      }
      else
      {
        b->direction = Entity_GetDirection4ToPlayer(a);
      }
    }
    b->direction = Entity_PickOpenDirection4(a->direction, b->direction, &a->posX);
    if (b->direction != a->direction)
    {
      Sprite_SetAnim(a->sprite, a->direction, 2);
      a->state = 2;
      b->timer = 8;
      a->velX = 0;
      a->velY = 0;
      a->velZ = 0;
    }
    else
    {
      a->state = 3;
    }
  }
}

void Entity21_State2(struct Entity *self, struct Entity21Data *data)
{
  s32 temp_r0;
  if (self->direction == data->direction)
  {
    self->state = 3;
  }
  else
  {
    temp_r0 = ((u16) data->timer) - 1;
    data->timer = temp_r0;
    if (temp_r0 << 0x10 <= 0)
    {
      data->timer = 8U;
      self->direction = Direction_StepToward(data->direction, self->direction);
    }
  }
  if (Entity21_IsPlayerInRange(self, data) != 0)
  {
    self->state = 5;
  }
}

void Entity21_State3(struct Entity *self, struct Entity21Data *data)
{
  s8 var_r0;
  if (Entity_GetHomeRange(self) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    Vec3_FromDirection(self->direction, &self->velX, 1, 2);
    Sprite_SetAnim(self->sprite, self->direction, 1);
    Vec3_ScaleXZByTimeScale(&self->velX);
    data->timer = ScaleDurationByTimeScale((0x7F & Random_Next()) + 0x3C);
    var_r0 = 4;
  }
  self->state = var_r0;
}

void Entity21_State4(struct Entity *self, struct Entity21Data *data)
{
  data->timer -= 1;
  if (data->flags & 1 || (data->flags & 0x42) == 2)
  {
    self->state = 1;
  }
  else
  {
    if (Entity21_IsPlayerInRange(self, data))
    {
      self->state = 5;
    }
    else
    {
      if (data->timer <= 0)
      {
        self->state = 1;
      }
    }
  }
}

void Entity21_State5(struct Entity *self, struct Entity21Data *data)
{
  data->timer = 8;
  data->direction = 0;
  self->state = 6;
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  Sprite_SetAnim(self->sprite, self->direction, 2);
}

void Entity21_State6(struct Entity *self, struct Entity21Data *data)
{
  s32 temp_r0;
  if (self->direction == data->direction)
  {
    self->state = 7;
    data->timer = 0x5AU;
    Sprite_SetAnim(self->sprite, self->direction, 0);
    data->statusFlags &= 0xFD;
    return;
  }
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    data->timer = 8U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity21_State7(struct Entity *a, struct Entity21Data *b)
{
  s16 t = --b->timer;
  if (t == 30)
  {
    b->statusFlags |= 4;
    b->flags |= 0x10;
    Entity_PlaySoundIfOnScreen(a, 175);
  }
  if (Sprite_IsAnimDone(a->sprite))
  {
    Sprite_Stop(a->sprite);
  }
  if (b->timer <= 0)
  {
    Sprite_Resume(a->sprite);
    Sprite_SetAnim(a->sprite, a->direction, 2);
    a->state = 1;
    b->flags &= 0xFFEF;
    b->flags &= 0xFFDF;
    b->statusFlags &= ~4;
    b->spawnTimer = 0;
  }
}

void Entity21_State8(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_005374;

void Entity21_Update(struct Entity *e)
{
  V3_005374 v;
  V3_005374 w;
  s32 d;
  s32 i;
  s32 r;
  struct Entity *t;
  struct Entity21Stats *st;
  struct Entity21Data *p = ENTITY_DATA(e, Entity21Data);
  if ((p->flags & 0x8000) == 0)
  {
    t = Entity_CheckPlayerContact(e, 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 1, 2);
      if (Entity_GetHomeRange(e) > 8)
        Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
    }
  }
  gEntity21StateFuncs[e->state](e, p);
  if (e->active == 0)
    return;
  v.x = e->velX + e->accelX;
  ((struct Entity *) &v)->posX = e->velY + e->accelY;
  ((struct Entity *) &v)->posY = e->velZ + e->accelZ;
  w.x = 0;
  ((struct Entity *) &w)->posX = 0;
  ((struct Entity *) &w)->posY = 0;
  d = Vec3_GetDirection8((struct Entity *) &w, (struct Entity *) &v, (struct Entity *) &w);
  if (MapCollision_TestDir(&e->posX, d) == 0)
  {
    e->posX += v.x;
    e->posY += ((struct Entity *) &v)->posX;
    e->posZ += ((struct Entity *) &v)->posY;
    p->flags &= 0xFFFE;
  }
  else
  {
    p->flags |= 1;
  }
  Vec3_DecayByTimeScale(&e->accelX, 0x20);
  st = e->stats;
  if ((p->flags & 0x20) == 0)
  {
    p->spawnTimer++;
    if (p->spawnTimer > 179)
    {
      p->spawnTimer = 0;
      p->statusFlags |= 2;
      r = Random_Next() & 0xFF;
      for (i = 0; i < 4; i++, r += 0x40)
      {
        ((void *(*)(u8 *a, s32 b, s32 c, s32 d, s32 e)) Entity51_Spawn)(e, r & 0xFF, 0x1000, st->attack, st->agility);
      }

      p->flags |= 0x20;
    }
  }
  if (((s32 (*)(u8 *, u16)) Entity_IsOutsideHomeRange)(e, p->flags & 2))
    p->flags |= 2;
  else
    p->flags &= 0xFFFD;
  if ((p->flags & 0x8000) == 0)
  {
    if (st->gaugeTimer)
      st->gaugeTimer--;
    if (st->hp <= 0)
    {
      st->gaugeTimer = 0;
      p->statusFlags = 0;
      e->state = 8;
      p->flags |= 0x8000;
    }
    if (((u32) e->flags) & 0x80000)
    {
      Entity97_SpawnOrRemove(e);
      p->statusFlags = 0;
      p->flags |= 0x8000;
    }
  }
}
