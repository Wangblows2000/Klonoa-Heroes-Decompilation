#include "global.h"

struct Entity *Entity09_SpawnNextForm(struct Entity *self, struct Entity09Info *data)
{
  struct Entity *var_r0;
  var_r0 = self->stats->unk_20;
  if (0xA == self->type)
  {
    var_r0 = Entity09_Spawn(var_r0);
  }
  else
  {
    var_r0 = Entity01_SpawnType(self->stats->unk_20, 1);
  }
  if (var_r0 == 0)
  {
    return 0;
  }
  var_r0->posX = self->posX;
  var_r0->posY = self->posY;
  var_r0->posZ = self->posZ;
  var_r0->direction = self->direction;
  return var_r0;
}

void Entity09_State16(struct Entity *self, struct Entity09Data_old *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), M2C_FIELD(data->unk_08, u8 *, 0));
  data->unk_00 = 8;
  data->unk_04 = 0;
  self->state += 1;
}

void Entity09_State17(struct Entity *self, struct Entity09Info2 *data)
{
  u16 v0;
  s32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state += 1;
    return;
  }
  v0 = data->unk_00;
  temp_r0 = v0 - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 == 0)
  {
    data->unk_00 = 8U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity09_State18(struct Entity *self, struct Entity09Info *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    if (self->type == 0xA && !(0x4000 & data->unk_02))
    {
      Entity09_SpawnNextForm(self, data);
      data->unk_02 = 0x4000 | data->unk_02;
    }
    self->accelZ = 0;
    self->accelY = 0;
    self->accelX = 0;
    self->direction = 0;
    Sprite_SetAnim(self->sprite, 0, M2C_FIELD(data->unk_08, u8 *, 3));
    Sprite_SetPriorityOffset((s32) self->sprite, 1);
    data->unk_00 = 0x3CU;
    self->state += 1;
  }
}

void Entity09_State19(struct Entity *self, struct Entity09Info *data)
{
  s32 v0;
  v0 = data->unk_00 - 1;
  data->unk_00 = v0;
  if (self->type == 9 && ((s16) v0) == 0x14 && !(0x4000 & data->unk_02))
  {
    Entity09_SpawnNextForm(self, data);
    data->unk_02 = 0x4000 | data->unk_02;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    if ((s32) self->callback)
    {
      Entity_PlaySoundIfOnScreen(self, 0xB4);
    }
    self->callback = 0;
  }
  if (((s16) data->unk_00) > 0)
  {
    return;
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

typedef struct { s32 x, y, z; } V3_00059C;
typedef struct St_s00059C { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_00059C;
typedef struct Ent_s00059C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s00059C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_00059C;
typedef struct Pb_s00059C { s16 f0; u16 f2; s16 f4, f6; u8 f8, f9; } Pb_00059C;
typedef struct Sw_s00059C { u8 p[0x20]; s16 *f20; } Sw_00059C;

void Entity09_Update(struct Entity *e)
{
  V3_00059C v;
  V3_00059C w;
  s32 d;
  struct Entity *t;
  struct Stats *st;
  struct Entity *q;
  u16 k;
  struct Entity09Data *p = ENTITY_DATA(e, Entity09Data);
  t = Entity_CheckPlayerContact(e, 0, &d);
  if (t)
  {
    Player_RequestKnockback(t, d, 1, 2);
    Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
  }
  gEntity09StateFuncs[((Ent_00059C *) e)->f2](e, p);
  if (((Ent_00059C *) e)->f0 == 0)
    return;
  v.x = ((Ent_00059C *) e)->vx + ((Ent_00059C *) e)->ax;
  v.y = ((Ent_00059C *) e)->vy + ((Ent_00059C *) e)->ay;
  v.z = ((Ent_00059C *) e)->vz + ((Ent_00059C *) e)->az;
  w.x = 0;
  w.y = 0;
  w.z = 0;
  d = Vec3_GetDirection8((struct Entity *) (&w), (struct Entity *) (&v), (struct Entity *) (&w));
  if (MapCollision_TestDir(&e->posX, d) == 0)
  {
    ((Ent_00059C *) e)->x += v.x;
    ((Ent_00059C *) e)->y += v.y;
    ((Ent_00059C *) e)->z += v.z;
    ((Pb_00059C *) p)->f2 &= 0xFFFE;
  }
  else
  {
    ((Pb_00059C *) p)->f2 |= 1;
  }
  Vec3_DecayByTimeScale(&e->accelX, 0x20);
  if (((s32 (*)(u8 *, u16)) Entity_IsOutsideHomeRange)(e, ((Pb_00059C *) p)->f2 & 2))
    ((Pb_00059C *) p)->f2 |= 2;
  else
    ((Pb_00059C *) p)->f2 &= 0xFFFD;
  k = ((Pb_00059C *) p)->f2 & 0x8000;
  if (k == 0)
  {
    st = ((Ent_00059C *) e)->st;
    if (((St_00059C *) st)->f2C)
      ((St_00059C *) st)->f2C--;
    if (((St_00059C *) st)->f0 <= 0)
    {
      q = ((Sw_00059C *) ((Ent_00059C *) e)->st)->f20;
      if (((Ent_00059C *) e)->f1 == 10)
        ((s16 *) q)[0] = 9;
      else
        ((s16 *) q)[0] = 1;
      ((s16 *) q)[15] = k;
      ((St_00059C *) st)->f2C = 0;
      ((Pb_00059C *) p)->f2 |= 0x8000;
      ((Ent_00059C *) e)->f2 = 16;
    }
    if (((Ent_00059C *) e)->flags & 0x80000 && (((Pb_00059C *) p)->f2 & 0x8000) == 0)
    {
      Entity97_SpawnOrRemove(e);
      ((Pb_00059C *) p)->f2 |= 0x8000;
    }
  }
}
