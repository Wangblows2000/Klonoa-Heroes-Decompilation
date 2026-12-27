#include "global.h"

void Entity19_State1(struct Entity *self)
{
  s32 temp_r0;
  s32 var_r0;
  s32 var_r0_2;
  s32 var_r0_3;
  s8 temp_r1;
  if (8 >= Entity_GetHomeRange(self))
  {
    if (Entity_GetHomeRange(self) <= 7)
    {
      self->direction = Entity_GetHomeRange(self);
    }
    else
    {
      self->direction = Entity_GetDirection8ToPlayer(self);
    }
    return;
  }
  ENTITY_DATA(self, Entity19Data)->unk_00 = (0xF & Random_Next()) + 0x14;
  if (Entity19_FindPlayerInHome(self) != 0)
  {
    ENTITY_DATA(self, Entity19Data)->unk_08 |= 4;
  }
  else
  {
    ENTITY_DATA(self, Entity19Data)->unk_08 &= ~4;
  }
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 4)
  {
    ENTITY_DATA(self, Entity19Data)->unk_04 = Entity_GetDirection8ToPlayer(self);
    ENTITY_DATA(self, Entity19Data)->unk_00 = 0x14;
  }
  else
  {
    ENTITY_DATA(self, Entity19Data)->unk_04 = 7 & Random_Next();
  }
  if (Entity_IsOutsideHomeRange(self, 0) != 0)
  {
    ENTITY_DATA(self, Entity19Data)->unk_04 = Entity_GetDirectionToHome(self);
    ENTITY_DATA(self, Entity19Data)->unk_08 = ENTITY_DATA(self, Entity19Data)->unk_08 & ~4;
    ENTITY_DATA(self, Entity19Data)->unk_00 = 0xA;
  }
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 1)
  {
    if (Random_Next() & 1)
    {
      ENTITY_DATA(self, Entity19Data)->unk_04 = self->direction + 3 & 7;
    }
    else
    {
      ENTITY_DATA(self, Entity19Data)->unk_04 = self->direction - 3 & 7;
    }
    self->direction = ENTITY_DATA(self, Entity19Data)->unk_04;
  }
  temp_r0 = Entity_PickOpenDirection8(self->direction, ENTITY_DATA(self, Entity19Data)->unk_04, &self->posX);
  ENTITY_DATA(self, Entity19Data)->unk_04 = temp_r0;
  temp_r1 = self->direction;
  if (temp_r1 != temp_r0)
  {
    self->direction = Direction_StepToward(temp_r0, temp_r1);
  }
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 4)
  {
    Vec3_FromDirection(self->direction, &self->velX, 3, 2);
  }
  else
  {
    Vec3_FromDirection(self->direction, &self->velX, 1, 1);
  }
  self->velX = self->velX * gTimeScale / 0x100;
  self->velZ = self->velZ * gTimeScale / 0x100;
  self->state = 2;
}

void Entity19_State2(struct Entity *self)
{
  s32 temp_r0;
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 1)
  {
    self->state = 1;
  }
  temp_r0 = ENTITY_DATA(self, Entity19Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity19Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = 1;
  }
}

void Entity19_State3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity19Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity19Data)->unk_00 = temp_r0;
  if (temp_r0 < 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
    self->state = self->substate;
  }
}

void Entity19_State4(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity19States_021BF4[])(void *arg0) __asm__("gEntity19States");

void Entity19_Update(struct Entity *e)
{
  s32 v[3];
  s32 o[3];
  s32 d;
  if (!(((u32) ENTITY_DATA(e, Entity19Data)->unk_08) & 0x8000))
  {
    if (Entity_CheckPlayerContact(e, (((u32) ENTITY_DATA(e, Entity19Data)->unk_08) >> 3 & 1) == 0, &d))
    {
      if (Entity_GetHomeRange(e) > 8)
      {
        Entity_SetKnockbackScaled(e, d + 4 & 7, 3, 1);
        e->direction = d;
        ENTITY_DATA(e, Entity19Data)->unk_0C = 0x10;
        ENTITY_DATA(e, Entity19Data)->unk_00 = 0x14;
      }
      M2C_FIELD(ENTITY_DATA(e, Entity19Data), u32 *, 8) |= 8;
    }
    else
    {
      M2C_FIELD(ENTITY_DATA(e, Entity19Data), u32 *, 8) &= ~8;
    }
  }
  gEntity19States_021BF4[e->state](e);
  if (e->active)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = e->velX + e->accelX;
    ((struct Entity *) v)->posX = e->velY + e->accelY;
    ((struct Entity *) v)->posY = e->velZ + e->accelZ;
    M2C_FIELD((struct Entity *) o, s32 *, 0) = 0;
    ((struct Entity *) o)->posX = 0;
    ((struct Entity *) o)->posY = 0;
    d = Vec3_GetDirection8(o, v, o);
    if (!MapCollision_TestDir(&e->posX, d))
    {
      e->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
      e->posY += ((struct Entity *) v)->posX;
      e->posZ += ((struct Entity *) v)->posY;
      M2C_FIELD(ENTITY_DATA(e, Entity19Data), u32 *, 8) &= ~1;
    }
    else
    {
      M2C_FIELD(ENTITY_DATA(e, Entity19Data), u32 *, 8) |= 1;
    }
    Vec3_DecayByTimeScale(&e->accelX, 0x20);
    if (!(((u32) ENTITY_DATA(e, Entity19Data)->unk_08) & 0x8000))
    {
      struct Entity19Stats *s = e->stats;
      if (s->unk_2C != 0)
      {
        s->unk_2C--;
      }
      if (s->unk_00 <= 0)
      {
        s->unk_2C = 0;
        M2C_FIELD(ENTITY_DATA(e, Entity19Data), u32 *, 8) |= 0x8000;
        e->state = 4;
      }
      if (e->flags & 0x80000)
      {
        M2C_FIELD(ENTITY_DATA(e, Entity19Data), u32 *, 8) |= 0x8000;
        Entity97_SpawnOrRemove(e);
      }
    }
  }
}
