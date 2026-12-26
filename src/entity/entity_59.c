#include "global.h"

void Entity59_OnHit(s32 arg0, u8 *arg1, s32 arg2)
{
  Entity_SetKnockback((s32) arg1, arg2, 3, 1);
  M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0) = 1;
  M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0x2C) = 0;
}

s32 Entity59_SpawnChain(struct Entity *self, struct Entity *arg1, s32 arg2, s32 arg3)
{
  u8 t[5];
  s32 id;
  u8 *p;
  memcpy(t, gEntity59SegmentAnims, 5);
  if (arg3 == 0)
  {
    p = (u8 *) Entity_CreateEnemy(89, 0);
  }
  else
  {
    p = (u8 *) Entity_CreateEnemy(157, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(p, void (**)(s32, u8 *, s32), 0x40) = Entity59_OnHit;
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, t[arg2]);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  switch (arg2)
  {
    case 0:

    case 1:

    default:
      Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 2);
      Entity_SetHitboxSize(p, 4, 4);
      Entity_SetAttackRecord(p, 6);
      break;

    case 2:

    case 3:
      Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 3);
      Entity_SetHitboxSize(p, 8, 8);
      Entity_SetAttackRecord(p, 7);
      break;

    case 4:

    case 5:
      Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 3);
      Entity_SetHitboxSize(p, 16, 16);
      Entity_SetAttackRecord(p, 8);
      break;

  }

  M2C_FIELD(p, s32 *, 4) = arg1->posX;
  M2C_FIELD(p, s32 *, 8) = arg1->posY;
  M2C_FIELD(p, s32 *, 0xC) = arg1->posZ;
  M2C_FIELD(p, u8 *, 0x2F) = 0;
  M2C_FIELD(p, s32 *, 0x44) = self;
  M2C_FIELD(p, u8 **, 0x48) = arg1;
  M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0) = 1;
  M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0x2C) = 0;
  if (arg2 != 0)
  {
    Entity59_SpawnChain(self, p, arg2 - 1, arg3);
  }
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x78);
  }
  return (s32) p;
}

void Entity59_Update(struct Entity *self)
{
  s32 v[3];
  s32 d[3];
  s32 tmp;
  s32 k;
  u8 *a = ENTITY_DATA(self, Entity59Data)->unk_00;
  u8 *b = ENTITY_DATA(self, Entity59Data)->unk_04;
  u8 *bq = b + 0x44;
  if (M2C_FIELD(bq, u16 *, 2) & 0x8000)
  {
    ENTITY_DATA(self, Entity59Data)->unk_08 |= 0x4000;
  }
  if (!(ENTITY_DATA(self, Entity59Data)->unk_08 & 0xC000))
  {
    if (Entity_CheckPlayerContact(self, (ENTITY_DATA(self, Entity59Data)->unk_08 & 0x20) == 0, &tmp) != 0)
    {
      Entity_SetKnockback((s32) self, tmp, 1, 1);
      ENTITY_DATA(self, Entity59Data)->unk_08 |= 0x20;
    }
    else
    {
      ENTITY_DATA(self, Entity59Data)->unk_08 &= ~0x20;
    }
  }
  v[0] = self->velX + self->accelX;
  v[2] = self->velZ + self->accelZ;
  self->posX += ((M2C_FIELD(b, s32 *, 4) - self->posX) / 32) + v[0];
  self->posZ += ((M2C_FIELD(b, s32 *, 0xC) - self->posZ) / 32) + v[2];
  d[0] = M2C_FIELD(b, s32 *, 4) - self->posX;
  d[2] = M2C_FIELD(b, s32 *, 0xC) - self->posZ;
  if (VecXZ_ClampLength(d, 0x1000) > 0x1000)
  {
    self->posX = M2C_FIELD(b, s32 *, 4) - d[0];
    self->posZ = M2C_FIELD(b, s32 *, 0xC) - d[2];
  }
  VecXZ_ClampAndDecelerate(((u8 *) self) + 0x1C, 0x800, 0x20);
  k = 0;
  if (M2C_FIELD(a, u8 *, 0) != 3)
  {
    k = 1;
  }
  else
  {
    if ((M2C_FIELD(a, u8 *, 1) != 0x3E) && (M2C_FIELD(a, u8 *, 1) != 0x9A))
    {
      k = 1;
    }
    else
    {
      if (M2C_FIELD(a, u8 *, 0x4B) == 0)
      {
        k = 2;
      }
    }
  }
  if (k != 0)
  {
    if ((IsWorld10() == 0) && (k == 1))
    {
      Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), self->type);
    }
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
