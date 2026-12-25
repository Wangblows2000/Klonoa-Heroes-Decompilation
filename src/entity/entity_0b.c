#include "global.h"

void sub_08016C90(s32 arg0, s32 arg1, s32 arg2)
{
  sub_08024D98(arg1, arg2, 2, 1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_0b", sub_08016CA4);

s32 sub_08016D64(s32 arg0)
{
  if (0 != sub_08006590((void *) arg0, sub_08024E9C((void *) arg0)))
  {
    return 1;
  }
  return 0;
}

void Entity0B_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_0b", Entity0B_State1);

void Entity0B_State2(struct Entity *self, struct Entity0BData *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

extern u8 gUnk_08068354_016F10[][3] __asm__("gUnk_08068354");

void Entity0B_State3(struct Entity *self, struct Entity0BData *data)
{
  if (data->unk_02 & 4)
  {
    sub_08027B50(self->direction, ((u8 *) self) + 0x10, 7, 5);
    data->unk_00 = (sub_08054DF8() & 31) + 30;
  }
  else
  {
    sub_08027B50(self->direction, ((u8 *) self) + 0x10, 1, 2);
    data->unk_00 = (sub_08054DF8() & 63) + 60;
  }
  sub_08024DE0(((u8 *) self) + 0x10);
  data->unk_00 = sub_08024E28(data->unk_00);
  sub_080347BC((s32) self->sprite, self->direction, gUnk_08068354_016F10[((u8 *) data)[0xC]][1]);
  ((u8 *) self)[2] = 4;
}

void Entity0B_State4(struct Entity *self, struct Entity0BData *data)
{
  if ((--data->unk_00) <= 0)
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (data->unk_02 & 1)
    {
      if (sub_080511E0((s32) (((u8 *) self) + 4), self->direction))
      {
        ((u8 *) self)[2] = 1;
      }
    }
    else
    {
      if (data->unk_02 & 2)
      {
        if (!(data->unk_02 & 0x20))
        {
          ((u8 *) self)[2] = 1;
        }
      }
      else
      {
        if (data->unk_02 & 4)
        {
          if (!(data->unk_02 & 0x20))
          {
            if (!(data->unk_02 & 0x40))
            {
              ((u8 *) self)[2] = 1;
            }
          }
          else
          {
            if (!sub_080244A8((s32) self, self->direction))
            {
              ((u8 *) self)[2] = 1;
            }
          }
        }
      }
    }
  }
}

s32 sub_08017014(struct Entity *self)
{
  u8 *p = M2C_FIELD(self->stats, u8 **, 0x20);
  if (((((u8 *) self)[1] == 0xF) || (((u8 *) self)[1] == 0x10)) || (((u8 *) self)[1] == 0x43))
  {
    return ((s32 (*)(u8 *, s32, s32, s32)) sub_0802455C)(self, 1, M2C_FIELD(p, s32 *, 0x10), 0);
  }
  if ((((((u8 *) self)[1] == 0xB) || (((u8 *) self)[1] == 0xC)) || (((u8 *) self)[1] == 0x41)) || (((u8 *) self)[1] == 0xA8))
  {
    return sub_08017B2C(self, M2C_FIELD(p, s32 *, 0x10));
  }
  return ((s32 (*)(u8 *, s32, s32, s32)) sub_0802455C)(self, 3, M2C_FIELD(p, s32 *, 0x10), 0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_0b", sub_08017068);

extern u8 gUnk_08068354_017150[][3] __asm__("gUnk_08068354");

void Entity0B_State5(struct Entity *self, struct Entity0BData *data)
{
  s32 z;
  if (sub_08017014(self))
  {
    sub_080347BC((s32) self->sprite, self->direction, gUnk_08068354_017150[((u8 *) data)[0xC]][0]);
    z = 0;
    ((u8 *) self)[2] = 6;
    self->velX = z;
    self->velY = z;
    self->velZ = z;
    data->unk_00 = 2;
    data->unk_08 = 0x7FFF;
  }
  else
  {
    ((u8 *) self)[2] = 1;
    data->unk_08 = data->unk_0A;
  }
}

extern u8 gUnk_08068354_0171A8[][3] __asm__("gUnk_08068354");

void Entity0B_State6(struct Entity *self, struct Entity0BData *data)
{
  s8 *d = ((s8 *) self) + 0x2F;
  if ((*d) == 0)
  {
    sub_080347BC((s32) self->sprite, *d, gUnk_08068354_0171A8[((u8 *) data)[0xC]][2]);
    data->unk_00 = 90;
    ((u8 *) self)[2] = 7;
    sub_08024B10(self, 0xBC);
  }
  else
  {
    if ((--data->unk_00) <= 0)
    {
      data->unk_00 = 2;
      *d = sub_08006784(0, *d);
    }
  }
}

extern u8 gUnk_08068354_01720C[][3] __asm__("gUnk_08068354");

void Entity0B_State7(struct Entity *self, struct Entity0BData *data)
{
  if ((--data->unk_00) == 60)
  {
    sub_08017068(self);
  }
  if (sub_08034824(self->sprite))
  {
    sub_080345E4(self->sprite);
  }
  if (data->unk_00 <= 0)
  {
    ((u8 *) self)[2] = 1;
    sub_080345F0(self->sprite);
    sub_080347BC((s32) self->sprite, self->direction, gUnk_08068354_01720C[((u8 *) data)[0xC]][0]);
    data->unk_08 = data->unk_0A;
  }
}
