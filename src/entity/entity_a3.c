#include "global.h"

void *sub_0800B9C8(struct Entity *self, s32 arg1)
{
  s8 var_r0;
  u8 *temp_r0;
  u8 *temp_r6;
  temp_r0 = sub_08024654(0xA3, 0, 1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  sub_080410D0(temp_r0, 0x20, 0x10);
  sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
  temp_r6 = temp_r0 + 0x44;
  M2C_FIELD(temp_r6, void **, 8) = self;
  M2C_FIELD(temp_r6, u8 *, 4) = sub_080066A8((s32) self->direction);
  M2C_FIELD(temp_r0, s16 *, 0x44) = 0x168;
  if (arg1 == 0)
  {
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 7);
    var_r0 = 1;
  }
  else
  {
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 8);
    var_r0 = 0xFF;
  }
  M2C_FIELD(temp_r6, s8 *, 5) = var_r0;
  sub_08027B50((s32) self->direction, temp_r0 + 4, 0x10, 1);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + self->posX);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(temp_r0, s32 *, 8) + self->posY);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xC) + self->posZ);
  sub_08027B50((s32) self->direction, temp_r0 + 0x10, 2, 1);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (sub_08025044() != 0)
  {
    sub_08024164(temp_r0, 0x78);
  }
  return temp_r0;
}

void EntityA3_State0(struct Entity *None)
{
}

void EntityA3_State1(struct Entity *a, struct EntityA3Data *b)
{
  s32 v[3];
  if (b->unk_02 & 1)
  {
    sub_08027B50(sub_08007A34(((u8 *) a) + 16), v, 24, 1);
    v[0] += a->velX;
    v[2] += a->velZ;
    ((u8 *) b)[4] = sub_08007718(((u8 *) a) + 4, v, ((u8 *) b)[4]);
  }
  else
  {
    if (b->unk_02 & 8)
    {
      ((u8 *) b)[4] = sub_08006718(a) - 0x80;
    }
  }
  ((u8 *) b)[4] += ((u8 *) b)[5];
  a->velX = (gUnk_0806A82C[(((u8 *) b)[4] + 0x40) & 0xFF] >> 4) * 2;
  a->velZ = (gUnk_0806A82C[((u8 *) b)[4]] >> 4) * 2;
  if (M2C_FIELD(b->unk_08, u8 *, 0x4B) == 4)
  {
    b->unk_02 |= 0x200;
    ((u8 *) a)[2]++;
  }
}

extern u16 gUnk_0806A82C_00BB5C[] __asm__("gUnk_0806A82C");

void EntityA3_State2(struct Entity *self, struct EntityA3Data *data)
{
  u8 *t = data->unk_08;
  s32 x = (self->posX - M2C_FIELD(t, s32 *, 4)) >> 8;
  s32 z = (self->posZ - M2C_FIELD(t, s32 *, 12)) >> 8;
  s32 a;
  if (((x * x) + (z * z)) <= 255)
  {
    ((u8 *) self)[2]++;
  }
  else
  {
    a = sub_08006C50(((u8 *) self) + 4, t + 4);
    self->velX = (((s16) gUnk_0806A82C_00BB5C[(a + 0x40) & 0xFF]) >> 4) * 2;
    self->velZ = (((s16) gUnk_0806A82C_00BB5C[a & 0xFF]) >> 4) * 2;
  }
}

void EntityA3_State3(struct Entity *self, struct EntityA3Data *data)
{
  u8 *temp_r1;
  temp_r1 = data->unk_08;
  M2C_FIELD(temp_r1, u8 *, 0x4E) = (u8) (M2C_FIELD(temp_r1, u8 *, 0x4E) - 1);
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

void EntityA3_Update(struct Entity *a)
{
  s32 v[3];
  u8 *q = ((u8 *) a) + 0x44;
  if (M2C_FIELD(M2C_FIELD(q, u8 **, 8), u16 *, 0) != 0x3903)
  {
    sub_080526B4((s32) a->stats);
    sub_080344B0((s32) a->sprite);
    sub_08052FE0(a);
    return;
  }
  if (sub_08024218(a, ((M2C_FIELD(q, u16 *, 2) >> 3) & 1) == 0, 0))
  {
    M2C_FIELD(q, u16 *, 2) |= 8;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFF7;
  }
  gUnk_0825042C[((u8 *) a)[2]](a, q);
  if (((u8 *) a)[0])
  {
    if (!(M2C_FIELD(q, u16 *, 2) & 0x200))
    {
      sub_08027B50(sub_08007A34(((u8 *) a) + 16), v, 24, 1);
      if (sub_08006ED4((a->posX + a->velX) + v[0], (a->posZ + a->velZ) + v[2]) == 0)
      {
        a->posX += a->velX;
        a->posZ += a->velZ;
        M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
      }
      else
      {
        M2C_FIELD(q, u16 *, 2) |= 1;
      }
    }
    else
    {
      a->posX += a->velX;
      a->posZ += a->velZ;
    }
    if (M2C_FIELD(a->stats, s16 *, 0) <= 0)
    {
      EntityA3_State3(a, q);
    }
  }
}
