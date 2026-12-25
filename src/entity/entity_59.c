#include "global.h"

void sub_080135D8(s32 arg0, u8 *arg1, s32 arg2)
{
  sub_08024D84((s32) arg1, arg2, 3, 1);
  M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0) = 1;
  M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0x2C) = 0;
}

s32 sub_080135FC(struct Entity *self, struct Entity *arg1, s32 arg2, s32 arg3)
{
  u8 t[5];
  s32 id;
  u8 *p;
  memcpy(t, gUnk_0806834C, 5);
  if (arg3 == 0)
  {
    p = (u8 *) sub_08024648(89, 0);
  }
  else
  {
    p = (u8 *) sub_08024648(157, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
  M2C_FIELD(p, void (**)(s32, u8 *, s32), 0x40) = sub_080135D8;
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, t[arg2]);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  switch (arg2)
  {
    case 0:

    case 1:

    default:
      sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 2);
      sub_080410D0(p, 4, 4);
      sub_080241B8(p, 6);
      break;

    case 2:

    case 3:
      sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 3);
      sub_080410D0(p, 8, 8);
      sub_080241B8(p, 7);
      break;

    case 4:

    case 5:
      sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 3);
      sub_080410D0(p, 16, 16);
      sub_080241B8(p, 8);
      break;

  }

  M2C_FIELD(p, s32 *, 4) = arg1->posX;
  M2C_FIELD(p, s32 *, 8) = arg1->posY;
  M2C_FIELD(p, s32 *, 0xC) = arg1->posZ;
  M2C_FIELD(p, u8 *, 0x2F) = 0;
  M2C_FIELD(p, s32 *, 0x44) = self;
  M2C_FIELD(p, u8 **, 0x48) = arg1;
  M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0) = 1;
  M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0x2C) = 0;
  if (arg2 != 0)
  {
    sub_080135FC(self, p, arg2 - 1, arg3);
  }
  if (sub_08025044() != 0)
  {
    sub_08024164(p, 0x78);
  }
  return (s32) p;
}

void Entity59_Update(struct Entity *self)
{
  s32 v[3];
  s32 d[3];
  s32 tmp;
  s32 k;
  u8 *a = ENTITY_DATA(self, Entity59Data)->unk_00;
  u8 *b = ENTITY_DATA(self, Entity59Data)->unk_04;
  u8 *bq = b + 0x44;
  if (M2C_FIELD(bq, u16 *, 2) & 0x8000)
  {
    ENTITY_DATA(self, Entity59Data)->unk_08 |= 0x4000;
  }
  if (!(ENTITY_DATA(self, Entity59Data)->unk_08 & 0xC000))
  {
    if (sub_08024218(self, (ENTITY_DATA(self, Entity59Data)->unk_08 & 0x20) == 0, &tmp) != 0)
    {
      sub_08024D84((s32) self, tmp, 1, 1);
      ENTITY_DATA(self, Entity59Data)->unk_08 |= 0x20;
    }
    else
    {
      ENTITY_DATA(self, Entity59Data)->unk_08 &= ~0x20;
    }
  }
  v[0] = self->velX + self->accelX;
  v[2] = self->velZ + self->accelZ;
  self->posX += ((M2C_FIELD(b, s32 *, 4) - self->posX) / 32) + v[0];
  self->posZ += ((M2C_FIELD(b, s32 *, 0xC) - self->posZ) / 32) + v[2];
  d[0] = M2C_FIELD(b, s32 *, 4) - self->posX;
  d[2] = M2C_FIELD(b, s32 *, 0xC) - self->posZ;
  if (sub_080077F4(d, 0x1000) > 0x1000)
  {
    self->posX = M2C_FIELD(b, s32 *, 4) - d[0];
    self->posZ = M2C_FIELD(b, s32 *, 0xC) - d[2];
  }
  sub_08007840(((u8 *) self) + 0x1C, 0x800, 0x20);
  k = 0;
  if (M2C_FIELD(a, u8 *, 0) != 3)
  {
    k = 1;
  }
  else
  {
    if ((M2C_FIELD(a, u8 *, 1) != 0x3E) && (M2C_FIELD(a, u8 *, 1) != 0x9A))
    {
      k = 1;
    }
    else
    {
      if (M2C_FIELD(a, u8 *, 0x4B) == 0)
      {
        k = 2;
      }
    }
  }
  if (k != 0)
  {
    if ((sub_08025044() == 0) && (k == 1))
    {
      sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), self->type);
    }
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}
