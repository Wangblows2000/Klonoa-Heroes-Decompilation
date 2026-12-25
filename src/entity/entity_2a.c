#include "global.h"

void sub_0800C5B4(s32 z, u8 *p, s32 dir, s32 n, s32 k)
{
  u8 *q = p + 0x44;
  u8 *s = M2C_FIELD(p, u8 **, 0x38);
  s32 f;
  s32 e;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    e = sub_08024E94(p);
    f = 1;
    if (e <= 8)
    {
      f = 0;
    }
    if ((k != 3) && (n >= 0))
    {
      n = M2C_FIELD(q, u16 *, 2);
      if (n & 0x400)
      {
        if (f)
        {
          M2C_FIELD(q, s16 *, 4) = dir;
          p[2] = 15;
        }
      }
      else
      {
        s32 d = M2C_FIELD(p, s8 *, 0x2F);
        if (((dir == ((d + 3) & 7)) || (dir == ((d + 4) & 7))) || (dir == ((d + 5) & 7)))
        {
          M2C_FIELD(s, u16 *, 0) = M2C_FIELD(q, u16 *, 8);
          if (f)
          {
            M2C_FIELD(q, s16 *, 6) = 8;
            sub_08024D98(p, dir, 2, 1);
            m4aSongNumStart(0xAB);
          }
          return;
        }
        if (f)
        {
          if (n & 0x200)
          {
            M2C_FIELD(q, s16 *, 6) = 16;
            sub_08024D98(p, dir, 2, 1);
          }
          else
          {
            M2C_FIELD(q, s16 *, 4) = dir;
            p[2] = 15;
          }
        }
      }
      M2C_FIELD(q, u16 *, 2) |= 0x100;
    }
    else
    {
      if (f)
      {
        M2C_FIELD(q, s16 *, 6) = 16;
        sub_08024D98(p, dir, 2, 1);
      }
    }
  }
}

void *sub_0800C694(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A24;
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32, s32, s32), 0x40) = sub_0800C5B4;
  sub_080410D0((void *) temp_r0, 0x18, 0x20);
  sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 4);
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 5);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return (void *) temp_r0;
}

s32 Entity2A_Spawn(struct Entity *self)
{
  return (s32) sub_0800C694(self, 0x2A);
}
