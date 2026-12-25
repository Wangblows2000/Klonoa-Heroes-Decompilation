#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_5a", sub_08013870);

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
      self->velX = ((gUnk_0806A82C[(ENTITY_DATA(self, Entity5AData)->unk_08 + 0x40) & 0xFF] >> 4) * 3) >> 1;
      self->velZ = ((gUnk_0806A82C[ENTITY_DATA(self, Entity5AData)->unk_08 & 0xFF] >> 4) * 3) >> 1;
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
