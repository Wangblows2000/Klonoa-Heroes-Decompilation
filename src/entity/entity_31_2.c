#include "global.h"

void Entity31_State1(struct Entity *self)
{
  s32 sp0[3];
  s32 v;
  s32 d;
  u8 *t;
  u8 *p;
  s32 r = 0x2600 / gUnk_03003080;
  if (sub_08024E94(self) <= 8)
  {
    if (sub_08006590(self, r) != 0)
    {
      sub_080347BC((s32) self->sprite, self->direction, 1);
      self->state = 5;
    }
    return;
  }
  p = M2C_FIELD(self->stats, u8 **, 0x20);
  if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x10)
  {
    v = M2C_FIELD(p, s32 *, 0x10);
  }
  else
  {
    v = M2C_FIELD(p, s32 *, 0xC);
  }
  t = sub_08006590(self, v);
  if ((t != 0) && (sub_0802451C(self, t + 4) == 0))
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
    if (sub_08054DF8() & 1)
    {
      d = (ENTITY_DATA(self, Entity31Data)->unk_04 + 2) & 6;
    }
    else
    {
      d = (ENTITY_DATA(self, Entity31Data)->unk_04 - 2) & 6;
    }
    if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x10)
    {
      if (sub_080244A8((s32) self, ENTITY_DATA(self, Entity31Data)->unk_04) != 0)
      {
        ENTITY_DATA(self, Entity31Data)->unk_04 = (ENTITY_DATA(self, Entity31Data)->unk_04 + 4) & 6;
      }
    }
  }
  else
  {
    if (ENTITY_DATA(self, Entity31Data)->unk_08 & 2)
    {
      d = sub_0802429C(self);
      ENTITY_DATA(self, Entity31Data)->unk_08 &= ~0x10;
      ENTITY_DATA(self, Entity31Data)->unk_08 |= 0x20;
    }
    else
    {
      if (ENTITY_DATA(self, Entity31Data)->unk_08 & 0x10)
      {
        d = sub_080532FC(((u8 *) self) + 4, t + 4, sp0);
      }
      else
      {
        d = sub_08054DF8() & 6;
      }
    }
  }
  ENTITY_DATA(self, Entity31Data)->unk_04 = sub_080243C0(self->direction, d, (s32) (((u8 *) self) + 4));
  sub_08027B50(ENTITY_DATA(self, Entity31Data)->unk_04, ((u8 *) self) + 0x10, 1, 4);
  sub_08024DE0(((u8 *) self) + 0x10);
  sub_080347BC((s32) self->sprite, self->direction, 5);
  self->state = 2;
  ENTITY_DATA(self, Entity31Data)->unk_00 = (sub_08054DF8() & 0x7F) + 0xB4;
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
    if (sub_08006590(self, 0x2600 / gUnk_03003080) != 0)
    {
      sub_080347BC((s32) self->sprite, self->direction, 1);
      self->velZ = 0;
      self->velY = 0;
      self->velX = 0;
      self->state = 5;
    }
    if (sub_080244A8(self, ENTITY_DATA(self, Entity31Data)->unk_04) != 0)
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
    if (sub_08006590(self, 0x2200 / gUnk_03003080) != 0)
    {
      sub_080347BC((s32) self->sprite, self->direction, 1);
      self->velZ = 0;
      self->velY = 0;
      self->velX = 0;
      self->state = 5;
    }
  }
  if ((--ENTITY_DATA(self, Entity31Data)->unk_00) <= 0)
  {
    sub_080347BC((s32) self->sprite, self->direction, 3);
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
    sub_08024B10(self, 0xBA);
  }
  if ((sub_08034824(self->sprite) != 0) && (!(ENTITY_DATA(self, Entity31Data)->unk_08 & 0x100)))
  {
    sub_080345E4(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 | 0x100);
  }
  temp_r0 = ENTITY_DATA(self, Entity31Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity31Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    sub_080345F0(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 & 0xFFFFFEFF);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
    self->state = 4;
  }
  if (sub_08006590(self, 0x2600 / ((s32) gUnk_03003080)) != 0)
  {
    sub_080345F0(self->sprite);
    ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 & 0xFFFFFEFF);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 5;
  }
}

void Entity31_State4(struct Entity *self)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    self->state = 1;
  }
}

void Entity31_State5(struct Entity *self)
{
  s32 sp0[3];
  u8 *temp_r0;
  self->flags = (s32) (self->flags & 0x7FFFFFFF);
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 4)
  {
    m4aSongNumStart(0xBB);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    temp_r0 = sub_08006590(self, 0xB504);
    if (temp_r0 != 0)
    {
      self->direction = (s8) sub_08053200(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
      sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
      self->direction = 0;
    }
    sub_080347BC((s32) self->sprite, (s32) self->direction, 9);
    ENTITY_DATA(self, Entity31Data)->unk_0C = 0xA;
    self->state = 6;
  }
}

void Entity31_State6(struct Entity *self)
{
  s32 sp0[3];
  s32 temp_r0_2;
  u8 *temp_r0;
  if (sub_08034824(self->sprite) != 0)
  {
    temp_r0 = sub_08006590(self, 0xB504);
    if (temp_r0 != 0)
    {
      self->direction = (u8) sub_08053200(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
      sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
      self->direction = 0U;
    }
    temp_r0_2 = ENTITY_DATA(self, Entity31Data)->unk_0C - 1;
    ENTITY_DATA(self, Entity31Data)->unk_0C = temp_r0_2;
    if (temp_r0_2 <= 0)
    {
      sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
      sub_080345E4(self->sprite);
      ENTITY_DATA(self, Entity31Data)->unk_00 = 0x78;
      ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 | 0x100);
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
      sub_080345F0(self->sprite);
      ENTITY_DATA(self, Entity31Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity31Data)->unk_08 & 0xFFFFFEFF);
    }
  }
  else
  {
    ENTITY_DATA(self, Entity31Data)->unk_00 = (s32) (temp_r0 - 1);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    self->flags = (s32) (self->flags | 0x80000000);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    self->state = 1;
  }
}

void Entity31_State8(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

extern void (*const gUnk_08250E00_021824[])(void * arg0) __asm__("gUnk_08250E00");

void Entity31_Update(struct Entity *self)
{
  s32 v[3];
  struct Stats *t;
  gUnk_08250E00_021824[((u8 *) self)[2]](self);
  if (self->active != 0)
  {
    sub_08027B50(sub_08007A34(((u8 *) self) + 0x10), v, 0x10, 1);
    v[0] += self->posX + self->velX;
    v[2] += self->posZ + self->velZ;
    if (sub_08006ED4(v[0], v[2]) == 0)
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
    if (sub_080244D4(self, ENTITY_DATA(self, Entity31Data)->unk_08 & 2) != 0)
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
        sub_08024E68(self);
      }
    }
  }
}
