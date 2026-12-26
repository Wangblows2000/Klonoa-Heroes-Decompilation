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
      self->direction = Entity_GetDirection8ToPlayer((s32) self);
    }
    return;
  }
  ENTITY_DATA(self, Entity19Data)->unk_00 = (s32) ((0xF & Random_Next()) + 0x14);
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
    ENTITY_DATA(self, Entity19Data)->unk_04 = Entity_GetDirection8ToPlayer((s32) self);
    ENTITY_DATA(self, Entity19Data)->unk_00 = 0x14;
  }
  else
  {
    ENTITY_DATA(self, Entity19Data)->unk_04 = (s32) (7 & Random_Next());
  }
  if (Entity_IsOutsideHomeRange(self, 0) != 0)
  {
    ENTITY_DATA(self, Entity19Data)->unk_04 = Entity_GetDirectionToHome(self);
    ENTITY_DATA(self, Entity19Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity19Data)->unk_08 & (~4));
    ENTITY_DATA(self, Entity19Data)->unk_00 = 0xA;
  }
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 1)
  {
    if (Random_Next() & 1)
    {
      ENTITY_DATA(self, Entity19Data)->unk_04 = (self->direction + 3) & 7;
    }
    else
    {
      ENTITY_DATA(self, Entity19Data)->unk_04 = (self->direction - 3) & 7;
    }
    self->direction = (s8) ENTITY_DATA(self, Entity19Data)->unk_04;
  }
  temp_r0 = Entity_PickOpenDirection8((s32) self->direction, ENTITY_DATA(self, Entity19Data)->unk_04, (s32) (((u8 *) self) + 4));
  ENTITY_DATA(self, Entity19Data)->unk_04 = temp_r0;
  temp_r1 = self->direction;
  if (temp_r1 != temp_r0)
  {
    self->direction = (s8) Direction_StepToward(temp_r0, (s32) temp_r1);
  }
  if (ENTITY_DATA(self, Entity19Data)->unk_08 & 4)
  {
    Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 3, 2);
  }
  else
  {
    Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 1, 1);
  }
  self->velX = (s32) ((self->velX * gTimeScale) / 0x100);
  self->velZ = (s32) ((self->velZ * gTimeScale) / 0x100);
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
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
    self->state = (u8) self->substate;
  }
}

void Entity19_State4(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity19States_021BF4[])(void *arg0) __asm__("gEntity19States");
void Entity19_Update(struct E1BF4_021BF4 *e)
{
  s32 v[3];
  s32 o[3];
  s32 d;
  if (!(e->f4C & 0x8000))
  {
    if (Entity_CheckPlayerContact(e, ((e->f4C >> 3) & 1) == 0, &d))
    {
      if (Entity_GetHomeRange((u8 *) e) > 8)
      {
        Entity_SetKnockbackScaled((s32) e, (d + 4) & 7, 3, 1);
        e->dir = d;
        e->f50 = 0x10;
        e->f44 = 0x14;
      }
      e->f4C |= 8;
    }
    else
    {
      e->f4C &= ~8;
    }
  }
  gEntity19States_021BF4[e->f2](e);
  if (e->f0)
  {
    v[0] = e->vel.x + e->acc.x;
    v[1] = e->vel.y + e->acc.y;
    v[2] = e->vel.z + e->acc.z;
    o[0] = 0;
    o[1] = 0;
    o[2] = 0;
    d = Vec3_GetDirection8((u8 *) o, (u8 *) v, (u8 *) o);
    if (!MapCollision_TestDir((s32) (&e->pos), d))
    {
      e->pos.x += v[0];
      e->pos.y += v[1];
      e->pos.z += v[2];
      e->f4C &= ~1;
    }
    else
    {
      e->f4C |= 1;
    }
    Vec3_DecayByTimeScale((s32) (&e->acc), 0x20);
    if (!(e->f4C & 0x8000))
    {
      struct S38x_021BF4 *s = e->f38;
      if (s->f2C != 0)
      {
        s->f2C--;
      }
      if (s->f0 <= 0)
      {
        s->f2C = 0;
        e->f4C |= 0x8000;
        e->f2 = 4;
      }
      if (e->f30 & 0x80000)
      {
        e->f4C |= 0x8000;
        Entity97_SpawnOrRemove((u8 *) e);
      }
    }
  }
}
