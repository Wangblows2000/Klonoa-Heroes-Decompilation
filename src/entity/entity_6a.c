#include "global.h"

void sub_0801F778(void)
{
  u8 *g = (u8 *) (&gUnk_020316C0);
  M2C_FIELD(g, u16 *, 4) = sub_080550FC(0x04000000);
  M2C_FIELD(g, u16 *, 6) = sub_080550FC(0x04000050);
  M2C_FIELD(g, u16 *, 8) = sub_080550FC(0x04000052);
  M2C_FIELD(g, u16 *, 0xA) = sub_080550FC(0x0400000C);
  M2C_FIELD(g, u16 *, 0xC) = sub_080550FC(0x04000040);
  M2C_FIELD(g, u16 *, 0xE) = sub_080550FC(0x04000044);
  M2C_FIELD(g, u16 *, 0x10) = sub_080550FC(0x04000018);
  M2C_FIELD(g, u16 *, 0x12) = sub_080550FC(0x0400001A);
  M2C_FIELD(g, u16 *, 0x14) = sub_080550FC(0x04000048);
  M2C_FIELD(g, u16 *, 0x16) = sub_080550FC(0x0400004A);
  M2C_FIELD(g, s32 *, 0) = sub_0804EAD0(1, 0);
  sub_080550D8(0x04000000, 0xFDFF & sub_080550FC(0x04000000));
}

void sub_0801F81C(void)
{
  sub_0804EAD0(1, M2C_FIELD((u8 *) (&gUnk_020316C0), s32 *, 0));
  sub_080550D8(0x04000000, M2C_FIELD((u8 *) (&gUnk_020316C0), u16 *, 4));
  sub_080550D8(0x04000050, M2C_FIELD((u8 *) (&gUnk_020316C0), u16 *, 6));
  sub_080550D8(0x04000052, M2C_FIELD((u8 *) (&gUnk_020316C0), u16 *, 8));
  sub_080550D8(0x0400000C, gUnk_020316C0.unk_0A);
  sub_080550D8(0x04000040, gUnk_020316C0.unk_0C);
  sub_080550D8(0x04000044, gUnk_020316C0.unk_0E);
  sub_080550D8(0x04000018, gUnk_020316C0.unk_10);
  sub_080550D8(0x0400001A, gUnk_020316C0.unk_12);
  sub_080550D8(0x04000048, M2C_FIELD((u8 *) (&gUnk_020316C0), u16 *, 0x14));
  sub_080550D8(0x0400004A, M2C_FIELD((u8 *) (&gUnk_020316C0), u16 *, 0x16));
  sub_080550D8(0x04000000, 0xFBFF & sub_080550FC(0x04000000));
}

void sub_0801F8C0(s32 arg0, s32 arg1)
{
  s32 x1;
  s32 x2;
  s32 y1;
  s32 y2;
  sub_080550D8(0x04000018, (0x80 - arg0) & 0x1FF);
  sub_080550D8(0x0400001A, (0x80 - arg1) & 0x1FF);
  x1 = arg0 - 0x80;
  if (x1 < 0)
  {
    x1 = 0;
  }
  if (x1 > gUnk_03003670.unk_E4)
  {
    x1 = gUnk_03003670.unk_E4;
  }
  x2 = arg0 + 0x80;
  if (x2 < 0)
  {
    x2 = 0;
  }
  if (x2 > gUnk_03003670.unk_E4)
  {
    x2 = gUnk_03003670.unk_E4;
  }
  y1 = arg1 - 0x80;
  if (y1 < 0)
  {
    y1 = 0;
  }
  if (y1 > gUnk_03003670.unk_E6)
  {
    y1 = gUnk_03003670.unk_E6;
  }
  y2 = arg1 + 0x80;
  if (y2 < 0)
  {
    y2 = 0;
  }
  if (y2 > gUnk_03003670.unk_E6)
  {
    y2 = gUnk_03003670.unk_E6;
  }
  sub_080550D8(0x04000040, ((x1 & 0xFF) << 8) | (x2 & 0xFF));
  sub_080550D8(0x04000044, ((y1 & 0xFF) << 8) | (y2 & 0xFF));
}

void sub_0801F970(s32 arg0)
{
  sub_080550D8(0x0400000C, 0x401U);
  sub_080550D8(0x04000050, 0x1A44U);
  sub_080550D8(0x04000048, (0xFF00 & sub_080550FC(0x04000048)) | 0x3F);
  sub_080550D8(0x0400004A, (0xFF00 & sub_080550FC(0x0400004A)) | 0x1B);
}

void *sub_0801F9CC(struct Entity *self)
{
  u8 *q;
  u8 *r;
  u8 *p = sub_08053034();
  if (p != 0)
  {
    sub_08052FE0((s32) p);
    sub_0801F778();
    M2C_FIELD(p, u8 *, 0x0) = 3;
    M2C_FIELD(p, u8 *, 0x1) = 0x6A;
    M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
    M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
    M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
    M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
    sub_0801F970(0);
    sub_080550D8(0x04000052, 0x1000);
    sub_080550D8(0x04000000, sub_080550FC(0x04000000) & 0x9BFF);
    q = p + 0x44;
    M2C_FIELD(q, s32 *, 0x0) = self;
    M2C_FIELD(q, void **, 0x4) = sub_08006538(gUnk_08267940, 2);
    M2C_FIELD(q, s32 *, 0x8) = 0;
    M2C_FIELD(q, s8 *, 0xC) = 0;
    M2C_FIELD(q, s8 *, 0xD) = 0;
    M2C_FIELD(q, s8 *, 0xE) = 0;
    M2C_FIELD(q, s8 *, 0xF) = 0;
    M2C_FIELD(p, s8 *, 0x2) = 0;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity6A_State0(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  sub_080550D8(0x04000000, 0x9BFF & sub_080550FC(0x04000000));
  temp_r0 = sub_080078CC(sub_08006538(data->unk_04, (s32) data->unk_0D), 0x20, data->unk_08, 0x1000);
  data->unk_08 = temp_r0;
  if (temp_r0 == (-1))
  {
    data->unk_08 = 0;
    self->state = (u8) (self->state + 1);
  }
}

void Entity6A_State1(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  s32 var_r1;
  temp_r0 = sub_08007910(sub_08006538(data->unk_04, (s32) data->unk_0D), 0x2000, data->unk_08, 0x100);
  data->unk_08 = temp_r0;
  if (temp_r0 == (-1))
  {
    sub_08007954(sub_08006538(data->unk_04, (s32) data->unk_0D), 0xA, 0);
    sub_0801F970(((struct { u8 pad[14]; s8 : 4; s8 f : 4; } *) (data))->f);
    sub_080550D8(0x04000052, 0x1000U);
    sub_080550D8(0x04000000, (u16) (sub_080550FC(0x04000000) | 0x2400));
    var_r1 = 0;
    if (!(0xF0 & data->unk_0E))
    {
      var_r1 = 1;
    }
    ((struct { u8 pad[14]; u8 : 4; u8 f : 4; } *) (data))->f = var_r1;
    data->unk_0D = ((u8) data->unk_0D) + 1;
    if (((s32) data->unk_0D) >= 0)
    {
      data->unk_0D = 0;
    }
    data->unk_08 = 0;
    data->unk_0F = 0;
    self->state = (u8) (self->state + 1);
  }
}

void sub_0801FB5C(struct Entity *self, struct Entity6AData *data)
{
  s32 t;
  if ((((u8) data->unk_0C) & 3) == 0)
  {
    t = (s32) sub_08006538(data->unk_04, data->unk_0D);
    sub_080079B8(t, 10, 8 - ((s8) ((data->unk_0C / 4) % 8)), 8);
  }
  if (data->unk_0C < 32)
  {
    data->unk_0C++;
  }
  else
  {
    data->unk_0C = 0;
    if ((++data->unk_0D) >= 0)
    {
      data->unk_0D = 0;
    }
    data->unk_08 = 0;
    ((struct 
    {
      u8 a[14];
      u8 b : 4;
      u8 c : 4;
    } *) data)->b = 0;
  }
}

void Entity6A_State2(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(0xf + ((u8 *) data), u8 *, 0x0) + 1;
  M2C_FIELD(((u8 *) data) + 0xf, u8 *, 0x0) = temp_r0;
  if (((s32) ((s8) temp_r0)) > 0x3F)
  {
    self->state += 1;
  }
  sub_080550D8(0x04000052, (u16) (((0x10 - (((s8) ((u8) data->unk_0F)) / 8)) << 8) | (data->unk_0F / 8)));
  sub_0801FB5C(self, data);
}

void Entity6A_State3(struct Entity *self, struct Entity6AData *data)
{
  s32 r = 0;
  s8 *q;
  void *p = data->unk_00;
  if ((M2C_FIELD(p, u16 *, 0) != 0x3C03) || (((q = ((s8 *) p) + 0x44, q[5])) != 3))
  {
    r = 1;
  }
  sub_080550D8(0x4000052, 0x808);
  sub_0801FB5C((s32) self, data);
  if (r)
  {
    data->unk_0F = 0x40;
    self->state++;
  }
}

void Entity6A_State4(struct Entity *self, struct Entity6AData *data)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(((u8 *) data) + 0xc, u8 *, 0x3) - 1;
  data->unk_0F = temp_r0;
  if (0 >= (temp_r0 << 0x18))
  {
    self->state = self->state + 1;
  }
  sub_080550D8(0x04000052, (u16) (((0x10 - ((s8) (data->unk_0F / 8))) << 8) | (data->unk_0F / 8)));
  sub_0801FB5C(self, data);
}

void Entity6A_State5(struct Entity *self)
{
  sub_0801F81C();
  sub_08052FE0(self);
}

void Entity6A_Update(struct Entity *self)
{
  struct Entity6AData *v0;
  u8 *temp_r3;
  v0 = ((u8 *) self) + 0x44;
  gUnk_08250D98[self->state](self, v0);
  if (self->active != 0)
  {
    temp_r3 = ENTITY_DATA(self, Entity6AData)->unk_00;
    sub_0801F8C0((((s32) M2C_FIELD(temp_r3, s32 *, 4)) >> 8) - gUnk_03005F60.unk_62, (((s32) M2C_FIELD(temp_r3, s32 *, 0xC)) >> 8) - gUnk_03005F60.unk_64);
  }
}
