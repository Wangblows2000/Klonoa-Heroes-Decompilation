#include "global.h"

void Entity03_State0(struct Entity *None)
{
}

void Entity03_State1(struct Entity *self, struct Entity03Data *data)
{
  s32 t;
  data->unk_02 &= ~0x10;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self);
    }
    else
    {
      data->unk_04 = Entity_GetDirection8ToPlayer(self);
      data->unk_00 = 0x10;
      self->state = 2;
    }
    return;
  }
  if (data->unk_02 & 1)
  {
    data->unk_04 = data->unk_04 + ((Random_Next() & 1) ? (-2) : (2)) & 6;
    data->unk_02 = 0x10 | data->unk_02;
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_04 = Entity_GetDirectionToHome4(self);
      data->unk_02 |= 0x10;
    }
    else
    {
      if (data->unk_02 & 0x40)
      {
        self->state = 5;
        return;
      }
      else
      {
        data->unk_04 = Random_Next() & 6;
      }
    }
  }
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, &self->posX);
  if (data->unk_04 != self->direction)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim(self->sprite, self->direction, 2);
    data->unk_00 = 0x10;
    self->state = 2;
  }
  else
  {
    if (!(data->unk_02 & 0x10))
    {
      self->velZ = 0;
      self->velY = 0;
      self->velX = 0;
      Sprite_SetAnim(self->sprite, self->direction, 2);
      data->unk_00 = 0xB4;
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
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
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
  data->unk_00 = (Random_Next() & 0x3F) + 0x3C;
  self->state = 4;
  Sprite_SetAnim(self->sprite, self->direction, 1);
}

void Entity03_State4(struct Entity *self, struct Entity03Data *data)
{
  if (--data->unk_00 <= 0)
  {
    self->state = 1;
    return;
  }
  if (data->unk_02 & 1)
  {
    self->state = 1;
  }
  else
  {
    if (data->unk_02 & 2)
    {
      if (!(data->unk_02 & 0x10))
      {
        self->state = 1;
      }
    }
    else
    {
      if (data->unk_02 & 0x40)
      {
        if (!(data->unk_02 & 0x10))
        {
          self->state = 5;
        }
      }
    }
  }
}

void Entity03_State5(struct Entity *self, struct Entity03Data *data)
{
  data->unk_04 = Entity_GetDirection8ToPlayer(self);
  data->unk_00 = 8;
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
  if (temp_r1 == data->unk_04)
  {
    Sprite_SetAnim(self->sprite, temp_r1, 0);
    data->unk_00 = ScaleDurationByTimeScale(0x1E);
    self->state = 7;
    return;
  }
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity03_State7(struct Entity *self, struct Entity03Data *data)
{
  s32 temp_r0;
  u32 temp_r0_2;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    Vec3_FromDirection(self->direction, &self->velX, 2, 1);
    Vec3_ScaleXZByTimeScale(&self->velX);
    temp_r0_2 = Entity_GetRange1(self);
    data->unk_00 = ScaleDurationByTimeScale(((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
    self->state = 8;
  }
  if (((s16) ((u16) data->unk_00)) == 8)
  {
    Entity_PlaySoundIfOnScreen(self, 0xAE);
  }
}

void Entity03_State8(struct Entity *self, struct Entity03Data *data)
{
  s8 var_r0;
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    var_r0 = 0xA;
    goto block_5;
  }
  if (1 & data->unk_02 || Entity_CheckPlayerContact(self, 1, 0) != 0)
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
    data->unk_04 = Random_Next() & 6;
    data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, &self->posX);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim(self->sprite, self->direction, 2);
    data->unk_02 = 0x10 | data->unk_02;
    data->unk_00 = 0x10;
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
  s32 v[3];
  s32 w[3];
  s32 d;
  struct Entity *t;
  struct Entity03Data *q = ENTITY_DATA(self, Entity03Data);
  struct Entity03Stats *s = self->stats;
  if (!(q->unk_02 & 0x8000))
  {
    t = Entity_CheckPlayerContact(self, 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, d + 4 & 7, 2, 1);
      }
      q->unk_02 |= 0x20;
    }
    else
    {
      q->unk_02 &= ~0x20;
    }
  }
  gEntity03States[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  M2C_FIELD((struct Entity *) v, s32 *, 0) = self->velX + self->accelX;
  ((struct Entity *) v)->posY = self->velZ + self->accelZ;
  M2C_FIELD((struct Entity *) w, s32 *, 0) = 0;
  ((struct Entity *) w)->posX = 0;
  ((struct Entity *) w)->posY = 0;
  d = Vec3_GetDirection8(w, v, w);
  if (MapCollision_TestDir(&self->posX, d) == 0)
  {
    self->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
    self->posZ += ((struct Entity *) v)->posY;
    q->unk_02 &= ~1;
  }
  else
  {
    q->unk_02 |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= ScaleByTimeScale(0x18);
  if (self->posY < 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (q->unk_02 & 2)) != 0)
  {
    q->unk_02 |= 2;
  }
  else
  {
    q->unk_02 &= ~2;
  }
  if (Entity_FindPlayerInRange1(self) != 0)
  {
    q->unk_02 |= 0x40;
  }
  else
  {
    q->unk_02 &= ~0x40;
  }
  if (!(q->unk_02 & 0x8000))
  {
    if (s->unk_2C > 0)
    {
      s->unk_2C -= 1;
    }
    if (((s16) s->unk_00) <= 0)
    {
      s->unk_2C = 0;
      q->unk_02 |= 0x8000;
      self->state = 0xB;
    }
    q->unk_08 = s->unk_00;
    if (self->flags & 0x80000)
    {
      q->unk_02 |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
