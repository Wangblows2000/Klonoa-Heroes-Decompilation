#include "global.h"

void Entity51_State0(struct Entity *None)
{
}

extern u16 gSineTable_005550[] __asm__("gSineTable");

void Entity51_SetOrbitPosition(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg1, s32 *, 0) + (((s16) gSineTable_005550[arg2 + 0x40 & 0xFF]) >> 4) * (arg3 >> 8);
  arg0->posX = arg1->posX;
  arg0->posY = arg1->posY + (((s16) gSineTable_005550[arg2 & 0xFF]) >> 4) * (arg3 >> 8);
}

struct Entity *Entity51_Spawn(struct Entity *a, s32 b, s32 c, u16 d, u16 e)
{
  struct Entity *p = Entity_CreateEnemy(81, 0);
  struct Entity *r;
  struct Stats *s;
  s32 z;
  if (p != 0)
  {
    p->callback = Entity_DrawSprite2;
    Entity_SetHitboxSize(p, 4, 16);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 6);
    Sprite_SetShadow(p->sprite, 1);
    p->flags = p->flags & 0xFF7FFFFF | 0x400000;
    s = p->stats;
    z = 0;
    s->unk_14 = (s->unk_16 = d);
    M2C_FIELD(s, u16 *, 0x1A) = e;
    p->flags |= a->flags & 0xE00;
    p->state = 1;
    p->direction = z;
    ENTITY_DATA(p, Entity51Data)->unk_00 = 40;
    ENTITY_DATA(p, Entity51Data)->unk_04 = b;
    ENTITY_DATA(p, Entity51Data)->unk_08 = c;
    ENTITY_DATA(p, Entity51Data)->unk_0C = a;
    p->velX = a->posX;
    p->velY = a->posY + 0x800;
    p->velZ = a->posZ;
    Entity51_SetOrbitPosition(&p->posX, &p->velX, b, c);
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
  ENTITY_DATA(self, Entity51Data)->unk_08 += 0x20;
  if ((temp_r0 & 3) <= 1)
  {
    self->callback = 0;
  }
  else
  {
    self->callback = Entity_DrawSprite2;
  }
  if (arg1 & 2U)
  {
    ENTITY_DATA(self, Entity51Data)->unk_04 += 1;
  }
  if (ENTITY_DATA(self, Entity51Data)->unk_00 <= 0)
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
    ENTITY_DATA(self, Entity51Data)->unk_04 += 1;
  }
}

void Entity51_State3(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity51Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity51Data)->unk_00 = temp_r0;
  ENTITY_DATA(self, Entity51Data)->unk_08 = ENTITY_DATA(self, Entity51Data)->unk_08 + ScaleByTimeScale(temp_r0 * 0x10);
  if (ENTITY_DATA(self, Entity51Data)->unk_00 <= 0)
  {
    self->state = 4;
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
  }
  if (2 & arg1)
  {
    ENTITY_DATA(self, Entity51Data)->unk_04 += 1;
  }
}

void Entity51_State4(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity51Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity51Data)->unk_00 = temp_r0;
  if ((temp_r0 & 3) <= 1)
  {
    self->callback = 0;
  }
  else
  {
    self->callback = Entity_DrawSprite2;
  }
  if (ENTITY_DATA(self, Entity51Data)->unk_00 <= 0)
  {
    self->callback = 0;
    self->state = 5;
  }
}

void Entity51_State5(struct Entity *self, struct Entity51Data_old *data)
{
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity51_Update(struct Entity *self)
{
  s32 v0;
  s32 var_r6;
  s32 var_r2;
  u8 temp_r1;
  u8 var_r3;
  struct Entity *temp_r5;
  temp_r5 = ENTITY_DATA(self, Entity51Data)->unk_0C;
  var_r6 = 0;
  var_r2 = 0;
  if (temp_r5->active != 3 || ((temp_r1 = temp_r5->type, ((u32) ((u8) (temp_r1 - 0x21))) > 1U)) && temp_r1 != 0x47)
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
    var_r3 = M2C_FIELD((struct Entity *) (((u8 *) temp_r5) + v0), u8 *, 0xA);
  }
  if (!(1 & var_r3))
  {
    var_r2 = 1;
  }
  if (var_r2 != 0 && 3U >= self->state)
  {
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
    self->state = 4U;
  }
  gEntity51StateFuncs[self->state](self, var_r3);
  if (self->active == 0)
  {
    return;
  }
  if (1U >= ((u32) ((u8) (self->state - 2))) && Entity_CheckPlayerContact(self, 1, 0) != 0)
  {
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
    self->state = 4U;
  }
  if (self->state == 3 && CollisionMap_GetWallTypeAt(self->posX, self->posZ) > 1)
  {
    ENTITY_DATA(self, Entity51Data)->unk_00 = 0x3C;
    self->state = 4U;
  }
  if (var_r6 != 0 && ((u32) self->state) <= 2U)
  {
    self->velX = temp_r5->posX;
    self->velY = temp_r5->posY + 0x800;
    self->velZ = temp_r5->posZ;
  }
  Entity51_SetOrbitPosition(&self->posX, &self->velX, ENTITY_DATA(self, Entity51Data)->unk_04, ENTITY_DATA(self, Entity51Data)->unk_08);
  if (((s32) self->stats->unk_00) <= 0)
  {
    Entity51_State5(self, 0);
  }
}
