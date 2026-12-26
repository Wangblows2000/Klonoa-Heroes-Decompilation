#include "global.h"

void Entity21_State0(struct Entity *None)
{
}

void Entity21_State1(struct Entity *a, struct Entity21Data *b)
{
  b->unk_02 &= 0xFFBF;
  if (sub_08024E94(a) <= 8)
  {
    if (sub_08004F88(a, b))
    {
      ((u8 *) a)[2] = 5;
    }
    else
    {
      if (sub_08024E94(a) <= 7)
      {
        b->unk_04 = sub_08024E94(a) & 6;
      }
      else
      {
        b->unk_04 = sub_080066E8(a);
      }
      sub_080347BC((s32) a->sprite, a->direction, 2);
      ((u8 *) a)[2] = 2;
      b->unk_00 = 8;
    }
  }
  else
  {
    if (b->unk_02 & 1)
    {
      if (sub_08054DF8() & 1)
      {
        b->unk_04 = (a->direction + 2) & 6;
      }
      else
      {
        b->unk_04 = (a->direction - 2) & 6;
      }
    }
    else
    {
      if (b->unk_02 & 2)
      {
        b->unk_04 = sub_080242C8(a);
        b->unk_02 |= 0x40;
      }
      else
      {
        b->unk_04 = sub_080066E8(a);
      }
    }
    b->unk_04 = sub_080243C0(a->direction, b->unk_04, ((u8 *) a) + 4);
    if (b->unk_04 != a->direction)
    {
      sub_080347BC((s32) a->sprite, a->direction, 2);
      ((u8 *) a)[2] = 2;
      b->unk_00 = 8;
      a->velX = 0;
      a->velY = 0;
      a->velZ = 0;
    }
    else
    {
      ((u8 *) a)[2] = 3;
    }
  }
}

void Entity21_State2(struct Entity *self, struct Entity21Data *data)
{
  s32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
  }
  else
  {
    temp_r0 = ((u16) data->unk_00) - 1;
    data->unk_00 = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->unk_00 = 8U;
      self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
    }
  }
  if (sub_08004F88((s32) self, data) != 0)
  {
    self->state = 5;
  }
}

void Entity21_State3(struct Entity *self, struct Entity21Data *data)
{
  s8 var_r0;
  if (sub_08024E94(self) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 2);
    sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
    sub_08024DE0(((u8 *) self) + 0x10);
    data->unk_00 = (s16) sub_08024E28((0x7F & sub_08054DF8()) + 0x3C);
    var_r0 = 4;
  }
  self->state = var_r0;
}

void Entity21_State4(struct Entity *self, struct Entity21Data *data)
{
  data->unk_00 -= 1;
  if ((data->unk_02 & 1) || ((data->unk_02 & 0x42) == 2))
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (sub_08004F88((s32) self, data))
    {
      ((u8 *) self)[2] = 5;
    }
    else
    {
      if (data->unk_00 <= 0)
      {
        ((u8 *) self)[2] = 1;
      }
    }
  }
}

void Entity21_State5(struct Entity *self, struct Entity21Data *data)
{
  data->unk_00 = 8;
  data->unk_04 = 0;
  self->state = 6;
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  sub_080347BC((s32) self->sprite, (s32) self->direction, 2);
}

void Entity21_State6(struct Entity *self, struct Entity21Data *data)
{
  s32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 7;
    data->unk_00 = 0x5AU;
    sub_080347BC((s32) self->sprite, (s32) self->direction, 0);
    data->unk_0A &= 0xFD;
    return;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity21_State7(struct Entity *a, struct Entity21Data *b)
{
  s16 t = --b->unk_00;
  if (t == 30)
  {
    b->unk_0A |= 4;
    b->unk_02 |= 0x10;
    sub_08024B10(a, 175);
  }
  if (sub_08034824(a->sprite))
  {
    sub_080345E4(a->sprite);
  }
  if (b->unk_00 <= 0)
  {
    sub_080345F0(a->sprite);
    sub_080347BC((s32) a->sprite, a->direction, 2);
    ((u8 *) a)[2] = 1;
    b->unk_02 &= 0xFFEF;
    b->unk_02 &= 0xFFDF;
    b->unk_0A &= ~4;
    b->unk_08 = 0;
  }
}

void Entity21_State8(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

typedef struct { s32 x, y, z; } V3_005374;
typedef struct St_s005374 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_005374;
typedef struct Ent_s005374 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s005374 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_005374;
typedef struct Pf_s005374 { s16 f0; u16 f2; s32 f4; s16 f8; u8 fA, fB; Ent_005374 *fC; } Pf_005374;

void Entity21_Update(void *e) {
    V3_005374 v, w;
    s32 d, i, r;
    void *t;
    St_005374 *st;
    Pf_005374 *p = (Pf_005374 *) &((Ent_005374 *) e)->f44;
    if ((p->f2 & 0x8000) == 0) {
        t = sub_08024218(e, 0, &d);
        if (t) {
            sub_0804779C(t, d, 1, 2);
            if (sub_08024E94((u8 *) e) > 8) sub_08024D98((s32) e, (d + 4) & 7, 2, 1);
        }
    }
    gUnk_08250190[((Ent_005374 *) e)->f2]((u8 *) e, (u8 *) p);
    if (((Ent_005374 *) e)->f0 == 0) return;
    v.x = ((Ent_005374 *) e)->vx + ((Ent_005374 *) e)->ax;
    v.y = ((Ent_005374 *) e)->vy + ((Ent_005374 *) e)->ay;
    v.z = ((Ent_005374 *) e)->vz + ((Ent_005374 *) e)->az;
    w.x = 0;
    w.y = 0;
    w.z = 0;
    d = sub_08053200((u8 *) &w, (u8 *) &v, (u8 *) &w);
    if (sub_080511E0((s32) &((Ent_005374 *) e)->x, d) == 0) {
        ((Ent_005374 *) e)->x += v.x;
        ((Ent_005374 *) e)->y += v.y;
        ((Ent_005374 *) e)->z += v.z;
        p->f2 &= 0xFFFE;
    } else {
        p->f2 |= 1;
    }
    sub_08024DB8((s32) &((Ent_005374 *) e)->ax, 0x20);
    st = ((Ent_005374 *) e)->st;
    if ((p->f2 & 0x20) == 0) {
        p->f8++;
        if (p->f8 > 179) {
            p->f8 = 0;
            p->fA |= 2;
            r = sub_08054DF8() & 0xFF;
            for (i = 0; i < 4; i++, r += 0x40) {
                ((void * (*)(u8 *a, s32 b, s32 c, s32 d, s32 e)) sub_080055A0)((u8 *) e, r & 0xFF, 0x1000, st->f14, st->f1A);
            }
            p->f2 |= 0x20;
        }
    }
    if (((s32 (*)(u8 *, u16)) sub_080244D4)((u8 *) e, p->f2 & 2)) p->f2 |= 2;
    else p->f2 &= 0xFFFD;
    if ((p->f2 & 0x8000) == 0) {
        if (st->f2C) st->f2C--;
        if (st->f0 <= 0) {
            st->f2C = 0;
            p->fA = 0;
            ((Ent_005374 *) e)->f2 = 8;
            p->f2 |= 0x8000;
        }
        if (((Ent_005374 *) e)->flags & 0x80000) {
            sub_080009A0((u8 *) e);
            p->fA = 0;
            p->f2 |= 0x8000;
        }
    }
}
