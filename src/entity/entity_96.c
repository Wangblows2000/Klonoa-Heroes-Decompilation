#include "global.h"

void sub_0801D3E4(void *arg0)
{
  u16 v[4];
  s32 p[3];
  s32 c;
  s32 y = ((M2C_FIELD(arg0, s32 *, 12) >> 8) - (M2C_FIELD(arg0, s32 *, 8) >> 8)) - gUnk_03005F60.unk_64;
  if ((y >= (-64)) && (y <= (gUnk_03003670.unk_E6 + 64)))
  {
    v[0] = 0x80;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0x80;
    p[0] = M2C_FIELD(arg0, s32 *, 4);
    p[1] = M2C_FIELD(arg0, s32 *, 8);
    p[2] = M2C_FIELD(arg0, s32 *, 12) - 0x2000;
    c = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(v[0], v[1], v[2], v[3]);
    sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), c, 1);
    sub_080357C8(M2C_FIELD(arg0, void **, 0x34), p, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void sub_0801D474(void *arg0)
{
  u16 v[4];
  s32 p[3];
  s32 c;
  s32 y = ((M2C_FIELD(arg0, s32 *, 12) >> 8) - (M2C_FIELD(arg0, s32 *, 8) >> 8)) - gUnk_03005F60.unk_64;
  if ((y >= (-64)) && (y <= (gUnk_03003670.unk_E6 + 64)))
  {
    v[0] = 0xC0;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0xC0;
    p[0] = M2C_FIELD(arg0, s32 *, 4);
    p[1] = M2C_FIELD(arg0, s32 *, 8);
    p[2] = M2C_FIELD(arg0, s32 *, 12) - 0x1400;
    c = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(v[0], v[1], v[2], v[3]);
    sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), c, 1);
    sub_080357C8(M2C_FIELD(arg0, void **, 0x34), p, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void *sub_0801D504(s32 *arg0, s32 arg1)
{
  u8 *p = (u8 *) sub_08024648(0x96, 0);
  if (p == 0)
  {
    return 0;
  }
  if (arg1 == 0x200)
  {
    M2C_FIELD(p, void (**)(void *), 0x3C) = sub_0801D3E4;
  }
  else
  {
    M2C_FIELD(p, void (**)(void *), 0x3C) = sub_0801D474;
  }
  M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
  sub_080346BC(M2C_FIELD(p, u8 **, 0x34));
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 3);
  sub_08034898(M2C_FIELD(p, u8 **, 0x34), 0x22);
  sub_080410D0(p, 0x30, 0x30);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  M2C_FIELD(p, s32 *, 0x4) = arg0[0];
  M2C_FIELD(p, s32 *, 0x8) = arg0[1];
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  if (sub_08025044() != 0)
  {
    sub_08024164(p, 0x96);
  }
  return p;
}

void Entity96_Update(struct Entity *self)
{
  s32 sp0;
  u8 *temp_r0;
  if (!(ENTITY_DATA(self, Entity96Data)->unk_08 & 8))
  {
    temp_r0 = sub_08024218(self, 1, &sp0);
    if (temp_r0 != 0)
    {
      sub_0804779C(temp_r0, sp0, 2, 1);
      ENTITY_DATA(self, Entity96Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity96Data)->unk_08 | 8);
    }
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}
