#include "global.h"

void Entity1F_State0(struct Entity *None)
{
}

s32 sub_080049EC(s32 arg0, u8 *arg1)
{
  s32 sp0[3];
  u8 *temp_r0;
  u8 *temp_r5;
  temp_r0 = sub_08006590((void *) arg0, sub_08024E9C((void *) arg0));
  if (temp_r0 != 0)
  {
    if (sub_08024E94((void *) arg0) <= 8)
    {
      return 1;
    }
    temp_r5 = temp_r0 + 4;
    if (sub_0802451C((void *) arg0, temp_r5) == 0)
    {
      M2C_FIELD(arg1, s16 *, 4) = (s16) sub_080532FC(arg0 + 4, temp_r5, (u8 *) sp0);
      return 1;
    }
    goto block_5;
  }
  block_5:
  return 0;

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1f_2", Entity1F_State1);

void Entity1F_State2(struct Entity *self, struct Entity1FData *data)
{
  u32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity1F_State3(struct Entity *self, struct Entity1FData *data)
{
  if (sub_08024E94(self) <= 8)
  {
    self->state = 1;
  }
  else
  {
    if (0x10 & data->unk_02)
    {
      sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 1);
      sub_08024DE0(((u8 *) self) + 0x10);
      sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
    }
    else
    {
      sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 2);
      sub_080347BC((s32) self->sprite, self->direction, 6);
      sub_08024DE0(0x10 + ((u8 *) self));
      data->unk_00 = (s16) sub_08024E28((0x3F & sub_08054DF8()) + 0x3C);
    }
    self->state = 4;
  }
}

void Entity1F_State4(struct Entity *self, struct Entity1FData *data)
{
  if (data->unk_02 & 1)
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (data->unk_02 & 0x10)
    {
      if (sub_080244A8((s32) self, data->unk_04))
      {
        ((u8 *) self)[2] = 1;
      }
    }
    else
    {
      if ((--M2C_FIELD(data, s16 *, 0)) <= 0)
      {
        ((u8 *) self)[2] = 1;
      }
      else
      {
        if (data->unk_02 & 4)
        {
          data->unk_02 |= 0x10;
          ((u8 *) self)[2] = 1;
        }
        else
        {
          if (data->unk_02 & 2)
          {
            if (!(data->unk_02 & 0x40))
            {
              ((u8 *) self)[2] = 1;
            }
          }
        }
      }
    }
  }
}

void Entity1F_State5(struct Entity *a, struct Entity1FData *b)
{
  s32 v[3];
  s32 i;
  s32 x;
  s32 z;
  s32 k;
  s32 d;
  u8 *s = a->stats;
  v[0] = a->posX;
  v[1] = a->posY + 0x800;
  v[2] = a->posZ;
  for (i = 0; i < 8; i++)
  {
    x = (sub_08054DF8() & 0x7F) - 0x3F;
    z = (sub_08054DF8() & 0x7F) - 0x3F;
    k = 80 - (sub_08054DF8() & 0x3F);
    if (k <= 15)
    {
      k = 16;
    }
    v[0] = a->posX + (x << 8);
    v[1] = a->posY;
    v[2] = a->posZ + (z << 8);
    ((void *(*)(void *a, void *b, s16 c, s16 d, s32 e, s32 f, void *g)) sub_0800E734)(((u8 *) a) + 4, v, k, k + 10, M2C_FIELD(s, s16 *, 20), M2C_FIELD(s, s16 *, 26), a);
  }

  d = a->direction;
  a->direction = sub_080066B8(a);
  sub_08024218(a, 1, 0);
  a->direction = d;
  sub_08007B04(((u8 *) a) + 4, 0x100);
  sub_08024B10(a, 185);
  b->unk_00 = 0;
  a->velX = (a->velY = (a->velZ = (a->accelX = (a->accelY = (a->accelZ = 0)))));
  sub_080347BC((s32) a->sprite, a->direction, 2);
  ((u8 *) a)[2] = 6;
}

void Entity1F_State6(struct Entity *self, struct Entity1FData *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}

void Entity1F_State7(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1f_2", Entity1F_Update);
