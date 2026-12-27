#include "global.h"

void Entity01_State0(struct Entity *None)
{
}

s32 Entity01_ShouldAttackPlayer(struct Entity *self, struct Entity01Info *data)
{
  struct Entity *var_r0;
  if (self->type == 1 || Entity_GetHomeRange(self) <= 8)
  {
    var_r0 = Entity_FindTargetablePlayerInRadius(self, 0x18);
  }
  else
  {
    var_r0 = Entity_FindPlayerInRange1(self);
  }
  if (var_r0 != 0 && !(1 & Entity_GetDirection8ToPlayer(self)))
  {
    return 1;
  }
  return 0;
}

void Entity01_State1(struct Entity *self, struct Entity01Info *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = (data->unk_04 = Entity_GetHomeRange(self) & 6);
      if (Entity_FindTargetablePlayerInRadius(self, 0x18) != 0 && self->direction == Entity_GetDirection8ToPlayer(self))
      {
        self->state = 8;
      }
    }
    else
    {
      data->unk_04 = Entity_GetDirection4ToPlayer(self);
      if (Entity_FindTargetablePlayerInRadius(self, 0x18) != 0 && !(Entity_GetDirection8ToPlayer(self) & 1))
      {
        self->state = 8;
      }
      else
      {
        self->state = 5;
        data->unk_00 = 0x10;
      }
    }
    Sprite_SetAnim(self->sprite, self->direction, data->unk_08->unk_00);
    return;
  }
  data->unk_00 = 0;
  if (data->unk_02 & 2 || data->unk_02 & 1)
  {
    self->state = 4;
    return;
  }
  if (Entity01_ShouldAttackPlayer(self, data) != 0)
  {
    self->state = 8;
  }
  else
  {
    switch (Random_Next() & 3)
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
        self->state = 6;
        break;

    }

  }
}

void Entity01_State2(struct Entity *self, struct Entity01Info *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), data->unk_08->unk_00);
  data->unk_00 = Random_Next() % 60 + 0x3C;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->state = 3;
}

void Entity01_State3(struct Entity *self, struct Entity01Info *data)
{
  if ((M2C_FIELD(data, u16 *, 0) -= 1) << 0x10 <= 0)
  {
    self->state = 1;
  }
  if (Entity_FindTargetablePlayerInRadius(self, 0x18) != 0)
  {
    self->state = 8;
  }
}

void Entity01_State4(struct Entity *self, struct Entity01Info *data)
{
  data->unk_02 &= ~0x10;
  if (data->unk_02 & 2)
  {
    data->unk_04 = Entity_GetDirectionToHome4(self);
    data->unk_02 |= 0x10;
  }
  else
  {
    if (data->unk_02 & 1)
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
      data->unk_04 = Random_Next() & 6;
    }
  }
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, &self->posX);
  if (data->unk_04 != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, data->unk_08->unk_00);
    self->state = 5;
    data->unk_00 = 0x10;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 6;
  }
}

void Entity01_State5(struct Entity *self, struct Entity01Info *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 6;
    return;
  }
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity01_State6(struct Entity *self, struct Entity01Info *data)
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
    if ((self->velX | self->velZ) == 0)
    {
      Sprite_SetAnim(self->sprite, self->direction, data->unk_08->unk_01);
    }
    Vec3_FromDirection(self->direction, &self->velX, 1, 4);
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
    data->unk_00 = (Random_Next() & 0x7F) + 0x3C;
    var_r0 = 7;
  }
  self->state = var_r0;
}

void Entity01_State7(struct Entity *e, struct Entity01Info *p)
{
  if (--p->unk_00 <= 0)
    e->state = 1;
  else
    if (p->unk_02 & 1)
    e->state = 4;
  else
    if (p->unk_02 & 2)
  {
    if ((p->unk_02 & 0x10) == 0)
      e->state = 4;
  }
  else
    if (Entity01_ShouldAttackPlayer(e, p))
    e->state = 8;
}

void Entity01_State8(struct Entity *self, struct Entity01Info *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), data->unk_08->unk_00);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 0x10;
  data->unk_04 = Entity_GetDirection4ToPlayer(self);
  self->state = 9;
}

void Entity01_State9(struct Entity *self, struct Entity01Info *data)
{
  u32 v0;
  if (self->direction == data->unk_04)
  {
    if (Entity_GetHomeRange(self) > 8)
    {
      if (self->type == 2 || self->type == 0x40 || self->type == 0xA4)
      {
        Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
        self->state = 0xC;
        return;
      }
      if (((u32) ((u8) (self->type - 9))) <= 1U)
      {
        if (data)
        {
          Sprite_SetAnim(self->sprite, self->direction, data->unk_08->unk_02);
          self->state = 0xB;
          return;
        }
        else
        {
          Sprite_SetAnim(self->sprite, self->direction, data->unk_08->unk_02);
          self->state = 0xB;
          return;
        }
      }
      Sprite_SetAnim(self->sprite, self->direction, data->unk_08->unk_02);
      goto block_9;
    }
    block_9:
    data->unk_00 = 4U;

    self->state = 0xA;
  }
  else
  {
    data->unk_00 -= 1;
    if (((s32) data->unk_00) <= 0)
    {
      data->unk_00 = 0x10U;
      v0 = data->unk_04;
      self->direction = Direction_StepToward(v0, self->direction);
    }
  }
}

void Entity01_State10(struct Entity *self, struct Entity01Info *data)
{
  struct Entity *v0;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 == 0)
  {
    Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    Entity_PlaySoundIfOnScreen(self, 0xAA);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, data->unk_08->unk_00);
    data->unk_00 = 0x3CU;
    v0 = self;
    v0->state = 0xF;
    self->substate = 1;
  }
}

void Entity01_State11(struct Entity *self, struct Entity01Info *data)
{
  s32 var_r0;
  s32 var_r0_2;
  Vec3_FromDirection((s8) ((u8) self->direction), &self->velX, 3, 1);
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
  data->unk_00 = (Entity_GetRange1(self) << 8) / 768 + 8;
  data->unk_00 = (data->unk_00 << 8) / gTimeScale;
  data->unk_02 = 0xFFDF & data->unk_02;
  self->state = 0xD;
  Entity_PlaySoundIfOnScreen(self, 0xAA);
}

void Entity01_State12(struct Entity *self, struct Entity01Info *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (((s8) ((u8) self->sprite->unk_0C)) == 5)
  {
    Vec3_FromDirection((s8) ((u8) self->direction), &self->velX, 3, 1);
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
    data->unk_00 = (Entity_GetRange1(self) << 8) / 768 + 8;
    data->unk_00 = (data->unk_00 << 8) / gTimeScale;
    data->unk_02 = 0xFFDF & data->unk_02;
    self->state = 0xE;
    Entity_PlaySoundIfOnScreen(self, 0xAA);
  }
}

void Entity01_UpdateDash(struct Entity *self, struct Entity01Info *data)
{
  s32 sp0;
  s16 temp_r0_2;
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  s32 temp_r0;
  u16 temp_r6;
  temp_r6 = 0x20 & data->unk_02;
  if (temp_r6 == 0 && Entity_CheckPlayerContact(self, 1, &sp0) != 0)
  {
    data->unk_02 = 0x20 | data->unk_02;
    Entity_SetKnockbackScaled(self, sp0, 2, 1);
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), data->unk_08->unk_00);
    self->velZ = temp_r6;
    self->velY = temp_r6;
    self->velX = temp_r6;
    data->unk_02 = 0xFFDF & data->unk_02;
    data->unk_00 = 0x3CU;
    self->state = 0xF;
    self->substate = 1;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  temp_r0_2 = temp_r0;
  if (((s32) temp_r0_2) <= 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), data->unk_08->unk_00);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    data->unk_00 = 0x3CU;
    data->unk_02 = 0xFFDF & data->unk_02;
    self->state = 0xF;
    self->substate = 1;
    return;
  }
  if (((s32) temp_r0_2) <= 0x17)
  {
    temp_r0_3 = self->velX;
    self->velX = temp_r0_3 - (temp_r0_3 >> 4);
    temp_r0_4 = self->velY;
    self->velY = temp_r0_4 - (temp_r0_4 >> 4);
    temp_r0_5 = self->velZ;
    self->velZ = temp_r0_5 - (temp_r0_5 >> 4);
  }
}

void Entity01_State13(struct Entity *self, struct Entity01Info *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  Entity01_UpdateDash(self, data);
}

void Entity01_State14(struct Entity *self, struct Entity01Info *data)
{
  struct Sprite *temp_r1;
  temp_r1 = self->sprite;
  if (((s8) ((u8) temp_r1->unk_0C)) == 7 && ((s32) data->unk_00) > 0x18)
  {
    Sprite_Stop(temp_r1);
  }
  else
  {
    Sprite_Resume(self->sprite);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  Entity01_UpdateDash(self, data);
}

void Entity01_State15(struct Entity *self, struct Entity01Info *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) < 0)
  {
    self->state = self->substate;
  }
}

void Entity01_State16(struct Entity *self, struct Entity01Info *data)
{
  struct Entity *temp_r5;
  Enemy_DropRewards(self, &self->posX, data->unk_06);
  temp_r5 = self->stats->unk_20;
  KillCount_AddEnemy(data->unk_06);
  M2C_FIELD(temp_r5, s16 *, 0x1E) = 0xFFFF;
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

typedef struct { s32 x, y, z; } V3_0197A0;

void Entity01_Update(struct Entity *e)
{
  V3_0197A0 v;
  V3_0197A0 w;
  s32 d;
  struct Entity *t;
  struct Stats *st;
  struct Entity01Data *p = ENTITY_DATA(e, Entity01Data);
  if ((p->unk_02 & 0x8000) == 0)
  {
    t = Entity_CheckPlayerContact(e, 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 2, 1);
      if (Entity_GetHomeRange(e) > 8)
        Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
    }
  }
  gEntity01StateTable[e->state](e, p);
  if (e->active == 0)
    return;
  M2C_FIELD((struct Entity *) (&v), s32 *, 0) = e->velX + e->accelX;
  ((struct Entity *) (&v))->posX = e->velY + e->accelY;
  ((struct Entity *) (&v))->posY = e->velZ + e->accelZ;
  M2C_FIELD((struct Entity *) (&w), s32 *, 0) = 0;
  ((struct Entity *) (&w))->posX = 0;
  ((struct Entity *) (&w))->posY = 0;
  d = Vec3_GetDirection8((struct Entity *) (&w), (struct Entity *) (&v), (struct Entity *) (&w));
  if (MapCollision_TestDir(&e->posX, d) == 0)
  {
    e->posX += M2C_FIELD((struct Entity *) (&v), s32 *, 0);
    e->posY += ((struct Entity *) (&v))->posX;
    e->posZ += ((struct Entity *) (&v))->posY;
    p->unk_02 &= 0xFFFE;
  }
  else
  {
    p->unk_02 |= 1;
  }
  Vec3_DecayByTimeScale(&e->accelX, 0x20);
  if (((s32 (*)(u8 *, u16)) Entity_IsOutsideHomeRange)(e, p->unk_02 & 2))
    p->unk_02 |= 2;
  else
    p->unk_02 &= 0xFFFD;
  if ((p->unk_02 & 0x8000) == 0)
  {
    st = e->stats;
    if (M2C_FIELD(st, s16 *, 0x2C))
      M2C_FIELD(st, s16 *, 0x2C)--;
    if (st->unk_00 <= 0)
    {
      e->state = 16;
      M2C_FIELD(st, s16 *, 0x2C) = 0;
      p->unk_02 |= 0x8000;
    }
    if (((u32) e->flags) & 0x80000)
    {
      p->unk_02 |= 0x8000;
      Entity97_SpawnOrRemove(e);
    }
  }
}
