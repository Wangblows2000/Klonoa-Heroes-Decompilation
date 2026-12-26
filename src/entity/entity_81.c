#include "global.h"

typedef struct { s32 x, y, z; } V3_01CB74;
typedef struct Ent_s01CB74 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01CB74;

void *sub_0801CB74(s32 arg0, void *pos, s32 arg2) {
    Ent_01CB74 *e;
    s32 a, r, s;
    e = (Ent_01CB74 *) sub_08024648(arg0, 0);
    if (e == 0) return 0;
    e->cb = sub_08024A98;
    sub_08034CB0((s32) e->spr, 0x81);
    sub_080346A0(e->spr, 1);
    e->x = ((V3_01CB74 *) pos)->x;
    e->y = ((V3_01CB74 *) pos)->y;
    e->z = ((V3_01CB74 *) pos)->z;
    a = sub_080066A8(arg2) + sub_08054DF8() % 64;
    r = a - 0x20;
    s = (sub_08054DF8() & 0x100) + 0x200;
    e->vx += (gUnk_0806A82C[(a + 0x20) & 0xFF] >> 4) * s >> 8;
    e->vy = 0;
    e->vz += (gUnk_0806A82C[r & 0xFF] >> 4) * s >> 8;
    e->f44 = 0;
    e->f48 = arg2;
    if (sub_08025044()) sub_08024164((u8 *) e, 0x96);
    return e;
}

void *sub_0801CC4C(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_0801CB74(0x81, (void *) arg0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (((s32) (7 & sub_08054DF8())) <= 3)
  {
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
    sub_080410D0(temp_r0, 8, 8);
  }
  else
  {
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
    sub_080410D0(temp_r0, 4, 8);
  }
  return temp_r0;
}

void Entity81_Update(struct Entity *self)
{
  struct Stats *temp_r1_2;
  s32 temp_r0_2;
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = sub_08024218(self, 1, 0);
  if (temp_r0 != 0)
  {
    sub_0804779C(temp_r0, ENTITY_DATA(self, Entity81Data)->unk_04, 3, 1);
    goto block_3;
  }
  temp_r0_2 = self->posX + self->velX;
  self->posX = temp_r0_2;
  self->posY = (s32) (self->posY + self->velY);
  temp_r1 = self->posZ + self->velZ;
  self->posZ = temp_r1;
  if (sub_08006ED4(temp_r0_2, temp_r1) != 0)
  {
    block_3:
    sub_080526B4((s32) self->stats);

    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
    return;
  }
  temp_r1_2 = self->stats;
  if (((s32) temp_r1_2->unk_00) <= 0)
  {
    sub_080526B4((s32) temp_r1_2);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}
