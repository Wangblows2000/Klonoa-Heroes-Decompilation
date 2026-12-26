#include "global.h"

void Entity1F_State0(struct Entity *None)
{
}

s32 sub_080049EC(s32 arg0, u8 *arg1)
{
  s32 sp0[3];
  u8 *temp_r0;
  u8 *temp_r5;
  temp_r0 = sub_08006590((void *) arg0, sub_08024E9C((void *) arg0));
  if (temp_r0 != 0)
  {
    if (sub_08024E94((void *) arg0) <= 8)
    {
      return 1;
    }
    temp_r5 = temp_r0 + 4;
    if (sub_0802451C((void *) arg0, temp_r5) == 0)
    {
      M2C_FIELD(arg1, s16 *, 4) = (s16) sub_080532FC(arg0 + 4, temp_r5, (u8 *) sp0);
      return 1;
    }
    goto block_5;
  }
  block_5:
  return 0;

}

typedef struct St_s004A3C { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_004A3C;
typedef struct Ent_s004A3C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s004A3C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_004A3C;
typedef struct Ps_s004A3C { s16 f0, f2, f4; } Ps_004A3C;

void Entity1F_State1(void *e, void *p) {
    ((Ps_004A3C *) p)->f2 &= ~0x40;
    if (sub_08024E94((u8 *) e) <= 8) {
        if (((Ps_004A3C *) p)->f2 & 4) ((Ps_004A3C *) p)->f2 |= 0x10;
        if (sub_08024E94((u8 *) e) <= 7) {
            ((Ps_004A3C *) p)->f4 = sub_08024E94((u8 *) e) & 6;
            sub_080347BC((s32) ((Ent_004A3C *) e)->spr, ((Ent_004A3C *) e)->dir, 2);
            ((Ent_004A3C *) e)->f2 = 2;
            ((Ps_004A3C *) p)->f0 = 8;
        } else if (((Ps_004A3C *) p)->f2 & 0x10) {
            ((Ps_004A3C *) p)->f4 = sub_080066E8((s32) e);
            sub_080347BC((s32) ((Ent_004A3C *) e)->spr, ((Ent_004A3C *) e)->dir, 2);
            ((Ent_004A3C *) e)->f2 = 2;
            ((Ps_004A3C *) p)->f0 = 8;
        }
        return;
    }
    if (((Ps_004A3C *) p)->f2 & 1) {
        if (sub_08054DF8() & 1) ((Ps_004A3C *) p)->f4 = (((Ent_004A3C *) e)->dir + 2) & 6;
        else ((Ps_004A3C *) p)->f4 = (((Ent_004A3C *) e)->dir - 2) & 6;
        if ((((Ps_004A3C *) p)->f2 & 0x10) && sub_080244A8((s32) e, ((Ps_004A3C *) p)->f4)) ((Ps_004A3C *) p)->f4 = (((Ps_004A3C *) p)->f4 + 4) & 6;
    } else if (((Ps_004A3C *) p)->f2 & 0x10) {
        ((Ps_004A3C *) p)->f4 = sub_080066E8((s32) e);
    } else if (((Ps_004A3C *) p)->f2 & 2) {
        ((Ps_004A3C *) p)->f4 = sub_080242C8(e);
        ((Ps_004A3C *) p)->f2 |= 0x40;
    } else {
        ((Ps_004A3C *) p)->f4 = sub_08054DF8() & 6;
    }
    ((Ps_004A3C *) p)->f4 = sub_080243C0(((Ent_004A3C *) e)->dir, ((Ps_004A3C *) p)->f4, &((Ent_004A3C *) e)->x);
    if (((Ps_004A3C *) p)->f4 != ((Ent_004A3C *) e)->dir) {
        sub_080347BC((s32) ((Ent_004A3C *) e)->spr, ((Ent_004A3C *) e)->dir, 2);
        ((Ent_004A3C *) e)->f2 = 2;
        ((Ps_004A3C *) p)->f0 = 8;
        ((Ent_004A3C *) e)->vx = 0;
        ((Ent_004A3C *) e)->vy = 0;
        ((Ent_004A3C *) e)->vz = 0;
    } else {
        ((Ent_004A3C *) e)->f2 = 3;
    }
}

void Entity1F_State2(struct Entity *self, struct Entity1FData *data)
{
  u32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity1F_State3(struct Entity *self, struct Entity1FData *data)
{
  if (sub_08024E94(self) <= 8)
  {
    self->state = 1;
  }
  else
  {
    if (0x10 & data->unk_02)
    {
      sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 1);
      sub_08024DE0(((u8 *) self) + 0x10);
      sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
    }
    else
    {
      sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 2);
      sub_080347BC((s32) self->sprite, self->direction, 6);
      sub_08024DE0(0x10 + ((u8 *) self));
      data->unk_00 = (s16) sub_08024E28((0x3F & sub_08054DF8()) + 0x3C);
    }
    self->state = 4;
  }
}

void Entity1F_State4(struct Entity *self, struct Entity1FData *data)
{
  if (data->unk_02 & 1)
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (data->unk_02 & 0x10)
    {
      if (sub_080244A8((s32) self, data->unk_04))
      {
        ((u8 *) self)[2] = 1;
      }
    }
    else
    {
      if ((--M2C_FIELD(data, s16 *, 0)) <= 0)
      {
        ((u8 *) self)[2] = 1;
      }
      else
      {
        if (data->unk_02 & 4)
        {
          data->unk_02 |= 0x10;
          ((u8 *) self)[2] = 1;
        }
        else
        {
          if (data->unk_02 & 2)
          {
            if (!(data->unk_02 & 0x40))
            {
              ((u8 *) self)[2] = 1;
            }
          }
        }
      }
    }
  }
}

void Entity1F_State5(struct Entity *a, struct Entity1FData *b)
{
  s32 v[3];
  s32 i;
  s32 x;
  s32 z;
  s32 k;
  s32 d;
  u8 *s = a->stats;
  v[0] = a->posX;
  v[1] = a->posY + 0x800;
  v[2] = a->posZ;
  for (i = 0; i < 8; i++)
  {
    x = (sub_08054DF8() & 0x7F) - 0x3F;
    z = (sub_08054DF8() & 0x7F) - 0x3F;
    k = 80 - (sub_08054DF8() & 0x3F);
    if (k <= 15)
    {
      k = 16;
    }
    v[0] = a->posX + (x << 8);
    v[1] = a->posY;
    v[2] = a->posZ + (z << 8);
    ((void *(*)(void *a, void *b, s16 c, s16 d, s32 e, s32 f, void *g)) sub_0800E734)(((u8 *) a) + 4, v, k, k + 10, M2C_FIELD(s, s16 *, 20), M2C_FIELD(s, s16 *, 26), a);
  }

  d = a->direction;
  a->direction = sub_080066B8(a);
  sub_08024218(a, 1, 0);
  a->direction = d;
  sub_08007B04(((u8 *) a) + 4, 0x100);
  sub_08024B10(a, 185);
  b->unk_00 = 0;
  a->velX = (a->velY = (a->velZ = (a->accelX = (a->accelY = (a->accelZ = 0)))));
  sub_080347BC((s32) a->sprite, a->direction, 2);
  ((u8 *) a)[2] = 6;
}

void Entity1F_State6(struct Entity *self, struct Entity1FData *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}

void Entity1F_State7(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

typedef struct { s32 x, y, z; } V3_004DE0;
typedef struct St_s004DE0 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_004DE0;
typedef struct Ent_s004DE0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s004DE0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_004DE0;
typedef struct Pd_s004DE0 { s16 f0, f2; s32 f4; union { s32 f8; s8 b[4]; } u; s16 fC; } Pd_004DE0;

void Entity1F_Update(void *e) {
    V3_004DE0 v, w;
    s32 d;
    void *t;
    St_004DE0 *st;
    Pd_004DE0 *p = (Pd_004DE0 *) &((Ent_004DE0 *) e)->f44;
    if ((p->f2 & 0x8000) == 0) {
        t = sub_08024218(e, 0, &d);
        if (t) {
            sub_0804779C(t, d, 1, 1);
            if (sub_08024E94((u8 *) e) > 8) sub_08024D98((s32) e, (d + 4) & 7, 2, 1);
        }
    }
    gUnk_08250170[((Ent_004DE0 *) e)->f2](e, p);
    if (((Ent_004DE0 *) e)->f0 == 0) return;
    v.x = ((Ent_004DE0 *) e)->vx + ((Ent_004DE0 *) e)->ax;
    v.y = ((Ent_004DE0 *) e)->vy + ((Ent_004DE0 *) e)->ay;
    v.z = ((Ent_004DE0 *) e)->vz + ((Ent_004DE0 *) e)->az;
    w.x = 0;
    w.y = 0;
    w.z = 0;
    d = sub_08053200((u8 *) &w, (u8 *) &v, (u8 *) &w);
    if (sub_080511E0((s32) &((Ent_004DE0 *) e)->x, d) == 0) {
        ((Ent_004DE0 *) e)->x += v.x;
        ((Ent_004DE0 *) e)->y += v.y;
        ((Ent_004DE0 *) e)->z += v.z;
        p->f2 &= ~1;
    } else {
        p->f2 |= 1;
    }
    sub_08024DB8((s32) &((Ent_004DE0 *) e)->ax, 0x20);
    if ((p->f2 & 0x30) == 0x10 && --p->u.f8 <= 0) {
        p->f2 |= 0x20;
        ((Ent_004DE0 *) e)->f2 = 5;
    }
    if ((p->f2 & 0x10) == 0 && sub_080049EC((s32) e, (u8 *) p)) p->f2 |= 4;
    if (((s32 (*)(u8 *, s16)) sub_080244D4)((u8 *) e, p->f2 & 2)) p->f2 |= 2;
    else p->f2 &= ~2;
    if ((p->f2 & 0x8000) == 0) {
        st = ((Ent_004DE0 *) e)->st;
        if (st->f2C) st->f2C--;
        if (st->f0 <= 0) {
            st->f2C = 0;
            p->f2 &= 0x8000;
            ((Ent_004DE0 *) e)->f2 = 7;
        }
        if (((Ent_004DE0 *) e)->flags & 0x80000) {
            sub_080009A0((u8 *) e);
            p->f2 |= 0x8000;
        }
    }
}
