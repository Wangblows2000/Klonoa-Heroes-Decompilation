#include "global.h"

void Entity35_State1(struct Entity *self)
{
  ENTITY_DATA(self, Entity35Data)->unk_08 &= ~0x10;
  ENTITY_DATA(self, Entity35Data)->unk_08 &= ~0x100;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self) & 6;
      ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirection4ToPlayer(self);
      if (ENTITY_DATA(self, Entity35Data)->unk_08 & 4 && self->direction == ((s32) ENTITY_DATA(self, Entity35Data)->unk_04))
      {
        self->state = 5;
      }
    }
    else
    {
      ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirection4ToPlayer(self);
      if (ENTITY_DATA(self, Entity35Data)->unk_08 & 4)
      {
        self->state = 5;
      }
      else
      {
        self->state = 2;
        ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
      }
    }
    return;
  }
  if (ENTITY_DATA(self, Entity35Data)->unk_08 & 1)
  {
    if (Random_Next() & 1)
    {
      ENTITY_DATA(self, Entity35Data)->unk_04 = self->direction + 2 & 6;
    }
    else
    {
      ENTITY_DATA(self, Entity35Data)->unk_04 = self->direction - 2 & 6;
    }
  }
  else
  {
    if (ENTITY_DATA(self, Entity35Data)->unk_08 & 2)
    {
      ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirectionToHome4(self);
      ENTITY_DATA(self, Entity35Data)->unk_08 |= 0x10;
    }
    else
    {
      if (ENTITY_DATA(self, Entity35Data)->unk_08 & 4)
      {
        ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirection4ToPlayer(self);
        self->state = 5;
        return;
      }
      else
      {
        ENTITY_DATA(self, Entity35Data)->unk_04 = Random_Next() & 6;
      }
    }
  }
  ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_PickOpenDirection4(self->direction, M2C_FIELD(ENTITY_DATA(self, Entity35Data), s32 *, 4), &self->posX);
  if (((s32) ENTITY_DATA(self, Entity35Data)->unk_04) != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, 3);
    self->state = 2;
    ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 3;
  }
}

void Entity35_State2(struct Entity *self)
{
  s32 temp_r0;
  if (self->direction == ((s32) ENTITY_DATA(self, Entity35Data)->unk_04))
  {
    self->state = 3;
    return;
  }
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
    self->direction = Direction_StepToward(M2C_FIELD(ENTITY_DATA(self, Entity35Data), s32 *, 4), self->direction);
  }
}

void Entity35_State3(struct Entity *self)
{
  s8 var_r0;
  if (Entity_GetHomeRange(self) > 8)
  {
    Vec3_FromDirection(self->direction, &self->velX, 3, 5);
    Sprite_SetAnim(self->sprite, self->direction, 2);
    Vec3_ScaleXZByTimeScale(&self->velX);
    ENTITY_DATA(self, Entity35Data)->unk_00 = ScaleDurationByTimeScale((0x3F & Random_Next()) + 0x28);
    var_r0 = 4;
  }
  else
  {
    var_r0 = 1;
  }
  self->state = var_r0;
}

void Entity35_State4(struct Entity *self)
{
  s32 v0;
  s32 temp_r0;
  s32 temp_r1;
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 == 0)
  {
    self->state = 1;
    return;
  }
  temp_r1 = ENTITY_DATA(self, Entity35Data)->unk_08;
  if (4 & temp_r1)
  {
    ENTITY_DATA(self, Entity35Data)->unk_04 = Entity_GetDirection4ToPlayer(self);
    self->state = 5;
    return;
  }
  if (temp_r1 & 1 || 2 & temp_r1 && !(v0 = temp_r1 & 0x10))
  {
    self->state = 1;
  }
}

void Entity35_State5(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
  self->state = 6;
}

void Entity35_State6(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r3;
  if (self->direction == (temp_r3 = M2C_FIELD(ENTITY_DATA(self, Entity35Data), s32 *, 4)))
  {
    self->state = 7;
    ENTITY_DATA(self, Entity35Data)->unk_00 = 0xB4;
    ENTITY_DATA(self, Entity35Data)->unk_08 |= 0x100;
    Sprite_SetAnim(self->sprite, self->direction, 1);
    Entity35_StartSound();
    return;
  }
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Entity35Data)->unk_00 = 8;
    self->direction = Direction_StepToward(temp_r3, self->direction);
  }
}

void Entity35_State7(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 var_r0;
  struct Entity *temp_r0_3;
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0x9F)
  {
    if (temp_r0 & 2)
    {
      if (2 & ((u8) self->direction))
      {
        self->velX = 0x100;
      }
      else
      {
        var_r0 = 0x100;
        goto block_8;
      }
    }
    else
    {
      if (2 & ((u8) self->direction))
      {
        self->velX = 0xFFFFFF00;
      }
      else
      {
        var_r0 = 0xFFFFFF00;
        block_8:
        self->velZ = var_r0;

      }
    }
  }
  temp_r0_2 = ENTITY_DATA(self, Entity35Data)->unk_00;
  if (temp_r0_2 > 0)
  {
    if (temp_r0_2 <= 0x95)
    {
      temp_r0_3 = Entity35_PullPlayers(self);
      if (temp_r0_3 != 0)
      {
        ENTITY_DATA(self, Entity35Data)->unk_04 = temp_r0_3;
        Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
        self->velX = 0;
        self->velY = 0;
        self->velZ = 0;
        ENTITY_DATA(self, Entity35Data)->unk_00 = 0x78;
        ENTITY_DATA(self, Entity35Data)->unk_08 |= 0x20;
        self->state = 8;
        PlayerMask_Set(GetPlayerIndex(temp_r0_3), 0, 1);
        Player_RequestLock(temp_r0_3);
        Player_Hide(temp_r0_3);
        self->flags |= 0x80000000;
        Entity35_ReleaseSound();
        m4aSongNumStart(0xC7);
      }
    }
  }
  else
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    ENTITY_DATA(self, Entity35Data)->unk_08 &= 0xFFFFFEFF;
    ENTITY_DATA(self, Entity35Data)->unk_00 = 0x3C;
    self->state = 0xA;
    self->substate = 1;
    Entity35_ReleaseSound();
  }
}

void Entity35_State8(struct Entity *self)
{
  struct Vec3 v;
  if (Sprite_IsAnimDone(self->sprite))
  {
    m4aSongNumStart(0xC7);
  }
  if (ENTITY_DATA(self, Entity35Data)->unk_00 == 120)
  {
    v.x = self->posX;
    v.y = self->posY;
    v.z = self->posZ;
    Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    self->posX = v.x;
    self->posY = v.y;
    self->posZ = v.z;
  }
  if (--ENTITY_DATA(self, Entity35Data)->unk_00 <= 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 5);
    self->state = 9;
    ENTITY_DATA(self, Entity35Data)->unk_00 = 60;
  }
}

void Entity35_State9(struct Entity *self)
{
  s32 temp_r0;
  struct Entity *temp_r6;
  temp_r6 = M2C_FIELD(ENTITY_DATA(self, Entity35Data), s32 *, 4);
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 == 0x28)
  {
    Player_SwitchToLowestHpCharacterWrapper(temp_r6, 0);
    Player_ReleaseLock(temp_r6);
    Player_Show(temp_r6);
  }
  if (ENTITY_DATA(self, Entity35Data)->unk_00 == 0x27)
  {
    Player_RequestKnockback(temp_r6, self->direction, 3, 1);
    m4aSongNumStart(0xC0);
    self->flags &= 0x7FFFFFFF;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (ENTITY_DATA(self, Entity35Data)->unk_00 <= 0)
  {
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, self->direction, 3);
    ENTITY_DATA(self, Entity35Data)->unk_08 = ENTITY_DATA(self, Entity35Data)->unk_08 & -0x101;
    ENTITY_DATA(self, Entity35Data)->unk_08 &= -0x21;
    ENTITY_DATA(self, Entity35Data)->unk_04 = self->direction;
    self->state = 1;
    PlayerMask_Set(GetPlayerIndex(temp_r6), 0, 0);
  }
}

void Entity35_State10(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity35Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity35Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = self->substate;
  }
}

void Entity35_State11(struct Entity *self)
{
  struct Entity *temp_r4;
  Entity35_ReleaseSound();
  if (ENTITY_DATA(self, Entity35Data)->unk_08 & 0x20)
  {
    temp_r4 = M2C_FIELD(ENTITY_DATA(self, Entity35Data), s32 *, 4);
    PlayerMask_Set(GetPlayerIndex(temp_r4), 0, 0);
    Player_SwitchToLowestHpCharacterWrapper(temp_r4, 0);
    Player_ReleaseLock(temp_r4);
    Player_Show(temp_r4);
  }
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_01E0D4;
extern void (*const gEntity35StateTable_01E0D4[])(u8 *arg0) __asm__("gEntity35StateTable");

void Entity35_Update(struct Entity *e)
{
  V3_01E0D4 v;
  V3_01E0D4 w;
  s32 d;
  struct Entity *t;
  struct Entity35Stats *st;
  if ((ENTITY_DATA(e, Entity35Data)->unk_08 & 0x8000) == 0)
  {
    t = Entity_CheckPlayerContact(e, 0, &d);
    if (t && (ENTITY_DATA(e, Entity35Data)->unk_08 & 0x20) == 0 && ((void *) ENTITY_DATA(e, Entity35Data)->unk_04) != t)
    {
      Player_RequestKnockback(t, d, 1, 1);
      if ((ENTITY_DATA(e, Entity35Data)->unk_08 & 0x100) == 0 && Entity_GetHomeRange(e) > 8)
        Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
    }
  }
  gEntity35StateTable_01E0D4[e->state](e);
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
    ENTITY_DATA(e, Entity35Data)->unk_08 &= ~1;
  }
  else
  {
    ENTITY_DATA(e, Entity35Data)->unk_08 |= 1;
  }
  Vec3_DecayByTimeScale(&e->accelX, 0x20);
  if (Entity_IsOutsideHomeRange(e, ENTITY_DATA(e, Entity35Data)->unk_08 & 2))
    ENTITY_DATA(e, Entity35Data)->unk_08 |= 2;
  else
    ENTITY_DATA(e, Entity35Data)->unk_08 &= ~2;
  if (Entity35_CanSeePlayer(e))
    ENTITY_DATA(e, Entity35Data)->unk_08 |= 4;
  else
    ENTITY_DATA(e, Entity35Data)->unk_08 &= ~4;
  if ((ENTITY_DATA(e, Entity35Data)->unk_08 & 0x8000) == 0)
  {
    st = e->stats;
    if (st->unk_2C)
      st->unk_2C--;
    if (st->unk_00 <= 0)
    {
      st->unk_2C--;
      ENTITY_DATA(e, Entity35Data)->unk_08 |= 0x8000;
      e->state = 11;
    }
    if (((u32) e->flags) & 0x80000)
    {
      Entity35_ReleaseSound();
      if (ENTITY_DATA(e, Entity35Data)->unk_08 & 0x20)
      {
        t = ENTITY_DATA(e, Entity35Data)->unk_04;
        PlayerMask_Set(GetPlayerIndex(t), 0, 0);
        Player_ReleaseLock(t);
        Player_Show(t);
      }
      ENTITY_DATA(e, Entity35Data)->unk_08 |= 0x8000;
      Entity97_SpawnOrRemove(e);
    }
  }
}
