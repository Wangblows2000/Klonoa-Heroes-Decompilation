#include "global.h"

void sub_0800A654(void)
{
  sub_080550D8(0x0400000C, 0x1F0EU);
  sub_080550D8(0x04000050, 0xA44U);
  sub_080550D8(0x04000052, 0x1010U);
  sub_080550D8(0x04000040, (u16) gUnk_03003670.unk_E4);
  sub_080550D8(0x04000044, (u16) gUnk_03003670.unk_E6);
  sub_080550D8(0x04000048, (0xFF00 & sub_080550FC(0x04000048)) | 0x3F);
  sub_080550D8(0x0400004A, (0xFF00 & sub_080550FC(0x0400004A)) | 0x1B);
  sub_080550D8(0x04000000, (0x9FFF & sub_080550FC(0x04000000)) | 0x2000);
}

void sub_0800A704(void)
{
  u8 *g = (u8 *) (&gUnk_020316C0);
  u8 *h = (u8 *) (&gUnk_0300367C);
  volatile u32 *d;
  *((u32 *) g) = M2C_FIELD(h, u32 *, 8);
  d = (volatile u32 *) 0x040000D4;
  d[0] = *((u32 *) g);
  d[1] = (u32) (g + 8);
  d[2] = 0x84000040;
  d[2];
  M2C_FIELD(h, u8 **, 8) = g + 8;
  {
    volatile u32 z = 0;
    d[0] = (u32) (&z);
    d[1] = (u32) (g + 0x108);
    d[2] = 0x85000040;
    d[2];
  }
  sub_08007954(sub_08006538(gUnk_08267940, 0), 10, 0);
  *((u32 *) (g + 4)) = 0;
  sub_0800A654();
  sub_080550D8(0x04000000, sub_080550FC(0x04000000) & 0xFBFF);
}

void sub_0800A788(void)
{
  u8 *g = (u8 *) (&gUnk_020316C0);
  volatile u32 *d = (volatile u32 *) 0x040000D4;
  d[0] = *((u32 *) g);
  d[1] = (u32) (g + 8);
  d[2] = 0x84000040;
  d[2];
  {
    volatile u32 z = 0;
    d[0] = (u32) (&z);
    d[1] = (u32) (g + 0x108);
    d[2] = 0x85000040;
    d[2];
  }
  *((u32 *) (g + 4)) = 0;
}

void sub_0800A7D0(void)
{
  s32 *p = (s32 *) ((u8 *) (&gUnk_020316C0));
  gUnk_0300367C.unk_08 = *p;
  sub_080550D8(0x04000000, sub_080550FC(0x04000000) & 0xDBFF);
  sub_080550D8(0x04000052, 0x808);
  sub_080550D8(0x04000050, 0);
}

void sub_0800A81C(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v2;
  u8 *v1;
  s16 v0;
  sub_08006538(gUnk_08267940, 0);
  v0 = 0x108;
  v1 = (u8 *) (&gUnk_020316C0);
  v2 = (arg1 << 4) + arg0;
  M2C_FIELD(v2 + (v1 + v0), s8 *, 0) |= arg2;
}

void sub_0800A850(s32 arg0, s32 arg1)
{
  s32 v3;
  u8 *v2;
  s32 v1;
  u16 v0;
  v0 = 8;
  v1 = arg1;
  v2 = (u8 *) (&gUnk_020316C0);
  v3 = (v1 * 0x10) + arg0;
  M2C_FIELD(v3 + (v2 + v0), s8 *, 0) = 1;
}

struct T1_00A864 { u8 pad[8]; u8 a[16]; };

u8 sub_0800A864(s32 arg0, s32 arg1)
{
  return (*((struct T1_00A864 *) (&gUnk_020316C0))).a[(arg1 << 4) + arg0];
}

void *sub_0800A878(u8 *a, struct Entity *b, s32 c)
{
  s32 t;
  u8 *q;
  u8 *p = (u8 *) sub_08024648(112, 0);
  if (p == 0)
  {
    return 0;
  }
  sub_080410D0(p, 10, 16);
  sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 2);
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 3);
  M2C_FIELD(p, s32 *, 28) = (M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 0));
  M2C_FIELD(p, s32 *, 32) = (M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 4));
  M2C_FIELD(p, s32 *, 36) = (M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 8));
  p[2] = 1;
  q = p + 0x44;
  M2C_FIELD(q, s32 *, 12) = b;
  t = sub_08006718(p) << 8;
  t += -0x8000;
  M2C_FIELD(q, s16 *, 8) = t;
  M2C_FIELD(q, s16 *, 10) = c << 8;
  M2C_FIELD(q, s32 *, 4) = ((s32 (*)(u8 *)) sub_08006740)(p);
  if (M2C_FIELD(q, s32 *, 4) < 0)
  {
    M2C_FIELD(q, s32 *, 4) = 0;
  }
  M2C_FIELD(q, s32 *, 4) <<= 8;
  if (sub_08025044())
  {
    sub_08024164(p, 120);
  }
  return p;
}

void Entity70_State0(struct Entity *None)
{
}

void Entity70_State1(struct Entity *a, struct Entity70Data *b)
{
  s32 v[3];
  s32 d;
  s16 *tab;
  u8 *t = sub_08006604(a, 0xB504);
  if (t)
  {
    a->accelX = M2C_FIELD(t, s32 *, 4);
    a->accelY = M2C_FIELD(t, s32 *, 8);
    a->accelZ = M2C_FIELD(t, s32 *, 12);
  }
  d = (0x3000 - b->unk_04) / 8;
  if (d > 32)
  {
    d = 32;
  }
  else
  {
    if (d < 32)
    {
      d = -32;
    }
  }
  b->unk_04 += d;
  M2C_FIELD(b, s16 *, 8) += -0x200;
  {
    s32 n;
    tab = gUnk_0806A82C;
    n = b->unk_08 >> 8;
    v[0] = a->accelX + ((tab[(n + 0x40) & 0xFF] >> 4) * (b->unk_04 >> 8));
    v[2] = a->accelZ + ((tab[n] >> 4) * (b->unk_04 >> 8));
  }
  a->velX = v[0] - a->posX;
  a->velZ = v[2] - a->posZ;
  sub_080077F4(((u8 *) a) + 16, 0x400);
  a->direction = sub_080066B8(a);
  if (M2C_FIELD(b->unk_0C, u8 *, 0x4B) == 2)
  {
    ((u8 *) a)[2] = 2;
    {
      s32 n = sub_08006718(a);
      b->unk_08 = (n + (sub_08054DF8() % 128)) + 64;
    }
    a->velX = (tab[(b->unk_08 + 0x40) & 0xFF] >> 4) * 2;
    a->velZ = (tab[b->unk_08 & 0xFF] >> 4) * 2;
  }
}

void Entity70_State2(struct Entity *self, struct Entity70Data *data)
{
  if (sub_08007840(((u8 *) self) + 0x10, 0x400, 0x10) <= 0xF)
  {
    data->unk_08 = (s16) sub_08006718((s32) self);
    self->state = 3;
    data->unk_00 = 0x14;
  }
  self->direction = (s8) sub_080066B8((s32) self);
}

extern u16 gUnk_0806A82C_00AA6C[] __asm__("gUnk_0806A82C");

void Entity70_State3(struct Entity *self, struct Entity70Data *data)
{
  if (data->unk_00 < 0)
  {
    if (data->unk_02 & 1)
    {
      ((u8 *) self)[2] = 4;
      return;
    }
  }
  else
  {
    data->unk_00--;
  }
  self->velX += ((s16) (((s16) gUnk_0806A82C_00AA6C[(data->unk_08 + 0x40) & 0xFF]) >> 4)) / 2;
  self->velZ += ((s16) (((s16) gUnk_0806A82C_00AA6C[data->unk_08 & 0xFF]) >> 4)) / 2;
  sub_080077F4(((u8 *) self) + 0x10, 0x400);
}

void Entity70_State4(struct Entity *self, struct Entity70Data *data)
{
  u8 *temp_r1;
  temp_r1 = data->unk_0C;
  M2C_FIELD(temp_r1, u8 *, 0x4C) = (u8) (M2C_FIELD(temp_r1, u8 *, 0x4C) - 1);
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

void Entity70_Update(struct Entity *p)
{
  s32 v;
  u8 *t;
  u8 *q = ((u8 *) p) + 0x44;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    t = sub_08024218(p, ((M2C_FIELD(q, u16 *, 2) >> 3) & 1) == 0, &v);
    if (t)
    {
      sub_0804779C(t, v, 3, 1);
      M2C_FIELD(q, u16 *, 2) |= 8;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFF7;
    }
  }
  gUnk_082503A0[((u8 *) p)[2]](p, q);
  if (((u8 *) p)[0])
  {
    if (sub_08007624(((u8 *) p) + 4, ((u8 *) p) + 16) == 0)
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) |= 1;
    }
    if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
    {
      u8 *s = p->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
      {
        M2C_FIELD(s, s16 *, 0x2C)--;
      }
      if (M2C_FIELD(s, s16 *, 0) <= 0)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        ((u8 *) p)[2] = 4;
      }
      t = M2C_FIELD(q, u8 **, 12) + 0x44;
      if (t[7] == 1)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        ((u8 *) p)[2] = 4;
      }
    }
  }
}
