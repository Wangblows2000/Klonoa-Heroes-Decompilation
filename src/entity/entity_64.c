#include "global.h"

void *sub_080110F0(s32 arg0, struct Entity *arg1, u8 *arg2, s32 arg3)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r1;
  temp_r0 = sub_08024648(0x6B, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A80;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 3);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) arg1->posX;
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) arg1->posY;
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) arg1->posZ;
  M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) M2C_FIELD(arg2, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg2, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(arg2, s32 *, 8);
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, u16 *, 2) = (u16) (0x2000 | M2C_FIELD(temp_r1, u16 *, 2));
  M2C_FIELD(temp_r1, void **, 8) = arg1;
  M2C_FIELD(temp_r1, s8 *, 6) = (s8) arg3;
  M2C_FIELD(temp_r0, s8 *, 2) = 2;
  M2C_FIELD(temp_r0, s8 *, 3) = 4;
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  sub_08024D20((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return (void *) temp_r0;
}

void *sub_080111BC(s32 arg0, struct Entity *arg1)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r1;
  temp_r0 = sub_08024648(0x3F, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A80;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) arg1->posX;
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) arg1->posY;
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) arg1->posZ;
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, s16 *, 2) = 0x2000;
  M2C_FIELD(temp_r1, s8 *, 5) = 0;
  M2C_FIELD(temp_r1, void **, 8) = arg1;
  M2C_FIELD(temp_r0, s8 *, 2) = 3;
  M2C_FIELD(temp_r0, s8 *, 3) = 2;
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(arg1->stats, u16 *, 0);
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  sub_08024D20((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return (void *) temp_r0;
}

void *sub_0801127C(s32 arg0, struct Entity *arg1, s32 arg2)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r1;
  temp_r0 = sub_08024648(0x3F, arg0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A80;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) arg1->posX;
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) arg1->posY;
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) arg1->posZ;
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, u16 *, 2) = (u16) (0x2000 | M2C_FIELD(temp_r1, u16 *, 2));
  M2C_FIELD(temp_r1, void **, 8) = arg1;
  M2C_FIELD(temp_r1, s8 *, 6) = (s8) arg2;
  M2C_FIELD(temp_r0, s8 *, 2) = 4;
  M2C_FIELD(temp_r0, s8 *, 3) = 2;
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(arg1->stats, u16 *, 0);
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  sub_08024D20((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  return (void *) temp_r0;
}

void sub_08011344(u8 *arg0)
{
  u16 m[4];
  s32 c;
  if (M2C_FIELD(arg0, s32 *, 0x50) != 0x100)
  {
    ((void (*)(s16, s16, void *)) sub_08006C18)(M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x50), m);
    c = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(m[0], m[1], m[2], m[3]);
    sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), c, 0);
    sub_080357C8(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
  else
  {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void *sub_080113AC(u8 *arg0, u8 *arg1, s32 arg2)
{
  s32 temp_r0;
  if (arg2 == 1)
  {
    temp_r0 = sub_08024648(0x64, 0);
  }
  else
  {
    temp_r0 = sub_08024648(0xA9, 0);
  }
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x64);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, u8 *, 0x2F) = 0U;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 2;
  M2C_FIELD(temp_r0, s32 *, 0x48) = 0x12C;
  M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x50) = 0x100;
  if (arg2 == 1)
  {
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
    sub_080410D0((void *) temp_r0, 0x10, 0x10);
    sub_080346A0((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 2);
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08011344;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
  }
  else
  {
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 2);
    sub_080410D0((void *) temp_r0, 0x18, 0x10);
    sub_080346A0((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 2);
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A98;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
  }
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity64_Update(struct Entity *self)
{
  s32 tmp;
  if ((ENTITY_DATA(self, Entity64Data)->unk_00 == 2) && (sub_08024218(self, 1, &tmp) != 0))
  {
    self->velX = (self->velZ = 0);
    ENTITY_DATA(self, Entity64Data)->unk_00 -= 1;
    sub_080347BC((s32) self->sprite, self->direction, 0);
  }
  if (sub_08006ED4(self->posX + self->velX, self->posZ + self->velZ) == 0)
  {
    self->posX += self->velX;
    self->posZ += self->velZ;
  }
  else
  {
    if (ENTITY_DATA(self, Entity64Data)->unk_00 == 2)
    {
      ENTITY_DATA(self, Entity64Data)->unk_00 = 1;
      sub_080347BC((s32) self->sprite, self->direction, 0);
    }
  }
  if ((M2C_FIELD(self->stats, s16 *, 0) <= 0) && (ENTITY_DATA(self, Entity64Data)->unk_00 == 2))
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 = 1;
    sub_080347BC((s32) self->sprite, self->direction, 0);
  }
  ENTITY_DATA(self, Entity64Data)->unk_04 -= 1;
  if ((ENTITY_DATA(self, Entity64Data)->unk_04 <= 0) && (ENTITY_DATA(self, Entity64Data)->unk_00 == 2))
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 = 1;
    sub_080347BC((s32) self->sprite, self->direction, 0);
  }
  if ((ENTITY_DATA(self, Entity64Data)->unk_00 == 1) && (sub_08034824(self->sprite) != 0))
  {
    ENTITY_DATA(self, Entity64Data)->unk_00 -= 1;
  }
  if (ENTITY_DATA(self, Entity64Data)->unk_00 == 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
  else
  {
    ENTITY_DATA(self, Entity64Data)->unk_08 = (ENTITY_DATA(self, Entity64Data)->unk_08 + 6) & 0xFF;
    ENTITY_DATA(self, Entity64Data)->unk_0C = ((gUnk_0806A82C[ENTITY_DATA(self, Entity64Data)->unk_08 & 0xFF] >> 4) / 8) + 0xE0;
  }
}
