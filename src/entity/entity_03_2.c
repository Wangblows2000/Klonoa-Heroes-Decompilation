#include "global.h"

void Entity03_State0(struct Entity *None)
{
}

void Entity03_State1(struct Entity *self, struct Entity03Data *data)
{
  s32 t;
  data->flags &= ~0x10;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self);
    }
    else
    {
      data->direction = Entity_GetDirection8ToPlayer(self);
      data->timer = 0x10;
      self->state = 2;
    }
    return;
  }
  if (data->flags & 1)
  {
    data->direction = data->direction + ((Random_Next() & 1) ? (-2) : (2)) & 6;
    data->flags = 0x10 | data->flags;
  }
  else
  {
    if (data->flags & 2)
    {
      data->direction = Entity_GetDirectionToHome4(self);
      data->flags |= 0x10;
    }
    else
    {
      if (data->flags & 0x40)
      {
        self->state = 5;
        return;
      }
      else
      {
        data->direction = Random_Next() & 6;
      }
    }
  }
  data->direction = Entity_PickOpenDirection4(self->direction, data->direction, &self->posX);
  if (data->direction != self->direction)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim(self->sprite, self->direction, 2);
    data->timer = 0x10;
    self->state = 2;
  }
  else
  {
    if (!(data->flags & 0x10))
    {
      self->velZ = 0;
      self->velY = 0;
      self->velX = 0;
      Sprite_SetAnim(self->sprite, self->direction, 2);
      data->timer = 0xB4;
      self->state = 4;
    }
    else
    {
      self->state = 3;
    }
  }
}

void Entity03_State2(struct Entity *self, struct Entity03Data *data)
{
  if (self->direction == data->direction)
  {
    self->state = 3;
    return;
  }
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    data->timer = 0x10U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity03_State3(struct Entity *self, struct Entity03Data *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    self->state = 1;
    return;
  }
  Vec3_FromDirection(self->direction, &self->velX, 1, 4);
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->timer = (Random_Next() & 0x3F) + 0x3C;
  self->state = 4;
  Sprite_SetAnim(self->sprite, self->direction, 1);
}

void Entity03_State4(struct Entity *self, struct Entity03Data *data)
{
  if (--data->timer <= 0)
  {
    self->state = 1;
    return;
  }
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
    else
    {
      if (data->flags & 0x40)
      {
        if (!(data->flags & 0x10))
        {
          self->state = 5;
        }
      }
    }
  }
}

void Entity03_State5(struct Entity *self, struct Entity03Data *data)
{
  data->direction = Entity_GetDirection8ToPlayer(self);
  data->timer = 8;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->state = 6;
}

void Entity03_State6(struct Entity *self, struct Entity03Data *data)
{
  s8 temp_r1;
  temp_r1 = self->direction;
  if (temp_r1 == data->direction)
  {
    Sprite_SetAnim(self->sprite, temp_r1, 0);
    data->timer = ScaleDurationByTimeScale(0x1E);
    self->state = 7;
    return;
  }
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    data->timer = 8U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity03_State7(struct Entity *self, struct Entity03Data *data)
{
  s32 temp_r0;
  u32 temp_r0_2;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    Vec3_FromDirection(self->direction, &self->velX, 2, 1);
    Vec3_ScaleXZByTimeScale(&self->velX);
    temp_r0_2 = Entity_GetRange1(self);
    data->timer = ScaleDurationByTimeScale(((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
    self->state = 8;
  }
  if (((s16) ((u16) data->timer)) == 8)
  {
    Entity_PlaySoundIfOnScreen(self, 0xAE);
  }
}

void Entity03_State8(struct Entity *self, struct Entity03Data *data)
{
  s8 var_r0;
  u16 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = ((u16) data->timer) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    var_r0 = 0xA;
    goto block_5;
  }
  if (1 & data->flags || Entity_CheckPlayerContact(self, 1, 0) != 0)
  {
    var_r0 = 9;
    block_5:
    self->state = var_r0;

  }
}

void Entity03_State9(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, self->direction, 2);
  Vec3_FromDirection(self->direction + 4 & 7, &self->velX, 2, 3);
  Vec3_ScaleXZByTimeScale(&self->velX);
  self->velY = ScaleByTimeScale(0x200);
  self->state = 0xA;
}

void Entity03_State10(struct Entity *self, struct Entity03Data *data)
{
  if (self->posY <= 0)
  {
    data->direction = Random_Next() & 6;
    data->direction = Entity_PickOpenDirection4(self->direction, data->direction, &self->posX);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim(self->sprite, self->direction, 2);
    data->flags = 0x10 | data->flags;
    data->timer = 0x10;
    self->state = 2;
  }
}

void Entity03_State11(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity03_Update(struct Entity *self)
{
  struct Vec3 v;
  struct Vec3 w;
  s32 d;
  struct Entity *t;
  struct Entity03Data *q = ENTITY_DATA(self, Entity03Data);
  struct Entity03Stats *s = self->stats;
  if (!(q->flags & 0x8000))
  {
    t = Entity_CheckPlayerContact(self, 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, d + 4 & 7, 2, 1);
      }
      q->flags |= 0x20;
    }
    else
    {
      q->flags &= ~0x20;
    }
  }
  gEntity03States[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v.x = self->velX + self->accelX;
  ((struct Entity *) &v)->posY = self->velZ + self->accelZ;
  w.x = 0;
  ((struct Entity *) &w)->posX = 0;
  ((struct Entity *) &w)->posY = 0;
  d = Vec3_GetDirection8(&w, &v, &w);
  if (MapCollision_TestDir(&self->posX, d) == 0)
  {
    self->posX += v.x;
    self->posZ += ((struct Entity *) &v)->posY;
    q->flags &= ~1;
  }
  else
  {
    q->flags |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= ScaleByTimeScale(0x18);
  if (self->posY < 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (q->flags & 2)) != 0)
  {
    q->flags |= 2;
  }
  else
  {
    q->flags &= ~2;
  }
  if (Entity_FindPlayerInRange1(self) != 0)
  {
    q->flags |= 0x40;
  }
  else
  {
    q->flags &= ~0x40;
  }
  if (!(q->flags & 0x8000))
  {
    if (s->gaugeTimer > 0)
    {
      s->gaugeTimer -= 1;
    }
    if (((s16) s->hp) <= 0)
    {
      s->gaugeTimer = 0;
      q->flags |= 0x8000;
      self->state = 0xB;
    }
    q->lastHp = s->hp;
    if (self->flags & 0x80000)
    {
      q->flags |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
