#include "global.h"

void Entity36_State0(struct Entity *None)
{
}

s32 Entity36_IsPlayerInRange(struct Entity *self)
{
  s32 v0;
  v0 = M2C_FIELD(((struct Entity36Stats *) self->stats)->unk_20, s32 *, 0xC);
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
    data->unk_04 = Entity_GetDirection8ToPlayer(self);
    self->state = 5;
    return;
  }
  if (data->unk_05 <= 8)
  {
    if (data->unk_05 <= 7)
    {
      data->unk_04 = data->unk_05;
      self->direction = data->unk_05;
    }
    return;
  }
  if (1 & data->unk_02)
  {
    if (Random_Next() & 1)
    {
      data->unk_04 = self->direction + 2 & 6;
    }
    else
    {
      data->unk_04 = self->direction - 2 & 6;
    }
  }
  else
  {
    if (2 & data->unk_02)
    {
      data->unk_04 = Entity_GetDirectionToHome4(self);
      data->unk_02 |= 0x10;
    }
    else
    {
      data->unk_04 = Random_Next() & 6;
    }
  }
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, &self->posX);
  if (data->unk_04 != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, 2);
    self->state = 2;
    data->unk_00 = 8;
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
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  data->unk_00 -= 1;
  if (data->unk_00 == 0)
  {
    data->unk_00 = 8U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity36_State3(struct Entity *self, struct Entity36Info *data)
{
  Vec3_FromDirection(self->direction, &self->velX, 1, 2);
  Sprite_SetAnim(self->sprite, self->direction, 1);
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->unk_00 = ScaleDurationByTimeScale((0x7F & Random_Next()) + 0x3C);
  self->state = 4;
}

void Entity36_State4(struct Entity *self, struct Entity36Info *data)
{
  if (--data->unk_00 == 0)
  {
    self->state = 1;
  }
  else
  {
    if (Entity36_IsPlayerInRange(self))
    {
      data->unk_04 = Entity_GetDirection8ToPlayer(self);
      self->state = 5;
    }
    else
    {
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
  temp_r0 = (u8) data->unk_05;
  if (((s32) temp_r0) <= 7)
  {
    data->unk_04 = data->unk_05;
  }
  else
  {
    if (temp_r0 == 8)
    {
      data->unk_04 = Entity_GetDirection8ToPlayer(self);
    }
  }
  data->unk_00 = 4;
  self->state = 6;
}

void Entity36_State6(struct Entity *self, struct Entity36Info *data)
{
  if (self->direction == data->unk_04)
  {
    data->unk_00 = 0x32U;
    self->state = 7;
    Sprite_SetAnim(self->sprite, self->direction, 3);
    return;
  }
  data->unk_00 -= 1;
  if (((s32) data->unk_00) < 0)
  {
    data->unk_00 = 4U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity36_State7(struct Entity *self, struct Entity36Info *data)
{
  s32 t = self->sprite->unk_0C;
  if (t == 1)
  {
    struct Entity36Stats *p = self->stats;
    if (data->unk_08 = ((s32 (*)(void *, s32, s32)) Entity52_Spawn)(self, p->unk_14, p->unk_1A))
    {
      data->unk_00 = 0x28;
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
  if (data->unk_08 == 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
    data->unk_00 -= 1;
    if (((s32) data->unk_00) <= 0)
    {
      self->state = 1;
    }
  }
}

void Entity36_State9(struct Entity *self, struct Entity36Info *data)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(data, void **, 8);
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
  s32 v[3];
  s32 o[3];
  s32 d;
  struct Entity36Data *p = ENTITY_DATA(e, Entity36Data);
  struct Entity *q = Entity_CheckPlayerContact(e, 0, &d);
  if (q)
  {
    Player_RequestKnockback(q, d, 1, 2);
    if (p->unk_05 > 8)
    {
      Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
    }
  }
  gEntity36States_0224F4[e->state](e, p);
  if (e->active)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = e->velX + e->accelX;
    ((struct Entity *) v)->posX = e->velY + e->accelY;
    ((struct Entity *) v)->posY = e->velZ;
    ((struct Entity *) v)->posY = ((struct Entity *) v)->posY + e->accelZ;
    M2C_FIELD((struct Entity *) o, s32 *, 0) = 0;
    ((struct Entity *) o)->posX = 0;
    ((struct Entity *) o)->posY = 0;
    d = Vec3_GetDirection8(o, v, o);
    if (!MapCollision_TestDir(&e->posX, d))
    {
      e->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
      e->posY += ((struct Entity *) v)->posX;
      e->posZ += ((struct Entity *) v)->posY;
      p->unk_02 &= ~1;
    }
    else
    {
      p->unk_02 |= 1;
    }
    Vec3_DecayByTimeScale(&e->accelX, 0x20);
    if (Entity_IsOutsideHomeRange(e, (s16) (p->unk_02 & 2)))
    {
      p->unk_02 |= 2;
    }
    else
    {
      p->unk_02 &= ~2;
    }
    if (!(p->unk_02 & 0x8000))
    {
      struct Entity36Stats *s = e->stats;
      if (s->unk_2C != 0)
      {
        do
        {
          s->unk_2C--;
        }
        while (0);
      }
      if (s->unk_00 <= 0)
      {
        s->unk_2C = 0;
        p->unk_02 |= 0x8000;
        e->state = 9;
      }
      if (e->flags & 0x80000)
      {
        if (p->unk_08)
        {
          M2C_FIELD(p->unk_08, s32 *, 0x4C) = 0;
        }
        p->unk_02 |= 0x8000;
        Entity97_SpawnOrRemove(e);
      }
    }
  }
}
