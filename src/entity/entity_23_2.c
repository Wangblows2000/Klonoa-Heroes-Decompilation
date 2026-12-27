#include "global.h"

struct Entity *Entity23_FindPlayerInRange(struct Entity *self)
{
  return Entity_FindTargetablePlayerInRadius(self, Entity_GetRange2(self));
}

void Entity23_State0(struct Entity *None)
{
}

void Entity23_State1(struct Entity *self, struct Entity23Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->timer = 6;
  data->flags = 0xFFEF & data->flags;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
  self->state = 2;
}

void Entity23_State2(struct Entity *self, struct Entity23Data *data)
{
  if (self->direction == 0)
  {
    self->state = 3;
    Sprite_SetAnim(self->sprite, self->direction, 4);
    return;
  }
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    data->timer = 6;
    self->direction = Direction_StepToward(0, self->direction);
  }
}

void Entity23_State3(struct Entity *arg0, struct Entity23Data *data)
{
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    Sprite_SetAnim(arg0->sprite, arg0->direction, 2);
    arg0->state = 4;
    data->savedHp = ((struct Entity23Stats *) arg0->stats)->hp;
    arg0->flags |= 0x100000;
    arg0->flags |= 0x20000;
    arg0->flags |= 0x80000000;
    data->flags |= 0x80;
  }
}

void Entity23_State4(struct Entity *self, struct Entity23Data *data)
{
  struct Entity23Stats *t = self->stats;
  t->gaugeTimer = 0;
  if (!(data->flags & 0x100))
  {
    if (Entity_FindTargetablePlayerInRadius(self, Entity_GetRange1(self)) == 0)
    {
      return;
    }
    self->state = 11;
  }
  else
  {
    if (Entity_FindTargetablePlayerInRadius(self, Entity_GetRange1(self) * 2) == 0)
    {
      return;
    }
    self->state = 5;
  }
  data->flags &= 0xFF7F;
  t->hp = data->savedHp;
  self->flags &= 0xFFEFFFFF;
  self->flags &= 0xFFFDFFFF;
  self->flags &= 0x7FFFFFFF;
}

void Entity23_State5(struct Entity *self, struct Entity23Data *data)
{
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
    self->state = 6;
  }
}

void Entity23_State6(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
    self->state = 7;
  }
}

void Entity23_State7(struct Entity *self, struct Entity23Data *data)
{
  data->flags &= 0xFFDF;
  data->flags &= 0xFFBF;
  if (Entity_GetHomeRange(self) <= 8)
  {
    self->state = 1;
    return;
  }
  if (data->flags & 1)
  {
    if (Random_Next() & 1)
    {
      data->direction = ((u8) self->direction) + 2 & 6;
    }
    else
    {
      data->direction = ((u8) self->direction) - 2 & 6;
    }
    data->flags |= 0x20;
    if (data->flags & 4)
    {
      if (Entity_IsPlayerInDirection(self, data->direction) != 0)
      {
        data->direction = data->direction + 4 & 6;
      }
    }
  }
  else
  {
    if (data->flags & 2)
    {
      data->direction = Entity_GetDirectionToHome4(self);
      data->flags |= 0x40;
    }
    else
    {
      if (data->flags & 4)
      {
        data->direction = Entity_GetDirection4ToPlayer(self);
      }
      else
      {
        self->state = 1;
        return;
      }
    }
  }
  data->direction = Entity_PickOpenDirection4(self->direction, data->direction, &self->posX);
  if (self->direction != data->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, 6);
    self->state = 8;
    data->timer = 6;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 9;
  }
}

void Entity23_State8(struct Entity *self, struct Entity23Data *data)
{
  if (self->direction == data->direction)
  {
    self->state = 9;
  }
  else
  {
    data->timer -= 1;
    if (((s32) data->timer) <= 0)
    {
      data->timer = 6U;
      self->direction = Direction_StepToward(data->direction, self->direction);
    }
  }
  if (Entity_FindTargetablePlayerInRadius(self, 0x18) != 0)
  {
    self->state = 0xD;
  }
}

void Entity23_State9(struct Entity *self, struct Entity23Data *data)
{
  s32 var_r0;
  s32 var_r0_2;
  Vec3_FromDirection(self->direction, &self->velX, 1, 1);
  var_r0 = self->velX * gTimeScale;
  if (var_r0 < 0)
  {
    var_r0 += 0xFF;
  }
  self->velX = var_r0 >> 8;
  var_r0_2 = self->velZ * gTimeScale;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xFF;
  }
  self->velZ = var_r0_2 >> 8;
  Sprite_SetAnim(self->sprite, self->direction, 3);
  self->state = 0xA;
  data->timer = Random_Next() % 31 + 0x14;
}

void Entity23_State10(struct Entity *self, struct Entity23Data *data)
{
  data->timer -= 1;
  if (Entity_FindTargetablePlayerInRadius(self, 0x18))
  {
    self->state = 13;
  }
  else
  {
    if (data->flags & 1)
    {
      self->state = 7;
    }
    else
    {
      if (data->flags & 0x60)
      {
        if (data->timer <= 0)
        {
          self->state = 7;
        }
      }
      else
      {
        if (data->flags & 2)
        {
          self->state = 7;
        }
        else
        {
          if (!(data->flags & 4))
          {
            self->state = 1;
          }
          else
          {
            if (Entity_IsPlayerInDirection(self, self->direction))
            {
              self->state = 7;
            }
          }
        }
      }
    }
  }
}

void Entity23_State11(struct Entity *self, struct Entity23Data *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 9);
  self->state = 0xC;
  data->timer = 0x18;
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
}

void Entity23_State12(struct Entity *self, struct Entity23Data *data)
{
  u32 temp_r4;
  data->timer -= 1;
  if (((s16) ((u16) data->timer)) == 0x10)
  {
    temp_r4 = self->direction;
    self->direction = Entity_GetDirection8ToPlayer(self);
    Entity_SetAttackRecord(self, 9);
    Battle_AttackNearest(self, self->attackKindOrParam, 1, 0);
    m4aSongNumStart(0xC1);
    self->direction = temp_r4;
    Entity_ResetAttackRecord(self);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->state = 5U;
  }
}

void Entity23_State13(struct Entity *self, struct Entity23Data *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
  self->state = 0xE;
  data->timer = 6;
  data->direction = Entity_GetDirection4ToPlayer(self);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
}

void Entity23_State14(struct Entity *self, struct Entity23Data *data)
{
  if (self->direction == data->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, 1);
    self->state = 0xF;
    data->timer = 0x10U;
    return;
  }
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    data->timer = 6U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

void Entity23_State15(struct Entity *self, struct Entity23Data *data)
{
  data->timer -= 1;
  if (((s16) ((u16) data->timer)) == 8)
  {
    if (Battle_AttackNearest(self, self->attackKindOrParam, 1, 0) != 0 && Entity_GetHomeRange(self) > 8)
    {
      Entity_SetKnockbackScaled(self, self->direction + 4 & 7, 2, 1);
    }
    m4aSongNumStart(0xAD);
  }
  if (Sprite_IsAnimDone(self->sprite) == 0)
  {
    return;
  }
  self->state = 7;
}

void Entity23_State16(struct Entity *self, struct Entity23Data *data)
{
  u32 temp_r0;
  temp_r0 = data->overlaySprite;
  if (temp_r0 != 0)
  {
    Sprite_Free(temp_r0);
    data->overlaySprite = 0U;
  }
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity23_Update(struct Entity *self)
{
  struct Vec3 v;
  struct Vec3 z;
  s32 tmp;
  struct Entity *r;
  struct Entity23Stats *t;
  struct Entity23Data *q = ENTITY_DATA(self, Entity23Data);
  if (!(q->flags & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, 0, &tmp);
    if (r != 0)
    {
      Player_RequestKnockback(r, tmp, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 2, 1);
      }
    }
  }
  gEntity23StateTable[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v.x = self->velX + self->accelX;
  ((struct Entity *) &v)->posX = self->velY + self->accelY;
  ((struct Entity *) &v)->posY = self->velZ + self->accelZ;
  z.x = 0;
  ((struct Entity *) &z)->posX = 0;
  ((struct Entity *) &z)->posY = 0;
  tmp = Vec3_GetDirection8(&z, &v, &z);
  if (MapCollision_TestDir(&self->posX, tmp) == 0)
  {
    self->posX += v.x;
    self->posY += ((struct Entity *) &v)->posX;
    self->posZ += ((struct Entity *) &v)->posY;
    q->flags &= 0xFFFE;
  }
  else
  {
    q->flags |= 1;
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  if (Entity23_FindPlayerInRange(self) != 0)
  {
    q->flags |= 4;
  }
  else
  {
    q->flags &= 0xFFFB;
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (q->flags & 2)) != 0)
  {
    q->flags |= 2;
  }
  else
  {
    q->flags &= 0xFFFD;
  }
  if (Accessory_CheckFlag101() == 0)
  {
    q->flags |= 0x100;
  }
  else
  {
    q->flags &= 0xFEFF;
  }
  if (!(q->flags & 0x8000))
  {
    t = self->stats;
    if (t->gaugeTimer != 0)
    {
      t->gaugeTimer -= 1;
    }
    if (!(q->flags & 0x80))
    {
      if (((s16) t->hp) <= 0)
      {
        t->gaugeTimer = 0;
        q->flags |= 0x8000;
        self->state = 16;
      }
    }
    if (self->flags & 0x80000)
    {
      if (q->flags & 0x80)
      {
        t->hp = q->savedHp;
      }
      q->flags |= 0x8000;
      if (q->overlaySprite != 0)
      {
        Sprite_Free(q->overlaySprite);
        q->overlaySprite = 0;
      }
      Entity97_SpawnOrRemove(self);
    }
  }
}
