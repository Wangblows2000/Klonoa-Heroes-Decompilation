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

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", sub_0800A878);

void Entity70_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", Entity70_State1);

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
  self->velX += ((s16) (((s16) gUnk_0806A82C[(data->unk_08 + 0x40) & 0xFF]) >> 4)) / 2;
  self->velZ += ((s16) (((s16) gUnk_0806A82C[data->unk_08 & 0xFF]) >> 4)) / 2;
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

INCLUDE_ASM("asm/nonmatchings/entity/entity_70", Entity70_Update);
