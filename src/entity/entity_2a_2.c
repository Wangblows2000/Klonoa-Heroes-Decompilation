#include "global.h"

void Entity2A_State0(struct Entity *None)
{
}

void Entity2A_State1(struct Entity *e, struct Entity2AInfo *p)
{
  s32 n;
  s32 m;
  p->unk_02 &= 0xFEEF;
  if (Entity_GetHomeRange(e) <= 8)
  {
    switch (Random_Next() % 10)
    {
      default:
        if (Entity_GetHomeRange(e) <= 7)
        p->unk_04 = Entity_GetHomeRange(e);
      else
        p->unk_04 = Entity_GetDirection8ToPlayer(e);
        if (e->direction == p->unk_04)
      {
        p->unk_00 = 120;
        e->state = 17;
        e->substate = 1;
      }
      else
      {
        p->unk_00 = 20;
        e->state = 2;
        e->substate = 1;
      }
        if (e->sprite->unk_10 != 5)
        Sprite_SetAnim(e->sprite, e->direction, 5);
        break;

      case 8:
        p->unk_04 = 0;
        e->state = 2;
        e->substate = 5;
        break;

      case 9:
        p->unk_04 = 0;
        e->state = 2;
        e->substate = 7;
        break;

    }

    return;
  }
  if (p->unk_02 & 1)
  {
    n = p->unk_04;
    m = Random_Next() & 1;
    if (m)
      m = n - 2;
    else
      m = n + 2;
    p->unk_04 = m & 6;
    {
      s32 q = p->unk_02;
      m = 0x10;
      m |= q;
      p->unk_02 = m;
    }
    e->substate = 3;
  }
  else
    if (p->unk_02 & 2)
  {
    p->unk_04 = Entity_GetDirectionToHome4(e);
    p->unk_02 |= 0x10;
    e->substate = 3;
  }
  else
    if (p->unk_02 & 0x40)
  {
    e->state = 9;
    return;
  }
  else
  {
    switch (Random_Next() % 4)
    {
      default:

      case 0:
        p->unk_04 = Random_Next() & 6;
        e->substate = 3;
        break;

      case 2:
        p->unk_04 = 0;
        e->substate = 5;
        break;

      case 3:
        p->unk_04 = 0;
        e->substate = 7;
        break;

    }

  }
  p->unk_04 = Entity_PickOpenDirection4(e->direction, p->unk_04, &e->posX);
  if (p->unk_04 != e->direction)
  {
    e->velX = (e->velY = (e->velZ = 0));
    Sprite_SetAnim(e->sprite, e->direction, 5);
    p->unk_00 = 20;
    e->state = 2;
  }
  else
  {
    p->unk_00 = 0;
    e->state = 2;
  }
}

void Entity2A_State2(struct Entity *self, struct Entity2AInfo5 *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->state = self->substate;
      return;
    }
    data->unk_00 = 0x14U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity2A_State3(struct Entity *self, struct Entity2AData_old *data)
{
  struct Sprite *v0;
  Vec3_FromDirection(self->direction, &self->velX, 1, 3);
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->unk_00 = (Random_Next() & 0x3F) + 0x3C;
  self->state = 4;
  v0 = M2C_FIELD(self, s32 *, 0x34);
  Sprite_SetAnim(v0, self->direction, 2);
}

void Entity2A_State4(struct Entity *self, struct Entity2AInfo4 *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    self->state = 1;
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
      else
      {
        if (data->unk_02 & 0x40)
        {
          if (!(data->unk_02 & 0x10))
          {
            self->state = 9;
          }
        }
      }
    }
  }
}

void Entity2A_State5(struct Entity *self, struct Entity2AData_old *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
  data->unk_00 = 0x78;
  self->state = 6;
}

void Entity2A_State6(struct Entity *self, struct Entity2AInfo6 *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 << 0x10 <= 0 && Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->state = 1;
  }
  if (0x40 & data->unk_02 && Entity_GetHomeRange(self) > 8 && !(0x10 & data->unk_02))
  {
    self->state = 9;
  }
}

void Entity2A_State7(struct Entity *self, struct Entity2AData_old *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
  data->unk_00 = 0x12C;
  self->state = 8;
}

void Entity2A_State8(struct Entity *self, struct Entity2AData_old *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0 && Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->state = 1;
  }
  if (0x100 & data->unk_02)
  {
    self->state = 1;
  }
}

void Entity2A_State9(struct Entity *self, struct Entity2AData_old *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = Entity_GetDirection8ToPlayer(self);
  data->unk_00 = 0x14;
  self->state = 2;
  self->substate = 0xA;
}

void Entity2A_State10(struct Entity *self, struct Entity2AData_old *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 8);
  data->unk_00 = ScaleDurationByTimeScale(0x1E);
  self->state = 0xB;
  data->unk_02 = 0x200 | data->unk_02;
}

void Entity2A_State11(struct Entity *self, struct Entity2AData_old *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    Vec3_FromDirection((s8) ((u8) self->direction), &self->velX, 5, 2);
    Vec3_ScaleXZByTimeScale(&self->velX);
    data->unk_00 = ScaleDurationByTimeScale(Entity_GetRange1(self) * 2 / 5);
    self->state = 0xC;
    Entity_PlaySoundIfOnScreen(self, 0xAE);
  }
}

void Entity2A_State12(struct Entity *self, struct Entity2AData_old *data)
{
  s32 var_r0;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    var_r0 = 0xE;
    goto block_5;
  }
  if (1 & data->unk_02 || Entity_CheckPlayerContact(self, 1, 0) != 0)
  {
    var_r0 = 0xD;
    block_5:
    self->state = var_r0;

  }
}

void Entity2A_State13(struct Entity *self, struct Entity2AData_old *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
  data->unk_00 = 4;
  self->state = 0xE;
}

void Entity2A_State14(struct Entity *self, struct Entity2AInfo3 *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    data->unk_00 = 4;
    self->direction = ((u8) self->direction) - 1 & 7;
    Entity_CheckPlayerContact(self, 1, 0);
  }
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x1000, ScaleByTimeScale(8)) <= 7)
  {
    data->unk_04 = Random_Next() & 6;
    data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, &self->posX);
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim(self->sprite, self->direction, 5);
    data->unk_02 |= 0x10;
    data->unk_00 = 0x14;
    self->state = 2;
    self->substate = 3;
    data->unk_02 &= 0xFDFF;
  }
}

void Entity2A_State15(struct Entity *self, struct Entity2AData_old *data)
{
  self->state = 0x10;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  data->unk_00 = 4;
  data->unk_02 = 0x400 | data->unk_02;
  data->unk_0A = ScaleDurationByTimeScale(0xB4);
  Sprite_SetAnim(self->sprite, self->direction, 3);
}

void Entity2A_State16(struct Entity *self, struct Entity2AInfo2 *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    self->direction = ((u8) self->direction) + 1 & 7;
    if (data->unk_0A > 63)
    {
      data->unk_00 = 4;
    }
    else
    {
      data->unk_00 = 20 - (data->unk_0A >> 2);
    }
  }
  data->unk_0A -= 1;
  if (data->unk_0A <= 0 || data->unk_02 & 0x20)
  {
    Sprite_SetAnim(self->sprite, self->direction, 5);
    self->velX = (self->velY = (self->velZ = 0));
    self->state = 1;
    data->unk_02 &= 0xFBFF;
  }
  else
  {
    Vec3_FromDirection(data->unk_04, &self->velX, 8, 2);
    self->velX = self->velX * data->unk_0A / ScaleDurationByTimeScale(180);
    self->velZ = self->velZ * data->unk_0A / ScaleDurationByTimeScale(180);
    Vec3_ScaleXZByTimeScale(&self->velX);
  }
}

void Entity2A_State17(struct Entity *self, struct Entity2AData_old *data)
{
  s8 temp_r4;
  if (0 >= (M2C_FIELD(data, u16 *, 0) -= 1) << 0x10 || ((temp_r4 = self->direction, temp_r4 != Entity_GetDirection8ToPlayer(self))))
  {
    self->state = self->substate;
  }
}

void Entity2A_State18(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity2AStateFuncs_00CD68[])(u8 *arg0, u8 *arg1) __asm__("gEntity2AStateFuncs");

void Entity2A_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  s32 f;
  s32 k;
  struct Entity *r;
  struct Entity2AData *q = ENTITY_DATA(self, Entity2AData);
  struct Entity2AStats *t = self->stats;
  if (!(q->unk_02 & 0x8000))
  {
    f = 0;
    if ((q->unk_02 & 0x420) == 0x400)
    {
      f = 1;
    }
    r = Entity_CheckPlayerContact(self, f, &tmp);
    if (r != 0)
    {
      if (!(q->unk_02 & 0x20))
      {
        if (q->unk_02 & 0x400)
        {
          s32 dmg = q->unk_0A * 2 + 180;
          Player_RequestKnockback(r, tmp, dmg, 180);
        }
        else
        {
          Player_RequestKnockback(r, tmp, 1, 2);
        }
      }
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 1, 1);
      }
      q->unk_02 |= 0x20;
    }
    else
    {
      q->unk_02 &= 0xFFDF;
    }
  }
  gEntity2AStateFuncs_00CD68[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  M2C_FIELD((struct Entity *) v, s32 *, 0) = self->velX + self->accelX;
  ((struct Entity *) v)->posX = self->velY + self->accelY;
  ((struct Entity *) v)->posY = self->velZ + self->accelZ;
  tmp = Direction_FromVelocity(v);
  Vec3_FromDirection(tmp, z, 16, 1);
  M2C_FIELD((struct Entity *) z, s32 *, 0) += self->posX + M2C_FIELD((struct Entity *) v, s32 *, 0);
  ((struct Entity *) z)->posY += self->posZ + ((struct Entity *) v)->posY;
  k = CollisionMap_GetWallShapeAt(M2C_FIELD((struct Entity *) z, s32 *, 0), ((struct Entity *) z)->posY);
  if (k == 0)
  {
    self->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
    self->posY += ((struct Entity *) v)->posX;
    self->posZ += ((struct Entity *) v)->posY;
    q->unk_02 &= 0xFFFE;
  }
  else
  {
    q->unk_02 |= 1;
    if (q->unk_02 & 0x400)
    {
      M2C_FIELD((struct Entity *) z, s32 *, 0) >>= 8;
      ((struct Entity *) z)->posX >>= 8;
      ((struct Entity *) z)->posY >>= 8;
      q->unk_04 = (u8) WallSlide_GetDirection((s32) z, q->unk_04, k);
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
  if (Entity_IsOutsideHomeRange(self, (u16) (q->unk_02 & 2)) != 0)
  {
    q->unk_02 |= 2;
  }
  else
  {
    q->unk_02 &= 0xFFFD;
  }
  if (Entity_FindPlayerInRange1(self) != 0)
  {
    q->unk_02 |= 0x40;
  }
  else
  {
    q->unk_02 &= 0xFFBF;
  }
  if (!(q->unk_02 & 0x8000))
  {
    if (t->unk_2C > 0)
    {
      t->unk_2C -= 1;
    }
    if (((s16) t->unk_00) <= 0)
    {
      q->unk_02 |= 0x8000;
      self->state = 18;
    }
    q->unk_08 = t->unk_00;
    if (self->flags & 0x80000)
    {
      Entity97_SpawnOrRemove(self);
      q->unk_02 |= 0x8000;
    }
  }
}
