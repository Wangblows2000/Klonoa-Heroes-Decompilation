#include "global.h"

void Entity26_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  if (!(ENTITY_DATA(arg1, Entity26Data)->unk_08 & 0x8000) && Entity_GetHomeRange(arg1) > 8)
  {
    if (ENTITY_DATA(arg1, Entity26Data)->unk_08 & 0x10)
    {
      Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
      return;
    }
    ENTITY_DATA(arg1, Entity26Data)->unk_04 = arg2;
    arg1->state = 0xF;
  }
}

struct Entity *Entity26_SpawnVariant(struct Entity *self, s32 arg1)
{
  struct Entity *v0;
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    v0 = 0;
    return v0;
  }
  temp_r0->callback = Entity_DrawWithHpBarHigh;
  temp_r0->onHit = Entity26_OnHit;
  Entity_SetHitboxSize(temp_r0, 0x10, 0x20);
  Sprite_SetShadow(temp_r0->sprite, 4);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 5);
  temp_r0->state = 1;
  ENTITY_DATA(temp_r0, Entity26Data)->unk_00 = 0;
  temp_r0->direction = Random_Next() & 6;
  return temp_r0;
}

struct Entity *Entity26_Spawn(struct Entity *self)
{
  return Entity26_SpawnVariant(self, 0x26);
}

s32 Entity26_CheckPlayerInCardinalLine(struct Entity *self)
{
  s32 sp0[3];
  struct Entity *temp_r0;
  struct Entity *temp_r5;
  struct Entity *temp_r6;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x28);
  if (temp_r0 != 0)
  {
    temp_r5 = &self->posX;
    temp_r6 = &temp_r0->posX;
    if (!(1 & Vec3_GetDirection8(temp_r5, temp_r6, sp0)))
    {
      ENTITY_DATA(self, Entity26Data)->unk_04 = Vec3_GetDirection4(temp_r5, temp_r6, sp0);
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
      if (Entity_FindTargetablePlayerInRadius(self, 40) != 0 && self->direction == Entity_GetDirection8ToPlayer(self))
      {
        self->state = 0xC;
      }
    }
    else
    {
      ENTITY_DATA(self, Entity26Data)->unk_04 = Entity_GetDirection4ToPlayer(self);
      if (Entity_FindTargetablePlayerInRadius(self, 40) != 0 && !(Entity_GetDirection8ToPlayer(self) & 1))
      {
        self->state = 0xC;
      }
      else
      {
        self->state = 9;
        ENTITY_DATA(self, Entity26Data)->unk_00 = 0x10;
      }
    }
    Sprite_SetAnim(self->sprite, self->direction, 5);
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
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
  ENTITY_DATA(self, Entity26Data)->unk_00 = (0x7F & Random_Next()) + 0x1E;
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
  Sprite_SetAnim(self->sprite, self->direction, 4);
  self->direction = 0;
  ENTITY_DATA(self, Entity26Data)->unk_00 = (0xFF & Random_Next()) + 0x78;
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
  Sprite_SetAnim(self->sprite, self->direction, 1);
  self->direction = 0;
  ENTITY_DATA(self, Entity26Data)->unk_00 = (0xFF & Random_Next()) + 0x78;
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
      ENTITY_DATA(self, Entity26Data)->unk_04 = self->direction + 2 & 6;
    }
    else
    {
      ENTITY_DATA(self, Entity26Data)->unk_04 = self->direction - 2 & 6;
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
      ENTITY_DATA(self, Entity26Data)->unk_04 = Entity_GetDirection4ToPlayer(self);
    }
  }
  ENTITY_DATA(self, Entity26Data)->unk_04 = ((s32 (*)(s32, s32, void *)) Entity_PickOpenDirection4)(self->direction, ENTITY_DATA(self, Entity26Data)->unk_04, &self->posX);
  if (ENTITY_DATA(self, Entity26Data)->unk_04 != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, 5);
    z = 0;
    self->state = 9;
    ENTITY_DATA(self, Entity26Data)->unk_00 = 16;
    self->velX = z;
    self->velY = z;
    self->velZ = z;
  }
  else
  {
    self->state = 10;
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
    self->direction = Direction_StepToward(temp_r2, self->direction);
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
    self->direction = 6 & ((u8) self->direction);
    Vec3_FromDirection((s8) ((u8) self->direction), &self->velX, 1, 4);
    var_r0_2 = self->velX * gTimeScale;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xFF;
    }
    self->velX = var_r0_2 >> 8;
    var_r0_3 = self->velZ * gTimeScale;
    if (var_r0_3 < 0)
    {
      var_r0_3 += 0xFF;
    }
    self->velZ = var_r0_3 >> 8;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
    ENTITY_DATA(self, Entity26Data)->unk_00 = (0x7F & Random_Next()) + 0x3C;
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
  if (1 & temp_r1 || (v0 = 2) & temp_r1 && !(0x40 & temp_r1))
  {
    var_r0 = 8;
    block_8:
    self->state = var_r0;

  }
}

void Entity26_State12(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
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
    Sprite_SetAnim(self->sprite, ENTITY_DATA(self, Entity26Data)->unk_04, 6);
    ENTITY_DATA(self, Entity26Data)->unk_00 = 4;
    ENTITY_DATA(self, Entity26Data)->unk_08 |= 0x10;
    self->state = 0xE;
    return;
  }
  ENTITY_DATA(self, Entity26Data)->unk_00 -= 1;
  if (ENTITY_DATA(self, Entity26Data)->unk_00 <= 0)
  {
    ENTITY_DATA(self, Entity26Data)->unk_00 = 0x10;
    self->direction = Direction_StepToward(ENTITY_DATA(self, Entity26Data)->unk_04, self->direction);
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
    Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    m4aSongNumStart(0xAA);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
    ENTITY_DATA(self, Entity26Data)->unk_00 = 0x3C;
    ENTITY_DATA(self, Entity26Data)->unk_08 = ENTITY_DATA(self, Entity26Data)->unk_08 & ~0x10;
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
  ENTITY_DATA(self, Entity26Data)->unk_08 |= 0x20;
  ENTITY_DATA(self, Entity26Data)->unk_0C = 0xB400 / gTimeScale;
}

void Entity26_State16(struct Entity *self)
{
  s32 n;
  if (--ENTITY_DATA(self, Entity26Data)->unk_00 <= 0)
  {
    self->direction = ((u8) self->direction) + 1 & 7;
    if (ENTITY_DATA(self, Entity26Data)->unk_0C >= 64)
    {
      ENTITY_DATA(self, Entity26Data)->unk_00 = 4;
    }
    else
    {
      ENTITY_DATA(self, Entity26Data)->unk_00 = 20 - (ENTITY_DATA(self, Entity26Data)->unk_0C >> 2);
    }
  }
  if (--ENTITY_DATA(self, Entity26Data)->unk_0C <= 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 5);
    self->state = 1;
    ENTITY_DATA(self, Entity26Data)->unk_08 &= ~0x20;
  }
  else
  {
    Vec3_FromDirection(ENTITY_DATA(self, Entity26Data)->unk_04, &self->accelX, 8, 2);
    n = ScaleDurationByTimeScale(180);
    self->accelX = self->accelX * ENTITY_DATA(self, Entity26Data)->unk_0C / n;
    self->accelZ = self->accelZ * ENTITY_DATA(self, Entity26Data)->unk_0C / n;
    Vec3_ScaleXZByTimeScale(&self->accelX);
  }
  Sprite_SetAnim(self->sprite, self->direction, 3);
}

void Entity26_State17(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity26Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity26Data)->unk_00 = temp_r0;
  if (temp_r0 < 0)
  {
    self->state = self->substate;
  }
}

void Entity26_State18(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity26_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  s32 old;
  s32 k;
  struct Entity *r;
  struct Stats_old *t;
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
          s32 dmg = ENTITY_DATA(self, Entity26Data)->unk_0C * 2 + 180;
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
        Entity_SetKnockbackScaled(self, tmp + 4 & 7, 1, 2);
      }
    }
  }
  gEntity26StateFuncs[self->state](self);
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
    ENTITY_DATA(self, Entity26Data)->unk_08 &= ~1;
  }
  else
  {
    ENTITY_DATA(self, Entity26Data)->unk_08 |= 1;
  }
  if (!(ENTITY_DATA(self, Entity26Data)->unk_08 & 0x20))
  {
    Vec3_DecayByTimeScale(&self->accelX, 0x20);
  }
  else
  {
    if (ENTITY_DATA(self, Entity26Data)->unk_08 & 1)
    {
      M2C_FIELD((struct Entity *) z, s32 *, 0) >>= 8;
      ((struct Entity *) z)->posX >>= 8;
      ((struct Entity *) z)->posY >>= 8;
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
