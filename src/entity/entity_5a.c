#include "global.h"

extern const s16 gUnk_0806A82C_013870[] __asm__("gUnk_0806A82C");

void *sub_08013870(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 pos[3];
  s32 tmp[3];
  s32 y;
  s32 y2;
  s32 dx;
  s32 dz;
  u16 d;
  u8 *p;
  if (arg5 == 0)
  {
    p = (u8 *) sub_08024648(90, 0);
  }
  else
  {
    p = (u8 *) sub_08024648(158, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
  M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 1);
  sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 2);
  sub_080410D0(p, 16, 16);
  M2C_FIELD(p, s32 *, 0x30) &= 0xFF7FFFFF;
  M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
  M2C_FIELD(p, s32 *, 4) = arg0[0];
  M2C_FIELD(p, s32 *, 8) = arg0[1];
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  M2C_FIELD(p, u8 *, 3) = arg2;
  pos[0] = (pos[1] = (pos[2] = 0));
  if (arg2 != 0)
  {
    M2C_FIELD(p, s32 *, 0x4C) = arg4;
    M2C_FIELD(p, s32 *, 0x10) = ((gUnk_0806A82C_013870[(arg3 + 0x40) & 0xFF] >> 4) * 3) >> 1;
    M2C_FIELD(p, s32 *, 0x18) = ((gUnk_0806A82C_013870[arg3 & 0xFF] >> 4) * 3) >> 1;
    y = arg0[1];
    y -= 0x300;
    M2C_FIELD(p, s32 *, 0x14) = (arg1[1] - y) / 20;
    M2C_FIELD(p, s32 *, 0x44) = 40;
    M2C_FIELD(p, u8 *, 0x2F) = ((((arg4 + 16) & 0xFF) >> 5) + 6) & 7;
  }
  else
  {
    dx = (arg1[0] - arg0[0]) >> 8;
    dz = (arg1[2] - arg0[2]) >> 8;
    d = Sqrt((dx * dx) + (dz * dz));
    M2C_FIELD(p, s32 *, 0x10) = (dx * 0x180) / d;
    M2C_FIELD(p, s32 *, 0x18) = (dz * 0x180) / d;
    y2 = arg0[1];
    y2 -= 0x300;
    M2C_FIELD(p, s32 *, 0x14) = ((arg1[1] - y2) << 8) / ((d << 16) / 0x180);
    M2C_FIELD(p, s32 *, 0x44) = 240;
    M2C_FIELD(p, u8 *, 0x2F) = sub_08053200(arg0, arg1, tmp);
  }
  if (sub_08025044() != 0)
  {
    sub_08024164(p, 0x78);
  }
  return p;
}

extern const s16 gUnk_0806A82C_013A10[] __asm__("gUnk_0806A82C");

void Entity5A_Update(struct Entity *self)
{
  s32 pos[3];
  if ((!(ENTITY_DATA(self, Entity5AData)->unk_04 & 0x8000)) && (sub_08024218(self, 1, 0) != 0))
  {
    ENTITY_DATA(self, Entity5AData)->unk_04 |= 0x8001;
    self->velX = (self->velY = (self->velZ = 0));
    ENTITY_DATA(self, Entity5AData)->unk_00 = 60;
    self->substate = 0;
  }
  if (!(ENTITY_DATA(self, Entity5AData)->unk_04 & 1))
  {
    pos[0] = (pos[1] = (pos[2] = 0));
    sub_08053200(pos, ((u8 *) self) + 0x10, pos);
    pos[0] += self->posX;
    pos[2] += self->posZ;
    if (sub_08006ED4(pos[0], pos[2]) == 2)
    {
      self->velX = (self->velY = (self->velZ = 0));
      ENTITY_DATA(self, Entity5AData)->unk_04 |= 0x8001;
      ENTITY_DATA(self, Entity5AData)->unk_00 = 60;
      self->substate = 0;
    }
  }
  self->posX += self->velX;
  self->posY += self->velY;
  self->posZ += self->velZ;
  if (self->posY <= 0x300)
  {
    if (((u32) (self->velX + 16)) > 32)
    {
      self->velX -= self->velX >> 3;
    }
    else
    {
      self->velX = 0;
    }
    if (((u32) (self->velZ + 16)) > 32)
    {
      self->velZ -= self->velZ >> 3;
    }
    else
    {
      self->velZ = 0;
    }
    self->velY = 0;
    self->posY = 0x300;
    if ((self->substate == 0) && (M2C_FIELD(self->sprite, s8 *, 0x10) != 0))
    {
      sub_080347BC((s32) self->sprite, 0, 0);
    }
  }
  ENTITY_DATA(self, Entity5AData)->unk_00 -= 1;
  if (self->substate != 0)
  {
    if (ENTITY_DATA(self, Entity5AData)->unk_00 <= 0)
    {
      self->velX = ((gUnk_0806A82C_013A10[(ENTITY_DATA(self, Entity5AData)->unk_08 + 0x40) & 0xFF] >> 4) * 3) >> 1;
      self->velZ = ((gUnk_0806A82C_013A10[ENTITY_DATA(self, Entity5AData)->unk_08 & 0xFF] >> 4) * 3) >> 1;
      self->velY = 0;
      self->posY = 0x301;
      self->substate = 0;
      ENTITY_DATA(self, Entity5AData)->unk_00 = 180;
    }
  }
  else
  {
    if (ENTITY_DATA(self, Entity5AData)->unk_00 <= 60)
    {
      ENTITY_DATA(self, Entity5AData)->unk_04 |= 0x8000;
      if (ENTITY_DATA(self, Entity5AData)->unk_00 & 2)
      {
        self->callback = 0;
      }
      else
      {
        self->callback = sub_08024A98;
      }
    }
    if (ENTITY_DATA(self, Entity5AData)->unk_00 <= 0)
    {
      sub_080526B4(self->stats);
      sub_080344B0((u32) self->sprite);
      sub_08052FE0((s32) self);
      return;
    }
  }
  if (M2C_FIELD(self->stats, s16 *, 0) <= 0)
  {
    sub_080526B4(self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}
