#include "global.h"

void Entity31_State1(struct Entity *self)
{
  s32 sp0[3];
  s32 v;
  s32 d;
  struct Entity *t;
  u8 *p;
  s32 r = 0x2600 / gTimeScale;
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_FindTargetablePlayerInRadius(self, r) != 0)
    {
      Sprite_SetAnim(self->sprite, self->direction, 1);
      self->state = 5;
    }
    return;
  }
  p = ((struct Entity31Stats *) self->stats)->unk_20;
  if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x10)
  {
    v = M2C_FIELD(p, s32 *, 0x10);
  }
  else
  {
    v = M2C_FIELD(p, s32 *, 0xC);
  }
  t = Entity_FindTargetablePlayerInRadius(self, v);
  if (t != 0 && Entity_IsPointOutsideHomeRange(self, &t->posX) == 0)
  {
    ENTITY_DATA(self, Entity31Data)->unk_08 |= 0x10;
  }
  else
  {
    ENTITY_DATA(self, Entity31Data)->unk_08 &= ~0x10;
  }
  ENTITY_DATA(self, Entity31Data)->unk_08 &= ~0x20;
  if (ENTITY_DATA(self, Entity31Data)->unk_08 & 1)
  {
    if (Random_Next() & 1)
    {
      d = ENTITY_DATA(self, Entity31Data)->unk_04 + 2 & 6;
    }
    else
    {
      d = ENTITY_DATA(self, Entity31Data)->unk_04 - 2 & 6;
    }
    if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x10)
    {
      if (Entity_IsPlayerInDirection(self, ENTITY_DATA(self, Entity31Data)->unk_04) != 0)
      {
        ENTITY_DATA(self, Entity31Data)->unk_04 = ENTITY_DATA(self, Entity31Data)->unk_04 + 4 & 6;
      }
    }
  }
  else
  {
    if (ENTITY_DATA(self, Entity31Data)->unk_08 & 2)
    {
      d = Entity_GetDirectionToHome(self);
      ENTITY_DATA(self, Entity31Data)->unk_08 &= ~0x10;
      ENTITY_DATA(self, Entity31Data)->unk_08 |= 0x20;
    }
    else
    {
      if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x10)
      {
        d = Vec3_GetDirection4(&self->posX, &t->posX, sp0);
      }
      else
      {
        d = Random_Next() & 6;
      }
    }
  }
  ENTITY_DATA(self, Entity31Data)->unk_04 = Entity_PickOpenDirection4(self->direction, d, &self->posX);
  Vec3_FromDirection(ENTITY_DATA(self, Entity31Data)->unk_04, &self->velX, 1, 4);
  Vec3_ScaleXZByTimeScale(&self->velX);
  Sprite_SetAnim(self->sprite, self->direction, 5);
  self->state = 2;
  ENTITY_DATA(self, Entity31Data)->unk_00 = (Random_Next() & 0x7F) + 0xB4;
}

void Entity31_State2(struct Entity *self)
{
  if (ENTITY_DATA(self, Entity31Data)->unk_08 & 1)
  {
    self->state = 1;
    return;
  }
  if (ENTITY_DATA(self, Entity31Data)->unk_08 & 2)
  {
    if (!(ENTITY_DATA(self, Entity31Data)->unk_08 & 0x20))
    {
      self->state = 1;
      return;
    }
  }
  if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x10)
  {
    if (Entity_FindTargetablePlayerInRadius(self, 0x2600 / gTimeScale) != 0)
    {
      Sprite_SetAnim(self->sprite, self->direction, 1);
      self->velZ = 0;
      self->velY = 0;
      self->velX = 0;
      self->state = 5;
    }
    if (Entity_IsPlayerInDirection(self, ENTITY_DATA(self, Entity31Data)->unk_04) != 0)
    {
      self->velZ = 0;
      self->velY = 0;
      self->velX = 0;
      self->state = 1;
      return;
    }
  }
  else
  {
    if (Entity_FindTargetablePlayerInRadius(self, 0x2200 / gTimeScale) != 0)
    {
      Sprite_SetAnim(self->sprite, self->direction, 1);
      self->velZ = 0;
      self->velY = 0;
      self->velX = 0;
      self->state = 5;
    }
  }
  if (--ENTITY_DATA(self, Entity31Data)->unk_00 <= 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 3);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    ENTITY_DATA(self, Entity31Data)->unk_00 = 0x78;
    self->state = 3;
  }
}

void Entity31_State3(struct Entity *self)
{
  s32 temp_r0;
  if (ENTITY_DATA(self, Entity31Data)->unk_00 == 0x5E)
  {
    Entity_PlaySoundIfOnScreen(self, 0xBA);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0 && !(ENTITY_DATA(self, Entity31Data)->unk_08 & 0x100))
  {
    Sprite_Stop(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 |= 0x100;
  }
  temp_r0 = ENTITY_DATA(self, Entity31Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity31Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    Sprite_Resume(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 &= 0xFFFFFEFF;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
    self->state = 4;
  }
  if (Entity_FindTargetablePlayerInRadius(self, 0x2600 / gTimeScale) != 0)
  {
    Sprite_Resume(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 &= 0xFFFFFEFF;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 5;
  }
}

void Entity31_State4(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
    self->state = 1;
  }
}

void Entity31_State5(struct Entity *self)
{
  s32 sp0[3];
  struct Entity *temp_r0;
  self->flags &= 0x7FFFFFFF;
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 4)
  {
    m4aSongNumStart(0xBB);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0xB504);
    if (temp_r0 != 0)
    {
      self->direction = Vec3_GetDirection8(&self->posX, &temp_r0->posX, sp0);
      Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
      self->direction = 0;
    }
    Sprite_SetAnim(self->sprite, self->direction, 9);
    ENTITY_DATA(self, Entity31Data)->unk_0C = 0xA;
    self->state = 6;
  }
}

void Entity31_State6(struct Entity *self)
{
  s32 sp0[3];
  s32 temp_r0_2;
  struct Entity *temp_r0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0xB504);
    if (temp_r0 != 0)
    {
      self->direction = Vec3_GetDirection8(&self->posX, &temp_r0->posX, sp0);
      Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
      self->direction = 0U;
    }
    temp_r0_2 = ENTITY_DATA(self, Entity31Data)->unk_0C - 1;
    ENTITY_DATA(self, Entity31Data)->unk_0C = temp_r0_2;
    if (temp_r0_2 <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
      Sprite_Stop(self->sprite);
      ENTITY_DATA(self, Entity31Data)->unk_00 = 0x78;
      ENTITY_DATA(self, Entity31Data)->unk_08 |= 0x100;
      self->state = 7;
    }
  }
}

void Entity31_State7(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity31Data)->unk_00;
  if (temp_r0 <= 0)
  {
    if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x100)
    {
      Sprite_Resume(self->sprite);
      ENTITY_DATA(self, Entity31Data)->unk_08 &= 0xFFFFFEFF;
    }
  }
  else
  {
    ENTITY_DATA(self, Entity31Data)->unk_00 = temp_r0 - 1;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->flags |= 0x80000000;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
    self->state = 1;
  }
}

void Entity31_State8(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity31StateTable_021824[])(void * arg0) __asm__("gEntity31StateTable");

void Entity31_Update(struct Entity *self)
{
  s32 v[3];
  struct Entity31Stats *t;
  gEntity31StateTable_021824[self->state](self);
  if (self->active != 0)
  {
    Vec3_FromDirection(Direction_FromVelocity(&self->velX), v, 0x10, 1);
    M2C_FIELD((struct Entity *) v, s32 *, 0) += self->posX + self->velX;
    ((struct Entity *) v)->posY += self->posZ + self->velZ;
    if (CollisionMap_GetWallTypeAt(M2C_FIELD((struct Entity *) v, s32 *, 0), ((struct Entity *) v)->posY) == 0)
    {
      self->posX += self->velX;
      self->posY += self->velY;
      self->posZ += self->velZ;
      ENTITY_DATA(self, Entity31Data)->unk_08 &= ~1;
    }
    else
    {
      ENTITY_DATA(self, Entity31Data)->unk_08 |= 1;
    }
    if (Entity_IsOutsideHomeRange(self, ENTITY_DATA(self, Entity31Data)->unk_08 & 2) != 0)
    {
      ENTITY_DATA(self, Entity31Data)->unk_08 |= 2;
    }
    else
    {
      ENTITY_DATA(self, Entity31Data)->unk_08 &= ~2;
    }
    if (!(ENTITY_DATA(self, Entity31Data)->unk_08 & 0x8000))
    {
      t = self->stats;
      if (t->unk_2C != 0)
      {
        t->unk_2C -= 1;
      }
      if (t->unk_00 <= 0)
      {
        t->unk_2C = 0;
        ENTITY_DATA(self, Entity31Data)->unk_08 |= 0x8000;
        self->state = 8;
      }
      if (self->flags & 0x80000)
      {
        ENTITY_DATA(self, Entity31Data)->unk_08 |= 0x8000;
        Entity_Destroy(self);
      }
    }
  }
}
