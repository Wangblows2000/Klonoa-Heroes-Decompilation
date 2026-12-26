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
      data->unk_04 = Entity_GetDirection8ToPlayer((s32) self);
      data->unk_00 = 0x10;
      self->state = 2;
    }
    return;
  }
  if (data->unk_02 & 1)
  {
    data->unk_04 = (data->unk_04 + ((Random_Next() & 1) ? (-2) : (2))) & 6;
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
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  if (data->unk_04 != self->direction)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim((s32) self->sprite, self->direction, 2);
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
      Sprite_SetAnim((s32) self->sprite, self->direction, 2);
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
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity03_State3(struct Entity *self, struct Entity03Data *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    self->state = 1;
    return;
  }
  Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 1, 4);
  Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
  data->unk_00 = (Random_Next() & 0x3F) + 0x3C;
  self->state = 4;
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 1);
}

void Entity03_State4(struct Entity *self, struct Entity03Data *data)
{
  if ((--data->unk_00) <= 0)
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
  data->unk_04 = (s16) Entity_GetDirection8ToPlayer((s32) self);
  data->unk_00 = 8;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->state = 6;
}

void Entity03_State6(struct Entity *self, struct Entity03Data *data)
{
  s8 temp_r1;
  temp_r1 = self->direction;
  if (temp_r1 == data->unk_04)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) temp_r1, 0);
    data->unk_00 = (u16) ScaleDurationByTimeScale(0x1E);
    self->state = 7;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity03_State7(struct Entity *self, struct Entity03Data *data)
{
  s32 temp_r0;
  u32 temp_r0_2;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    Vec3_FromDirection((s32) self->direction, (u32) (((u8 *) self) + 0x10), 2, 1);
    Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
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
  if ((temp_r0 << 0x10) <= 0)
  {
    var_r0 = 0xA;
    goto block_5;
  }
  if ((1 & data->unk_02) || (Entity_CheckPlayerContact(self, 1, 0) != 0))
  {
    var_r0 = 9;
    block_5:
    self->state = var_r0;

  }
}

void Entity03_State9(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, self->direction, 2);
  Vec3_FromDirection((self->direction + 4) & 7, (((u8 *) self) + 0x2F) - 0x1F, 2, 3);
  Vec3_ScaleXZByTimeScale((((u8 *) self) + 0x2F) - 0x1F);
  self->velY = ScaleByTimeScale(0x200);
  self->state = 0xA;
}

void Entity03_State10(struct Entity *self, struct Entity03Data *data)
{
  if (((s32) self->posY) <= 0)
  {
    data->unk_04 = (s16) (Random_Next() & 6);
    data->unk_04 = (s16) Entity_PickOpenDirection4((s32) self->direction, (s32) data->unk_04, (s32) (((u8 *) self) + 4));
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 2);
    data->unk_02 = (u16) (0x10 | data->unk_02);
    data->unk_00 = 0x10;
    self->state = 2;
  }
}

void Entity03_State11(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

void Entity03_Update(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *s = self->stats;
  if (!(M2C_FIELD(q, u16 *, 0x2) & 0x8000))
  {
    t = Entity_CheckPlayerContact(self, 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 1, 2);
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled((s32) self, (d + 4) & 7, 2, 1);
      }
      M2C_FIELD(q, u16 *, 0x2) |= 0x20;
    }
    else
    {
      M2C_FIELD(q, u16 *, 0x2) &= ~0x20;
    }
  }
  gEntity03States[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[2] = self->velZ + self->accelZ;
  w[0] = 0;
  w[1] = 0;
  w[2] = 0;
  d = Vec3_GetDirection8(w, v, w);
  if (MapCollision_TestDir((s32) (((u8 *) self) + 4), d) == 0)
  {
    self->posX += v[0];
    self->posZ += v[2];
    M2C_FIELD(q, u16 *, 0x2) &= ~1;
  }
  else
  {
    M2C_FIELD(q, u16 *, 0x2) |= 1;
  }
  Vec3_DecayByTimeScale((s32) (((u8 *) self) + 0x1C), 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= ScaleByTimeScale(0x18);
  if (self->posY < 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (M2C_FIELD(q, u16 *, 0x2) & 2)) != 0)
  {
    M2C_FIELD(q, u16 *, 0x2) |= 2;
  }
  else
  {
    M2C_FIELD(q, u16 *, 0x2) &= ~2;
  }
  if (Entity_FindPlayerInRange1(self) != 0)
  {
    M2C_FIELD(q, u16 *, 0x2) |= 0x40;
  }
  else
  {
    M2C_FIELD(q, u16 *, 0x2) &= ~0x40;
  }
  if (!(M2C_FIELD(q, u16 *, 0x2) & 0x8000))
  {
    if (M2C_FIELD(s, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(s, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(s, s16 *, 0x0) <= 0)
    {
      M2C_FIELD(s, s16 *, 0x2C) = 0;
      M2C_FIELD(q, u16 *, 0x2) |= 0x8000;
      self->state = 0xB;
    }
    M2C_FIELD(q, u16 *, 0x8) = M2C_FIELD(s, u16 *, 0x0);
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, u16 *, 0x2) |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
