#include "global.h"

void Entity7D_State0(struct Entity *None)
{
}

extern u8 gUnk_020316C0_002854[] __asm__("gUnk_020316C0");

void Entity7D_State1(u8 *arg0, u8 *arg1)
{
  u8 *q = M2C_FIELD(arg1, u8 **, 0) + 0x44;
  sub_08002650(arg0, M2C_FIELD(arg1, u8 **, 0), 0x600);
  arg1[14] = (ArcTan2(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 *, 4) - M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(q, s16 *, 0xC)) >> 8) - 0x40;
  sub_08001D40(arg0);
  if (arg0[1] == 125) {
    if (gUnk_020316C0_002854[7] & 1) arg0[2]++;
  } else if (arg0[1] == 126) {
    if (gUnk_020316C0_002854[7] & 2) arg0[2]++;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d", Entity7D_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d", Entity7D_State3);

void Entity7D_State4(struct Entity *self, struct Entity7DData *data)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r2;
  s32 temp_r3;
  s32 temp_r3_2;
  s32 var_r0;
  s32 temp_r0_3;
  temp_r3 = self->posY;
  if ((temp_r3 != 0) || (self->velY != 0))
  {
    self->posX = (s32) (self->posX + self->velX);
    temp_r2 = self->velY;
    temp_r3_2 = temp_r3 + temp_r2;
    self->posY = temp_r3_2;
    self->posZ = (s32) (self->posZ + self->velZ);
    temp_r0 = temp_r2 - 0x20;
    self->velY = temp_r0;
    if (temp_r3_2 < 0)
    {
      self->posY = 0;
      var_r0 = 0 - temp_r0;
      if (0 > var_r0)
      {
        var_r0 += 3;
      }
      temp_r0_2 = var_r0 >> 2;
      self->velY = temp_r0_2;
      if (temp_r0_2 <= 0x1F)
      {
        self->velY = 0;
      }
    }
  }
  temp_r0_3 = data->unk_08 - 1;
  data->unk_08 = temp_r0_3;
  if (((s32) (temp_r0_3 << 0x10)) <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity7D_State5(struct Entity *self)
{
  u8 *priv0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r3;
  s32 temp_r3_2;
  u32 temp_r5;
  u8 *temp_r0;
  temp_r0 = (void *) sub_08002628();
  priv0 = temp_r0 + 0x44;
  temp_r3 = M2C_FIELD(temp_r0, s32 *, 4) - self->posX;
  self->velX = temp_r3;
  self->velY = (s32) ((M2C_FIELD(temp_r0, s32 *, 8) + M2C_FIELD(priv0, s16 *, 0xc)) - self->posY);
  temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xC) - self->posZ;
  self->velZ = temp_r1;
  temp_r3_2 = temp_r3 >> 4;
  temp_r1_2 = temp_r1 >> 4;
  temp_r5 = ((u32) (Sqrt(((temp_r3_2 * temp_r3_2) * 2) + (temp_r1_2 * temp_r1_2)) << 0x10)) >> 0xC;
  if (((s32) temp_r5) > 0x200)
  {
    self->velX = (s32) (((s32) (self->velX << 9)) / ((s32) temp_r5));
    self->velY = (s32) (((s32) (self->velY << 9)) / ((s32) temp_r5));
    self->velZ = (s32) (((s32) (self->velZ << 9)) / ((s32) temp_r5));
  }
  if (0x7F >= ((s32) temp_r5))
  {
    self->state = (u8) (self->state + 1);
  }
  self->posX = (s32) (self->posX + self->velX);
  self->posY = (s32) (self->posY + self->velY);
  self->posZ = (s32) (self->posZ + self->velZ);
}

struct G7_002BF0 { u8 p[7]; u8 a:1; u8 b:1; u8 c:6; };
struct P10_002BF0 { u16 p[5]; u16 a:8; u16 b:1; };

void Entity7D_State6(struct Entity *self, struct Entity7DData *data)
{
  sub_08002634(self);
  if (((u8 *) self)[1] == 125)
  {
    sub_08034898(self->sprite, 4);
    sub_080347BC((s32) self->sprite, self->direction, 2);
    ((struct G7_002BF0 *) ((u8 *) (&gUnk_020316C0)))->a = 0;
  }
  else
  {
    sub_08034898(self->sprite, 5);
    sub_080347BC((s32) self->sprite, self->direction, 2);
    ((struct G7_002BF0 *) ((u8 *) (&gUnk_020316C0)))->b = 0;
  }
  sub_080346BC(self->sprite);
  data->unk_08 = (sub_08054DF8() % 60) + 240;
  data->unk_0A &= ~0x100;
  ((u8 *) self)[2] -= 5;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7d", Entity7D_State7);
