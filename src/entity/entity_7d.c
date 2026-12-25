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

void Entity7D_State2(struct Entity *a, struct Entity7DData *b)
{
  s32 n;
  u8 *p = b->unk_00;
  M2C_FIELD(b->unk_04, u8 **, 0x44) = p;
  M2C_FIELD(p, u8 **, 0x48) = b->unk_04;
  n = sub_08006718(a);
  if (((u8 *) a)[1] == 125)
  {
    a->velX = (gUnk_0806A82C[(n + 0x80) & 0xFF] >> 4) * 2;
    a->velZ = (gUnk_0806A82C[(n + 0x40) & 0xFF] >> 4) * 2;
  }
  else
  {
    a->velX = (gUnk_0806A82C[n & 0xFF] >> 4) * 2;
    a->velZ = (gUnk_0806A82C[(n - 0x40) & 0xFF] >> 4) * 2;
  }
  a->accelX = (-a->velX) / 50;
  a->accelZ = (-a->velZ) / 50;
  a->velY = (0x800 - a->posY) / 60;
  b->unk_08 = 60;
  if (((u8 *) a)[1] == 125)
  {
    sub_080347BC((s32) a->sprite, a->direction, 0);
  }
  else
  {
    sub_080347BC((s32) a->sprite, a->direction, 3);
  }
  sub_080346A0(a->sprite, 2);
  sub_08034898(a->sprite, 0);
  ((u8 *) b)[14] = 0;
  b->unk_0A |= 0x100;
  ((u8 *) a)[2]++;
  m4aSongNumStart(213);
}

void Entity7D_State3(struct Entity *a, struct Entity7DData *b)
{
  s32 v[3];
  s32 d;
  s32 k;
  if (b->unk_08 > 0)
  {
    b->unk_08--;
    a->velX += a->accelX;
    a->velZ += a->accelZ;
    ((u8 *) b)[15] = sub_08006718(a);
    k = gUnk_0806A82C[(((u8 *) b)[15] + 0x40) & 0xFF] >> 4;
    a->velX += k / 30;
    k = gUnk_0806A82C[((u8 *) b)[15]] >> 4;
    a->velZ += k / 30;
    sub_080077F4(((u8 *) a) + 16, 0x200);
    a->posY += a->velY;
  }
  else
  {
    if (b->unk_08 == 0)
    {
      if (sub_080077F4(((u8 *) a) + 16, 0x200) <= 0x1FF)
      {
        k = gUnk_0806A82C[(((u8 *) b)[15] + 0x40) & 0xFF] >> 4;
        a->velX += k / 30;
        k = gUnk_0806A82C[((u8 *) b)[15]] >> 4;
        a->velZ += k / 30;
      }
      else
      {
        b->unk_08--;
      }
    }
  }
  v[0] = 0;
  v[1] = 0;
  v[2] = 0;
  d = sub_08053200(v, ((u8 *) a) + 16, v);
  if (sub_080511E0(((u8 *) a) + 4, d) == 0)
  {
    a->posX += a->velX;
    a->posZ += a->velZ;
  }
  else
  {
    b->unk_08 = 360;
    a->velX = -a->velX;
    a->velZ = -a->velZ;
    sub_080077F4(((u8 *) a) + 16, 0x80);
    a->velY = 0x200;
    ((u8 *) a)[2]++;
  }
}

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
  temp_r0_3 = ((u16) data->unk_08) - 1;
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
  M2C_FIELD(data, s16 *, 10) &= ~0x100;
  ((u8 *) self)[2] -= 5;
}

struct D2_002C80 { u8 pad[7]; u8 f; u8 p2[20]; s32 n; u8 *list[8]; };

void Entity7D_State7(struct Entity *a, struct Entity7DData *b)
{
  s32 i;
  struct D2_002C80 *g;
  u8 *p;
  if (!(b->unk_0A & 0x100))
  {
    p = b->unk_00;
    M2C_FIELD(b->unk_04, u8 **, 0x44) = p;
    M2C_FIELD(p, u8 **, 0x48) = b->unk_04;
  }
  if (((u8 *) a)[1] == 125)
  {
    M2C_FIELD(&(*((struct D2_002C80 *) (&gUnk_020316C0))), s8 *, 7) &= ~1;
  }
  else
  {
    M2C_FIELD(&(*((struct D2_002C80 *) (&gUnk_020316C0))), s8 *, 7) &= ~2;
  }
  g = &(*((struct D2_002C80 *) (&gUnk_020316C0)));
  for (i = 2; i < g->n; i++)
  {
    if (g->list[i] == a)
    {
      g->list[i] = 0;
      break;
    }
  }

  sub_08007B04(((u8 *) a) + 4, 0x100);
  if (sub_08025044() == 0)
  {
    sub_0804E360(a, ((u8 *) a) + 4, ((u8 *) a)[1]);
  }
  sub_080526B4((s32) a->stats);
  sub_080344B0((s32) a->sprite);
  sub_08052FE0(a);
}
