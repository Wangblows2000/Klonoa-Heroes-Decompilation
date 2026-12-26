#include "global.h"

void sub_0801D82C(void *arg0)
{
  u16 v[4];
  s32 b = ((s32 (*)(s32)) sub_08054F2C)(M2C_FIELD(arg0, u8 *, 0x17)) * 16;
  v[0] = sub_08054F80(b + 11, 1);
  v[1] = sub_08054F80(b + 12, 1);
  v[2] = sub_08054F80(b + 13, 1);
  sub_08054F94(b + 0x10B, v[2]);
  sub_08054F94(b + 0x10C, v[0]);
  sub_08054F94(b + 0x10D, v[1]);
}

void sub_0801D898(u8 *arg0)
{
  sub_08034CB0(M2C_FIELD(arg0, s32 *, 0), 0x78);
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 0, 1);
  M2C_FIELD(arg0, s32 *, 0x20) = 0xFFFFF500;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x28) = 0xC00;
  sub_08034CB0(M2C_FIELD(arg0, s32 *, 4), 0x77);
  sub_080347BC(M2C_FIELD(arg0, s32 *, 4), 0, 1);
  M2C_FIELD(arg0, s32 *, 0x2C) = 0x900;
  M2C_FIELD(arg0, s32 *, 0x30) = 0;
  M2C_FIELD(arg0, s32 *, 0x34) = 0xC00;
  M2C_FIELD(arg0, s32 *, 0x88) = 0x14;
}

typedef struct { s32 x, y, z; } V3_01D8E8;
typedef struct Gv_s01D8E8 { void *spr[2]; u8 p8[0x18]; V3_01D8E8 v[2]; u8 p38[0x50]; s32 f88; } Gv_01D8E8;

void sub_0801D8E8(void *g, void *a) {
    V3_01D8E8 v;
    s32 i;
    void **p = ((Gv_01D8E8 *) g)->spr;
    for (i = 0; i < 2; i++) {
        v.x = ((Gv_01D8E8 *) g)->v[i].x + ((V3_01D8E8 *) a)->x;
        v.y = ((Gv_01D8E8 *) g)->v[i].y + ((V3_01D8E8 *) a)->y;
        v.z = ((Gv_01D8E8 *) g)->v[i].z + ((V3_01D8E8 *) a)->z;
        sub_080350BC(*p++, &v, 0);
    }
    if (--((Gv_01D8E8 *) g)->f88 <= 0) {
        sub_0801D82C(((Gv_01D8E8 *) g)->spr[0]);
        sub_0801D82C(((Gv_01D8E8 *) g)->spr[1]);
        ((Gv_01D8E8 *) g)->f88 = 20;
    }
}

void sub_0801D968(void)
{
  gUnk_03003070.unk_01 = 0;
  sub_08064B94(0xC6);
}

void sub_0801D980(void)
{
  m4aSongNumStart(0xC6);
  gUnk_03003070.unk_01 = (u8) (((u8) gUnk_03003070.unk_01) + 1);
}

void sub_0801D998(void)
{
  gUnk_03003070.unk_01 = gUnk_03003070.unk_01 - 1;
  if (((s32) gUnk_03003070.unk_01) <= 0)
  {
    sub_08064B94(0xC6);
  }
}

void sub_0801D9B8(s32 arg0, u8 *arg1, s32 arg2)
{
  if (!(M2C_FIELD(arg1, s32 *, 0x4C) & 0x20))
  {
    sub_08024D98((s32) arg1, arg2, 2, 1);
  }
}

s32 sub_0801D9D8(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08006590((void *) arg0, sub_08024E9C((void *) arg0));
  if (((temp_r0 != 0) && (sub_080245E8(sub_080245B4((s32) temp_r0), 0) == 0)) && ((sub_08024E94((void *) arg0) <= 8) || (sub_0802451C((void *) arg0, temp_r0 + 4) == 0)))
  {
    return 1;
  }
  return 0;
}

typedef struct { s32 x, y, z; } V3_01DA20;
typedef struct St_s01DA20 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01DA20;
typedef struct Ent_s01DA20 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01DA20 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01DA20;
typedef struct Gm_s01DA20 { u8 p[0x134]; Ent_01DA20 *pl[3]; } Gm_01DA20;

void *sub_0801DA20(void *e) {
    V3_01DA20 v;
    s32 i, r, dx, dz, d, a, lim;
    Ent_01DA20 *t;
    r = sub_08024E9C((u8 *) e);
    r *= r;
    for (i = 0; i < 3; i++) {
        t = ((Gm_01DA20 *) ((u8 *) &gUnk_03003670))->pl[i];
        if (sub_080245E8(i, 0) == 0 && t->x > 0 && t->z > 0 && t->st->f0 > 0 && ((Ent_01DA20 *) e)->dir == sub_080532FC((u8 *) &((Ent_01DA20 *) e)->x, (u8 *) &t->x, (u8 *) &v)) {
            dx = (((Ent_01DA20 *) e)->x + ((s32 (*)[2]) &gUnk_080683E0)[((Ent_01DA20 *) e)->dir >> 1][0] - t->x) >> 8;
            dz = (((Ent_01DA20 *) e)->z + ((s32 (*)[2]) &gUnk_080683E0)[((Ent_01DA20 *) e)->dir >> 1][1] - t->z) >> 8;
            d = dx * dx + dz * dz;
            lim = 100;
            if (d < lim) {
                v.x = 0;
                v.y = 0;
                v.z = 0;
                sub_0803F5B0((u8 *) t, (u8 *) &v);
                return t;
            }
            if (d < r) {
                a = ArcTan2(dx, dz) >> 8;
                v.x = gUnk_0806A82C[(a + 0x40) & 0xFF] >> 4;
                v.y = 0;
                v.z = gUnk_0806A82C[a & 0xFF] >> 4;
                sub_0803F5B0((u8 *) t, (u8 *) &v);
            }
        }
    }
    return 0;
}

void *sub_0801DB48(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (sub_08024E94((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = sub_0801D9B8;
  }
  sub_080410D0((void *) temp_r0, 8, 0x10);
  sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 3);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (sub_08054DF8() & 6);
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  sub_0802463C();
  sub_0801D968();
  return (void *) temp_r0;
}

s32 Entity35_Spawn(struct Entity *self)
{
  return (s32) sub_0801DB48(self, 0x35);
}
