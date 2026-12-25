#include "global.h"

void *sub_0800F37C(struct Entity3FData *arg0)
{
  u8 *temp_r1;
  temp_r1 = arg0->unk_08;
  if ((M2C_FIELD(temp_r1, u8 *, 0) == 3) && (M2C_FIELD(temp_r1, u8 *, 1) == 0x3F))
  {
    return temp_r1 + 0x44;
  }
  return 0;
}

extern s16 gUnk_0806A82C_00F398[] __asm__("gUnk_0806A82C");

void sub_0800F398(struct Entity *self, struct Entity3FData *data, s32 arg2, s32 arg3)
{
  s32 pos[3];
  s32 v[3];
  s32 a = sub_08006718((s32) self);
  if (data->unk_02 & 0x2000)
  {
    s32 r = sub_08054DF8();
    s32 b = a - 16;
    a = b + (r % 32);
  }
  v[0] = ((gUnk_0806A82C_00F398[(a + 0x40) & 0xFF] >> 4) * arg2) / 256;
  v[2] = ((gUnk_0806A82C_00F398[a & 0xFF] >> 4) * arg2) / 256;
  v[1] = 0;
  pos[0] = self->posX;
  pos[1] = self->posY + 0x700;
  pos[2] = self->posZ;
  sub_080113AC((u8 *) pos, (u8 *) v, arg3);
}

void Entity3F_State1_Sub1(struct Entity *self, struct Entity3FData *data)
{
  data->unk_00 = 0x96;
  self->substate = 2;
  data->unk_07 = 3;
}

void Entity3F_State1_Sub3(struct Entity *self)
{
  self->state = 3;
  self->substate = 1;
}

void Entity3F_State1(struct Entity *self, struct Entity3FData *data)
{
  gUnk_082505E4[self->substate](self, (void *) data);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", sub_0800F470);

void Entity3F_State2_Sub1(struct Entity *self, struct Entity3FData *data)
{
  data->unk_08 = self;
  data->unk_06 = 0;
  data->unk_02 = (u16) (0x7FFF & data->unk_02);
  data->unk_05 = 0;
  self->substate = 2;
}

void Entity3F_State2_Sub2(struct Entity *self, struct Entity3FData *data)
{
  data->unk_04 = 0;
  data->unk_00 = 6;
  self->substate = 0x1B;
  data->unk_07 = 3;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State2_Sub3);

void Entity3F_State2_Sub4(struct Entity *self, struct Entity3FData *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (((s8) M2C_FIELD(self->sprite, u8 *, 0xC)) == 4)
  {
    var_r0 = self->accelX - self->posX;
    if (var_r0 < 0)
    {
      var_r0 += 0xF;
    }
    self->velX = (s32) (var_r0 >> 4);
    var_r0_2 = self->accelZ - self->posZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xF;
    }
    self->velZ = (s32) (var_r0_2 >> 4);
    sub_08007840(((u8 *) self) + 0x10, 0x300, 1);
    self->substate = 5;
    data->unk_02 = (u16) (0x8000 | data->unk_02);
    sub_08011648(self, 0, 0);
    m4aSongNumStart(0xDB);
  }
}

void Entity3F_State2_Sub5(struct Entity *self, struct Entity3FData *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  var_r0 = self->accelX - self->posX;
  if (var_r0 < 0)
  {
    var_r0 += 0xF;
  }
  self->velX = (s32) (var_r0 >> 4);
  var_r0_2 = self->accelZ - self->posZ;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xF;
  }
  self->velZ = (s32) (var_r0_2 >> 4);
  if ((sub_08007840(((u8 *) self) + 0x10, 0x300, 1) <= 0xFF) || (1 & data->unk_02))
  {
    self->posY = 0;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    sub_080345F0(self->sprite);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
    self->substate = 6;
    data->unk_02 = (u16) (0x7FFF & data->unk_02);
  }
}

void Entity3F_State2_Sub6(struct Entity *self, struct Entity3FData *data)
{
  data->unk_00 = 0x258;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  data->unk_0E = 0x14;
  data->unk_04 = (s8) sub_08054DF8();
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
  self->substate = 7;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State2_Sub7);

void Entity3F_State2_Sub8(struct Entity *self, struct Entity3FData *data)
{
  u16 temp_r0;
  u8 *temp_r0_2;
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 1)
  {
    sub_08011648(self, 1, 0);
  }
  data->unk_00 = (u16) (((u16) data->unk_00) - 1);
  temp_r0 = data->unk_0E - 1;
  data->unk_0E = data->unk_0E - 1;
  if ((temp_r0 << 0x10) == 0)
  {
    sub_080241B8(self, 4);
    self->flags = (s32) (self->flags | 0x800);
    temp_r0_2 = sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    if (temp_r0_2 != 0)
    {
      sub_0803F204((s32) temp_r0_2, (s32) ((s8) ((u8) self->direction)), 1, 1);
    }
    self->flags = (s32) (self->flags & 0xFFFFF7FF);
    sub_080241CC(self);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
    data->unk_0E = 0U;
    self->substate = 7;
  }
}

void Entity3F_State2_Sub9(struct Entity *self, struct Entity3FData *data)
{
  if (0x2000 & data->unk_02)
  {
    self->substate = 0x11;
  }
  else
  {
    if (data->unk_06 > 0)
    {
      self->substate = 0xA;
    }
    else
    {
      self->substate = 0xA;
    }
  }
}

void Entity3F_State2_Sub10(struct Entity *self, struct Entity3FData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = (s8) sub_080066B8((s32) self);
  data->unk_00 = 6;
  self->substate = 0x1B;
  data->unk_07 = 0xB;
}

void Entity3F_State2_Sub11(struct Entity *self, struct Entity3FData *data)
{
  data->unk_00 = 0x3C;
  self->substate = 0x1C;
  data->unk_07 = 0xC;
}

void Entity3F_State2_Sub12(struct Entity *self, struct Entity3FData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  data->unk_00 = 0xC;
  data->unk_0E = 5;
  self->substate = 0xD;
}

void Entity3F_State2_Sub13(struct Entity *self, struct Entity3FData *data)
{
  u16 v1;
  struct Entity *v0;
  v1 = (u16) data->unk_00;
  data->unk_00 = v1 - 1;
  if (((v1 - 1) << 0x10) == 0)
  {
    self->direction = (u8) sub_080066B8((s32) self);
    sub_0800F398(self, data, 0x300, 0);
    m4aSongNumStart(0xE2);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    if (((s32) ((data->unk_0E = data->unk_0E - 1) << 0x10)) <= 0)
    {
      if (0x2000 & data->unk_02)
      {
        self->substate = 0x18;
        return;
      }
      v0 = self;
      sub_080347BC((s32) v0->sprite, (s32) ((s8) ((u8) v0->direction)), 5);
      data->unk_00 = 0xF0U;
      v0->substate = 0x1C;
      data->unk_07 = 0xE;
      return;
    }
    data->unk_00 = 0xCU;
  }
}

void Entity3F_State2_Sub14(struct Entity *self)
{
  sub_080345F0(self->sprite);
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  self->substate = 2;
}

void Entity3F_State2_Sub15(struct Entity *self, struct Entity3FData *data)
{
  sub_0801F0FC(((u8 *) self) + 4, sub_080066B8((s32) self));
  data->unk_00 = 0x258;
  self->substate = 0x1C;
  data->unk_07 = 0x10;
}

void Entity3F_State2_Sub16(struct Entity *self, struct Entity3FData *data)
{
  s32 v0;
  v0 = 0x2000 & ((s16) data->unk_02);
  if (v0)
  {
    self->substate = 0x18;
  }
  else
  {
    self->substate = 2;
  }
}

void Entity3F_State2_Sub17(struct Entity *self)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->direction = 0;
  sub_080347BC((s32) self->sprite, 0, 3);
  self->substate = (u8) (self->substate + 1);
}

void Entity3F_State2_Sub18(struct Entity *self, struct Entity3FData *data)
{
  if (((s8) M2C_FIELD(self->sprite, u8 *, 0xC)) == 4)
  {
    self->velY = 0x800;
    data->unk_02 = (u16) (0x8000 | data->unk_02);
    data->unk_00 = (s16) ((data->unk_06 * 0x14) + 0x78);
    self->substate = (u8) (self->substate + 1);
    m4aSongNumStart(0xDE);
  }
}

void Entity3F_State2_Sub19(struct Entity *self, struct Entity3FData *data)
{
  u32 temp_r0;
  u8 *temp_r0_2;
  if (((s32) self->posY) > 0x8000)
  {
    self->posY = 0x8000;
    self->velY = 0;
    self->callback = 0;
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    temp_r0_2 = sub_08006590(self, 0xB504);
    if (0 != temp_r0_2)
    {
      self->posX = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
      self->posZ = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC);
    }
    self->velY = 0xFFFFF800;
    self->callback = 0;
    M2C_FIELD(self->stats, void **, 0x24) = sub_08011648(self, 3, 1);
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3F_State2_Sub20(struct Entity *self, struct Entity3FData *data)
{
  if (((s32) self->posY) <= 0)
  {
    self->posY = 0;
    self->velY = 0;
    data->unk_00 = 0x78;
    self->substate = (u8) (self->substate + 1);
    sub_08024B10(self, 0xDF);
    sub_080344E8(self->sprite, (s32) ((s8) ((u8) self->direction)), 3U, 3);
    M2C_FIELD(self, void (**)(void *), 0x3C) = sub_08024A80;
    sub_080345F0(self->sprite);
    data->unk_02 = (u16) (0x7FFF & data->unk_02);
    M2C_FIELD(M2C_FIELD(self->stats, void **, 0x24), s32 *, 0x48) = 0;
    sub_08011648(self, 4, 0);
  }
}

void Entity3F_State2_Sub21(struct Entity *self, struct Entity3FData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->substate = 0x18;
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  }
}

void Entity3F_State2_Sub22(struct Entity *self, struct Entity3FData *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_05 = 1;
  sub_080345F0(self->sprite);
  sub_080347BC((s32) self->sprite, (s32) self->direction, 4);
  if (self->direction != 0)
  {
    data->unk_04 = 0;
    data->unk_00 = 6;
    self->substate = 0x1B;
    var_r0 = 0x16;
  }
  else
  {
    data->unk_00 = 0x3C;
    self->substate = 0x1C;
    var_r0 = 0x17;
  }
  data->unk_07 = var_r0;
}

void Entity3F_State2_Sub23(struct Entity *self)
{
  self->state = 5;
  self->substate = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State2);

void Entity3F_State3_Sub1(struct Entity *self, struct Entity3FData *data)
{
  data->unk_02 = (u16) (0x7FFF & data->unk_02);
  data->unk_05 = 0;
  data->unk_08 = sub_080111BC(M2C_FIELD(self->stats, s32 *, 0x20), self);
  self->substate = 2;
}

void Entity3F_State3_Sub2(struct Entity *self, struct Entity3FData *data)
{
  u8 *q = M2C_FIELD(self->stats, u8 **, 0x20);
  do
  {
    self->accelX = ((M2C_FIELD(q, s16 *, 4) + (sub_08054DF8() % M2C_FIELD(q, s32 *, 8))) - (M2C_FIELD(q, s32 *, 8) / 2)) << 8;
    self->accelY = 0;
    self->accelZ = ((M2C_FIELD(q, s16 *, 6) + (sub_08054DF8() % M2C_FIELD(q, s32 *, 8))) - (M2C_FIELD(q, s32 *, 8) / 2)) << 8;
  }
  while (sub_08006ED4(self->accelX, self->accelZ));
  data->unk_02 |= 0x8000;
  ((u8 *) data)[5] = 0;
  sub_080347BC((s32) self->sprite, self->direction, 3);
  ((u8 *) self)[3] = 3;
}

void Entity3F_State3_Sub3(struct Entity *self)
{
  s32 var_r0;
  s32 var_r0_2;
  s32 temp_r5;
  temp_r5 = M2C_FIELD(self->sprite, s8 *, 0xC);
  if (temp_r5 == 4)
  {
    var_r0 = self->accelX - self->posX;
    if (var_r0 < 0)
    {
      var_r0 += 0xF;
    }
    self->velX = (s32) (var_r0 >> 4);
    var_r0_2 = self->accelZ - self->posZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xF;
    }
    self->velZ = (s32) (var_r0_2 >> 4);
    sub_08007840(((u8 *) self) + 0x10, 0x300, 1);
    self->substate = temp_r5;
    m4aSongNumStart(0xDB);
    sub_08011648(self, 0, 0);
  }
}

void Entity3F_State3_Sub4(struct Entity *self, struct Entity3FData *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080345E4(self->sprite);
  }
  var_r0 = self->accelX - self->posX;
  if (var_r0 < 0)
  {
    var_r0 += 0xF;
  }
  self->velX = (s32) (var_r0 >> 4);
  var_r0_2 = self->accelZ - self->posZ;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xF;
  }
  self->velZ = (s32) (var_r0_2 >> 4);
  if ((sub_08007840(((u8 *) self) + 0x10, 0x300, 1) <= 0xFF) || (1 & data->unk_02))
  {
    data->unk_05 = 3;
    self->velZ = 0;
    self->velX = 0;
    sub_080345F0(self->sprite);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
    self->substate = 5;
    data->unk_02 = (u16) (0x7FFF & data->unk_02);
  }
}

void Entity3F_State3_Sub5(struct Entity *self, struct Entity3FData *data)
{
  u8 *temp_r0;
  temp_r0 = sub_0800F37C((void *) data);
  if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, u8 *, 5) == 3))
  {
    self->substate = 6;
  }
}

void Entity3F_State3_Sub6(struct Entity *self, struct Entity3FData *data)
{
  u8 *p = sub_0800F37C(data);
  if (p)
  {
    do
    {
      ((u8 *) data)[4] = sub_08054DF8();
    }
    while (((u32) (((((u8 *) data)[4] - p[4]) & 0xFF) - 9)) > 0xEE);
    sub_080347BC((s32) self->sprite, self->direction, 0);
    ((u8 *) data)[5] = 0;
    data->unk_00 = (sub_08054DF8() & 0x1F) + 180;
    ((u8 *) data)[6] = sub_08006718((s32) self);
    ((u8 *) self)[3] = 7;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State3_Sub7);

void Entity3F_State3_Sub8(struct Entity *self, struct Entity3FData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  data->unk_00 = 0xA;
  self->substate = 0x12;
  data->unk_07 = 9;
}

void Entity3F_State3_Sub9(struct Entity *self, struct Entity3FData *data)
{
  data->unk_00 = 0x258;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
  self->substate = 0xA;
  m4aSongNumStart(0xDC);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State3_Sub10);

void Entity3F_State3_Sub11(struct Entity *self, struct Entity3FData *data)
{
  if (0x2000 & data->unk_02)
  {
    self->substate = 0x13;
    return;
  }
  data->unk_00 = 0xB4;
  self->substate = 0x12;
  data->unk_07 = 1;
}

void Entity3F_State3_Sub12(struct Entity *self, struct Entity3FData *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_05 = 1;
  sub_080345F0(self->sprite);
  sub_080347BC((s32) self->sprite, (s32) self->direction, 4);
  if (self->direction != 0)
  {
    data->unk_04 = 0;
    data->unk_00 = 6;
    self->substate = 0x11;
    var_r0 = 0xC;
  }
  else
  {
    data->unk_00 = 0x3C;
    self->substate = 0x12;
    var_r0 = 0xD;
  }
  data->unk_07 = var_r0;
}

void Entity3F_State3_Sub13(struct Entity *self)
{
  self->state = 4;
  self->substate = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State3);

void Entity3F_State4_Sub1(struct Entity *self, struct Entity3FData *data)
{
  struct Stats *q;
  s32 i;
  s32 a;
  data->unk_02 &= 0x7FFF;
  ((u8 *) data)[5] = 0;
  q = self->stats;
  a = -64;
  ((u8 *) data)[6] = a;
  a = 21;
  for (i = 0; i < 2; i++)
  {
    sub_0801127C((s32) q->unk_20, self, a & 0xFF);
    a += 85;
  }

  data->unk_08 = self;
  data->unk_0E = 0;
  q->unk_34 = self->posX;
  q->unk_38 = self->posY;
  q->unk_3C = self->posZ;
  ((u8 *) self)[3] = 2;
}

void Entity3F_State4_Sub2(struct Entity *self, struct Entity3FData *data)
{
  self->velX = (self->velY = (self->velZ = 0));
  self->accelX = (self->accelY = (self->accelZ = 0));
  sub_080347BC((s32) self->sprite, self->direction, 3);
  ((u8 *) data)[4] = gUnk_08068340[sub_08054DF8() % 6];
  data->unk_0E = 0;
  ((u8 *) data)[5] = 0;
  ((u8 *) self)[3] = 3;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", sub_08010454);

s32 sub_0801051C(u8 *arg0)
{
  u8 *q = M2C_FIELD(arg0, u8 **, 0x38);
  u8 *p = sub_08006590(arg0, 0xB504);
  s32 x;
  s32 z;
  s32 d;
  if (p)
  {
    x = (M2C_FIELD(p, s32 *, 4) - M2C_FIELD(q, s32 *, 0x34)) >> 8;
    z = (M2C_FIELD(p, s32 *, 0xC) - M2C_FIELD(q, s32 *, 0x3C)) >> 8;
    d = (x * x) + (z * z);
    x = (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(q, s32 *, 0x34)) >> 8;
    z = (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(q, s32 *, 0x3C)) >> 8;
    if (d < ((x * x) + (z * z)))
    {
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return -1;
}

void Entity3F_State4_Sub3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = (s8) M2C_FIELD(self->sprite, u8 *, 0xC);
  if (temp_r0 == 4)
  {
    self->substate = temp_r0;
    sub_08011648(self, 0, 0);
    m4aSongNumStart(0xDB);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub5);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub7);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub8);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub9);

void Entity3F_State4_Sub10(struct Entity *self, struct Entity3FData *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_05 = 1;
  sub_080345F0(self->sprite);
  sub_080347BC((s32) self->sprite, (s32) self->direction, 4);
  if (self->direction != 0)
  {
    data->unk_04 = 0;
    data->unk_00 = 6;
    self->substate = 0xF;
    var_r0 = 0xA;
  }
  else
  {
    data->unk_00 = 0x78;
    self->substate = 0x10;
    var_r0 = 0xB;
  }
  data->unk_07 = var_r0;
}

void Entity3F_State4_Sub11(struct Entity *self)
{
  self->state = 2;
  self->substate = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4);

void Entity3F_State5_Sub1(struct Entity *self, struct Entity3FData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->substate = 2;
  m4aSongNumStart(0x108);
  sub_08023FB0((s32) self->type);
}

void Entity3F_State5_Sub2(struct Entity *self, struct Entity3FData *data)
{
  s32 pos[3];
  s32 a;
  s32 b;
  if ((--data->unk_00) <= 0)
  {
    sub_08064B94(0x108);
    ((u8 *) self)[3] = 3;
    sub_08007B04(((u8 *) self) + 4, 0x200);
    m4aSongNumStart(0x109);
  }
  if ((((u16) data->unk_00) % 8u) == 0)
  {
    a = (sub_08054DF8() % 32) << 8;
    a += -0x1000;
    b = self->posX;
    b += a;
    pos[0] = b;
    pos[1] = self->posY;
    a = (sub_08054DF8() % 32) << 8;
    a += -0x1000;
    b = self->posZ;
    b += a;
    pos[2] = b;
    sub_08007B04((u8 *) pos, 0x100);
  }
}

void Entity3F_State5_Sub3(struct Entity *self)
{
  if (sub_08025044() != 0)
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), 0xB0);
  }
  else
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

void Entity3F_State5(struct Entity *self, struct Entity3FData *data)
{
  gUnk_08250704[self->substate](self, (s16 *) data);
}

void Entity3F_State0(struct Entity *None)
{
}

void Entity3F_State2_Sub27(struct Entity *self, struct Entity3FData *data)
{
  u32 temp_r0;
  if (self->direction == ((u8) data->unk_04))
  {
    self->substate = (u8) ((u8) data->unk_07);
  }
  else
  {
    temp_r0 = ((u16) data->unk_00) - 1;
    data->unk_00 = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->unk_00 = 6U;
      self->direction = (s8) sub_08006784((s32) ((u8) data->unk_04), (s32) self->direction);
    }
  }
}

void Entity3F_State1_Sub2(struct Entity *self, struct Entity3FData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->substate = (u8) ((u8) data->unk_07);
  }
}

void Entity3F_State2_Sub29(struct Entity *self, struct Entity3FData *data)
{
  u8 *temp_r0;
  if (0x2000 & data->unk_02)
  {
    temp_r0 = sub_0800F37C(data);
    if (temp_r0 != 0)
    {
      M2C_FIELD(temp_r0, u8 *, 6) = (u8) (M2C_FIELD(temp_r0, u8 *, 6) - 1);
    }
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

void Entity3F_State2_Sub24(struct Entity *self, struct Entity3FData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 2;
  data->unk_0C = 0;
  M2C_FIELD(self, void (**)(void *), 0x3C) = sub_0800F470;
  self->substate = (u8) (self->substate + 1);
  sub_08024B10(self, 0xE0);
}

void Entity3F_State2_Sub25(struct Entity *self, struct Entity3FData *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 * 0x10000)) <= 0)
  {
    data->unk_00 = 2U;
    self->direction = (u8) ((((u8) self->direction) + 1) & 7);
  }
  if (((s32) ((s16) (data->unk_0C += 2))) > 0x40)
  {
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3F_State2_Sub26(struct Entity *self, struct Entity3FData *data)
{
  u8 *temp_r0;
  temp_r0 = sub_0800F37C((void *) data);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r0, u8 *, 6) = (u8) (M2C_FIELD(temp_r0, u8 *, 6) - 1);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

extern void (*const gUnk_08250714_010F9C[])(u8 *arg0, u8 *arg1) __asm__("gUnk_08250714");

void Entity3F_Update(struct Entity *self)
{
  struct F
  {
    u16 t;
    u16 a : 3;
    u16 b : 1;
  };
  s32 l;
  u8 *r;
  u8 *p = ((u8 *) self) + 0x44;
  if (!(M2C_FIELD(p, u16 *, 2) & 0x8000))
  {
    r = sub_08024218(self, !((M2C_FIELD(p, u16 *, 2) >> 3) & 1), &l);
    if (r)
    {
      sub_0804779C(r, l, 2, 1);
      M2C_FIELD(p, u16 *, 2) |= 8;
    }
    else
    {
      M2C_FIELD(p, u16 *, 2) &= 0xFFF7;
    }
  }
  gUnk_08250714_010F9C[((u8 *) self)[2]](self, p);
  if (((u8 *) self)[0])
  {
    if (sub_080244D4(self, (u16) (M2C_FIELD(p, u16 *, 2) & 2)))
    {
      M2C_FIELD(p, u16 *, 2) |= 2;
    }
    else
    {
      M2C_FIELD(p, u16 *, 2) &= 0xFFFD;
    }
    if (M2C_FIELD(self->stats, s16 *, 0x2C))
    {
      M2C_FIELD(self->stats, s16 *, 0x2C)--;
    }
  }
}

void *Entity3F_Spawn(struct Entity *self)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  if (sub_08025064(0x3F) == 0)
  {
    return 0;
  }
  temp_r0 = sub_08024648(0x3F, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A80;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_080410D0((void *) temp_r0, 0x10, 0x10);
  sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 0x4C) = temp_r0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 3) = 1;
  sub_08024D20((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x78);
  }
  sub_08024FF0((void *) temp_r0, 0);
  sub_08024034();
  return (void *) temp_r0;
}
