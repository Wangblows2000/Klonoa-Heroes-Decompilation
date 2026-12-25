#include "global.h"

void *sub_08003EDC(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(0x87, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08003710;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_08034CB0(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7E);
  sub_080346BC((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
  sub_080410D0((void *) temp_r0, 8, 8);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, void **, 0x44) = arg0;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x1200);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 0xE00);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity87_State5(struct Entity *self)
{
  u8 *var_r4;
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity87Data)->unk_08 - 1;
  ENTITY_DATA(self, Entity87Data)->unk_08 = temp_r0;
  if (temp_r0 <= 0)
  {
    gUnk_020316C0.unk_48 = 1;
    self->state = 6;
  }
  var_r4 = gUnk_0203170C;
  do
  {
    sub_080041B8(var_r4);
    var_r4 += 0x54;
  }
  while (((s32) var_r4) <= ((s32) (gUnk_0203170C + 0x24C)));
}

extern void (*const gUnk_08250134_003FA8[])(u8 *) __asm__("gUnk_08250134");
extern u8 gUnk_020316C0_003FA8[] __asm__("gUnk_020316C0");

void Entity87_Update(u8 *a)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  if (!(M2C_FIELD(a, s32 *, 80) & 0x8000) && !(M2C_FIELD(gUnk_020316C0_003FA8, u16 *, 2) & 0x8000)) {
    t = sub_08024218(a, ((M2C_FIELD(a, u32 *, 80) >> 2) & 1) == 0, &d);
    if (t) {
      sub_0804779C(t, d, 1, 1);
      sub_08024D84(a, (d + 4) & 7, 1, 1);
      M2C_FIELD(a, s32 *, 80) |= 4;
    } else M2C_FIELD(a, s32 *, 80) &= ~4;
  }
  gUnk_08250134_003FA8[a[2]](a);
  if (a[0]) {
    v[0] = M2C_FIELD(a, s32 *, 16) + M2C_FIELD(a, s32 *, 28);
    v[1] = M2C_FIELD(a, s32 *, 20) + M2C_FIELD(a, s32 *, 32);
    v[2] = M2C_FIELD(a, s32 *, 24) + M2C_FIELD(a, s32 *, 36);
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    d = sub_08053200(w, v, w);
    if (sub_080511E0(a + 4, d) == 0) {
      M2C_FIELD(a, s32 *, 4) += v[0];
      M2C_FIELD(a, s32 *, 8) += v[1];
      M2C_FIELD(a, s32 *, 12) += v[2];
      M2C_FIELD(a, s32 *, 80) &= ~1;
    } else M2C_FIELD(a, s32 *, 80) |= 1;
    sub_08007840(a + 28, 0x800, 4);
    if (!(M2C_FIELD(a, s32 *, 80) & 0x8000)) {
      u8 *s = M2C_FIELD(a, u8 **, 0x38);
      if (M2C_FIELD(s, s16 *, 0x2C)) M2C_FIELD(s, s16 *, 0x2C)--;
      if (M2C_FIELD(s, s16 *, 0) <= 0) {
        M2C_FIELD(s, s16 *, 0x2C) = 0;
        M2C_FIELD(a, s32 *, 80) |= 0x8000;
        if (gUnk_020316C0_003FA8[7] & 8) a[2] = 8;
        else a[2] = 10;
      }
    }
  }
}
