#include "global.h"

void Entity57_State1_Sub0(struct Entity *None)
{
}

void Entity57_State1_Sub1(struct Entity *self, struct Entity57Data *data)
{
  s32 v3;
  s32 v2;
  s32 v1;
  struct Entity *v0;
  self->accelZ = 0;
  self->accelY = 0;
  M2C_FIELD(self, u32 *, 0x1C) = 0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->callback = sub_080249C8;
  self->substate = 2;
  sub_0804E308(self, self->type);
  v1 = 0x7FFF & data->unk_02;
  v3 = 0xFEFF;
  data->unk_02 = (u16) (v1 & v3);
  v0 = self;
  v2 = 0x7FFFFFFF & v0->flags;
  v0->flags = (-0x100001) & v2;
}

void sub_08012500(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = arg1 + 0x44;
  sub_08024D84(arg1, arg2, 4, 1);
  M2C_FIELD(v0, s16 *, 0xA) = 0x10;
}

void Entity57_State1_Sub2(struct Entity *self)
{
  u8 temp_r0;
  temp_r0 = self->type;
  if ((temp_r0 == 0x57) || (temp_r0 == 0x9B))
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 9);
  }
  else
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
  }
  self->substate = 3;
}

void Entity57_State1_Sub3(struct Entity *self, struct Entity57Data *data)
{
  s32 a;
  s32 x;
  s32 y;
  s32 z;
  struct Stats *t;
  self->direction = M2C_FIELD(data->unk_04, u8 *, 0x2F);
  a = M2C_FIELD(data->unk_04, u8 *, 0x49);
  if ((self->type == 0x57) || (self->type == 0x9B))
  {
    a += 0x40;
  }
  else
  {
    a -= 0x40;
  }
  x = M2C_FIELD(data->unk_04, s32 *, 4) + ((gUnk_0806A82C[(a + 0x40) & 0xFF] >> 4) * 0x20);
  y = M2C_FIELD(data->unk_04, s32 *, 8);
  z = M2C_FIELD(data->unk_04, s32 *, 0xC) + ((gUnk_0806A82C[a & 0xFF] >> 4) * 0x20);
  t = self->stats;
  t->unk_34 = x;
  t->unk_38 = y;
  t->unk_3C = z;
  self->velX = (x - self->posX) >> 3;
  self->velY = (y - self->posY) >> 3;
  self->velZ = (z - self->posZ) >> 3;
}

void Entity57_State1_Sub4(struct Entity *self, struct Entity57Data *data)
{
  struct Stats *temp_r3;
  self->direction = (u8) M2C_FIELD(data->unk_04, u8 *, 0x2F);
  temp_r3 = self->stats;
  self->velX = (s32) (((s32) (temp_r3->unk_34 - self->posX)) >> 3);
  self->velY = (s32) (((s32) (temp_r3->unk_38 - self->posY)) >> 3);
  self->velZ = (s32) (((s32) (temp_r3->unk_3C - self->posZ)) >> 3);
}

void Entity57_State1_Sub5(struct Entity *self, struct Entity57Data *data)
{
  u8 v0;
  s32 sp10[3];
  u8 temp_r0_2;
  u8 *temp_r0;
  struct Stats *temp_r1;
  temp_r0 = sub_08006590(data->unk_04, 0x80);
  if (temp_r0 != 0)
  {
    temp_r1 = self->stats;
    temp_r1->unk_34 = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    temp_r1->unk_38 = (s32) (M2C_FIELD(temp_r0, s32 *, 8) + 0x800);
    temp_r1->unk_3C = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    self->direction = (u8) sub_08053200(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp10);
    data->unk_00 = 0x20;
    self->substate = 6;
    temp_r0_2 = self->type;
    if ((temp_r0_2 == 0x57) || (temp_r0_2 == 0x9B))
    {
      v0 = (u8) self->direction;
      sub_080347BC((s32) self->sprite, (s32) ((s8) v0), 0xA);
    }
    else
    {
      sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 7);
    }
    sub_08024EAC(((u8 *) self) + 4, 0, 0x8C, 0x5A, 2, 0, (s32) self, 0x20);
    return;
  }
  self->substate = 2;
}

void Entity57_State1_Sub6(struct Entity *self, struct Entity57Data *data)
{
  s32 sp8[1];
  s32 sp0[2];
  sub_08027B50((((s8) ((u8) self->direction)) + 4) & 7, (u8 *) sp0, (s32) ((s16) data->unk_00), 0x20);
  self->velX = ((struct { s32 f; } *) (sp0))->f;
  self->velY = 0x20;
  self->velZ = ((struct { volatile s32 f; } *) (sp8))->f;
  data->unk_00 = ((u16) ((s16) data->unk_00)) - 1;
  if (0 < ((s32) ((s16) data->unk_00)))
  {
    return;
  }
  data->unk_02 = (u16) (data->unk_02 | 0x100);
  data->unk_00 = 0x1E;
  self->substate = 7;
  m4aSongNumStart(0xD7);
}

void Entity57_State1_Sub7(struct Entity *self, struct Entity57Data *data)
{
  s32 temp_r0;
  struct Stats *temp_r3;
  temp_r3 = self->stats;
  if (0x20 & data->unk_02)
  {
    temp_r3->unk_34 = (s32) self->posX;
    temp_r3->unk_38 = (s32) self->posY;
    temp_r3->unk_3C = (s32) self->posZ;
  }
  self->velX = (s32) (((s32) (temp_r3->unk_34 - self->posX)) >> 3);
  self->velY = (s32) (((s32) (temp_r3->unk_38 - self->posY)) >> 3);
  self->velZ = (s32) (((s32) (temp_r3->unk_3C - self->posZ)) >> 3);
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->velY = (self->velZ = 0);
    self->velX = 0;
    data->unk_00 = 0x78U;
    self->substate = 8;
  }
  if ((((s32) ((s16) data->unk_00)) > 6) && (!(2 & data->unk_00)))
  {
    sub_08013BB4((s32) (((u8 *) self) + 4), 1);
  }
}

void Entity57_State1_Sub8(struct Entity *self, struct Entity57Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    data->unk_02 = (u16) (0xFEFF & data->unk_02);
    self->substate = 2;
  }
}

void Entity57_State1_Sub9(u8 *arg0, struct Entity57Data *data)
{
  M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(arg0, s32 *, 0x1C) = (M2C_FIELD(arg0, s32 *, 0x20) = (M2C_FIELD(arg0, s32 *, 0x24) = 0)))));
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
  M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  data->unk_00 = data->unk_0F * 60;
  arg0[3] = 0xA;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x80000000;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x100000;
  *M2C_FIELD(arg0, s16 **, 0x38) = 1;
}

void Entity57_State1_Sub10(struct Entity *self, struct Entity57Data *data)
{
  s32 v0;
  if (((s32) ((data->unk_00 -= 1) << 0x10)) < 0)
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

void Entity57_State1_Sub11(struct Entity *self)
{
  if ((sub_08025044() == 0) && (((s32) self->flags) >= 0))
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibB_012874;

void Entity57_State1(u8 *arg0) {
  s32 pos[3];
  s32 tmp;
  s32 i;
  s32 k;
  u8 *r;
  u8 *q = arg0 + 0x44;
  u8 *b = M2C_FIELD(q, u8 **, 4) + 0x44;
  u8 *t = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(b, u16 *, 2) & 0x8000)
    M2C_FIELD(q, u16 *, 2) |= 0x4000;
  if ((M2C_FIELD(q, u16 *, 2) & 0xC100) == 0x100)
  {
    r = sub_08024218(arg0, (M2C_FIELD(q, u16 *, 2) & 0x20) == 0, &tmp);
    if (r != 0)
    {
      if (!(M2C_FIELD(q, u16 *, 2) & 0x20))
      {
        for (i = 0; i < 8; i++)
          sub_08013BB4((s32 *) (r + 4), 0);
      }
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
      M2C_FIELD(q, u16 *, 2) &= 0xFFDF;
  }
  if (M2C_FIELD(q, u16 *, 2) & 0x100)
  {
    pos[0] = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10);
    pos[1] = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
    pos[2] = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18);
    if (sub_08006ED4(pos[0], pos[2]) <= 1)
    {
      M2C_FIELD(arg0, s32 *, 4) = pos[0];
      M2C_FIELD(arg0, s32 *, 8) = pos[1];
      M2C_FIELD(arg0, s32 *, 0xC) = pos[2];
    }
  }
  else
    sub_08007624(arg0 + 4, arg0 + 0x10);
  if (M2C_FIELD(arg0, u8 *, 1) == 0x57 || M2C_FIELD(arg0, u8 *, 1) == 0x9B)
    k = ((NibB_012874 *) b)->b;
  else
    k = ((NibB_012874 *) b)->a;
  if (M2C_FIELD(q, u8 *, 0xC) != k)
  {
    M2C_FIELD(q, u8 *, 0xC) = k;
    switch (k)
    {
      case 0: default:
        M2C_FIELD(arg0, u8 *, 3) = 11;
        M2C_FIELD(q, u16 *, 2) &= 0xFEFF;
        break;
      case 1:
        if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
          M2C_FIELD(arg0, u8 *, 3) = 4;
        M2C_FIELD(q, u16 *, 2) &= 0xFEFF;
        break;
      case 2:
        if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
          M2C_FIELD(arg0, u8 *, 3) = 2;
        M2C_FIELD(q, u16 *, 2) &= 0xFEFF;
        break;
      case 3:
        if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
          M2C_FIELD(arg0, u8 *, 3) = 5;
        break;
      case 4:
        break;
      case 5:
        M2C_FIELD(arg0, u8 *, 2) = 2;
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
  gUnk_08250790[M2C_FIELD(arg0, u8 *, 3)](arg0, q);
  if (M2C_FIELD(arg0, u8 *, 0) == 0)
    return;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) = 0;
      M2C_FIELD(arg0, u8 *, 3) = 9;
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
    }
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
  }
}
