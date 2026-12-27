#include "global.h"

void Entity1C_State0(struct Entity *None)
{
}

extern s32 gEntity1CJumpOffsets_01FE04[][2] __asm__("gEntity1CJumpOffsets");

void Entity1C_SetJumpVelocity(s32 arg0, struct Entity *arg1, s32 arg2)
{
  arg0 >>= 1;
  ((s32 *) arg1)[0] = gEntity1CJumpOffsets_01FE04[arg0][0] / arg2;
  ((s32 *) arg1)[2] = gEntity1CJumpOffsets_01FE04[arg0][1] / arg2;
  ((s32 *) arg1)[0] = gTimeScale * ((s32 *) arg1)[0] / 0x100;
  ((s32 *) arg1)[2] = gTimeScale * ((s32 *) arg1)[2] / 0x100;
}

extern s32 gEntity1CJumpOffsets_01FE64[][2] __asm__("gEntity1CJumpOffsets");

void Entity1C_SetJumpVelocityToPlayer(struct Entity *self, s32 arg1)
{
  s32 d = self->direction >> 1;
  struct Entity *t = Entity_FindTargetablePlayerInRadius(self, 0x38);
  if (t != 0)
  {
    if (d & 1)
    {
      self->velX = (t->posX - self->posX) / arg1;
      self->velZ = 0;
    }
    else
    {
      self->velX = 0;
      self->velZ = (t->posZ - self->posZ) / arg1;
    }
  }
  else
  {
    self->velX = gEntity1CJumpOffsets_01FE64[d][0] / arg1;
    self->velZ = gEntity1CJumpOffsets_01FE64[d][1] / arg1;
  }
  self->velX = self->velX * gTimeScale / 0x100;
  self->velZ = self->velZ * gTimeScale / 0x100;
}

void Entity1C_State1(struct Entity *self, struct Entity1CData *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) < 8)
    {
      self->direction = Entity_GetHomeRange(self);
    }
    else
    {
      self->direction = Entity_GetDirection8ToPlayer(self);
    }
  }
  else
  {
    self->state = 3;
    data->unk_00 = data->unk_0E;
    data->unk_08 = 0;
    data->unk_09 = 0;
    data->unk_0A = 0;
    data->unk_02 &= ~0x20;
  }
}

typedef struct { s32 x, y, z; } V3_01FF40;

void Entity1C_State3(struct Entity *e, struct Entity1CData *p)
{
  V3_01FF40 v;
  s32 x;
  s32 z;
  s32 dx;
  s32 dz;
  s32 i;
  if ((((u16) p->unk_02) & 0x20) == 0)
  {
    x = e->posX >> 8 & -32;
    z = e->posZ >> 8 & -32;
    switch (p->unk_09)
    {
      default:

      case 0:
        dx = 0;
        dz = 32;
        break;

      case 1:
        dx = -32;
        dz = 0;
        break;

      case 2:
        dx = 0;
        dz = -32;
        break;

      case 3:
        dx = 32;
        dz = 0;
        break;

    }

    p->unk_08 &= ~(1 << p->unk_09);
    for (i = 0; i < 56; i += 32)
    {
      x += dx;
      z += dz;
      if (CollisionMap_GetWallTile(x, z))
      {
        p->unk_08 |= 1 << p->unk_09;
        break;
      }
    }

    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = x << 8;
    ((struct Entity *) (&v))->posX = 0;
    ((struct Entity *) (&v))->posY = z << 8;
    if (Entity_IsPointOutsideHomeRange(e, (struct Entity *) (&v)))
      p->unk_08 |= 1 << p->unk_09;
    p->unk_09++;
    if (p->unk_09 > 3)
      M2C_FIELD(p, u16 *, 2) |= 0x20;
  }
  if (--p->unk_00 <= 0 && ((u16) p->unk_02) & 0x20)
    e->state = 2;
}

void Entity1C_State2(struct Entity *self, struct Entity1CData *data)
{
  s32 i;
  s32 d;
  struct Entity *p;
  u8 *t = ((struct Entity1CStats *) self->stats)->unk_20;
  if (((u16) data->unk_02) & 0x10)
  {
    p = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(t, s32 *, 0x10));
  }
  else
  {
    p = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(t, s32 *, 0xC));
  }
  if (p != 0 && Entity_IsPointOutsideHomeRange(self, &p->posX) == 0)
  {
    M2C_FIELD(data, u16 *, 2) |= 0x10;
  }
  else
  {
    data->unk_02 &= ~0x10;
  }
  if (((u16) data->unk_02) & 2)
  {
    data->unk_04 = Entity_GetDirectionToHome4(self);
  }
  else
  {
    if (((u16) data->unk_02) & 0x10)
    {
      data->unk_04 = Entity_GetDirection4ToPlayer(self);
      if (MapCollision_TestDir(&self->posX, data->unk_04) != 0)
      {
        M2C_FIELD(data, u16 *, 2) |= 1;
      }
    }
    else
    {
      data->unk_04 = Random_Next() & 6;
    }
  }
  if (((u16) data->unk_02) & 1 || ((s16) ((u16) data->unk_02)) & 2 || Entity_FindTargetablePlayerInRadius(self, 0x38) == 0 || !(((u16) data->unk_02) & 0x10))
  {
    d = (Random_Next() & 1) ? (2) : (-2);
    for (i = 0; i < 4; i++)
    {
      if (!(data->unk_08 >> (data->unk_04 >> 1) & 1))
      {
        break;
      }
      data->unk_04 = data->unk_04 + d & 6;
    }

    if (i == 4)
    {
      data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, &self->posX);
    }
    data->unk_02 &= ~0x40;
  }
  else
  {
    M2C_FIELD(data, u16 *, 2) |= 0x40;
  }
  self->state = 4;
  data->unk_00 = 4;
}

void Entity1C_State4(struct Entity *self, struct Entity1CData *data)
{
  if (self->direction == data->unk_04)
  {
    data->unk_00 = 3U;
    self->state = 5;
    Sprite_SetAnim(self->sprite, self->direction, 0);
    return;
  }
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 4U;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity1C_State5(struct Entity *self, struct Entity1CData *data)
{
  if (--data->unk_00 <= 0)
  {
    self->state = 6;
    if (((u16) data->unk_02) & 0x40)
    {
      Entity1C_SetJumpVelocityToPlayer(self, data->unk_0C);
    }
    else
    {
      Entity1C_SetJumpVelocity(self->direction, &self->velX, data->unk_0C);
    }
    self->velY = 0x4000 / (data->unk_0C * 256 / gTimeScale / 2);
    Sprite_SetAnim(self->sprite, self->direction, 1);
    Entity_PlaySoundIfOnScreen(self, 0xB6);
  }
}

void Entity1C_State6(struct Entity *self, struct Entity1CData *data)
{
  s32 temp_r3;
  temp_r3 = self->posY;
  if (temp_r3 == 0)
  {
    self->state = 7;
    data->unk_00 = 0xA;
    self->velZ = temp_r3;
    self->velY = temp_r3;
    self->velX = temp_r3;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  }
}

void Entity1C_State7(struct Entity *self, struct Entity1CData *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->state = 1;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
  }
}

void Entity1C_State8(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_0202A8;

void Entity1C_Update(struct Entity *e)
{
  V3_0202A8 v;
  V3_0202A8 w;
  s32 d;
  s32 vy;
  s32 a;
  struct Entity *t;
  struct Entity1CStats *st;
  struct Entity1CData *p = ENTITY_DATA(e, Entity1CData);
  if (p->unk_02 & 8)
    t = Entity_CheckPlayerContact(e, 0, &d);
  else
    t = Entity_CheckPlayerContact(e, 1, &d);
  if (t)
  {
    if (Entity_GetHomeRange(e) > 8)
    {
      Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
      e->velX = (e->velZ = 0);
      p->unk_08 = 0;
      p->unk_09 = 0;
    }
    p->unk_02 |= 8;
  }
  else
  {
    p->unk_02 &= ~8;
  }
  gEntity1CStateTable[e->state](e, p);
  if (e->active == 0)
    return;
  M2C_FIELD((struct Entity *) (&v), s32 *, 0) = e->velX + e->accelX;
  ((struct Entity *) (&v))->posX = 0;
  ((struct Entity *) (&v))->posY = e->velZ + e->accelZ;
  M2C_FIELD((struct Entity *) (&w), s32 *, 0) = 0;
  ((struct Entity *) (&w))->posX = 0;
  ((struct Entity *) (&w))->posY = 0;
  d = Vec3_GetDirection8((struct Entity *) (&w), (struct Entity *) (&v), (struct Entity *) (&w));
  if (MapCollision_TestDir(&e->posX, d) == 0)
  {
    e->posX += M2C_FIELD((struct Entity *) (&v), s32 *, 0);
    e->posY += ((struct Entity *) (&v))->posX;
    e->posZ += ((struct Entity *) (&v))->posY;
    p->unk_02 &= ~1;
  }
  else
  {
    p->unk_02 |= 1;
  }
  e->posY += e->velY + e->accelY;
  a = (p->unk_0C << 8) / gTimeScale / 2;
  e->velY -= 0x4000 / a / a;
  if (e->posY < 0)
  {
    e->posY = 0;
    e->velY = 0;
  }
  Vec3_DecayByTimeScale(&e->accelX, 0x20);
  if (((s32 (*)(u8 *, s16)) Entity_IsOutsideHomeRange)(e, p->unk_02 & 2))
    p->unk_02 |= 2;
  else
    p->unk_02 &= ~2;
  if ((p->unk_02 & 0x8000) == 0)
  {
    st = e->stats;
    if (st->unk_2C)
      st->unk_2C--;
    if (st->unk_00 <= 0)
    {
      st->unk_2C = 0;
      p->unk_02 |= 0x8000;
      e->state = 8;
    }
    if (((u32) e->flags) & 0x80000)
    {
      p->unk_02 |= 0x8000;
      Entity97_SpawnOrRemove(e);
    }
  }
}
