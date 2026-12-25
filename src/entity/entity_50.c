#include "global.h"

void *sub_0800E470(s32 *arg0, s32 arg1, u16 arg2, u16 arg3, s32 arg4)
{
  s32 pos[3];
  s32 tmp[3];
  u8 *t;
  u8 *p = (u8 *) sub_08024648(0x50, 0);
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
  M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
  sub_08034CB0(M2C_FIELD(p, s32 *, 0x34), 0x50);
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 1);
  sub_080410D0(p, 8, 0x10);
  M2C_FIELD(p, s32 *, 0x30) &= 0xFF7FFFFF;
  M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
  M2C_FIELD(p, s32 *, 4) = arg0[0];
  M2C_FIELD(p, s32 *, 8) = arg0[1];
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  M2C_FIELD(p, s32 *, 0x10) = (gUnk_0806A82C[(arg1 + 0x40) & 0xFF] >> 4) * 2;
  M2C_FIELD(p, s32 *, 0x14) = 0;
  M2C_FIELD(p, s32 *, 0x18) = (gUnk_0806A82C[arg1 & 0xFF] >> 4) * 2;
  M2C_FIELD(p, s32 *, 0x10) = (M2C_FIELD(p, s32 *, 0x10) * gUnk_03003080) / 256;
  M2C_FIELD(p, s32 *, 0x18) = (M2C_FIELD(p, s32 *, 0x18) * gUnk_03003080) / 256;
  M2C_FIELD(p, s32 *, 0x44) = 0x5000 / gUnk_03003080;
  pos[0] = (pos[1] = (pos[2] = 0));
  M2C_FIELD(p, u8 *, 0x2F) = sub_08053200(pos, p + 0x10, tmp);
  t = M2C_FIELD(p, u8 **, 0x38);
  M2C_FIELD(t, u16 *, 0x14) = (M2C_FIELD(t, u16 *, 0x16) = arg2);
  M2C_FIELD(t, u16 *, 0x1A) = arg3;
  M2C_FIELD(p, s32 *, 0x30) |= arg4;
  return p;
}

void sub_0800E58C(struct Entity *self)
{
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

void Entity50_Update(struct Entity *self)
{
  s32 temp_r0;
  if (self->active != 0)
  {
    if (((sub_08006590(self, 8) != 0) && (sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0) != 0)) || (sub_08006ED4(self->posX, self->posZ) > 1))
    {
      sub_0800E58C(self);
      return;
    }
    temp_r0 = ENTITY_DATA(self, Entity50Data)->unk_00;
    if (temp_r0 <= 0)
    {
      sub_0800E58C(self);
      return;
    }
    ENTITY_DATA(self, Entity50Data)->unk_00 = (s32) (temp_r0 - 1);
    if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
    {
      sub_0800E58C(self);
      return;
    }
    self->posX = (s32) (self->posX + self->velX);
    self->posY = (s32) (self->posY + self->velY);
    self->posZ = (s32) (self->posZ + self->velZ);
  }
}
