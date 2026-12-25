#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", sub_0801E27C);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", sub_0801E2E0);

s32 Entity3C_Spawn(struct Entity *self)
{
  return (s32) sub_0801E2E0(self, 0x3C);
}

void Entity3C_State0(struct Entity *None)
{
}

void Entity3C_State1(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x96;
  self->state = 2;
}

void Entity3C_State2(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->state = 3;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State4);

void Entity3C_State5(struct Entity *self, struct Entity3CData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xB);
  data->unk_00 = 0x10;
  self->state = 6;
}

void Entity3C_State6(struct Entity *self, u16 *arg1)
{
  s32 v[3];
  if ((--(*((s16 *) arg1))) <= 0)
  {
    *arg1 = 0x50;
    self->state = 7;
  }
  sub_08027B50(self->direction, v, 2, 10);
  self->velX += v[0];
  self->velY += v[1];
  self->velZ += v[2];
  if (sub_08034824(self->sprite))
  {
    sub_080347BC((s32) self->sprite, self->direction, 15);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State7);

void Entity3C_State8(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x2D;
  self->state = 9;
  if (data->unk_04 < 5)
  {
    self->direction--;
  }
  else
  {
    self->direction++;
  }
  self->direction &= 7;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State9);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State10);

void Entity3C_State11(struct Entity *self, struct Entity3CData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->state = 0xC;
  data->unk_05 = 1;
  data->unk_08 = (s16) (M2C_FIELD(self->stats, u16 *, 0) - 0xC8);
  data->unk_02 = (u16) (0xEFFF & data->unk_02);
}

void Entity3C_State12(struct Entity *self, struct Entity3CData *data)
{
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 3)
  {
    m4aSongNumStart(0xCE);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
    data->unk_00 = 0x30;
    self->state = 0xD;
  }
  sub_08007840(((u8 *) self) + 0x10, 0x180, 0x10);
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0;
    data->unk_06 = 0;
    self->state = 0x11;
  }
}

void Entity3C_State13(struct Entity *self, struct Entity3CData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if ((temp_r0 << 0x10) <= 0)
  {
    sub_080347BC((s32) self->sprite, self->direction, 0xE);
    self->state = 0xE;
    data->unk_00 = 0xB4U;
    data->unk_06 = 0x10;
  }
  if (!(3 & ((u16) data->unk_00)))
  {
    sub_0801F234(self, ((u8 *) self) + 4, 0xFF & sub_08054DF8());
  }
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0U;
    data->unk_06 = 0;
    self->state = 0x11;
  }
}

void Entity3C_State14(struct Entity *self, struct Entity3CData *data)
{
  s32 temp_r0;
  struct Stats *temp_r0_2;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->state = 0xF;
    data->unk_04 = (s8) sub_080066B8((s32) self);
    data->unk_00 = 8U;
    self->accelX = (s32) self->posX;
    self->accelY = (s32) self->posY;
    self->accelZ = (s32) self->posZ;
    temp_r0_2 = self->stats;
    temp_r0_2->unk_34 = 0;
    temp_r0_2->unk_38 = 0;
    M2C_FIELD(self->stats, s32 *, 0x3C) = 0;
  }
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0U;
    data->unk_06 = 0;
    self->state = 0x11;
  }
}

void Entity3C_State15(void *arg0, struct Entity3CData *data)
{
  if (M2C_FIELD(arg0, s8 *, 0x2F) == data->unk_04)
  {
    M2C_FIELD(arg0, u8 *, 2) = 16;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 11);
    data->unk_00 = (sub_08054DF8() % 4) + 14;
    data->unk_05 = 2;
  }
  else
  {
    if ((--data->unk_00) <= 0)
    {
      data->unk_00 = 8;
      M2C_FIELD(arg0, s8 *, 0x2F) = sub_08006784(data->unk_04, M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
  sub_0801F4C0(((u8 *) arg0) + 28, M2C_FIELD(arg0, u8 **, 0x38) + 52, data->unk_04, data->unk_05);
  if (data->unk_02 & 0x1000)
  {
    data->unk_00 = 0;
    data->unk_06 = 0;
    M2C_FIELD(arg0, u8 *, 2) = 17;
  }
}

void Entity3C_State16(void *arg0, struct Entity3CData *data)
{
  if ((--data->unk_00) <= 0)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 14);
    data->unk_05 = 1;
    data->unk_00 = 30;
    M2C_FIELD(arg0, u8 *, 2) = 17;
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)))
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 14);
  }
  sub_0801F4C0(((u8 *) arg0) + 28, M2C_FIELD(arg0, u8 **, 0x38) + 52, data->unk_04, data->unk_05);
  if (data->unk_02 & 0x1000)
  {
    data->unk_00 = 0;
    data->unk_06 = 0;
    M2C_FIELD(arg0, u8 *, 2) = 17;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State17);

void Entity3C_State18(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x258;
  self->state = 0x13;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x12);
  data->unk_08 = (s16) (M2C_FIELD(self->stats, u16 *, 0) - 0xC8);
  data->unk_02 = (u16) (0xEFFF & data->unk_02);
  data->unk_05 = 3;
  data->unk_0E = 0;
  sub_080410D0(self, 0x20, 0x10);
  sub_080241B8(self, 0xA);
  sub_0801F9CC((s32) self);
  m4aSongNumStart(0xD0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", sub_0801ECC4);

void Entity3C_State19(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = (u16) (((u16) data->unk_00) - 1);
  sub_0801ECC4(self, data);
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080344E8(self->sprite, (s32) ((s8) ((u8) self->direction)), 0x13U, 1);
    self->state = 0x14;
  }
  if (0x1000 & data->unk_02)
  {
    self->state = 0x15;
  }
}

void Entity3C_State20(struct Entity *self, struct Entity3CData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if ((((s32) (temp_r0 << 0x10)) <= 0) && (sub_08034824(self->sprite) != 0))
  {
    self->state = 0x15;
  }
  sub_0801ECC4(self, data);
  if (0x1000 & data->unk_02)
  {
    self->state = 0x15;
  }
  if (!(0xFU & ((u16) data->unk_00)))
  {
    sub_0801F520((s32) self, 3, 1);
  }
}

void Entity3C_State21(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x46;
  data->unk_0A = 0;
  data->unk_02 = (u16) (0xDFFF & data->unk_02);
  data->unk_05 = 0;
  self->state = 0x16;
  sub_080410D0(self, 0x18, 0x10);
  sub_080241CC(self);
  sub_08064B94(0xD0);
}

void Entity3C_State22(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->state = 3;
  }
}

void Entity3C_State23(struct Entity *self, struct Entity3CData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xE);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->state = 0x18;
  data->unk_05 = 0;
  sub_08064B94(0xD0);
  m4aSongNumStart(0x108);
  sub_08023FB0((s32) self->type);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State24);

void Entity3C_State25(struct Entity *self)
{
  if (sub_08025044() != 0)
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), 0xAC);
  }
  else
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_Update);
