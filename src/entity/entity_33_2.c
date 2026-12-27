#include "global.h"

void Entity33_State1(struct Entity *self)
{
  s32 temp_r0;
  u8 *var_r4;
  if (Entity_FindTargetablePlayerInRadius(self, 0x1C) != 0)
  {
    ENTITY_DATA(self, Entity33Data)->unk_00 = 0xA;
    Entity_SetHitboxSize(self, 8, 0x10);
    Sprite_SetAnim(self->sprite, self->direction, 1);
    var_r4 = &self->direction;
    self->state = 2;
  }
  else
  {
    temp_r0 = ENTITY_DATA(self, Entity33Data)->unk_00 - 1;
    ENTITY_DATA(self, Entity33Data)->unk_00 = temp_r0;
    var_r4 = &self->direction;
    if (temp_r0 <= 0)
    {
      ENTITY_DATA(self, Entity33Data)->unk_00 = 0xF0;
      Sprite_SetAnim(self->sprite, self->direction, 2);
    }
    if (Sprite_IsAnimDone((s32) self->sprite) != 0)
    {
      ENTITY_DATA(self, Entity33Data)->unk_00 = 0xF0;
      Sprite_SetAnim(self->sprite, self->direction, 0);
    }
  }
  M2C_FIELD(var_r4, s8 *, 0) = Entity_GetDirection4ToPlayer(self);
}

void Entity33_State2(struct Entity *self)
{
  s32 temp_r5;
  struct Entity *temp_r0;
  struct Entity *temp_r0_2;
  struct Entity *temp_r1;
  temp_r5 = ENTITY_DATA(self, Entity33Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity33Data)->unk_00 = temp_r5;
  if (temp_r5 == 1)
  {
    Entity_PlaySoundIfOnScreen(self, 0xC9);
    temp_r0 = Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    if (temp_r0 != 0)
    {
      ENTITY_DATA(self, Entity33Data)->unk_04 = ENTITY_DATA(self, Entity33Data)->unk_04 | temp_r5;
      ENTITY_DATA(self, Entity33Data)->unk_0C = temp_r0;
      temp_r1 = ENTITY_DATA(self, Entity33Data)->unk_08;
      if (temp_r1 != 0)
      {
        ENTITY_DATA(temp_r1, Entity33Data)->unk_0C = 0x1E;
      }
    }
  }
  else
  {
    if (temp_r5 == 0)
    {
      if (ENTITY_DATA(self, Entity33Data)->unk_04 & 1)
      {
        temp_r0_2 = ENTITY_DATA(self, Entity33Data)->unk_0C;
        if (temp_r0_2 != 0)
        {
          Player_RequestKnockback(temp_r0_2, (s8) ((u8) self->direction), 3, 1);
        }
      }
      ENTITY_DATA(self, Entity33Data)->unk_04 = ENTITY_DATA(self, Entity33Data)->unk_04 & ~1;
      ENTITY_DATA(self, Entity33Data)->unk_0C = 0;
    }
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
    ENTITY_DATA(self, Entity33Data)->unk_00 = 0x78;
    self->state = 3;
  }
}

void Entity33_State3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity33Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity33Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
    Entity_SetHitboxSize(self, 8, 1);
    Sprite_Resume((s32) self->sprite);
    self->state = 1;
    ENTITY_DATA(self, Entity33Data)->unk_00 = 0xF0;
  }
}

void Entity33_State4(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity33_Update(struct Entity *self)
{
  s32 sp0;
  struct Entity *temp_r0;
  struct Entity *temp_r1;
  struct Stats_old *temp_r1_2;
  temp_r0 = Entity_CheckPlayerContact(self, 0, &sp0);
  if (temp_r0 != 0)
  {
    temp_r1 = ENTITY_DATA(self, Entity33Data)->unk_08;
    if (temp_r1 != 0)
    {
      ENTITY_DATA(temp_r1, Entity33Data)->unk_0C = 0x1E;
    }
    Player_RequestKnockback(temp_r0, self->direction, 2, 1);
  }
  gEntity33StateFuncs[self->state](self);
  if (!(ENTITY_DATA(self, Entity33Data)->unk_04 & 0x8000))
  {
    temp_r1_2 = self->stats;
    if (((s16) ((u16) temp_r1_2->unk_2C)) != 0)
    {
      temp_r1_2->unk_2C = ((u16) temp_r1_2->unk_2C) - 1;
    }
    if (((s32) temp_r1_2->unk_00) <= 0)
    {
      ENTITY_DATA(self, Entity33Data)->unk_04 |= 0x8000;
      self->state = 4U;
    }
    if (self->flags & 0x80000)
    {
      ENTITY_DATA(self, Entity33Data)->unk_04 |= 0x8000;
      Entity_Destroy(self);
    }
  }
}
