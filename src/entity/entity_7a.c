#include "global.h"

void sub_0801C8A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  if (arg4 != 3)
  {
    m4aSongNumStart(0xF6);
  }
}

void *sub_0801C8BC(struct Entity *self, u8 *arg1, u8 *arg2, s32 arg3)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(0x7A, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32, s32, s32), 0x40) = sub_0801C8A8;
  sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
  sub_080410D0((void *) temp_r0, 8, 0x10);
  M2C_FIELD(temp_r0, s32 *, 0x44) = self;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg3;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg2, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x96);
  }
  return (void *) temp_r0;
}

void Entity7A_State1(struct Entity *self)
{
  s32 temp_r1;
  temp_r1 = self->velY - 8;
  self->velY = temp_r1;
  if (((s32) (self->posY + temp_r1)) <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->posY = 0;
    self->state = (u8) (self->state + 1);
  }
}

void Entity7A_State2(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  u8 *p = ENTITY_DATA(self, Entity7AData)->unk_00;
  v[0] = M2C_FIELD(p, s32 *, 0x4) + ((gUnk_0806A82C[(((M2C_FIELD(p, s32 *, 0x44) >> 8) + ENTITY_DATA(self, Entity7AData)->unk_04) + 0x40) & 0xFF] >> 4) * (M2C_FIELD(p, s32 *, 0x48) >> 8));
  v[1] = 0;
  v[2] = M2C_FIELD(p, s32 *, 0xC) + ((gUnk_0806A82C[((M2C_FIELD(p, s32 *, 0x44) >> 8) + ENTITY_DATA(self, Entity7AData)->unk_04) & 0xFF] >> 4) * (M2C_FIELD(p, s32 *, 0x48) >> 8));
  w[0] = (v[0] - self->posX) >> 3;
  w[1] = 0;
  w[2] = (v[2] - self->posZ) >> 3;
  sub_080077F4(w, 0x200);
  self->velX = w[0];
  self->velZ = w[2];
}

void Entity7A_State3(struct Entity *self)
{
  s32 a = sub_08006718((s32) self);
  s16 *t = (s16 *) gUnk_0806A82C;
  self->velX = (t[(a + 0x40) & 0xFF] >> 4) * 3;
  self->velY = 0;
  self->velZ = (t[a & 0xFF] >> 4) * 3;
  self->state++;
  m4aSongNumStart(0xF7);
}

void Entity7A_State4(struct Entity *self)
{
  if (sub_08006ED4(self->posX, self->posZ) != 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}

void Entity7A_Update(struct Entity *self)
{
  s32 d;
  u8 *t;
  struct Stats *q;
  u8 *p = ENTITY_DATA(self, Entity7AData)->unk_00;
  if (M2C_FIELD(p, u16 *, 0x0) != 0x7503)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
    return;
  }
  t = sub_08024218(self, !((((u32) ENTITY_DATA(self, Entity7AData)->unk_08) >> 3) & 1), &d);
  if (t != 0)
  {
    if (self->state > 1)
    {
      d = sub_080066B8((s32) p);
    }
    sub_0804779C(t, d, 3, 1);
    ENTITY_DATA(self, Entity7AData)->unk_08 |= 8;
  }
  else
  {
    ENTITY_DATA(self, Entity7AData)->unk_08 &= ~8;
  }
  gUnk_08250C90[self->state](self);
  if (self->active == 0)
  {
    return;
  }
  self->posX += self->velX;
  self->posY += self->velY;
  self->posZ += self->velZ;
  if (M2C_FIELD(p, s32 *, 0x48) <= 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
    return;
  }
  if (ENTITY_DATA(self, Entity7AData)->unk_0C != 0)
  {
    ENTITY_DATA(self, Entity7AData)->unk_0C = 0;
    self->state = 3;
  }
  self->direction = sub_080066B8((s32) self);
  q = self->stats;
  if (q->unk_2C != 0)
  {
    q->unk_2C -= 1;
  }
  if (q->unk_00 <= 0)
  {
    sub_08025158(self->type);
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}
