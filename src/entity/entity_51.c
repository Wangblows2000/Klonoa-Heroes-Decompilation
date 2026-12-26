#include "global.h"

void Entity51_State0(struct Entity *None)
{
}

extern u16 gSineTable_005550[] __asm__("gSineTable");

void Entity51_SetOrbitPosition(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  arg0[0] = arg1[0] + ((((s16) gSineTable_005550[(arg2 + 0x40) & 0xFF]) >> 4) * (arg3 >> 8));
  arg0[1] = arg1[1];
  arg0[2] = arg1[2] + ((((s16) gSineTable_005550[arg2 & 0xFF]) >> 4) * (arg3 >> 8));
}

void *Entity51_Spawn(u8 *a, s32 b, s32 c, u16 d, u16 e)
{
  u8 *p = (u8 *) Entity_CreateEnemy(81, 0);
  void *r;
  u8 *s;
  s32 z;
  if (p != 0)
  {
    M2C_FIELD(p, void **, 0x3C) = Entity_DrawSprite2;
    Entity_SetHitboxSize(p, 4, 16);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 6);
    Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 1);
    M2C_FIELD(p, s32 *, 0x30) = (M2C_FIELD(p, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000;
    s = M2C_FIELD(p, u8 **, 0x38);
    z = 0;
    M2C_FIELD(s, u16 *, 0x14) = (M2C_FIELD(s, u16 *, 0x16) = d);
    M2C_FIELD(s, u16 *, 0x1A) = e;
    M2C_FIELD(p, s32 *, 0x30) |= M2C_FIELD(a, s32 *, 0x30) & 0xE00;
    p[2] = 1;
    M2C_FIELD(p, s8 *, 0x2F) = z;
    M2C_FIELD(p, s32 *, 0x44) = 40;
    M2C_FIELD(p, s32 *, 0x48) = b;
    M2C_FIELD(p, s32 *, 0x4C) = c;
    M2C_FIELD(p, u8 **, 0x50) = a;
    M2C_FIELD(p, s32 *, 16) = M2C_FIELD(a, s32 *, 4);
    M2C_FIELD(p, s32 *, 20) = M2C_FIELD(a, s32 *, 8) + 0x800;
    M2C_FIELD(p, s32 *, 24) = M2C_FIELD(a, s32 *, 12);
    Entity51_SetOrbitPosition(p + 4, p + 16, b, c);
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity51_State1(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity51Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity51Data)->unk_00 = temp_r0;
  ENTITY_DATA(self, Entity51Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_08 + 0x20);
  if (((s32) (temp_r0 & 3)) <= 1)
  {
    self->callback = 0;
  }
  else
  {
    self->callback = Entity_DrawSprite2;
  }
  if (arg1 & 2U)
  {
    ENTITY_DATA(self, Entity51Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_04 + 1);
  }
  if (((s32) ENTITY_DATA(self, Entity51Data)->unk_00) <= 0)
  {
    self->callback = Entity_DrawSprite2;
    self->state = 2;
  }
}

void Entity51_State2(struct Entity *self, s32 arg1)
{
  if (4 & arg1)
  {
    self->state = 3;
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
  }
  if (2 & arg1)
  {
    ENTITY_DATA(self, Entity51Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_04 + 1);
  }
}

void Entity51_State3(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity51Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity51Data)->unk_00 = temp_r0;
  ENTITY_DATA(self, Entity51Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_08 + ScaleByTimeScale(temp_r0 * 0x10));
  if (((s32) ENTITY_DATA(self, Entity51Data)->unk_00) <= 0)
  {
    self->state = 4;
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
  }
  if (2 & arg1)
  {
    ENTITY_DATA(self, Entity51Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity51Data)->unk_04 + 1);
  }
}

void Entity51_State4(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity51Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity51Data)->unk_00 = temp_r0;
  if (((s32) (temp_r0 & 3)) <= 1)
  {
    self->callback = 0;
  }
  else
  {
    self->callback = Entity_DrawSprite2;
  }
  if (((s32) ENTITY_DATA(self, Entity51Data)->unk_00) <= 0)
  {
    self->callback = 0;
    self->state = 5;
  }
}

void Entity51_State5(struct Entity *self, struct Entity51Data *data)
{
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity51_Update(struct Entity *self)
{
  s32 v0;
  s32 var_r6;
  s32 var_r2;
  u8 temp_r1;
  u8 var_r3;
  u8 *temp_r5;
  temp_r5 = ENTITY_DATA(self, Entity51Data)->unk_0C;
  var_r6 = 0;
  var_r2 = 0;
  if ((M2C_FIELD(temp_r5, u8 *, 0) != 3) || (((temp_r1 = M2C_FIELD(temp_r5, u8 *, 1), ((u32) ((u8) (temp_r1 - 0x21))) > 1U)) && (temp_r1 != 0x47)))
  {
    var_r2 = 1;
  }
  else
  {
    var_r6 = 1;
  }
  var_r3 = 0;
  if (var_r6)
  {
    v0 = 0x44;
    var_r3 = M2C_FIELD(temp_r5 + v0, u8 *, 0xA);
  }
  if (!(1 & var_r3))
  {
    var_r2 = 1;
  }
  if ((var_r2 != 0) && (3U >= self->state))
  {
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
    self->state = 4U;
  }
  gEntity51StateFuncs[self->state](self, (s32) var_r3);
  if (self->active == 0)
  {
    return;
  }
  if ((1U >= ((u32) ((u8) (self->state - 2)))) && (Entity_CheckPlayerContact(self, 1, 0) != 0))
  {
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
    self->state = 4U;
  }
  if ((self->state == 3) && (CollisionMap_GetWallTypeAt(self->posX, self->posZ) > 1))
  {
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
    self->state = 4U;
  }
  if ((var_r6 != 0) && (((u32) self->state) <= 2U))
  {
    self->velX = M2C_FIELD(temp_r5 + 0x4, s32 *, 0x0);
    self->velY = (s32) (M2C_FIELD(temp_r5, s32 *, 8) + 0x800);
    self->velZ = (s32) M2C_FIELD(temp_r5, s32 *, 0xC);
  }
  Entity51_SetOrbitPosition(((u8 *) self) + 4, ((u8 *) self) + 0x10, ENTITY_DATA(self, Entity51Data)->unk_04, ENTITY_DATA(self, Entity51Data)->unk_08);
  if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
  {
    Entity51_State5(self, 0);
  }
}
