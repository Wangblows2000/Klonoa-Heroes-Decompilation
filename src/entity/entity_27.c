#include "global.h"

void sub_0800E900(struct Entity *self, s32 *arg1, s32 arg2)
{
  s32 dx;
  s32 dz;
  u16 d;
  u8 *p = sub_08006590(self, 0xB504);
  if (p != 0)
  {
    arg1[0] = M2C_FIELD(p, s32 *, 4) + (M2C_FIELD(p, s32 *, 0x10) * 0x50);
    arg1[2] = M2C_FIELD(p, s32 *, 0xC) + (M2C_FIELD(p, s32 *, 0x18) * 0x50);
  }
  else
  {
    arg1[0] = self->posX;
    arg1[2] = self->posZ;
  }
  dx = (arg1[0] - self->posX) >> 8;
  dz = (arg1[2] - self->posZ) >> 8;
  d = Sqrt((dx * dx) + (dz * dz));
  if (d > arg2)
  {
    dx = (arg2 * dx) / d;
    dz = (arg2 * dz) / d;
    arg1[0] = self->posX + (dx << 8);
    arg1[1] = M2C_FIELD(p, s32 *, 8);
    arg1[2] = self->posZ + (dz << 8);
  }
}

void sub_0800E9B4(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u8 *q = arg1 + 0x44;
  u8 *t = M2C_FIELD(arg1, u8 **, 0x38);
  s32 big;
  s32 n;
  if (M2C_FIELD(q, u16 *, 2) & 0x8000)
  {
    return;
  }
  n = sub_08024E94(arg1);
  big = 1;
  if (n <= 8)
  {
    big = 0;
  }
  if ((arg4 != 3) && (arg3 >= 0))
  {
    if (M2C_FIELD(q, u16 *, 2) & 0x400)
    {
      if (big)
      {
        M2C_FIELD(q, s16 *, 4) = arg2;
        M2C_FIELD(arg1, u8 *, 2) = 0xF;
      }
      M2C_FIELD(q, u16 *, 2) |= 0x100;
    }
    else
    {
      if (((arg2 == ((M2C_FIELD(arg1, s8 *, 0x2F) + 3) & 7)) || (arg2 == ((M2C_FIELD(arg1, s8 *, 0x2F) + 4) & 7))) || (arg2 == ((M2C_FIELD(arg1, s8 *, 0x2F) + 5) & 7)))
      {
        M2C_FIELD(t, s16 *, 0) = M2C_FIELD(q, s16 *, 8);
        if (big)
        {
          M2C_FIELD(q, s16 *, 6) = 8;
          sub_08024D98((s32) arg1, arg2, 2, 1);
          m4aSongNumStart(0xAB);
        }
      }
      else
      {
        if (big)
        {
          if (M2C_FIELD(q, u16 *, 2) & 0x200)
          {
            M2C_FIELD(q, s16 *, 6) = 0x10;
            sub_08024D98((s32) arg1, arg2, 2, 1);
          }
          else
          {
            M2C_FIELD(q, s16 *, 4) = arg2;
            M2C_FIELD(arg1, u8 *, 2) = 0xF;
          }
        }
        M2C_FIELD(q, u16 *, 2) |= 0x100;
      }
    }
  }
  else
  {
    if (big)
    {
      M2C_FIELD(q, s16 *, 6) = 0x10;
      sub_08024D98((s32) arg1, arg2, 2, 1);
    }
  }
}

void *sub_0800EA94(s32 arg0, s32 arg1)
{
  arg0 = sub_08024648(arg1, arg0);
  if (arg0 == 0)
  {
    return 0;
  }
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A24;
  M2C_FIELD(arg0, void (**)(s32, s32, s32, s32, s32), 0x40) = sub_0800E9B4;
  sub_080410D0((void *) arg0, 0x18, 0x20);
  sub_08034C28(M2C_FIELD(arg0, void **, 0x34), 0x27, 4);
  sub_080346A0(M2C_FIELD(arg0, void **, 0x34), 4);
  sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 4);
  M2C_FIELD(arg0, u8 *, 2) = 1;
  return (void *) arg0;
}

s32 Entity27_Spawn(struct Entity *self)
{
  return (s32) sub_0800EA94(self, 0x27);
}
