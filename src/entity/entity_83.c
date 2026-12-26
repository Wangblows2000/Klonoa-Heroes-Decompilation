#include "global.h"

void *sub_0801CD28(s32 arg0, s32 arg1)
{
  s32 v0;
  u8 *temp_r0;
  v0 = arg0;
  temp_r0 = sub_0801CB74(0x82, (void *) v0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 2);
  sub_080410D0(temp_r0, 8, 8);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & (-0x800001)) | 0x400000);
  return temp_r0;
}

typedef struct { s32 x, y, z; } V3_01CD78;
typedef struct Ent_s01CD78 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01CD78;

void sub_0801CD78(s32 arg0, void *e, s32 dir) {
    V3_01CD78 v;
    s32 d;
    u16 *o = (u16 *) ((Ent_01CD78 *) e)->f48;
    if (*o == 0x7603) {
        d = sub_08053200((u8 *) &((Ent_01CD78 *) e)->x, (u8 *) (o + 2), (u8 *) &v);
        if (dir == d || dir == ((d + 1) & 7) || dir == ((d - 1) & 7)) {
            d = sub_08006C50((u8 *) &((Ent_01CD78 *) e)->x, (u8 *) (o + 2));
            ((Ent_01CD78 *) e)->vx = (gUnk_0806A82C[(d + 0x40) & 0xFF] >> 4) * 4;
            ((Ent_01CD78 *) e)->vy = 0x180;
            ((Ent_01CD78 *) e)->vz = (gUnk_0806A82C[d & 0xFF] >> 4) * 4;
            ((Ent_01CD78 *) e)->f4C |= 0x10000;
            sub_080345F0(((Ent_01CD78 *) e)->spr);
            return;
        }
    }
    ((Ent_01CD78 *) e)->f4C |= 0x10000;
    sub_08027B50(dir, &((Ent_01CD78 *) e)->vx, 4, 1);
    ((Ent_01CD78 *) e)->vy = 0x180;
    sub_080345F0(((Ent_01CD78 *) e)->spr);
}

void *sub_0801CE2C(u8 *arg0, struct Entity *arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(0x83, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A98;
  M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = sub_0801CD78;
  sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x81);
  sub_080346B0((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  sub_08034680((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x14) = 0x800;
  M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0x1E;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  m4aSongNumStart(0xFE);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x96);
  }
  return (void *) temp_r0;
}

void Entity83_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity83Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity83Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity83_State2(struct Entity *self)
{
  s32 r;
  s32 v;
  u8 *t = sub_08006604(self, 0xB504);
  if (t != 0)
  {
    self->posX = M2C_FIELD(t, s32 *, 0x4);
    self->posZ = M2C_FIELD(t, s32 *, 0xC);
  }
  else
  {
    self->posX = self->posX - (0x1000 - (sub_08054DF8() & 0x1FFF));
    self->posZ = self->posZ - (0x1000 - (sub_08054DF8() & 0x1FFF));
  }
  if (sub_08054DF8() & 7)
  {
    self->velX = (sub_08054DF8() & 0x3FF) + (-0x200);
    self->velY = -0x800;
    self->velZ = (sub_08054DF8() & 0x3FF) + (-0x200);
  }
  else
  {
    self->velX = 0;
    self->velY = -0x800;
    self->velZ = 0;
  }
  ENTITY_DATA(self, Entity83Data)->unk_00 = 0x258;
  self->state += 2;
  sub_080347BC((s32) self->sprite, self->direction, 5);
}

void Entity83_State3(struct Entity *None)
{
}

void Entity83_State4(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity83Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity83Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity83_State5(struct Entity *self)
{
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

s32 sub_0801CFC4(u8 *arg0, u8 *arg1)
{
  s32 temp_r5;
  s32 temp_r0;
  s32 temp_r2;
  u8 temp_r0_2;
  u8 *temp_r1;
  temp_r2 = (M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) >> 8;
  temp_r0 = (M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) >> 8;
  if (((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) <= 0x3FF)
  {
    temp_r1 = M2C_FIELD(arg0, void **, 0x38);
    temp_r5 = M2C_FIELD(temp_r1 + 0x10, s16 *, 0xa);
    M2C_FIELD(temp_r1, s16 *, 0x1A) = M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0x1A);
    temp_r0_2 = M2C_FIELD(sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 3, 0), u8 *, 1);
    if ((temp_r0_2 == 0x76) || (temp_r0_2 == 0x89))
    {
      return 1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x1A) = temp_r5;
    goto block_5;
  }
  block_5:
  return 0;

}

typedef struct { s32 x, y, z; } V3_01D028;
typedef struct St_s01D028 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_01D028;
typedef struct Ent_s01D028 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01D028 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01D028;

void Entity83_Update(void *e) {
    V3_01D028 v, u, w;
    s32 d, r, n;
    void *t;
    Ent_01D028 *o = (Ent_01D028 *) ((Ent_01D028 *) e)->f48;
    if (*(u16 *) o != 0x7603) {
        Entity83_State5((u8 *) e);
        return;
    }
    t = sub_08024218(e, (((u32) ((Ent_01D028 *) e)->f4C >> 3) & 1) == 0, &d);
    if (t) {
        sub_0804779C(t, d, 2, 1);
        sub_08024D84((s32) e, (d + 4) & 7, 1, 1);
        ((Ent_01D028 *) e)->f50 = 16;
        ((Ent_01D028 *) e)->f4C |= 8;
    } else {
        ((Ent_01D028 *) e)->f4C &= ~8;
    }
    gUnk_08250CA4[((Ent_01D028 *) e)->f2]((u8 *) e);
    if (((Ent_01D028 *) e)->f0 == 0) return;
    w.x = ((Ent_01D028 *) e)->vx + ((Ent_01D028 *) e)->ax;
    w.z = ((Ent_01D028 *) e)->vz + ((Ent_01D028 *) e)->az;
    d = sub_08007A34((u8 *) &w);
    sub_08027B50(d, &v, 16, 1);
    v.x += ((Ent_01D028 *) e)->x + w.x;
    v.z += ((Ent_01D028 *) e)->z + w.z;
    r = sub_08006E9C(v.x, v.z);
    if (r == 0) {
        ((Ent_01D028 *) e)->x += w.x;
        ((Ent_01D028 *) e)->z += w.z;
        ((Ent_01D028 *) e)->f4C &= ~1;
    } else {
        ((Ent_01D028 *) e)->f4C |= 1;
        if (((Ent_01D028 *) e)->f4C & 0x10000) {
            v.x >>= 8;
            v.z >>= 8;
            d = ((u8 (*)(s32, s32, u32)) sub_08006ACC)((s32) &v, d, r);
            n = Sqrt(((Ent_01D028 *) e)->vx * ((Ent_01D028 *) e)->vx + ((Ent_01D028 *) e)->vz * ((Ent_01D028 *) e)->vz);
            sub_08027B50(d, &u, n, 0x100);
            ((Ent_01D028 *) e)->vx = u.x;
            ((Ent_01D028 *) e)->vz = u.z;
            sub_08024B10((u8 *) e, 0x100);
        }
    }
    ((Ent_01D028 *) e)->y += ((Ent_01D028 *) e)->vy;
    ((Ent_01D028 *) e)->vy -= 0x10;
    if (((Ent_01D028 *) e)->y <= 0) {
        ((Ent_01D028 *) e)->y = 0;
        if (((Ent_01D028 *) e)->f4C & 0x10000) ((Ent_01D028 *) e)->vy = -(((Ent_01D028 *) e)->vy / 2);
        else ((Ent_01D028 *) e)->vy = -(((Ent_01D028 *) e)->vy / 8);
        ((Ent_01D028 *) e)->vx >>= 1;
        ((Ent_01D028 *) e)->vz >>= 1;
        if (((Ent_01D028 *) e)->vy <= 31) {
            ((Ent_01D028 *) e)->vx = ((Ent_01D028 *) e)->vy = ((Ent_01D028 *) e)->vz = 0;
            ((Ent_01D028 *) e)->f4C &= 0xFFFEFFFF;
            sub_080345E4(((Ent_01D028 *) e)->spr);
        } else {
            sub_08024B10((u8 *) e, 0xFF);
        }
    }
    if (((Ent_01D028 *) e)->f50 > 0) {
        if (((Ent_01D028 *) e)->f50 <= 15) {
            ((Ent_01D028 *) e)->ax -= ((Ent_01D028 *) e)->ax >> 4;
            ((Ent_01D028 *) e)->ay -= ((Ent_01D028 *) e)->ay >> 4;
            ((Ent_01D028 *) e)->az -= ((Ent_01D028 *) e)->az >> 4;
        }
        ((Ent_01D028 *) e)->f50--;
    } else {
        ((Ent_01D028 *) e)->ax = 0;
        ((Ent_01D028 *) e)->ay = 0;
        ((Ent_01D028 *) e)->az = 0;
    }
    if ((((Ent_01D028 *) e)->f4C & 0x10000) && sub_0801CFC4((u8 *) e, (u8 *) o)) {
        sub_08007B04((u8 *) &((Ent_01D028 *) e)->x, 0x100);
        ((Ent_01D028 *) e)->f2 = 5;
    }
    if (((Ent_01D028 *) e)->f2 > 2 && ((Ent_01D028 *) e)->f44 <= 59) {
        if (((Ent_01D028 *) e)->f44 & 2) ((Ent_01D028 *) e)->cb = sub_08024A98;
        else ((Ent_01D028 *) e)->cb = 0;
    }
}
