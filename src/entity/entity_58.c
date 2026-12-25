#include "global.h"

void *sub_08012A60(u8 *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r4;
  if (arg1 == 0)
  {
    temp_r0 = sub_08024648(0x58, 0);
  }
  else
  {
    temp_r0 = sub_08024648(0x9C, 0);
  }
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_08012500;
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 2);
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 7);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r0, s8 *, 3) = (M2C_FIELD(temp_r0, s8 *, 2) = 1);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  v0 = 0x2F;
  temp_r4 = (temp_r0 + v0) + 0x15;
  M2C_FIELD(temp_r4, void **, 4) = arg0;
  M2C_FIELD(temp_r4, s8 *, 0xC) = 4;
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD((temp_r0 + v0) + 0x15, u8 *, 0xE) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x15);
  M2C_FIELD(temp_r4, u8 *, 0xF) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x1D);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity58_State2_Sub1(struct Entity *self, struct Entity58Data *data)
{
  s32 v1;
  s32 v0;
  M2C_FIELD(self, u32 *, 0x24) = 0;
  self->accelY = 0;
  self->accelX = 0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->callback = sub_080249C8;
  sub_0804E308(self, self->type);
  sub_080347BC((s32) self->sprite, self->direction, 6);
  self->substate = 2;
  v1 = (0x7FFF & data->unk_02) & 0xFEFF;
  data->unk_02 = (u16) v1;
  v0 = self->flags & 0x7FFFFFFF;
  self->flags = v0 & 0xFFEFFFFF;
}

void Entity58_State2_Sub2(struct Entity *self, struct Entity58Data *data)
{
  s32 tmp[3];
  u8 *p;
  if (((u16) data->unk_02) & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    data->unk_0D = sub_08054DF8();
    data->unk_00 = 20;
  }
  else
  {
    data->unk_00 -= 1;
    if (data->unk_00 <= 0)
    {
      data->unk_00 = 20;
      p = sub_08006590(self, 0xB504);
      if (p != 0)
      {
        data->unk_0D = sub_08006C50(((u8 *) self) + 4, p + 4);
        self->direction = sub_08053200(((u8 *) self) + 4, p + 4, tmp);
      }
    }
  }
  p = sub_08006590(self, 48);
  if (p != 0)
  {
    sub_080347BC((s32) self->sprite, self->direction, 0);
    data->unk_00 = 60;
    self->substate = 3;
    self->direction = sub_08053200(((u8 *) self) + 4, p + 4, tmp);
    self->velX = 0;
    self->velZ = 0;
  }
  else
  {
    self->velX += ((gUnk_0806A82C[(data->unk_0D + 0x40) & 0xFF] >> 4) * 0xC0) / 2000;
    self->velY = (0x700 - self->posY) >> 3;
    self->velZ += ((gUnk_0806A82C[data->unk_0D] >> 4) * 0xC0) / 2000;
    sub_08007840(((u8 *) self) + 0x10, 0xC0, 0);
  }
}

void Entity58_State2_Sub3(struct Entity *self, struct Entity58Data *data)
{
  s16 t = --data->unk_00;
  if (t <= 0)
  {
    ((u8 *) self)[3] = 4;
    self->velX = 0;
    self->velZ = 0;
    data->unk_00 = 30;
  }
  else
  {
    if (t < 24)
    {
      self->velX -= self->velX >> 3;
      self->velZ -= self->velZ >> 3;
    }
    else
    {
      if (t == 24)
      {
        sub_080241CC(self);
        sub_080347BC((s32) self->sprite, self->direction, 4);
      }
      else
      {
        if (t < 30)
        {
          if (((u16) data->unk_02) & 0x20)
          {
            sub_080347BC((s32) self->sprite, self->direction, 4);
            self->velX = 0;
            self->velZ = 0;
          }
        }
        else
        {
          if (t == 30)
          {
            sub_08027B50(self->direction, ((u8 *) self) + 0x10, 3, 1);
            sub_080241B8(self, 3);
          }
        }
      }
    }
  }
}

void Entity58_State2_Sub4(struct Entity *self, struct Entity58Data *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    self->substate = 2;
  }
}

void Entity58_State2_Sub5(u8 *arg0, struct Entity58Data *data)
{
  M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(arg0, s32 *, 0x1C) = (M2C_FIELD(arg0, s32 *, 0x20) = (M2C_FIELD(arg0, s32 *, 0x24) = 0)))));
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
  M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  data->unk_00 = data->unk_0F * 60;
  arg0[3] = 6;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x80000000;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x100000;
  *M2C_FIELD(arg0, s16 **, 0x38) = 1;
}

void Entity58_State2_Sub6(struct Entity *self, struct Entity58Data *data)
{
  s32 v0;
  if (((data->unk_00 -= 1) << 0x10) < 0)
  {
    self->substate = 1;
    v0 = 0x7FFFFFFF & self->flags;
    self->flags = (s32) (v0 & 0xFFEFFFFF);
  }
  if (((s32) ((s16) data->unk_00)) <= 0x3B)
  {
    if (M2C_FIELD(self, s32 *, 0x44) & 2)
    {
      self->callback = 0;
    }
    else
    {
      self->callback = sub_08024A98;
    }
  }
}

void Entity58_State2_Sub7(struct Entity *self)
{
  if ((sub_08025044() == 0) && (((s32) self->flags) >= 0))
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibB_012E1C;

void Entity58_State2(u8 *arg0) {
  s32 v[3];
  s32 tmp;
  s32 k;
  u8 *q = arg0 + 0x44;
  u8 *b = M2C_FIELD(q, u8 **, 4) + 0x44;
  u8 *t = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(b, u16 *, 2) & 0x8000)
    M2C_FIELD(q, u16 *, 2) |= 0x4000;
  if (!(M2C_FIELD(q, u16 *, 2) & 0xC000))
  {
    if (sub_08024218(arg0, (M2C_FIELD(q, u16 *, 2) & 0x20) == 0, &tmp) != 0)
    {
      sub_08024D84((s32) arg0, (tmp + 4) & 7, 4, 1);
      M2C_FIELD(q, s16 *, 0xA) = 8;
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
      M2C_FIELD(q, u16 *, 2) &= 0xFFDF;
  }
  v[0] = M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C);
  v[1] = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
  v[2] = M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x24);
  if (sub_08007624(arg0 + 4, v) == 0)
    M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
  else
  {
    M2C_FIELD(q, u16 *, 2) |= 1;
    M2C_FIELD(q, s16 *, 0xA) = 0;
  }
  if (M2C_FIELD(q, s16 *, 0xA) > 0)
  {
    M2C_FIELD(q, s16 *, 0xA) -= 1;
    M2C_FIELD(arg0, s32 *, 0x1C) -= M2C_FIELD(arg0, s32 *, 0x1C) >> 3;
    M2C_FIELD(arg0, s32 *, 0x20) -= M2C_FIELD(arg0, s32 *, 0x20) >> 3;
    M2C_FIELD(arg0, s32 *, 0x24) -= M2C_FIELD(arg0, s32 *, 0x24) >> 3;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
  }
  k = ((NibB_012E1C *) b)->a;
  if (M2C_FIELD(q, u8 *, 0xC) != k)
  {
    M2C_FIELD(q, u8 *, 0xC) = k;
    switch (k)
    {
      case 0: default:
        M2C_FIELD(arg0, u8 *, 3) = 7;
        break;
      case 1: case 2: case 3: case 5:
        break;
      case 4:
        M2C_FIELD(arg0, u8 *, 2) = 1;
        M2C_FIELD(arg0, u8 *, 3) = 1;
        if (M2C_FIELD(q, u16 *, 2) & 0x8000)
        {
          M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(M2C_FIELD(q, u8 **, 4), s32 *, 4);
          M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(M2C_FIELD(q, u8 **, 4), s32 *, 8);
          M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(M2C_FIELD(q, u8 **, 4), s32 *, 0xC);
        }
        return;
    }
  }
  gUnk_082507C0[M2C_FIELD(arg0, u8 *, 3)](arg0, q);
  if (M2C_FIELD(arg0, u8 *, 0) == 0)
    return;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(arg0, u8 *, 3) = 5;
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      M2C_FIELD(t, s16 *, 0x2C) = 0;
    }
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
  }
}

extern void (*const gUnk_082507E0_012FB8[])(void * arg0) __asm__("gUnk_082507E0");

void Entity58_Update(struct Entity *self)
{
  gUnk_082507E0_012FB8[((u8 *) self)[2]](self);
}
