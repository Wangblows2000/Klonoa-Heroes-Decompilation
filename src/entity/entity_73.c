#include "global.h"

void sub_0800B1C0(s32 arg0)
{
  if (arg0 != 0)
  {
    sub_080550D8(0x0400000C, 0x1F0DU);
  }
  else
  {
    sub_080550D8(0x0400000C, 0x1E0DU);
  }
  sub_080550D8(0x04000050, 0x1A44U);
  sub_080550D8(0x04000048, (0xFF00 & sub_080550FC(0x04000048)) | 0x3F);
  sub_080550D8(0x0400004A, (0xFF00 & sub_080550FC(0x0400004A)) | 0x1B);
  sub_080550D8(0x04000000, (0x9FFF & sub_080550FC(0x04000000)) | 0x2000);
}

typedef struct Gy_s00B254 { u8 p[228]; s16 w, h; } Gy_00B254;
extern Gy_00B254 gUnk_03003670_00B254 __asm__("gUnk_03003670");
extern s16 gUnk_082503D0_00B254[][2] __asm__("gUnk_082503D0");

void sub_0800B254(s32 i, s32 x, s32 y)
{
  s32 x0;
  s32 x1;
  s32 y0;
  s32 y1;
  sub_080550D8(0x4000018, (gUnk_082503D0_00B254[i][0] - x) & 0x1FF);
  sub_080550D8(0x400001A, (gUnk_082503D0_00B254[i][1] - y) & 0x1FF);
  {
    s32 k;
    x0 = x - gUnk_082503D0_00B254[i][0];
    if (x0 < 0)
    {
      x0 = 0;
    }
    if (x0 > gUnk_03003670_00B254.w)
    {
      x0 = gUnk_03003670_00B254.w;
    }
    k = x + 0x100;
    x1 = k - gUnk_082503D0_00B254[i][0];
    if (x1 < 0)
    {
      x1 = 0;
    }
    if (x1 > gUnk_03003670_00B254.w)
    {
      x1 = gUnk_03003670_00B254.w;
    }
  }
  {
    s32 k;
    y0 = y - gUnk_082503D0_00B254[i][1];
    if (y0 < 0)
    {
      y0 = 0;
    }
    if (y0 > gUnk_03003670_00B254.h)
    {
      y0 = gUnk_03003670_00B254.h;
    }
    k = y + 0x100;
    y1 = k - gUnk_082503D0_00B254[i][1];
    if (y1 < 0)
    {
      y1 = 0;
    }
    if (y1 > gUnk_03003670_00B254.h)
    {
      y1 = gUnk_03003670_00B254.h;
    }
  }
  sub_080550D8(0x4000040, ((x0 & 0xFF) << 8) | (x1 & 0xFF));
  sub_080550D8(0x4000044, ((y0 & 0xFF) << 8) | (y1 & 0xFF));
}

void sub_0800B338(u8 *arg0)
{
  u8 *p = arg0 + 0x44;
  u8 *q = M2C_FIELD(arg0, u8 **, 0x44);
  s32 x = (M2C_FIELD(q, s32 *, 4) >> 8) - gUnk_03005F60.unk_62;
  s32 y = (M2C_FIELD(q, s32 *, 0xC) >> 8) - gUnk_03005F60.unk_64;
  sub_0800B254(M2C_FIELD(p, s8 *, 0xD), x, y);
}

void *sub_0800B370(struct Entity *a)
{
  volatile u32 tmp;
  volatile u32 *d;
  s32 s;
  s32 z;
  u8 *q;
  u8 *p = sub_08053034();
  if (p == 0)
  {
    return 0;
  }
  sub_08052FE0(p);
  s = sub_08052684();
  M2C_FIELD(p, s32 *, 0x38) = s;
  if (s == 0)
  {
    return 0;
  }
  z = 0;
  tmp = z;
  d = (volatile u32 *) 0x040000D4;
  d[0] = (u32) (&tmp);
  d[1] = s;
  d[2] = 0x85000012;
  d[2];
  M2C_FIELD(p, void **, 0x3C) = sub_0800B338;
  p[0] = 3;
  p[1] = 115;
  sub_08024114(p, 0, 115);
  {
    s32 f = M2C_FIELD(p, s32 *, 0x30);
    f |= 0x100000;
    f |= 0x20000;
    f |= 0x80000000;
    M2C_FIELD(p, s32 *, 0x30) = f;
  }
  q = p + 0x44;
  M2C_FIELD(q, u8 **, 0) = a;
  M2C_FIELD(q, u8 **, 8) = sub_08006538(gUnk_08267940, 1);
  M2C_FIELD(q, s32 *, 4) = z;
  q[12] = z;
  q[13] = z;
  q[14] = 4;
  q[15] = 32;
  p[2] = 1;
  M2C_FIELD(p, s32 *, 4) = a->posX;
  M2C_FIELD(p, s32 *, 8) = a->posY;
  M2C_FIELD(p, s32 *, 12) = a->posZ;
  sub_0800B1C0(0);
  sub_080550D8(0x4000052, 0x808);
  sub_080550D8(0x4000000, sub_080550FC(0x4000000) & 0xDBFF);
  if (sub_08025044())
  {
    sub_08024164(p, 120);
  }
  sub_0803466C();
  return p;
}

void Entity73_State0(struct Entity *None)
{
}

void Entity73_State1(struct Entity *self, struct Entity73Data *data)
{
  u8 *v1;
  s32 v0;
  s32 temp_r0;
  v0 = sub_08006538(data->unk_08, data->unk_0C);
  v1 = gUnk_0806832C;
  temp_r0 = sub_080078CC(v0, M2C_FIELD((4 * (data->unk_0C & 1)) + v1, s32 *, 0), data->unk_04, 0x1800);
  data->unk_04 = temp_r0;
  if ((-1) == data->unk_04)
  {
    data->unk_04 = 0;
    self->state = (u8) (self->state + 1);
  }
  data->unk_0E = (u8) (M2C_FIELD(((u8 *) data) + 0xe, u8 *, 0x0) - 1);
}

void Entity73_State2(struct Entity *self, struct Entity73Data *data)
{
  s32 r = data->unk_04 = sub_08007910(sub_08006538(data->unk_08, ((u8 *) data)[12]), gUnk_08068334[((u8 *) data)[12] & 1], data->unk_04, 0x800);
  if (r == (-1))
  {
    data->unk_04 = 0;
    ((u8 *) self)[2]++;
  }
  ((u8 *) data)[14]--;
}

void Entity73_State3(struct Entity *self, struct Entity73Data *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_0E - 1;
  data->unk_0E = temp_r0;
  if (((s32) ((s8) temp_r0)) <= 1)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity73_State4(struct Entity *self, struct Entity73Data *data)
{
  s32 var_r0;
  u8 *temp_r3;
  data->unk_0F = (u8) (data->unk_0F - 1);
  data->unk_0D = (u8) data->unk_0C;
  temp_r3 = sub_08006538(data->unk_08, 0);
  var_r0 = 0x20 - ((s8) data->unk_0F);
  if (var_r0 < 0)
  {
    var_r0 += 3;
  }
  sub_080079B8((s32) temp_r3, 0xA, 8 - (var_r0 >> 2), 8);
  sub_0800B1C0(1 & data->unk_0D);
  sub_080550D8(0x04000000, (u16) (sub_080550FC(0x04000000) | 0x2400));
  sub_080550D8(0x04000052, 0x1010U);
  if (((s32) ((s8) data->unk_0F)) <= 3)
  {
    data->unk_0C = (u8) (data->unk_0C + 1);
    self->state = (u8) (self->state + 1);
  }
}

void Entity73_State8(struct Entity *self, struct Entity73Data *data)
{
  s32 temp_r1;
  data->unk_0D = (u8) data->unk_0C;
  sub_08007954(sub_08006538(data->unk_08, (s32) ((s8) data->unk_0D)), 0xA, 0);
  sub_0800B1C0(1 & data->unk_0D);
  sub_080550D8(0x04000000, (u16) (sub_080550FC(0x04000000) | 0x2400));
  sub_080550D8(0x04000052, 0x1010U);
  temp_r1 = data->unk_0C;
  data->unk_0C = temp_r1 + 1;
  if (7U >= data->unk_0C)
  {
    self->state -= 3;
  }
  else
  {
    data->unk_0F = 0x14;
    data->unk_0C = temp_r1 - 1;
    self->state = self->state + 1;
  }
  data->unk_0E = 4;
}

void Entity73_State9(struct Entity *self, struct Entity73Data *data)
{
  struct Entity73Data *v0;
  s32 temp_r1;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 var_r1;
  u8 *temp_r0_3;
  temp_r0 = data->unk_0E - 1;
  data->unk_0E = data->unk_0E - 1;
  if (((s32) (temp_r0 << 0x18)) > 0)
  {
    return;
  }
  data->unk_0E = 4U;
  data->unk_0D = (u8) data->unk_0C;
  v0 = data;
  sub_08007954(sub_08006538(data->unk_08, (s32) ((s8) data->unk_0D)), 0xA, 0);
  sub_0800B1C0(1 & data->unk_0D);
  var_r1 = (data->unk_0C == 7) ? (6) : (7);
  v0->unk_0C = var_r1;
  temp_r0_2 = data->unk_0F - 1;
  data->unk_0F = temp_r0_2;
  if ((((s32) (temp_r0_2 << 0x18)) <= 0) && (!(1 & data->unk_0D)))
  {
    data->unk_0C = 7U;
    self->state += 1;
  }
  temp_r1 = (s8) data->unk_0F;
  if (((temp_r1 == 0x13) || (temp_r1 == 0xC)) || (temp_r1 == 4))
  {
    temp_r0_3 = sub_08006604(self, 0xB504);
    if (temp_r0_3 != 0)
    {
      self->posX = (s32) M2C_FIELD(temp_r0_3, u32 *, 4);
      self->posY = (s32) M2C_FIELD(temp_r0_3, s32 *, 8);
      self->posZ = (s32) M2C_FIELD(temp_r0_3, s32 *, 0xC);
      sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    }
  }
}

void Entity73_State14(struct Entity *self, struct Entity73Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_0E - 1;
  data->unk_0E = temp_r0;
  if (((s32) (temp_r0 << 0x18)) > 0)
  {
    return;
  }
  sub_080550D8(0x04000000, 0xDBFF & sub_080550FC(0x04000000));
  sub_080550D8(0x04000052, 0x808U);
  sub_080550D8(0x04000050, 0U);
  sub_080526B4((s32) self->stats);
  sub_08052FE0((s32) self);
}

void Entity73_Update(struct Entity *self)
{
  u8 *v0;
  v0 = 0x44U + ((u8 *) self);
  gUnk_082503F0[self->state](self, v0);
}
