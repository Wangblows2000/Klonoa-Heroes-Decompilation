#include "global.h"

void Entity26_OnHit(s32 arg0, u8 *arg1, s32 arg2)
{
  if ((!(M2C_FIELD(arg1, s32 *, 0x4C) & 0x8000)) && (Entity_GetHomeRange(arg1) > 8))
  {
    if (M2C_FIELD(arg1, s32 *, 0x4C) & 0x10)
    {
      Entity_SetKnockbackScaled((s32) arg1, arg2, 2, 1);
      return;
    }
    M2C_FIELD(arg1, s32 *, 0x48) = arg2;
    M2C_FIELD(arg1, s8 *, 2) = 0xF;
  }
}

void *Entity26_SpawnVariant(struct Entity *self, s32 arg1)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    v0 = 0;
    return v0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawWithHpBarHigh;
  M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = Entity26_OnHit;
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x20);
  Sprite_SetShadow(M2C_FIELD(temp_r0, void **, 0x34), 4);
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 5);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 6);
  return (void *) temp_r0;
}

s32 Entity26_Spawn(struct Entity *self)
{
  return (s32) Entity26_SpawnVariant(self, 0x26);
}

s32 Entity26_CheckPlayerInCardinalLine(struct Entity *self)
{
  s32 sp0[3];
  u8 *temp_r0;
  u8 *temp_r5;
  u8 *temp_r6;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x28);
  if (temp_r0 != 0)
  {
    temp_r5 = ((u8 *) self) + 4;
    temp_r6 = temp_r0 + 4;
    if (!(1 & Vec3_GetDirection8(temp_r5, temp_r6, (u8 *) sp0)))
    {
      M2C_FIELD(self, s32 *, 0x48) = Vec3_GetDirection4(temp_r5, temp_r6, (u8 *) sp0);
      return 1;
    }
  }
  return 0;
}

void Entity26_State1(struct Entity *self)
{
  ENTITY_DATA(self, Entity26Data)->unk_00 = 0;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = (ENTITY_DATA(self, Entity26Data)->unk_04 = Entity_GetHomeRange(self) & 6);
      if ((Entity_FindTargetablePlayerInRadius(self, 40) != 0) && (self->direction == Entity_GetDirection8ToPlayer((s32) self)))
      {
        self->state = 0xC;
      }
    }
    else
    {
      ENTITY_DATA(self, Entity26Data)->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
      if ((Entity_FindTargetablePlayerInRadius(self, 40) != 0) && (!(Entity_GetDirection8ToPlayer((s32) self) & 1)))
      {
        self->state = 0xC;
      }
      else
      {
        self->state = 9;
        ENTITY_DATA(self, Entity26Data)->unk_00 = 0x10;
      }
    }
    Sprite_SetAnim((s32) self->sprite, self->direction, 5);
  }
  else
  {
    switch (Random_Next() & 7)
    {
      case 0:
        self->state = 2;
        break;

      case 1:
        self->state = 4;
        break;

      case 2:
        self->state = 6;
        break;

      case 3:

      case 4:
        self->state = 8;
        break;

      case 5:

      case 6:

      case 7:
        self->state = 0xA;
        break;

    }

    if (ENTITY_DATA(self, Entity26Data)->unk_08 & 2)
    {
      self->state = 8;
    }
    if (Entity26_CheckPlayerInCardinalLine(self) != 0)
    {
      self->state = 0xC;
    }
  }
}

void Entity26_State2(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  ENTITY_DATA(self, Entity26Data)->unk_00 = (s32) ((0x7F & Random_Next()) + 0x1E);
  self->state = 3;
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
}

void Entity26_State3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity26Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity26Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = 1;
  }
  if (Entity26_CheckPlayerInCardinalLine(self) != 0)
  {
    self->state = 0xC;
  }
}

void Entity26_State4(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 4);
  self->direction = 0;
  ENTITY_DATA(self, Entity26Data)->unk_00 = (s32) ((0xFF & Random_Next()) + 0x78);
  self->state = 5;
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
}

void Entity26_State5(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity26Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity26Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = 8;
  }
}

void Entity26_State6(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 1);
  self->direction = 0;
  ENTITY_DATA(self, Entity26Data)->unk_00 = (s32) ((0xFF & Random_Next()) + 0x78);
  self->state = 7;
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
}

void Entity26_State7(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity26Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity26Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = 1;
  }
  if (Entity26_CheckPlayerInCardinalLine(self) != 0)
  {
    self->state = 0xC;
  }
}

void Entity26_State8(struct Entity *self)
{
  s32 z;
  ENTITY_DATA(self, Entity26Data)->unk_08 &= ~0x40;
  if (ENTITY_DATA(self, Entity26Data)->unk_08 & 1)
  {
    if (Random_Next() & 1)
    {
      ENTITY_DATA(self, Entity26Data)->unk_04 = (self->direction + 2) & 6;
    }
    else
    {
      ENTITY_DATA(self, Entity26Data)->unk_04 = (self->direction - 2) & 6;
    }
  }
  else
  {
    if (ENTITY_DATA(self, Entity26Data)->unk_08 & 2)
    {
      ENTITY_DATA(self, Entity26Data)->unk_04 = Entity_GetDirectionToHome4(self);
      ENTITY_DATA(self, Entity26Data)->unk_08 |= 0x40;
    }
    else
    {
      ENTITY_DATA(self, Entity26Data)->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
    }
  }
  ENTITY_DATA(self, Entity26Data)->unk_04 = ((s32 (*)(s32, s32, void *)) Entity_PickOpenDirection4)(self->direction, ENTITY_DATA(self, Entity26Data)->unk_04, ((u8 *) self) + 4);
  if (ENTITY_DATA(self, Entity26Data)->unk_04 != self->direction)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 5);
    z = 0;
    ((u8 *) self)[2] = 9;
    ENTITY_DATA(self, Entity26Data)->unk_00 = 16;
    self->velX = z;
    self->velY = z;
    self->velZ = z;
  }
  else
  {
    ((u8 *) self)[2] = 10;
  }
}

void Entity26_State9(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r2;
  if (self->direction == (temp_r2 = ENTITY_DATA(self, Entity26Data)->unk_04))
  {
    self->state = 0xA;
    return;
  }
  temp_r0 = ENTITY_DATA(self, Entity26Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity26Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Entity26Data)->unk_00 = 0x10;
    self->direction = (s8) Direction_StepToward(temp_r2, (s32) self->direction);
  }
}

void Entity26_State10(struct Entity *self)
{
  s32 var_r0_2;
  s32 var_r0_3;
  s8 var_r0;
  if (Entity_GetHomeRange(self) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    self->direction = (u8) (6 & ((u8) self->direction));
    Vec3_FromDirection((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 1, 4);
    var_r0_2 = self->velX * gTimeScale;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xFF;
    }
    self->velX = (s32) (var_r0_2 >> 8);
    var_r0_3 = self->velZ * gTimeScale;
    if (var_r0_3 < 0)
    {
      var_r0_3 += 0xFF;
    }
    self->velZ = (s32) (var_r0_3 >> 8);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
    ENTITY_DATA(self, Entity26Data)->unk_00 = (s32) ((0x7F & Random_Next()) + 0x3C);
    var_r0 = 0xB;
  }
  self->state = var_r0;
}

void Entity26_State11(struct Entity *self)
{
  s32 v0;
  s32 temp_r0;
  s32 temp_r1;
  s8 var_r0;
  temp_r0 = ENTITY_DATA(self, Entity26Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity26Data)->unk_00 = temp_r0;
  if (temp_r0 < 0x1)
  {
    var_r0 = 1;
    goto block_8;
  }
  if (Entity26_CheckPlayerInCardinalLine(self))
  {
    var_r0 = 0xC;
    goto block_8;
  }
  temp_r1 = ENTITY_DATA(self, Entity26Data)->unk_08;
  if ((1 & temp_r1) || (((v0 = 2) & temp_r1) && (!(0x40 & temp_r1))))
  {
    var_r0 = 8;
    block_8:
    self->state = var_r0;

  }
}

void Entity26_State12(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  ENTITY_DATA(self, Entity26Data)->unk_00 = 0x10;
  self->state = 0xD;
}

void Entity26_State13(struct Entity *self)
{
  if (self->direction == ENTITY_DATA(self, Entity26Data)->unk_04)
  {
    Sprite_SetAnim((s32) self->sprite, ENTITY_DATA(self, Entity26Data)->unk_04, 6);
    ENTITY_DATA(self, Entity26Data)->unk_00 = 4;
    ENTITY_DATA(self, Entity26Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity26Data)->unk_08 | 0x10);
    self->state = 0xE;
    return;
  }
  ENTITY_DATA(self, Entity26Data)->unk_00 -= 1;
  if (ENTITY_DATA(self, Entity26Data)->unk_00 <= 0)
  {
    ENTITY_DATA(self, Entity26Data)->unk_00 = 0x10;
    self->direction = (s8) Direction_StepToward(ENTITY_DATA(self, Entity26Data)->unk_04, (s32) self->direction);
  }
}

void Entity26_State14(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity26Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity26Data)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    Entity_SetAttackRecord(self, 4);
    Battle_AttackNearest(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    m4aSongNumStart(0xAA);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
    ENTITY_DATA(self, Entity26Data)->unk_00 = 0x3C;
    ENTITY_DATA(self, Entity26Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity26Data)->unk_08 & (~0x10));
    self->state = 0x11;
    self->substate = 1;
  }
}

void Entity26_State15(struct Entity *self)
{
  self->state = 0x10;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  ENTITY_DATA(self, Entity26Data)->unk_00 = 4;
  ENTITY_DATA(self, Entity26Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity26Data)->unk_08 | 0x20);
  ENTITY_DATA(self, Entity26Data)->unk_0C = (s32) (0xB400 / ((s32) gTimeScale));
}

void Entity26_State16(struct Entity *self)
{
  s32 n;
  if ((--ENTITY_DATA(self, Entity26Data)->unk_00) <= 0)
  {
    ((u8 *) self)[0x2F] = (((u8 *) self)[0x2F] + 1) & 7;
    if (ENTITY_DATA(self, Entity26Data)->unk_0C >= 64)
    {
      ENTITY_DATA(self, Entity26Data)->unk_00 = 4;
    }
    else
    {
      ENTITY_DATA(self, Entity26Data)->unk_00 = 20 - (ENTITY_DATA(self, Entity26Data)->unk_0C >> 2);
    }
  }
  if ((--ENTITY_DATA(self, Entity26Data)->unk_0C) <= 0)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 5);
    ((u8 *) self)[2] = 1;
    ENTITY_DATA(self, Entity26Data)->unk_08 &= ~0x20;
  }
  else
  {
    Vec3_FromDirection(ENTITY_DATA(self, Entity26Data)->unk_04, ((u8 *) self) + 0x1C, 8, 2);
    n = ScaleDurationByTimeScale(180);
    self->accelX = (self->accelX * ENTITY_DATA(self, Entity26Data)->unk_0C) / n;
    self->accelZ = (self->accelZ * ENTITY_DATA(self, Entity26Data)->unk_0C) / n;
    Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x1C);
  }
  Sprite_SetAnim((s32) self->sprite, self->direction, 3);
}

void Entity26_State17(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity26Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity26Data)->unk_00 = temp_r0;
  if (temp_r0 < 0)
  {
    self->state = (u8) self->substate;
  }
}

void Entity26_State18(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

void Entity26_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  s32 old;
  s32 k;
  u8 *r;
  struct Stats *t;
  if (!(ENTITY_DATA(self, Entity26Data)->unk_08 & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, 0, &tmp);
    if (r != 0)
    {
      if (ENTITY_DATA(self, Entity26Data)->unk_08 & 0x20)
      {
        old = self->direction;
        self->direction = tmp;
        Entity_SetAttackRecord(self, 10);
        if (Entity_CheckPlayerContact(self, 1, 0) != 0)
        {
          s32 dmg = (ENTITY_DATA(self, Entity26Data)->unk_0C * 2) + 180;
          Player_RequestKnockback(r, tmp, dmg, 180);
        }
        self->direction = old;
      }
      else
      {
        Player_RequestKnockback(r, tmp, 1, 1);
      }
      if (Entity_GetHomeRange(self) > 8)
      {
        if (ENTITY_DATA(self, Entity26Data)->unk_08 & 0x20)
        {
          ENTITY_DATA(self, Entity26Data)->unk_08 &= ~0x20;
          self->state = 1;
        }
        Entity_SetKnockbackScaled((s32) self, (tmp + 4) & 7, 1, 2);
      }
    }
  }
  gEntity26StateFuncs[self->state](self);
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
    ENTITY_DATA(self, Entity26Data)->unk_08 &= ~1;
  }
  else
  {
    ENTITY_DATA(self, Entity26Data)->unk_08 |= 1;
  }
  if (!(ENTITY_DATA(self, Entity26Data)->unk_08 & 0x20))
  {
    Vec3_DecayByTimeScale((s32) (((u8 *) self) + 0x1C), 0x20);
  }
  else
  {
    if (ENTITY_DATA(self, Entity26Data)->unk_08 & 1)
    {
      z[0] >>= 8;
      z[1] >>= 8;
      z[2] >>= 8;
      ENTITY_DATA(self, Entity26Data)->unk_04 = (u8) WallSlide_GetDirection((s32) z, ENTITY_DATA(self, Entity26Data)->unk_04, k);
      m4aSongNumStart(200);
    }
  }
  if (Entity_IsOutsideHomeRange(self, ENTITY_DATA(self, Entity26Data)->unk_08 & 2) != 0)
  {
    ENTITY_DATA(self, Entity26Data)->unk_08 |= 2;
  }
  else
  {
    ENTITY_DATA(self, Entity26Data)->unk_08 &= ~2;
  }
  if (!(ENTITY_DATA(self, Entity26Data)->unk_08 & 0x8000))
  {
    t = self->stats;
    if (t->unk_2C != 0)
    {
      t->unk_2C -= 1;
    }
    if (t->unk_00 <= 0)
    {
      t->unk_2C = 0;
      ENTITY_DATA(self, Entity26Data)->unk_08 |= 0x8000;
      self->state = 18;
    }
    if (self->flags & 0x80000)
    {
      ENTITY_DATA(self, Entity26Data)->unk_08 |= 0x8000;
      Entity97_SpawnOrRemove(self);
    }
  }
}
