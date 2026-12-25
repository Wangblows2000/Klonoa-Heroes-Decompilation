#include "global.h"

void *sub_0800AC04(u8 *a, struct Entity *b, s32 c)
{
  u8 *q;
  s32 n;
  u8 *p = (u8 *) sub_08024648(116, 0);
  if (p == 0)
  {
    return 0;
  }
  sub_080410D0(p, 16, 16);
  sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 2);
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 1);
  q = p + 0x44;
  M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 0);
  M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 4) + 0x400;
  M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 8);
  M2C_FIELD(p, s8 *, 0x2F) = sub_080066B8(p);
  n = sub_08006718(p);
  if (c & 1)
  {
    n += (c / 2) * 32;
  }
  else
  {
    n -= (c / 2) * 32;
  }
  M2C_FIELD(p, s32 *, 16) = gUnk_0806A82C[(n + 0x40) & 0xFF] >> 4;
  M2C_FIELD(p, s32 *, 24) = gUnk_0806A82C[n & 0xFF] >> 4;
  M2C_FIELD(q, s16 *, 0) = 40;
  M2C_FIELD(q, s32 *, 8) = b;
  p[2] = 1;
  sub_0802463C();
  if (sub_08025044())
  {
    sub_08024164(p, 120);
  }
  return p;
}

void Entity74_State0(struct Entity *None)
{
}

void Entity74_State1(struct Entity *self, struct Entity74Data *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 2;
    data->unk_00 = 0x3C;
  }
}

extern u16 gUnk_0806A82C_00AD0C[] __asm__("gUnk_0806A82C");

void Entity74_State2(struct Entity *self, struct Entity74Data *data)
{
  s32 a;
  if ((--data->unk_00) <= 0)
  {
    ((u8 *) self)[0x2F] = sub_080066B8((s32) self);
    a = (sub_08006718((s32) self) + (sub_08054DF8() % 8)) - 4;
    self->velX = (((s16) gUnk_0806A82C_00AD0C[(a + 0x40) & 0xFF]) >> 4) * 4;
    self->velZ = (((s16) gUnk_0806A82C_00AD0C[a & 0xFF]) >> 4) * 4;
    data->unk_02 |= 0x400;
    ((u8 *) self)[2] = 3;
  }
}

void Entity74_State3(struct Entity *self, struct Entity74Data *data)
{
  if (1 & data->unk_02)
  {
    self->state = 6;
  }
}

void Entity74_State4(struct Entity *a, struct Entity74Data *b)
{
  s32 v[3];
  u8 *q = b->unk_08 + 0x44;
  u8 *t;
  s32 d;
  s32 r = sub_08006564(b->unk_0C);
  if (r == 0)
  {
    sub_08024608(sub_080245B4(b->unk_0C), 0, 0);
    q[7] = r;
    b->unk_02 &= 0xF7FF;
    ((u8 *) a)[2] = 6;
    return;
  }
  b->unk_00--;
  if (((u8 *) b)[4] == 0x80)
  {
    sub_080345F0(a->sprite);
    sub_080347BC((s32) a->sprite, a->direction, 0);
    ((u8 *) a)[2] = 5;
    v[0] = (gUnk_0806A82C[(((((u8 *) b)[4] + 0x40) & 0xFF) + 0x40) & 0xFF] >> 4) * 16;
    v[2] = (gUnk_0806A82C[(((u8 *) b)[4] + 0x40) & 0xFF] >> 4) * 16;
    t = b->unk_0C;
    a->posX = M2C_FIELD(t, s32 *, 4) + v[0];
    a->posY = (-v[2]) + 0x400;
    a->posZ = M2C_FIELD(t, s32 *, 12);
  }
  else
  {
    d = 0x80 - ((u8 *) b)[4];
    if (d > 2)
    {
      d = 2;
    }
    if (d < (-2))
    {
      d = -2;
    }
    ((u8 *) b)[4] = ((u8 *) b)[4] + d;
    v[0] = (gUnk_0806A82C[(((((u8 *) b)[4] + 0x40) & 0xFF) + 0x40) & 0xFF] >> 4) * 16;
    v[2] = (gUnk_0806A82C[(((u8 *) b)[4] + 0x40) & 0xFF] >> 4) * 16;
    t = b->unk_0C;
    a->posX = M2C_FIELD(t, s32 *, 4) + v[0];
    a->posZ = M2C_FIELD(t, s32 *, 12) + v[2];
    a->direction = sub_080066B8(a);
    if (((u8) (((u8 *) b)[4] - 0x41)) <= 0x7E)
    {
      a->posY = (-v[2]) + 0x400;
      a->posZ = M2C_FIELD(b->unk_0C, s32 *, 12);
    }
  }
}

void Entity74_State5(struct Entity *a, struct Entity74Data *b)
{
  s32 v[3];
  u8 *o;
  u8 *q = b->unk_08 + 0x44;
  s32 r = sub_08006564(b->unk_0C);
  if (r == 0)
  {
    sub_08024608(sub_080245B4(b->unk_0C), 0, 0);
    q[7] = r;
    b->unk_02 &= 0xF7FF;
    ((u8 *) a)[2] = 6;
  }
  else
  {
    s32 z;
    u8 *t;
    a->velX = (a->velY = (a->velZ = 0));
    b->unk_00--;
    v[0] = 0;
    o = b->unk_08;
    z = a->posZ - 0x4000;
    v[2] = (M2C_FIELD(o, s32 *, 12) - z) >> 3;
    if (v[2] > 0x180)
    {
      v[2] = 0x180;
    }
    else
    {
      if (v[2] < (-0x180))
      {
        v[2] = -0x180;
      }
      else
      {
        if (((u32) (v[2] + 16)) <= 31)
        {
          v[2] = M2C_FIELD(o, s32 *, 12) - z;
          v[0] = (M2C_FIELD(o, s32 *, 4) - a->posX) >> 3;
          if (v[0] > 0x180)
          {
            v[0] = 0x180;
          }
          else
          {
            if (v[0] < (-0x180))
            {
              v[0] = -0x180;
            }
            else
            {
              if (((u32) (v[0] + 16)) <= 31)
              {
                v[0] = M2C_FIELD(o, s32 *, 4) - a->posX;
                if ((b->unk_00 <= 0) && (q[7] == 5))
                {
                  q[7] = 6;
                  a->flags |= 0x80000000;
                }
              }
            }
          }
        }
      }
    }
    a->posX += v[0];
    a->posZ += v[2];
    t = b->unk_0C;
    M2C_FIELD(t, s32 *, 4) = a->posX;
    M2C_FIELD(t, s32 *, 12) = a->posZ;
  }
}

void Entity74_State6(struct Entity *self, struct Entity74Data *data)
{
  u8 *temp_r5;
  temp_r5 = ((s32) data->unk_08) + 0x44;
  if (0x800 & data->unk_02)
  {
    M2C_FIELD(temp_r5, s8 *, 7) = 0;
    sub_08024608(sub_080245B4((s32) data->unk_0C), 0, 0);
  }
  M2C_FIELD(temp_r5, u8 *, 8) = (u8) (M2C_FIELD(temp_r5, u8 *, 8) - 1);
  if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
  {
    if (sub_08025044() == 0)
    {
      sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
    }
    sub_08025158((s32) self->type);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

void Entity74_Update(struct Entity *a)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  u8 *o;
  u8 *q = ((u8 *) a) + 0x44;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x800))
  {
    t = sub_08024218(a, 0, &d);
    if (t)
    {
      if (M2C_FIELD(q, u16 *, 2) & 0x400)
      {
        if (sub_080245E8(sub_080245B4(t), 0) == 0)
        {
          sub_08024608(sub_080245B4(t), 0, 1);
          o = M2C_FIELD(q, u8 **, 8) + 0x44;
          o[7] = 5;
          q[4] = sub_08006718(a) + 0x40;
          M2C_FIELD(q, s16 *, 0) = 60;
          M2C_FIELD(q, u8 **, 12) = t;
          M2C_FIELD(q, u16 *, 2) |= 0x800;
          ((u8 *) a)[2] = 4;
          sub_0804E0D0(a, M2C_FIELD(a, s8 *, 45), 1, 0);
          m4aSongNumStart(229);
        }
      }
      else
      {
        sub_0804779C(t, d, 2, 1);
      }
    }
  }
  gUnk_082503B4[((u8 *) a)[2]](a, q);
  if (((u8 *) a)[0])
  {
    v[0] = a->velX + a->accelX;
    v[1] = a->velY + a->accelY;
    v[2] = a->velZ + a->accelZ;
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    d = sub_08053200(w, v, w);
    if (sub_080511E0(((u8 *) a) + 4, d) == 0)
    {
      a->posX += v[0];
      a->posY += v[1];
      a->posZ += v[2];
      M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) |= 1;
    }
    if (M2C_FIELD(q, u16 *, 2) & 0x800)
    {
      sub_0803F43C(M2C_FIELD(q, u8 **, 12));
    }
    if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
    {
      u8 *s = a->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
      {
        M2C_FIELD(s, s16 *, 0x2C)--;
      }
      if (M2C_FIELD(s, s16 *, 0) <= 0)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        ((u8 *) a)[2] = 6;
      }
      o = M2C_FIELD(q, u8 **, 8) + 0x44;
      if (o[7] == 1)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        ((u8 *) a)[2] = 6;
      }
    }
  }
}
