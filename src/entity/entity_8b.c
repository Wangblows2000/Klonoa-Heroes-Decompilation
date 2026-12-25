#include "global.h"

void sub_08000704(u8 *arg0)
{
  u16 m[4];
  s32 s = M2C_FIELD(arg0, s32 *, 0x50);
  if (s > 0)
  {
    if (s < 256)
    {
      s32 t;
      sub_08006C18(s, 0x100, m);
      t = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(m[0], m[1], m[2], m[3]);
      sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), t, 0);
      sub_080357C8(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
    }
    else
    {
      sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

s32 sub_08000770(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r1 = M2C_FIELD(arg0, s16 *, 4) - gUnk_03005F60.unk_62;
  if ((temp_r1 >= (-0x30)) && (temp_r1 <= ((s32) (gUnk_03003670.unk_E4 + 0x30))))
  {
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 6) - gUnk_03005F60.unk_64;
    if ((temp_r1_2 >= (-0x30)) && (temp_r1_2 <= ((s32) (gUnk_03003670.unk_E6 + 0x30))))
    {
      return 1;
    }
  }
  return 0;
}

void *sub_080007D0(u8 *arg0)
{
  s16 temp_r0_2;
  u8 *temp_r0;
  if (sub_08000770(arg0) != 0)
  {
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0);
    if ((((((temp_r0_2 != 0x46) && (temp_r0_2 != 0x23)) && (temp_r0_2 != 0x24)) && (temp_r0_2 != 0x25)) && (temp_r0_2 != 0x33)) && (temp_r0_2 != 0x34))
    {
      temp_r0 = sub_08024888(0x8B, 0x8B);
      if (temp_r0 != 0)
      {
        M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08000704;
        M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 4) << 8);
        M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s8 *, 3) << 8);
        M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 8);
        M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
        M2C_FIELD(temp_r0, void **, 0x38) = arg0;
        M2C_FIELD(temp_r0, s8 *, 2) = 1;
        return temp_r0;
      }
    }
  }
  return (void *) sub_08027C6C((s16 *) arg0);
}

void Entity8B_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity8BData)->unk_0C + 0x10;
  ENTITY_DATA(self, Entity8BData)->unk_0C = temp_r0;
  if (temp_r0 > 0xFF)
  {
    ENTITY_DATA(self, Entity8BData)->unk_0C = 0x100;
    self->state = 2;
  }
}

void Entity8B_State2(struct Entity *self)
{
  struct Stats *s;
  u8 *r;
  sub_08024B10(self, 238);
  s = self->stats;
  r = (u8 *) sub_08027C6C(s);
  if (r == 0)
  {
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
    sub_08027C6C(s);
  }
  else
  {
    s32 y;
    M2C_FIELD(self, u8 **, 0x44) = r;
    y = M2C_FIELD(r, s32 *, 8) + 0x1000;
    M2C_FIELD(self, s32 *, 0x4C) = y;
    M2C_FIELD(self, s32 *, 0x50) = 0x400;
    self->velY = 0x100;
    self->accelY = -8;
    ((u8 *) self)[2] = 3;
    M2C_FIELD(r, s32 *, 8) = y;
    M2C_FIELD(r, u32 *, 0x30) |= 0x80;
    M2C_FIELD(r, u32 *, 0x30) |= 0x80000000;
    if (M2C_FIELD(self, u8 ***, 0x48))
    {
      *M2C_FIELD(self, u8 ***, 0x48) = r;
    }
  }
}

void Entity8B_State3(struct Entity *self)
{
  s32 v1;
  s32 v0;
  u8 *temp_r4;
  temp_r4 = ENTITY_DATA(self, Entity8BData)->unk_00;
  ENTITY_DATA(self, Entity8BData)->unk_0C = (s32) (ENTITY_DATA(self, Entity8BData)->unk_0C - 0x10);
  ENTITY_DATA(self, Entity8BData)->unk_08 = ENTITY_DATA(self, Entity8BData)->unk_08 + self->velY;
  self->velY = (s32) (self->velY + self->accelY);
  if (0 >= ENTITY_DATA(self, Entity8BData)->unk_08)
  {
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    v0 = 0x80;
    v1 = M2C_FIELD(temp_r4, s32 *, 0x30);
    M2C_FIELD(temp_r4, s32 *, 0x30) = (s32) ((v1 & (~v0)) & 0x7FFFFFFF);
    self->state = 4;
    return;
  }
  M2C_FIELD(temp_r4, s32 *, 8) = ENTITY_DATA(self, Entity8BData)->unk_08;
}

void Entity8B_State4(struct Entity *self)
{
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

extern void (*const gUnk_0824FFD4_000928[])(u8 *arg0) __asm__("gUnk_0824FFD4");

void Entity8B_Update(struct Entity *self)
{
  gUnk_0824FFD4_000928[((u8 *) self)[2]](self);
}
