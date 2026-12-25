#include "global.h"

void Entity3E_State0(struct Entity *None)
{
}

void Entity3E_State1(struct Entity *self, struct Entity3EData *data)
{
  data->unk_08 = 0;
  data->unk_00 = 0x96;
  self->state = 6;
  self->substate = 2;
}

void Entity3E_State2(struct Entity *self)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->state = 3;
}

void Entity3E_State3(struct Entity *self, struct Entity3EData *data)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
    self->state = 4;
    data->unk_08 = (u16) M2C_FIELD(self->stats, u16 *, 0);
  }
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibA_011B58;

void Entity3E_State4(u8 *arg0, u8 *arg1) {
  if (M2C_FIELD(arg0, u8 *, 1) == 0x9A)
  {
    u8 *p = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg1, s16 *, 8) -= M2C_FIELD(p, s16 *, 2) / 8;
    if (M2C_FIELD(arg1, s16 *, 8) < M2C_FIELD(p, s16 *, 2) / 8 * 2)
      M2C_FIELD(arg1, s16 *, 8) = 0;
  }
  else
    M2C_FIELD(arg1, s16 *, 8) = 0;
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 3);
  M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x18) = 0;
  ((NibA_011B58 *)arg1)->a = 4;
  ((NibA_011B58 *)arg1)->b = 4;
  M2C_FIELD(arg1, u8 *, 7) = 0;
  M2C_FIELD(arg1, s16 *, 0xC) = 0x100;
  M2C_FIELD(arg0, s8 *, 2) = 6;
  M2C_FIELD(arg0, s8 *, 3) = 5;
  M2C_FIELD(arg1, s16 *, 0) = 0x1E;
}

void Entity3E_State5(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 var_r0;
  var_r0 = sub_08054DF8();
  temp_r1 = var_r0;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 7;
  }
  temp_r0 = temp_r1 - ((var_r0 >> 3) * 8);
  if (((temp_r0 < 0) || ((temp_r1 - ((var_r0 >> 3) * 8)) <= 3)) || (temp_r0 > 7))
  {
    self->state = 0xF;
  }
  else
  {
    self->state = 7;
  }
}

void Entity3E_State6(struct Entity *self, struct Entity3EData *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->state = (u8) self->substate;
  }
}

void sub_08011C24(struct Entity *self, struct Entity3EData *data)
{
  self->velX = ((gUnk_0806A82C[(((u8 *) data)[4] + 0x40) & 0xFF] >> 4) * 157) / 100;
  self->velY = 0;
  self->velZ = ((gUnk_0806A82C[((u8 *) data)[4]] >> 4) * 157) / 100;
}

void Entity3E_State7(struct Entity *self, struct Entity3EData *data)
{
  s32 var_r0;
  if (1 & sub_08054DF8())
  {
    data->unk_04 = (s8) (data->unk_05 - 0x40);
    var_r0 = 8;
  }
  else
  {
    data->unk_04 = (s8) (data->unk_05 + 0x40);
    var_r0 = 9;
  }
  self->state = var_r0;
  data->unk_06 = (u8) (((((-0x10) & data->unk_06) | 2) & 0xF) | 0x20);
  data->unk_00 = 0x100;
}

void Entity3E_State8(struct Entity *self, struct Entity3EData *data)
{
  u16 temp_r0;
  sub_08011C24(self, data);
  data->unk_04 = (u8) (data->unk_04 + 1);
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (((s32) (temp_r0 * 0x10000)) < 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 0xA;
  }
}

void Entity3E_State9(struct Entity *self, struct Entity3EData *data)
{
  u16 temp_r0;
  sub_08011C24(self, data);
  data->unk_04 = (u8) (M2C_FIELD(((u8 *) data) + 0x4, u8 *, 0x0) - 1);
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if ((temp_r0 << 0x10) < 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 0xA;
  }
}

void Entity3E_State10(struct Entity *self, struct Entity3EData *data)
{
  data->unk_02 = (u16) (0x40 | data->unk_02);
  data->unk_00 = 0x1E;
  data->unk_06 = 0x11;
  self->state = 0xB;
  m4aSongNumStart(0xD8);
}

void Entity3E_State11(struct Entity *self, struct Entity3EData *data)
{
  u8 *v1;
  s32 v0;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (0 >= (temp_r0 << 0x10))
  {
    M2C_FIELD(((u8 *) data) + 0xc, s16 *, 0x0) = 0;
    self->state = 0xC;
  }
  v1 = (u8 *) (&gUnk_0806A82C);
  v0 = ((s32) (M2C_FIELD(((0xFF & (((s32) (((s16) ((u16) data->unk_00)) << 6)) / 30)) * 2) + v1, u16 *, 0) << 0x10U)) >> 0x14;
  data->unk_0C = (s16) v0;
}

void Entity3E_State12(struct Entity *self, struct Entity3EData *data)
{
  s32 pos[3];
  u8 *t = M2C_FIELD(self->stats, u8 **, 0x20);
  pos[0] = ((M2C_FIELD(t, s16 *, 4) + (sub_08054DF8() % M2C_FIELD(t, s32 *, 8))) - (M2C_FIELD(t, s32 *, 8) / 2)) << 8;
  pos[2] = ((M2C_FIELD(t, s16 *, 6) + (sub_08054DF8() % M2C_FIELD(t, s32 *, 8))) - (M2C_FIELD(t, s32 *, 8) / 2)) << 8;
  if (sub_08006ED4(pos[0], pos[2]) == 0)
  {
    self->posX = pos[0];
    self->posZ = pos[2];
    data->unk_00 = 0x1E;
    self->state = 0xD;
    m4aSongNumStart(0xD9);
  }
}

void Entity3E_State13(struct Entity *self, struct Entity3EData *data)
{
  if ((--data->unk_00) <= 0)
  {
    data->unk_0C = 0x100;
    ((u8 *) self)[2] = 0xE;
  }
  data->unk_0C = gUnk_0806A82C[(((30 - data->unk_00) << 6) / 30) & 0xFF] >> 4;
}

void Entity3E_State14(struct Entity *self, struct Entity3EData *data)
{
  struct S
  {
    u16 t;
    u16 f;
    u16 g;
    u8 a : 4;
    u8 b : 4;
  } *p = (struct S *) data;
  p->f &= 0xFFBF;
  p->a = 2;
  p->b = 2;
  ((u8 *) self)[2] = 6;
  ((u8 *) self)[3] = 5;
  p->t = 0x1E;
}

void Entity3E_State15(struct Entity *self, struct Entity3EData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  self->state = 0x10;
  data->unk_00 = 0xBE;
}

void Entity3E_State16(struct Entity *self, struct S11EA0_011EA0 *p)
{
  s16 t;
  if ((--p->t) == 180)
  {
    p->a = 3;
  }
  t = p->t;
  if (t == 120)
  {
    p->b = 3;
  }
  if (t <= 0)
  {
    sub_080347BC((s32) self->sprite, self->direction, 3);
    p->a = 2;
    p->b = 2;
    ((u8 *) self)[2] = 6;
    ((u8 *) self)[3] = 5;
    p->t = 30;
  }
}

void Entity3E_State17(struct Entity *self, struct Entity3EData *data)
{
  struct Stats *temp_r2;
  if (self->type == 0x9A)
  {
    temp_r2 = self->stats;
    data->unk_08 = (u16) (data->unk_08 - (temp_r2->unk_02 / 0x8));
    if (((s32) ((s16) data->unk_08)) < ((s32) ((temp_r2->unk_02 / 0x8) * 2)))
    {
      goto block_6;
    }
  }
  else
  {
    block_6:
    data->unk_08 = 0U;

  }
  if (self->type == 0x3E)
  {
    sub_080135FC((s32) self, (s32) self, 4, 0);
  }
  else
  {
    sub_080135FC((s32) self, (s32) self, 4, 1);
  }
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xC);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_06 = 0x55;
  data->unk_07 = 2;
  data->unk_0C = 0x100;
  self->state = 6;
  self->substate = 0x12;
  data->unk_00 = 0x1E;
}

void Entity3E_State18(struct Entity *self, struct Entity3EData *data)
{
  data->unk_00 = 0x3C;
  data->unk_0A = 0x50;
  self->state = 0x13;
}

void sub_08011FB8(struct Entity *self, struct Entity3EData *data)
{
  s32 a;
  if (data->unk_02 & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    ((u8 *) data)[4] = sub_08054DF8();
    data->unk_00 = 60;
  }
  else
  {
    if ((--data->unk_00) <= 0)
    {
      data->unk_00 = 60;
      if (data->unk_02 & 2)
      {
        ((u8 *) data)[4] = sub_080242F4(self);
      }
      else
      {
        ((u8 *) data)[4] = sub_08054DF8();
      }
    }
  }
  a = gUnk_0806A82C[(((u8 *) data)[4] + 0x40) & 0xFF] >> 4;
  self->velX += a / 20;
  a = gUnk_0806A82C[((u8 *) data)[4]] >> 4;
  self->velZ += a / 20;
  sub_08007840(((u8 *) self) + 0x10, 0x180, 0);
}

void Entity3E_State19(struct Entity *self, struct Entity3EData *data)
{
  s32 v0;
  struct Stats *temp_r1;
  u8 *temp_r0_3;
  v0 = data->unk_0A - 1;
  data->unk_0A = v0;
  if ((v0 << 0x10) <= 0)
  {
    data->unk_0A = 0x50U;
    temp_r0_3 = sub_08006590(self, 0xB504);
    if (temp_r0_3 != 0)
    {
      if (0x3E == self->type)
      {
        sub_08013870(((u8 *) self) + 4, temp_r0_3 + 4, 0, 0, 0, 0);
      }
      else
      {
        sub_08013870(((u8 *) self) + 4, temp_r0_3 + 4, 0, 0, 0, 1);
      }
      v0 = (s32) self->sprite;
      sub_080347BC(v0, self->direction, 1);
      m4aSongNumStart(0xDA);
    }
  }
  if (((s16) data->unk_0A) == 0x3C)
  {
    sub_080347BC((s32) self->sprite, self->direction, 0xC);
  }
  sub_08011FB8(self, data);
  temp_r0_3 = sub_08006590(self, sub_08024E9C(self));
  if (temp_r0_3 != 0)
  {
    temp_r1 = self->stats;
    temp_r1->unk_34 = M2C_FIELD(temp_r0_3, s32 *, 4);
    temp_r1->unk_38 = M2C_FIELD(temp_r0_3, s32 *, 8);
    temp_r1->unk_3C = M2C_FIELD(temp_r0_3, s32 *, 0xC);
    self->state = 0x14;
  }
}

void Entity3E_State20(u8 *arg0, struct Entity3EData *data)
{
  s32 a = sub_08006C50(arg0 + 4, M2C_FIELD(arg0, u8 **, 0x38) + 0x34);
  s32 i;
  for (i = -2; i < 3; i += 2)
  {
    if (arg0[1] == 0x3E)
    {
      ((void *(*)(u8 *, u8 *, s32, s32, s32, s32)) sub_08013870)(arg0 + 4, M2C_FIELD(arg0, u8 **, 0x38) + 0x34, 1, (a + (i * 32)) & 0xFF, a, 0);
    }
    else
    {
      ((void *(*)(u8 *, u8 *, s32, s32, s32, s32)) sub_08013870)(arg0 + 4, M2C_FIELD(arg0, u8 **, 0x38) + 0x34, 1, (a + (i * 32)) & 0xFF, a, 1);
    }
  }

  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 1);
  data->unk_0A = 300;
  arg0[2] = 21;
  m4aSongNumStart(218);
}

void Entity3E_State21(struct Entity *self, struct Entity3EData *data)
{
  u32 temp_r0;
  sub_08011FB8(self, data);
  temp_r0 = data->unk_0A - 1;
  data->unk_0A = temp_r0;
  if ((temp_r0 << 0x10) == 0x01180000)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xC);
  }
  if (((s32) ((s16) data->unk_0A)) <= 0)
  {
    data->unk_00 = 0x3C;
    data->unk_0A = 0x50U;
    self->state = 0x13;
  }
}

void Entity3E_State22(struct Entity *self, struct Entity3EData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->state = 0x17;
  m4aSongNumStart(0x108);
  sub_08023FB0((s32) self->type);
}

void Entity3E_State23(struct Entity *self, struct Entity3EData *data)
{
  s32 pos[3];
  s32 a;
  s32 b;
  if ((--data->unk_00) <= 0)
  {
    sub_08064B94(0x108);
    ((u8 *) self)[2] = 24;
    sub_08007B04(((u8 *) self) + 4, 0x200);
    m4aSongNumStart(0x109);
  }
  if ((((u16) data->unk_00) % 8u) == 0)
  {
    a = (sub_08054DF8() % 32) << 8;
    a += -0x1000;
    b = self->posX;
    b += a;
    pos[0] = b;
    pos[1] = self->posY;
    a = (sub_08054DF8() % 32) << 8;
    a += -0x1000;
    b = self->posZ;
    b += a;
    pos[2] = b;
    sub_08007B04((u8 *) pos, 0x100);
  }
}

void Entity3E_State24(struct Entity *self)
{
  if (sub_08025044() != 0)
  {
    if (self->type == 0x3E)
    {
      sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), 0xAE);
    }
    else
    {
      sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), 0xAF);
    }
  }
  else
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

void sub_080122F8(struct Entity *self, u8 *arg1)
{
  s32 v[3];
  s32 dx;
  s32 dz;
  u8 *r = sub_08006590(self, 0xB504);
  if (r != 0)
  {
    self->direction = sub_08053200(((u8 *) self) + 4, r + 4, v);
    dx = M2C_FIELD(r, s32 *, 4) - self->posX;
    dz = M2C_FIELD(r, s32 *, 0xC) - self->posZ;
    M2C_FIELD(arg1, u8 *, 5) = ArcTan2(dx >> 8, dz >> 8) >> 8;
  }
}

void Entity3E_Update(struct Entity *self)
{
  s32 v[3];
  s32 tmp;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *t = self->stats;
  s32 f;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    f = 0;
    if (!(M2C_FIELD(q, u16 *, 2) & 0x60))
    {
      f = 1;
    }
    if (sub_08024218(self, f, &tmp) != 0)
    {
      sub_08024D84((s32) self, (tmp + 4) & 7, 2, 1);
      M2C_FIELD(q, u8 *, 0xE) = 8;
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFDF;
    }
  }
  gUnk_0825072C[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[1] = self->velY + self->accelY;
  v[2] = self->velZ + self->accelZ;
  if (sub_08007624(((u8 *) self) + 4, v) == 0)
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) |= 1;
    M2C_FIELD(q, u8 *, 0xE) = 0;
  }
  if (M2C_FIELD(q, s8 *, 0xE) > 0)
  {
    M2C_FIELD(q, u8 *, 0xE) -= 1;
    self->accelX -= self->accelX >> 3;
    self->accelY -= self->accelY >> 3;
    self->accelZ -= self->accelZ >> 3;
  }
  else
  {
    self->accelX = 0;
    self->accelY = 0;
    self->accelZ = 0;
  }
  if (sub_080244D4(self, 0) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFFD;
  }
  if (M2C_FIELD(q, u16 *, 2) & 0x8000)
  {
    return;
  }
  sub_080122F8(self, q);
  if ((M2C_FIELD(t, s16 *, 0) < M2C_FIELD(q, s16 *, 8)) && (self->state != 6))
  {
    if (self->state <= 16)
    {
      self->state = 17;
    }
    else
    {
      self->state = 4;
    }
  }
  if (M2C_FIELD(t, s16 *, 0) <= 0)
  {
    M2C_FIELD(t, s16 *, 0) = (M2C_FIELD(q, s16 *, 8) = 0);
    M2C_FIELD(q, u16 *, 2) |= 0x8000;
    self->state = 22;
    sub_08024060();
  }
}
