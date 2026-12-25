#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", sub_0801F778);

void sub_0801F81C(void)
{
  sub_0804EAD0(1, gUnk_020316C0.unk_00);
  sub_080550D8(0x04000000, M2C_FIELD((u8 *) (&gUnk_020316C0), u16 *, 4));
  sub_080550D8(0x04000050, M2C_FIELD((u8 *) (&gUnk_020316C0), u16 *, 6));
  sub_080550D8(0x04000052, gUnk_020316C0.unk_08);
  sub_080550D8(0x0400000C, gUnk_020316C0.unk_0A);
  sub_080550D8(0x04000040, gUnk_020316C0.unk_0C);
  sub_080550D8(0x04000044, gUnk_020316C0.unk_0E);
  sub_080550D8(0x04000018, gUnk_020316C0.unk_10);
  sub_080550D8(0x0400001A, gUnk_020316C0.unk_12);
  sub_080550D8(0x04000048, gUnk_020316C0.unk_14);
  sub_080550D8(0x0400004A, gUnk_020316C0.unk_16);
  sub_080550D8(0x04000000, 0xFBFF & sub_080550FC(0x04000000));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", sub_0801F8C0);

void sub_0801F970(s32 arg0)
{
  sub_080550D8(0x0400000C, 0x401U);
  sub_080550D8(0x04000050, 0x1A44U);
  sub_080550D8(0x04000048, (0xFF00 & sub_080550FC(0x04000048)) | 0x3F);
  sub_080550D8(0x0400004A, (0xFF00 & sub_080550FC(0x0400004A)) | 0x1B);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", sub_0801F9CC);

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

INCLUDE_ASM("asm/nonmatchings/entity/entity_6a", Entity6A_State1);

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
