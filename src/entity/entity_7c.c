#include "global.h"

void sub_08001CB0(u8 *arg0)
{
  sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_08001CD0(u8 *arg0)
{
  s32 r = sub_080350BC(M2C_FIELD(arg0, u8 **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  if (r < 0)
  {
    u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
    if (M2C_FIELD(p, s16 *, 0x2C))
    {
      s32 x = r & 0x1FF;
      s32 y = ((((u32) r) >> 16) & 0xFF) - (M2C_FIELD(arg0, s32 *, 8) >> 8);
      sub_080410D8(M2C_FIELD(p, s16 *, 0), M2C_FIELD(p, s16 *, 2), x, y - 16, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void sub_08001D2C(s32 arg0, s32 arg1, s32 arg2)
{
  sub_08024D84(arg1, arg2, 2, 1);
}

void sub_08001D40(u8 *arg0)
{
  s32 temp_r2;
  s8 var_r0;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
  if (temp_r2 < (-0x10))
  {
    arg0 = arg0 + 0x2F;
    var_r0 = 1;
  }
  else
  {
    if (M2C_FIELD(arg0, s32 *, 0x10) > 0x10)
    {
      arg0 = arg0 + 0x2F;
      var_r0 = 7;
    }
    else
    {
      if (((s32) M2C_FIELD(arg0, u32 *, 0x18)) > 0)
      {
        arg0 = arg0 + 0x2F;
        var_r0 = 0;
      }
      else
      {
        arg0 = arg0 + 0x2F;
        var_r0 = 4;
      }
    }
  }
  M2C_FIELD(arg0, s8 *, 0) = var_r0;
}

void sub_08001D74(struct Entity *self, s32 arg1)
{
  s32 k;
  s32 t;
  u8 *g = (u8 *) (&gUnk_020316C0);
  if (M2C_FIELD(g, s32 *, 0x40) == 0)
  {
    t = M2C_FIELD(g, s32 *, 0x44);
    k = 1;
    if (t == 0)
    {
      k = 3;
    }
  }
  else
  {
    t = M2C_FIELD(g, s32 *, 0x44);
    k = 0;
    if (t == 0)
    {
      k = 2;
    }
  }
  sub_080347BC((s32) self->sprite, self->direction, gUnk_08250074[k + (arg1 * 4)]);
  g[6] = arg1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_Spawn);

void Entity7C_State0(struct Entity *None)
{
}

void Entity7C_State1(struct Entity *self, struct Entity7CData *data)
{
  data->unk_00 = 0x96;
  self->substate = 2;
  self->state = 5;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State2);

void Entity7C_State3(struct Entity *self, struct Entity7CData *data)
{
  s32 v[3];
  s32 i;
  ((u8 *) data)[4] = sub_08054DF8() & 6;
  for (i = 0; i < 4; i++)
  {
    sub_08027B50(data->unk_04, v, 100, 1);
    v[0] += self->posX;
    v[2] += self->posZ;
    if (sub_08006ED4(v[0], v[2]) == 0)
    {
      break;
    }
    ((u8 *) data)[4] = (((u8 *) data)[4] + 2) & 7;
  }

  sub_08027B50(data->unk_04, ((u8 *) self) + 0x10, 2, 1);
  data->unk_00 = 60;
  data->unk_02 &= ~0x10;
  sub_08001D74(self, 1);
  ((u8 *) self)[2] = 4;
  m4aSongNumStart(209);
}

void Entity7C_State4(struct Entity *self, struct Entity7CData *data)
{
  s32 v[3];
  if (((--data->unk_00) <= 0) || (data->unk_02 & 1))
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->unk_02 |= 0x10;
    data->unk_00 = 180;
    ((u8 *) self)[3] = 2;
    ((u8 *) self)[2] = 5;
    sub_08064B94(209);
    return;
  }
  sub_08027B50(data->unk_04, v, 48, 1);
  v[0] += self->posX;
  v[2] += self->posZ;
  if (sub_08006ED4(v[0], v[2]))
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->unk_02 |= 0x10;
    data->unk_00 = 180;
    ((u8 *) self)[3] = 2;
    ((u8 *) self)[2] = 5;
    sub_08064B94(209);
  }
}

void Entity7C_State5(struct Entity *self, struct Entity7CData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    self->state = (u8) self->substate;
  }
}

void Entity7C_State6(struct Entity *self, struct Entity7CData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_02 = (u16) (0xFFEF & data->unk_02);
  self->state = 7;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State7);

void Entity7C_State8(struct Entity *self, struct Entity7CData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xB4;
  self->state = 9;
  m4aSongNumStart(0x108);
  sub_08023FB0((s32) self->type);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State9);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State10);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_Update);
