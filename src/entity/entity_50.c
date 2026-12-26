#include "global.h"

void *Entity50_SpawnAtAngle(s32 *arg0, s32 arg1, u16 arg2, u16 arg3, s32 arg4)
{
  s32 pos[3];
  s32 tmp[3];
  u8 *t;
  u8 *p = (u8 *) Entity_CreateEnemy(0x50, 0);
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(p, void (**)(void), 0x40) = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 0x50);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 1);
  Entity_SetHitboxSize(p, 8, 0x10);
  M2C_FIELD(p, s32 *, 0x30) &= 0xFF7FFFFF;
  M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
  M2C_FIELD(p, s32 *, 4) = arg0[0];
  M2C_FIELD(p, s32 *, 8) = arg0[1];
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  M2C_FIELD(p, s32 *, 0x10) = (gSineTable[(arg1 + 0x40) & 0xFF] >> 4) * 2;
  M2C_FIELD(p, s32 *, 0x14) = 0;
  M2C_FIELD(p, s32 *, 0x18) = (gSineTable[arg1 & 0xFF] >> 4) * 2;
  M2C_FIELD(p, s32 *, 0x10) = (M2C_FIELD(p, s32 *, 0x10) * gTimeScale) / 256;
  M2C_FIELD(p, s32 *, 0x18) = (M2C_FIELD(p, s32 *, 0x18) * gTimeScale) / 256;
  M2C_FIELD(p, s32 *, 0x44) = 0x5000 / gTimeScale;
  pos[0] = (pos[1] = (pos[2] = 0));
  M2C_FIELD(p, u8 *, 0x2F) = Vec3_GetDirection8(pos, p + 0x10, tmp);
  t = M2C_FIELD(p, u8 **, 0x38);
  M2C_FIELD(t, u16 *, 0x14) = (M2C_FIELD(t, u16 *, 0x16) = arg2);
  M2C_FIELD(t, u16 *, 0x1A) = arg3;
  M2C_FIELD(p, s32 *, 0x30) |= arg4;
  return p;
}

void Entity50_Destroy(struct Entity *self)
{
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity50_Update(struct Entity *self)
{
  s32 temp_r0;
  if (self->active != 0)
  {
    if (((Entity_FindTargetablePlayerInRadius(self, 8) != 0) && (Battle_AttackNearest(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0) != 0)) || (CollisionMap_GetWallTypeAt(self->posX, self->posZ) > 1))
    {
      Entity50_Destroy(self);
      return;
    }
    temp_r0 = ENTITY_DATA(self, Entity50Data)->unk_00;
    if (temp_r0 <= 0)
    {
      Entity50_Destroy(self);
      return;
    }
    ENTITY_DATA(self, Entity50Data)->unk_00 = (s32) (temp_r0 - 1);
    if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
    {
      Entity50_Destroy(self);
      return;
    }
    self->posX = (s32) (self->posX + self->velX);
    self->posY = (s32) (self->posY + self->velY);
    self->posZ = (s32) (self->posZ + self->velZ);
  }
}
