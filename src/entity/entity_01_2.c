#include "global.h"

void Entity01_State0(struct Entity *None)
{
}

s32 sub_08019084(struct Entity *self, struct Entity01Data *data)
{
  s32 var_r0;
  if ((self->type == 1) || (sub_08024E94(self) <= 8))
  {
    var_r0 = (s32) sub_08006590(self, 0x18);
  }
  else
  {
    var_r0 = sub_08024AB0(self);
  }
  if ((var_r0 != 0) && (!(1 & sub_080066B8((s32) self))))
  {
    return 1;
  }
  return 0;
}

void Entity01_State1(struct Entity *self, struct Entity01Data *data)
{
  if (sub_08024E94(self) <= 8)
  {
    if (sub_08024E94(self) <= 7)
    {
      self->direction = (data->unk_04 = sub_08024E94(self) & 6);
      if ((sub_08006590(self, 0x18) != 0) && (self->direction == sub_080066B8((s32) self)))
      {
        self->state = 8;
      }
    }
    else
    {
      data->unk_04 = sub_080066E8((s32) self);
      if ((sub_08006590(self, 0x18) != 0) && (!(sub_080066B8((s32) self) & 1)))
      {
        self->state = 8;
      }
      else
      {
        self->state = 5;
        data->unk_00 = 0x10;
      }
    }
    sub_080347BC((s32) self->sprite, self->direction, M2C_FIELD(data->unk_08, u8 *, 0));
    return;
  }
  data->unk_00 = 0;
  if ((data->unk_02 & 2) || (data->unk_02 & 1))
  {
    self->state = 4;
    return;
  }
  if (sub_08019084(self, (s32) data) != 0)
  {
    self->state = 8;
  }
  else
  {
    switch (sub_08054DF8() & 3)
    {
      case 0:
        self->state = 2;
        break;

      case 1:
        self->state = 4;
        break;

      case 2:
        self->state = 6;
        break;

      case 3:
        self->state = 6;
        break;

    }

  }
}

void Entity01_State2(struct Entity *self, struct Entity01Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(data->unk_08, u8 *, 0));
  data->unk_00 = (s16) ((sub_08054DF8() % 60) + 0x3C);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->state = 3;
}

void Entity01_State3(struct Entity *self, struct Entity01Data *data)
{
  if (((M2C_FIELD(data, u16 *, 0) -= 1) << 0x10) <= 0)
  {
    self->state = 1;
  }
  if (sub_08006590(self, 0x18) != 0)
  {
    self->state = 8;
  }
}

void Entity01_State4(struct Entity *self, struct Entity01Data *data)
{
  data->unk_02 &= ~0x10;
  if (data->unk_02 & 2)
  {
    data->unk_04 = sub_080242C8(self);
    data->unk_02 |= 0x10;
  }
  else
  {
    if (data->unk_02 & 1)
    {
      if (sub_08054DF8() & 1)
      {
        data->unk_04 = (self->direction + 2) & 6;
      }
      else
      {
        data->unk_04 = (self->direction - 2) & 6;
      }
    }
    else
    {
      data->unk_04 = sub_08054DF8() & 6;
    }
  }
  data->unk_04 = sub_080243C0(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  if (data->unk_04 != self->direction)
  {
    sub_080347BC((s32) self->sprite, self->direction, M2C_FIELD(data->unk_08, u8 *, 0));
    self->state = 5;
    data->unk_00 = 0x10;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 6;
  }
}

void Entity01_State5(struct Entity *self, struct Entity01Data *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 6;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity01_State6(struct Entity *self, struct Entity01Data *data)
{
  s32 var_r0_2;
  s32 var_r0_3;
  s8 var_r0;
  if (sub_08024E94(self) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    if ((self->velX | self->velZ) == 0)
    {
      sub_080347BC((s32) self->sprite, (s32) self->direction, (s32) M2C_FIELD(data->unk_08, u8 *, 1));
    }
    sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 4);
    var_r0_2 = self->velX * gUnk_03003080;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xFF;
    }
    self->velX = (s32) (var_r0_2 >> 8);
    var_r0_3 = self->velZ * gUnk_03003080;
    if (var_r0_3 < 0)
    {
      var_r0_3 += 0xFF;
    }
    self->velZ = (s32) (var_r0_3 >> 8);
    data->unk_00 = (s16) ((sub_08054DF8() & 0x7F) + 0x3C);
    var_r0 = 7;
  }
  self->state = var_r0;
}

typedef struct St_s019388 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_019388;
typedef struct Ent_s019388 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s019388 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_019388;
typedef struct P_s019388 { s16 f0; u16 f2; s16 f4, f6; s8 f8, f9, fA, fB; s16 fC, fE; Ent_019388 *f10, *f14, *f18, *f1C, *f20; } P_019388;

void Entity01_State7(void *e, void *p) {
    if (--((P_019388 *) p)->f0 <= 0) ((Ent_019388 *) e)->f2 = 1;
    else if (((P_019388 *) p)->f2 & 1) ((Ent_019388 *) e)->f2 = 4;
    else if (((P_019388 *) p)->f2 & 2) {
        if ((((P_019388 *) p)->f2 & 0x10) == 0) ((Ent_019388 *) e)->f2 = 4;
    } else if (sub_08019084((u8 *) e, (s32) p)) ((Ent_019388 *) e)->f2 = 8;
}

void Entity01_State8(struct Entity *self, struct Entity01Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(data->unk_08, u8 *, 0));
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 0x10;
  data->unk_04 = (s8) sub_080066E8((s32) self);
  self->state = 9;
}

void Entity01_State9(struct Entity *self, struct Entity01Data *data)
{
  u32 v0;
  if (self->direction == data->unk_04)
  {
    if (sub_08024E94(self) > 8)
    {
      if (((self->type == 2) || (self->type == 0x40)) || (self->type == 0xA4))
      {
        sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
        self->state = 0xC;
        return;
      }
      if (((u32) ((u8) (self->type - 9))) <= 1U)
      {
        if (data)
        {
          sub_080347BC((s32) self->sprite, (s32) self->direction, (s32) M2C_FIELD(data->unk_08, u8 *, 2));
          self->state = 0xB;
          return;
        }
        else
        {
          sub_080347BC((s32) self->sprite, (s32) self->direction, (s32) M2C_FIELD(data->unk_08, u8 *, 2));
          self->state = 0xB;
          return;
        }
      }
      sub_080347BC((s32) self->sprite, (s32) self->direction, (s32) M2C_FIELD(data->unk_08, u8 *, 2));
      goto block_9;
    }
    block_9:
    data->unk_00 = 4U;

    self->state = 0xA;
  }
  else
  {
    data->unk_00 = data->unk_00 - 1;
    if (((s32) data->unk_00) <= 0)
    {
      data->unk_00 = 0x10U;
      v0 = data->unk_04;
      self->direction = (s8) sub_08006784((s32) v0, (s32) self->direction);
    }
  }
}

void Entity01_State10(struct Entity *self, struct Entity01Data *data)
{
  struct Entity *v0;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) == 0)
  {
    sub_0804E0D0(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    sub_08024B10(self, 0xAA);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC(self->sprite, self->direction, M2C_FIELD(data->unk_08, u8 *, 0));
    data->unk_00 = 0x3CU;
    v0 = self;
    v0->state = 0xF;
    self->substate = 1;
  }
}

void Entity01_State11(struct Entity *self, struct Entity01Data *data)
{
  s32 var_r0;
  s32 var_r0_2;
  sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 3, 1);
  var_r0 = self->velX * gUnk_03003080;
  if (var_r0 < 0)
  {
    var_r0 += 0xFF;
  }
  self->velX = (s32) (var_r0 >> 8);
  var_r0_2 = self->velZ * gUnk_03003080;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xFF;
  }
  self->velZ = (s32) (var_r0_2 >> 8);
  data->unk_00 = (s16) ((((s32) (sub_08024E9C(self) << 8)) / 768) + 8);
  data->unk_00 = (s16) (((s32) (data->unk_00 << 8)) / ((s32) gUnk_03003080));
  data->unk_02 = (u16) (0xFFDF & data->unk_02);
  self->state = 0xD;
  sub_08024B10(self, 0xAA);
}

void Entity01_State12(struct Entity *self, struct Entity01Data *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (((s8) M2C_FIELD(self->sprite, u8 *, 0xC)) == 5)
  {
    sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 3, 1);
    var_r0 = self->velX * gUnk_03003080;
    if (var_r0 < 0)
    {
      var_r0 += 0xFF;
    }
    self->velX = (s32) (var_r0 >> 8);
    var_r0_2 = self->velZ * gUnk_03003080;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xFF;
    }
    self->velZ = (s32) (var_r0_2 >> 8);
    data->unk_00 = (s16) ((((s32) (sub_08024E9C(self) << 8)) / 768) + 8);
    data->unk_00 = (s16) (((s32) (data->unk_00 << 8)) / ((s32) gUnk_03003080));
    data->unk_02 = (u16) (0xFFDF & data->unk_02);
    self->state = 0xE;
    sub_08024B10(self, 0xAA);
  }
}

void sub_08019618(struct Entity *self, struct Entity01Data *data)
{
  s32 sp0;
  s16 temp_r0_2;
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  s32 temp_r0;
  u16 temp_r6;
  temp_r6 = 0x20 & data->unk_02;
  if ((temp_r6 == 0) && (sub_08024218(self, 1, &sp0) != 0))
  {
    data->unk_02 = (u16) (0x20 | data->unk_02);
    sub_08024D98((s32) self, sp0, 2, 1);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(data->unk_08, u8 *, 0));
    self->velZ = (s32) temp_r6;
    self->velY = (s32) temp_r6;
    self->velX = (s32) temp_r6;
    data->unk_02 = (u16) (0xFFDF & data->unk_02);
    data->unk_00 = 0x3CU;
    self->state = 0xF;
    self->substate = 1;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  temp_r0_2 = (s16) temp_r0;
  if (((s32) temp_r0_2) <= 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(data->unk_08, u8 *, 0));
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    data->unk_00 = 0x3CU;
    data->unk_02 = (u16) (0xFFDF & data->unk_02);
    self->state = 0xF;
    self->substate = 1;
    return;
  }
  if (((s32) temp_r0_2) <= 0x17)
  {
    temp_r0_3 = self->velX;
    self->velX = (s32) (temp_r0_3 - (temp_r0_3 >> 4));
    temp_r0_4 = self->velY;
    self->velY = (s32) (temp_r0_4 - (temp_r0_4 >> 4));
    temp_r0_5 = self->velZ;
    self->velZ = (s32) (temp_r0_5 - (temp_r0_5 >> 4));
  }
}

void Entity01_State13(struct Entity *self, struct Entity01Data *data)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  sub_08019618(self, (void *) data);
}

void Entity01_State14(struct Entity *self, struct Entity01Data *data)
{
  struct Sprite *temp_r1;
  temp_r1 = self->sprite;
  if ((((s8) temp_r1->unk_0C) == 7) && (((s32) data->unk_00) > 0x18))
  {
    sub_080345E4(temp_r1);
  }
  else
  {
    sub_080345F0(self->sprite);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  sub_08019618(self, data);
}

void Entity01_State15(struct Entity *self, struct Entity01Data *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) < 0)
  {
    self->state = (u8) self->substate;
  }
}

void Entity01_State16(struct Entity *self, struct Entity01Data *data)
{
  u8 *temp_r5;
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) data->unk_06);
  temp_r5 = M2C_FIELD(self->stats, void **, 0x20);
  sub_08025158((s32) data->unk_06);
  M2C_FIELD(temp_r5, s16 *, 0x1E) = 0xFFFF;
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

typedef struct { s32 x, y, z; } V3_0197A0;
typedef struct St_s0197A0 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_0197A0;
typedef struct Ent_s0197A0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0197A0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0197A0;
typedef struct Pb_s0197A0 { s16 f0; u16 f2; s16 f4, f6; u8 f8, f9; } Pb_0197A0;

void Entity01_Update(void *e) {
    V3_0197A0 v, w;
    s32 d;
    void *t;
    St_0197A0 *st;
    Pb_0197A0 *p = (Pb_0197A0 *) &((Ent_0197A0 *) e)->f44;
    if ((p->f2 & 0x8000) == 0) {
        t = sub_08024218(e, 0, &d);
        if (t) {
            sub_0804779C(t, d, 2, 1);
            if (sub_08024E94((u8 *) e) > 8) sub_08024D98((s32) e, (d + 4) & 7, 2, 1);
        }
    }
    gUnk_08250AAC[((Ent_0197A0 *) e)->f2]((u8 *) e, (u8 *) p);
    if (((Ent_0197A0 *) e)->f0 == 0) return;
    v.x = ((Ent_0197A0 *) e)->vx + ((Ent_0197A0 *) e)->ax;
    v.y = ((Ent_0197A0 *) e)->vy + ((Ent_0197A0 *) e)->ay;
    v.z = ((Ent_0197A0 *) e)->vz + ((Ent_0197A0 *) e)->az;
    w.x = 0;
    w.y = 0;
    w.z = 0;
    d = sub_08053200((u8 *) &w, (u8 *) &v, (u8 *) &w);
    if (sub_080511E0((s32) &((Ent_0197A0 *) e)->x, d) == 0) {
        ((Ent_0197A0 *) e)->x += v.x;
        ((Ent_0197A0 *) e)->y += v.y;
        ((Ent_0197A0 *) e)->z += v.z;
        p->f2 &= 0xFFFE;
    } else {
        p->f2 |= 1;
    }
    sub_08024DB8((s32) &((Ent_0197A0 *) e)->ax, 0x20);
    if (((s32 (*)(u8 *, u16)) sub_080244D4)((u8 *) e, p->f2 & 2)) p->f2 |= 2;
    else p->f2 &= 0xFFFD;
    if ((p->f2 & 0x8000) == 0) {
        st = ((Ent_0197A0 *) e)->st;
        if (st->f2C) st->f2C--;
        if (st->f0 <= 0) {
            ((Ent_0197A0 *) e)->f2 = 16;
            st->f2C = 0;
            p->f2 |= 0x8000;
        }
        if (((Ent_0197A0 *) e)->flags & 0x80000) {
            p->f2 |= 0x8000;
            sub_080009A0((u8 *) e);
        }
    }
}
