#include "global.h"

void sub_08016C90(s32 arg0, s32 arg1, s32 arg2)
{
  sub_08024D98(arg1, arg2, 2, 1);
}

extern u8 gUnk_08068354_016CA4[][3] __asm__("gUnk_08068354");

void *sub_08016CA4(struct Entity *self, s32 arg1, s32 arg2)
{
  u8 *p;
  u8 *q;
  s32 n;
  p = (u8 *) sub_08024648(arg1, self);
  if (p == 0)
  {
    return 0;
  }
  if (sub_08024E94(p) > 8)
  {
    M2C_FIELD(p, void (**)(s32, s32, s32), 0x40) = sub_08016C90;
  }
  sub_080410D0(p, 8, 0x10);
  sub_080346B0(M2C_FIELD(p, u8 **, 0x34));
  q = p + 0x44;
  n = M2C_FIELD(sub_0804E2B4(0, arg1), s8 *, 0x15) * 60;
  M2C_FIELD(p, u8 *, 0x2F) = sub_08054DF8() & 6;
  M2C_FIELD(q, s16 *, 0) = 0;
  M2C_FIELD(q, s16 *, 8) = n + (sub_08054DF8() & 0x7F);
  M2C_FIELD(q, s16 *, 0xA) = n;
  switch (arg2)
  {
    case 0:

    default:
      M2C_FIELD(q, u8 *, 0xC) = 0;
      break;

    case 13:
      M2C_FIELD(q, u8 *, 0xC) = 1;
      break;

    case 15:
      M2C_FIELD(q, u8 *, 0xC) = 2;
      break;

  }

  M2C_FIELD(p, u8 *, 2) = 1;
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), gUnk_08068354_016CA4[M2C_FIELD(q, u8 *, 0xC)][0]);
  return p;
}

s32 sub_08016D64(struct Entity *self)
{
  if (0 != sub_08006590((void *) self, sub_08024E9C((void *) self)))
  {
    return 1;
  }
  return 0;
}

void Entity0B_State0(struct Entity *None)
{
}

extern u8 gUnk_08068354_016D88[][3] __asm__("gUnk_08068354");

void Entity0B_State1(struct Entity *self, struct Entity0BData *data)
{
  M2C_FIELD(data, s16 *, 2) &= ~0x60;
  if (sub_08024E94(self) <= 8)
  {
    self->direction = 0;
    if (M2C_FIELD(self->sprite, s8 *, 0x10) != gUnk_08068354_016D88[data->unk_0C][1])
    {
      sub_080347BC((s32) self->sprite, 0, gUnk_08068354_016D88[data->unk_0C][1]);
    }
    return;
  }
  if (data->unk_02 & 1)
  {
    if (sub_08054DF8() & 1)
    {
      data->unk_04 = (self->direction + 2) & 6;
    }
    else
    {
      data->unk_04 = (self->direction - 2) & 6;
    }
    if (data->unk_02 & 4)
    {
      if (sub_080244A8((s32) self, data->unk_04) == 0)
      {
        data->unk_04 = (data->unk_04 + 4) & 6;
        data->unk_02 |= 0x20;
      }
    }
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_04 = sub_080242C8(self);
      data->unk_02 |= 0x20;
    }
    else
    {
      if (data->unk_02 & 4)
      {
        data->unk_04 = (sub_080066E8((s32) self) + 4) & 6;
        data->unk_02 |= 0x40;
      }
      else
      {
        data->unk_04 = sub_08054DF8() & 6;
      }
    }
  }
  data->unk_04 = sub_080243C0(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  if (data->unk_04 != self->direction)
  {
    sub_080347BC((s32) self->sprite, self->direction, gUnk_08068354_016D88[data->unk_0C][0]);
    self->state = 2;
    data->unk_00 = 8;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 3;
  }
}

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

s32 sub_08017068(struct Entity *self)
{
  s32 (*fn)(u8 *);
  u8 *t;
  s32 r;
  switch (self->type)
  {
    case 11:

    default:
      fn = sub_08017CB0;
      break;

    case 12:
      fn = sub_08017CE0;
      break;

    case 65:
      fn = sub_08017D10;
      break;

    case 168:
      fn = sub_08017D40;
      break;

    case 13:
      fn = sub_08017638;
      break;

    case 14:
      fn = sub_08017670;
      break;

    case 66:
      fn = sub_080176A8;
      break;

    case 15:
      fn = sub_08017860;
      break;

    case 16:
      fn = sub_08017894;
      break;

    case 67:
      fn = sub_080178C8;
      break;

  }

  t = M2C_FIELD(self->stats, u8 **, 0x20);
  if ((((u8) (self->type - 15)) <= 1) || (self->type == 67))
  {
    r = ((s32 (*)(u8 *, s32, s32, void *)) sub_0802455C)(self, 1, M2C_FIELD(t, s32 *, 0x10), fn);
  }
  else
  {
    if (((((u8) (self->type - 11)) <= 1) || (self->type == 65)) || (self->type == 168))
    {
      r = sub_08017BA4(self, M2C_FIELD(t, s32 *, 0x10));
    }
    else
    {
      r = sub_08017580(self, M2C_FIELD(t, s32 *, 0x10));
    }
  }
  if (r != 0)
  {
    return 0;
  }
  return 1;
}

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
