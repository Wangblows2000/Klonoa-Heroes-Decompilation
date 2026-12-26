#include "global.h"

void Entity27_State0(struct Entity *None)
{
}

void Entity27_State1(struct Entity *self, struct Entity27Data *data)
{
  u8 *v0;
  s32 v;
  s32 d;
  data->unk_02 &= 0xFEEF;
  if (Entity_GetHomeRange(self) <= 8)
  {
    switch (Random_Next() % 10)
    {
      default:
        if (Entity_GetHomeRange(self) <= 7)
      {
        data->unk_04 = Entity_GetHomeRange(self);
      }
      else
      {
        data->unk_04 = Entity_GetDirection8ToPlayer((s32) self);
      }
        if (self->direction == data->unk_04)
      {
        data->unk_00 = 120;
        self->state = 17;
      }
      else
      {
        data->unk_00 = 20;
        self->state = 2;
      }
        self->substate = 1;
        if (M2C_FIELD(self->sprite, s8 *, 0x10) != 4)
      {
        Sprite_SetAnim((s32) self->sprite, self->direction, 4);
      }
        break;

      case 8U:
        data->unk_04 = 0;
        self->state = 2;
        self->substate = 5;
        break;

      case 9:
        data->unk_04 = 0;
        self->state = 2;
        self->substate = 7;
        break;

    }

    return;
  }
  if (data->unk_02 & 1)
  {
    d = data->unk_04;
    v = ((Random_Next() & 1) ? (d - 2) : (d + 2)) & 6;
    data->unk_04 = v;
    data->unk_02 |= 0x10;
    self->substate = 3;
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_04 = Entity_GetDirectionToHome4(self);
      M2C_FIELD(data, s16 *, 2) |= 0x10;
      self->substate = 3;
    }
    else
    {
      if (0x40 & data->unk_02)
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
            data->unk_04 = Random_Next() & 6;
            self->substate = 3;
            break;

          case 2:
            data->unk_04 = 0;
            self->substate = 5;
            break;

          case 3:
            data->unk_04 = 0;
            self->substate = 7;
            break;

        }

      }
    }
  }
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  if (data->unk_04 != self->direction)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim((s32) self->sprite, self->direction, 4);
    data->unk_00 = 20;
    self->state = 2;
  }
  else
  {
    data->unk_00 = 0;
    self->state = 2;
  }
}

void Entity27_State2(struct Entity *self, struct Entity27Data *data)
{
  u16 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = data->unk_00 - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->state = self->substate;
      return;
    }
    else
    {
      data->unk_00 = 0x14U;
      self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
    }
  }
}

void Entity27_State3(struct Entity *self, struct Entity27Data *data)
{
  Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 1, 3);
  Vec3_ScaleXZByTimeScale(0x10 + ((u8 *) self));
  data->unk_00 = (Random_Next() & 0x3F) + 0x3C;
  self->state = 4;
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 5);
}

void Entity27_State4(struct Entity *self, struct Entity27Data *data)
{
  M2C_FIELD(data, s16 *, 0) -= 1;
  if (((s16) data->unk_00) <= 0)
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

void Entity27_State5(struct Entity *self, struct Entity27Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
  data->unk_00 = 0x78;
  self->state = 6;
}

void Entity27_State6(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if ((((s32) (temp_r0 << 0x10)) <= 0) && (Sprite_IsAnimDone(self->sprite) != 0))
  {
    self->state = 1;
  }
  if (((data->unk_02 & 0x40) && (Entity_GetHomeRange(self) > 8)) && (!(data->unk_02 & 0x10)))
  {
    self->state = 9;
  }
}

void Entity27_State7(struct Entity *self, struct Entity27Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  data->unk_00 = 0x12C;
  self->state = 8;
}

void Entity27_State8(struct Entity *self, struct Entity27Data *data)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  v0 = 0;
  if ((((s32) (temp_r0 << 0x10)) <= v0) && (Sprite_IsAnimDone(self->sprite) != v0))
  {
    self->state = 1;
  }
  if (!(0x100 & data->unk_02))
  {
    return;
  }
  self->state = 1;
}

void Entity27_State9(struct Entity *self, struct Entity27Data *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = (s16) Entity_GetDirection8ToPlayer((s32) self);
  data->unk_00 = 0x14;
  self->state = 2;
  self->substate = 0xA;
}

void Entity27_State10(struct Entity *self, struct Entity27Data *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 8);
  data->unk_00 = (s16) ScaleDurationByTimeScale(0x1E);
  self->state = 0xB;
  data->unk_02 = (u16) (0x200 | data->unk_02);
}

void Entity27_State11(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) > 0)
  {
    return;
  }
  Vec3_FromDirection((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 5, 2);
  Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
  data->unk_00 = (u16) ScaleDurationByTimeScale(((s32) (Entity_GetRange1(self) * 2)) / 5);
  self->state = 0xC;
  Entity_PlaySoundIfOnScreen(self, 0xAE);
}

void Entity27_State12(struct Entity *self, struct Entity27Data *data)
{
  s8 var_r0;
  u16 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = data->unk_00 - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    var_r0 = 0xE;
    goto block_5;
  }
  if ((1 & data->unk_02) || (Entity_CheckPlayerContact(self, 1, 0) != 0))
  {
    var_r0 = 0xD;
    block_5:
    self->state = var_r0;

  }
}

void Entity27_State13(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 4);
  Vec3_FromDirection((self->direction + 4) & 7, (((u8 *) self) + 0x2F) - 0x1F, 5, 4);
  Vec3_ScaleXZByTimeScale((((u8 *) self) + 0x2F) - 0x1F);
  self->velY = ScaleByTimeScale(0x200);
  self->state = 0xE;
}

void Entity27_State14(struct Entity *self, struct Entity27Data *data)
{
  if (self->posY <= 0)
  {
    data->unk_04 = Random_Next() & 6;
    data->unk_04 = ((s32 (*)(s32, s32, void *)) Entity_PickOpenDirection4)(self->direction, data->unk_04, ((u8 *) self) + 4);
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim((s32) self->sprite, self->direction, 4);
    data->unk_02 |= 0x10;
    data->unk_00 = 20;
    ((u8 *) self)[2] = 2;
    ((u8 *) self)[3] = 3;
    data->unk_02 &= 0xFDFF;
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
  data->unk_00 = 4;
  data->unk_02 = (u16) (0x400 | data->unk_02);
  data->unk_0A = (s16) ScaleDurationByTimeScale(0xB4);
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 2);
}

void Entity27_State16(struct Entity *self, struct Entity27Data *data)
{
  s32 v0;
  s32 temp_r0;
  u16 temp_r0_2;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    self->direction = (u8) (7 & (((u8) self->direction) + 1));
    if (0x3F < ((s16) (temp_r0_2 = (u16) data->unk_0A)))
    {
      data->unk_00 = 4;
    }
    else
    {
      data->unk_00 = 0x14 - ((temp_r0_2 << 0x10) >> 0x12);
    }
  }
  v0 = ((u16) data->unk_0A) - 1;
  data->unk_0A = v0;
  if (((v0 << 0x10) <= 0) || (0x20 & data->unk_02))
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 4);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 1;
    data->unk_02 = (u16) (0xFBFF & data->unk_02);
    return;
  }
  Vec3_FromDirection(data->unk_04, ((u8 *) self) + 0x10, 8, 2);
  self->velX = (M2C_FIELD(((u8 *) self) + 0x10, s32 *, 0x0) * data->unk_0A) / ScaleDurationByTimeScale(0xB4U);
  self->velZ = (self->velZ * data->unk_0A) / ScaleDurationByTimeScale(0xB4);
  v0 = 0x10;
  Vec3_ScaleXZByTimeScale(((u8 *) self) + v0);
}

void Entity27_State17(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r4;
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if ((((s32) (temp_r0 << 0x10)) <= 0) || ((temp_r4 = self->direction, temp_r4 != Entity_GetDirection8ToPlayer((s32) self))))
  {
    self->state = (u8) self->substate;
  }
}

void Entity27_State18(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

void Entity27_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  s32 f;
  s32 k;
  u8 *r;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *t = self->stats;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    f = 0;
    if ((M2C_FIELD(q, u16 *, 2) & 0x420) == 0x400)
    {
      f = 1;
    }
    r = Entity_CheckPlayerContact(self, f, &tmp);
    if (r != 0)
    {
      if (!(M2C_FIELD(q, u16 *, 2) & 0x20))
      {
        if (M2C_FIELD(q, u16 *, 2) & 0x400)
        {
          s32 dmg = (M2C_FIELD(q, s16 *, 0xA) * 2) + 180;
          Player_RequestKnockback(r, tmp, dmg, 180);
        }
        else
        {
          Player_RequestKnockback(r, tmp, 1, 2);
        }
      }
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled((s32) self, (tmp + 4) & 7, 2, 1);
      }
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFDF;
    }
  }
  gEntity27StateFuncs[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[1] = self->velY + self->accelY;
  v[2] = self->velZ + self->accelZ;
  tmp = Direction_FromVelocity((u8 *) v);
  Vec3_FromDirection(tmp, z, 16, 1);
  z[0] += self->posX + v[0];
  z[2] += self->posZ + v[2];
  k = CollisionMap_GetWallShapeAt(z[0], z[2]);
  if (k == 0)
  {
    self->posX += v[0];
    self->posY += v[1];
    self->posZ += v[2];
    M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) |= 1;
    if (M2C_FIELD(q, u16 *, 2) & 0x400)
    {
      z[0] >>= 8;
      z[1] >>= 8;
      z[2] >>= 8;
      M2C_FIELD(q, s16 *, 4) = (u8) WallSlide_GetDirection((s32) z, M2C_FIELD(q, s16 *, 4), k);
      m4aSongNumStart(200);
    }
  }
  Vec3_DecayByTimeScale((s32) (((u8 *) self) + 0x1C), 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= ScaleByTimeScale(24);
  if (self->posY < 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (M2C_FIELD(q, u16 *, 2) & 2)) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFFD;
  }
  if (Entity_FindPlayerInRange1(self) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 0x40;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFBF;
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      self->state = 18;
    }
    M2C_FIELD(q, u16 *, 8) = M2C_FIELD(t, u16 *, 0);
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
