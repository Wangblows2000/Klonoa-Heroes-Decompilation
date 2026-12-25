#include "global.h"

extern s8 gUnk_0825052C_00E078[][4] __asm__("gUnk_0825052C");
extern s8 gUnk_0825054C_00E078[][4] __asm__("gUnk_0825054C");
void *sub_0800E470_00E078(s32 *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4) __asm__("sub_0800E470");
void *sub_0800E61C_00E078(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) __asm__("sub_0800E61C");

void Entity2D_State8(struct Entity *self, struct Entity2DData *data)
{
  s32 a[3];
  s32 b[3];
  s32 i;
  s32 fire = 0;
  u8 dir;
  s32 x;
  u8 *t;
  data->unk_00 -= 1;
  if (data->unk_02 & 0x100)
  {
    if (data->unk_00 == 30)
    {
      fire = 1;
    }
  }
  else
  {
    if (data->unk_00 == 20)
    {
      fire = 1;
    }
  }
  if (fire)
  {
    for (i = 0; i < 2; i++)
    {
      t = sub_0804E2B4(0, self->type);
      if (data->unk_02 & 0x100)
      {
        a[0] = self->posX + (gUnk_0825054C_00E078[self->direction][i * 2] << 8);
        a[1] = self->posY + 0x1000;
        a[2] = self->posZ + (gUnk_0825054C_00E078[self->direction][(i * 2) + 1] << 8);
        x = data->unk_04;
        b[0] = (gUnk_0825054C_00E078[self->direction][i * 2] + x) << 8;
        b[1] = data->unk_06 << 8;
        x = data->unk_08;
        b[2] = (gUnk_0825054C_00E078[self->direction][(i * 2) + 1] + x) << 8;
        sub_0800E61C_00E078(a, b, 32, 60, M2C_FIELD(t, s16 *, 0x16), M2C_FIELD(t, s16 *, 0x1E), self->flags & 0xE00, 0x200);
      }
      else
      {
        a[0] = self->posX + (gUnk_0825052C_00E078[self->direction][i * 2] << 8);
        a[1] = self->posY + 0x800;
        a[2] = self->posZ + (gUnk_0825052C_00E078[self->direction][(i * 2) + 1] << 8);
        x = data->unk_04;
        b[0] = (gUnk_0825052C_00E078[self->direction][i * 2] + x) << 8;
        b[1] = (data->unk_06 << 8) + 0x800;
        x = data->unk_08;
        b[2] = (gUnk_0825052C_00E078[self->direction][(i * 2) + 1] + x) << 8;
        if (data->unk_02 & 0xC0)
        {
          dir = ArcTan2((b[0] - a[0]) >> 8, (b[2] - a[2]) >> 8) >> 8;
        }
        else
        {
          dir = sub_080066A8(self->direction);
        }
        sub_0800E470_00E078(a, dir, M2C_FIELD(t, s16 *, 0x16), M2C_FIELD(t, s16 *, 0x1E), self->flags & 0xE00);
      }
    }

    sub_08024B10(self, 0xAC);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  if (data->unk_00 <= 0)
  {
    sub_080345F0(self->sprite);
    sub_080347BC((s32) self->sprite, self->direction, M2C_FIELD(data->unk_0C, u8 *, 0));
    data->unk_00 = 60;
    self->state = 9;
    self->substate = 1;
  }
}

void Entity2D_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  u8 *r;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *t = self->stats;
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    r = sub_08024218(self, 0, &tmp);
    if (r != 0)
    {
      sub_0804779C(r, tmp, 1, 2);
      if (sub_08024E94(self) > 8)
      {
        sub_08024D98((s32) self, (tmp + 4) & 7, 1, 1);
      }
    }
  }
  gUnk_0825056C[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[2] = self->velZ + self->accelZ;
  tmp = sub_08007A34((u8 *) v);
  sub_08027B50(tmp, z, 16, 1);
  z[0] += self->posX + v[0];
  z[2] += self->posZ + v[2];
  if (sub_08006ED4(z[0], z[2]) == 0)
  {
    self->posX += v[0];
    self->posZ += v[2];
    M2C_FIELD(q, s16 *, 2) &= ~1;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) |= 1;
  }
  sub_08024DB8((s32) (((u8 *) self) + 0x1C), 0x20);
  if (!(M2C_FIELD(q, u16 *, 2) & 4))
  {
    if (sub_0800D814((s32) self) != 0)
    {
      M2C_FIELD(q, u16 *, 2) |= 4;
    }
  }
  if (sub_08006590(self, sub_08024EA4(self)) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 8;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~8;
  }
  if (sub_080244D4(self, M2C_FIELD(q, s16 *, 2) & 2) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, s16 *, 2) &= ~2;
  }
  if (!(M2C_FIELD(q, s16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      self->state = 10;
    }
    if (self->flags & 0x80000)
    {
      M2C_FIELD(q, s16 *, 2) |= 0x8000;
      sub_080009A0(self);
    }
  }
}
