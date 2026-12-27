#include "global.h"

void Entity27_State0(struct Entity *None)
{
}

void Entity27_State1(struct Entity *self, struct Entity27Data *data)
{
  u8 *v0;
  s32 v;
  s32 d;
  data->flags &= 0xFEEF;
  if (Entity_GetHomeRange(self) <= 8)
  {
    switch (Random_Next() % 10)
    {
      default:
        if (Entity_GetHomeRange(self) <= 7)
      {
        data->direction = Entity_GetHomeRange(self);
      }
      else
      {
        data->direction = Entity_GetDirection8ToPlayer(self);
      }
        if (self->direction == data->direction)
      {
        data->timer = 120;
        self->state = 17;
      }
      else
      {
        data->timer = 20;
        self->state = 2;
      }
        self->substate = 1;
        if (self->sprite->anim != 4)
      {
        Sprite_SetAnim(self->sprite, self->direction, 4);
      }
        break;

      case 8U:
        data->direction = 0;
        self->state = 2;
        self->substate = 5;
        break;

      case 9:
        data->direction = 0;
        self->state = 2;
        self->substate = 7;
        break;

    }

    return;
  }
  if (data->flags & 1)
  {
    d = data->direction;
    v = ((Random_Next() & 1) ? (d - 2) : (d + 2)) & 6;
    data->direction = v;
    data->flags |= 0x10;
    self->substate = 3;
  }
  else
  {
    if (data->flags & 2)
    {
      data->direction = Entity_GetDirectionToHome4(self);
      data->flags |= 0x10;
      self->substate = 3;
    }
    else
    {
      if (0x40 & data->flags)
      {
        self->state = 9;
        return;
      }
      else
      {
        switch (Random_Next() % 4)
        {
          case 0:

          default:
            data->direction = Random_Next() & 6;
            self->substate = 3;
            break;

          case 2:
            data->direction = 0;
            self->substate = 5;
            break;

          case 3:
            data->direction = 0;
            self->substate = 7;
            break;

        }

      }
    }
  }
  data->direction = Entity_PickOpenDirection4(self->direction, data->direction, &self->posX);
  if (data->direction != self->direction)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim(self->sprite, self->direction, 4);
    data->timer = 20;
    self->state = 2;
  }
  else
  {
    data->timer = 0;
    self->state = 2;
  }
}

void Entity27_State2(struct Entity *self, struct Entity27Data *data)
{
  u16 temp_r0;
  temp_r0 = data->timer - 1;
  data->timer -= 1;
  if (temp_r0 << 0x10 <= 0)
  {
    if (self->direction == data->direction)
    {
      self->state = self->substate;
      return;
    }
    else
    {
      data->timer = 0x14U;
      self->direction = Direction_StepToward(data->direction, self->direction);
    }
  }
}

void Entity27_State3(struct Entity *self, struct Entity27Data *data)
{
  Vec3_FromDirection(self->direction, &self->velX, 1, 3);
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->timer = (Random_Next() & 0x3F) + 0x3C;
  self->state = 4;
  Sprite_SetAnim(self->sprite, self->direction, 5);
}

void Entity27_State4(struct Entity *self, struct Entity27Data *data)
{
  data->timer -= 1;
  if (((s16) data->timer) <= 0)
  {
    self->state = 1;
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
      else
      {
        if (data->flags & 0x40)
        {
          if (!(data->flags & 0x10))
          {
            self->state = 9;
          }
        }
      }
    }
  }
}

void Entity27_State5(struct Entity *self, struct Entity27Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
  data->timer = 0x78;
  self->state = 6;
}

void Entity27_State6(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r0;
  temp_r0 = data->timer - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0 && Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->state = 1;
  }
  if (data->flags & 0x40 && Entity_GetHomeRange(self) > 8 && !(data->flags & 0x10))
  {
    self->state = 9;
  }
}

void Entity27_State7(struct Entity *self, struct Entity27Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
  data->timer = 0x12C;
  self->state = 8;
}

void Entity27_State8(struct Entity *self, struct Entity27Data *data)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = data->timer - 1;
  data->timer = temp_r0;
  v0 = 0;
  if (temp_r0 << 0x10 <= v0 && Sprite_IsAnimDone(self->sprite) != v0)
  {
    self->state = 1;
  }
  if (!(0x100 & data->flags))
  {
    return;
  }
  self->state = 1;
}

void Entity27_State9(struct Entity *self, struct Entity27Data *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->direction = Entity_GetDirection8ToPlayer(self);
  data->timer = 0x14;
  self->state = 2;
  self->substate = 0xA;
}

void Entity27_State10(struct Entity *self, struct Entity27Data *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 8);
  data->timer = ScaleDurationByTimeScale(0x1E);
  self->state = 0xB;
  data->flags = 0x200 | data->flags;
}

void Entity27_State11(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r0;
  temp_r0 = data->timer - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 > 0)
  {
    return;
  }
  Vec3_FromDirection((s8) ((u8) self->direction), &self->velX, 5, 2);
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->timer = ScaleDurationByTimeScale(Entity_GetRange1(self) * 2 / 5);
  self->state = 0xC;
  Entity_PlaySoundIfOnScreen(self, 0xAE);
}

void Entity27_State12(struct Entity *self, struct Entity27Data *data)
{
  s8 var_r0;
  u16 temp_r0;
  temp_r0 = data->timer - 1;
  data->timer -= 1;
  if (temp_r0 << 0x10 <= 0)
  {
    var_r0 = 0xE;
    goto block_5;
  }
  if (1 & data->flags || Entity_CheckPlayerContact(self, 1, 0) != 0)
  {
    var_r0 = 0xD;
    block_5:
    self->state = var_r0;

  }
}

void Entity27_State13(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, self->direction, 4);
  Vec3_FromDirection(self->direction + 4 & 7, &self->velX, 5, 4);
  Vec3_ScaleXZByTimeScale(&self->velX);
  self->velY = ScaleByTimeScale(0x200);
  self->state = 0xE;
}

void Entity27_State14(struct Entity *self, struct Entity27Data *data)
{
  if (self->posY <= 0)
  {
    data->direction = Random_Next() & 6;
    data->direction = ((s32 (*)(s32, s32, void *)) Entity_PickOpenDirection4)(self->direction, data->direction, &self->posX);
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim(self->sprite, self->direction, 4);
    data->flags |= 0x10;
    data->timer = 20;
    self->state = 2;
    self->substate = 3;
    data->flags &= 0xFDFF;
  }
}

void Entity27_State15(struct Entity *self, struct Entity27Data *data)
{
  self->state = 0x10;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  data->timer = 4;
  data->flags = 0x400 | data->flags;
  data->slideTimer = ScaleDurationByTimeScale(0xB4);
  Sprite_SetAnim(self->sprite, self->direction, 2);
}

void Entity27_State16(struct Entity *self, struct Entity27Data *data)
{
  s32 v0;
  s32 temp_r0;
  u16 temp_r0_2;
  temp_r0 = data->timer - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    self->direction = 7 & ((u8) self->direction) + 1;
    if (0x3F < ((s16) (temp_r0_2 = data->slideTimer)))
    {
      data->timer = 4;
    }
    else
    {
      data->timer = 0x14 - (temp_r0_2 << 0x10 >> 0x12);
    }
  }
  v0 = ((u16) data->slideTimer) - 1;
  data->slideTimer = v0;
  if (v0 << 0x10 <= 0 || 0x20 & data->flags)
  {
    Sprite_SetAnim(self->sprite, self->direction, 4);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 1;
    data->flags = 0xFBFF & data->flags;
    return;
  }
  Vec3_FromDirection(data->direction, &self->velX, 8, 2);
  self->velX = self->velX * data->slideTimer / ScaleDurationByTimeScale(0xB4U);
  self->velZ = self->velZ * data->slideTimer / ScaleDurationByTimeScale(0xB4);
  v0 = 0x10;
  Vec3_ScaleXZByTimeScale(((u8 *) self) + v0);
}

void Entity27_State17(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r4;
  s32 temp_r0;
  temp_r0 = data->timer - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0 || ((temp_r4 = self->direction, temp_r4 != Entity_GetDirection8ToPlayer(self))))
  {
    self->state = self->substate;
  }
}

void Entity27_State18(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity27_Update(struct Entity *self)
{
  struct Vec3 v;
  struct Vec3 z;
  s32 tmp;
  s32 f;
  s32 k;
  struct Entity *r;
  struct Entity27Data *q = ENTITY_DATA(self, Entity27Data);
  struct Entity27Stats *t = self->stats;
  if (!(q->flags & 0x8000))
  {
    f = 0;
    if ((q->flags & 0x420) == 0x400)
    {
      f = 1;
    }
    r = Entity_CheckPlayerContact(self, f, &tmp);
    if (r != 0)
    {
      if (!(q->flags & 0x20))
      {
        if (q->flags & 0x400)
        {
          s32 dmg = q->slideTimer * 2 + 180;
          Player_RequestKnockback(r, tmp, dmg, 180);
        }
        else
        {
          Player_RequestKnockback(r, tmp, 1, 2);
        }
      }
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 2, 1);
      }
      q->flags |= 0x20;
    }
    else
    {
      q->flags &= 0xFFDF;
    }
  }
  gEntity27StateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v.x = self->velX + self->accelX;
  ((struct Entity *) &v)->posX = self->velY + self->accelY;
  ((struct Entity *) &v)->posY = self->velZ + self->accelZ;
  tmp = Direction_FromVelocity(&v);
  Vec3_FromDirection(tmp, &z, 16, 1);
  z.x += self->posX + v.x;
  ((struct Entity *) &z)->posY += self->posZ + ((struct Entity *) &v)->posY;
  k = CollisionMap_GetWallShapeAt(z.x, ((struct Entity *) &z)->posY);
  if (k == 0)
  {
    self->posX += v.x;
    self->posY += ((struct Entity *) &v)->posX;
    self->posZ += ((struct Entity *) &v)->posY;
    q->flags &= 0xFFFE;
  }
  else
  {
    q->flags |= 1;
    if (q->flags & 0x400)
    {
      z.x >>= 8;
      ((struct Entity *) &z)->posX >>= 8;
      ((struct Entity *) &z)->posY >>= 8;
      q->direction = (u8) WallSlide_GetDirection((s32) &z, q->direction, k);
      m4aSongNumStart(200);
    }
  }
  Vec3_DecayByTimeScale(&self->accelX, 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= ScaleByTimeScale(24);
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
    q->flags &= 0xFFFD;
  }
  if (Entity_FindPlayerInRange1(self) != 0)
  {
    q->flags |= 0x40;
  }
  else
  {
    q->flags &= 0xFFBF;
  }
  if (!(q->flags & 0x8000))
  {
    if (t->gaugeTimer > 0)
    {
      t->gaugeTimer -= 1;
    }
    if (t->hp <= 0)
    {
      t->gaugeTimer = 0;
      q->flags |= 0x8000;
      self->state = 18;
    }
    q->lastHp = t->hp;
    if (self->flags & 0x80000)
    {
      q->flags |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
