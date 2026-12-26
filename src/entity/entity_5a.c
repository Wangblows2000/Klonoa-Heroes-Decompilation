#include "global.h"

extern const s16 gSineTable_013870[] __asm__("gSineTable");

void *Entity5A_SpawnProjectile(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 pos[3];
  s32 tmp[3];
  s32 y;
  s32 y2;
  s32 dx;
  s32 dz;
  u16 d;
  u8 *p;
  if (arg5 == 0)
  {
    p = (u8 *) Entity_CreateEnemy(90, 0);
  }
  else
  {
    p = (u8 *) Entity_CreateEnemy(158, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(p, void (**)(void), 0x40) = Entity_OnHitNone;
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 1);
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 2);
  Entity_SetHitboxSize(p, 16, 16);
  M2C_FIELD(p, s32 *, 0x30) &= 0xFF7FFFFF;
  M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
  M2C_FIELD(p, s32 *, 4) = arg0[0];
  M2C_FIELD(p, s32 *, 8) = arg0[1];
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  M2C_FIELD(p, u8 *, 3) = arg2;
  pos[0] = (pos[1] = (pos[2] = 0));
  if (arg2 != 0)
  {
    M2C_FIELD(p, s32 *, 0x4C) = arg4;
    M2C_FIELD(p, s32 *, 0x10) = ((gSineTable_013870[(arg3 + 0x40) & 0xFF] >> 4) * 3) >> 1;
    M2C_FIELD(p, s32 *, 0x18) = ((gSineTable_013870[arg3 & 0xFF] >> 4) * 3) >> 1;
    y = arg0[1];
    y -= 0x300;
    M2C_FIELD(p, s32 *, 0x14) = (arg1[1] - y) / 20;
    M2C_FIELD(p, s32 *, 0x44) = 40;
    M2C_FIELD(p, u8 *, 0x2F) = ((((arg4 + 16) & 0xFF) >> 5) + 6) & 7;
  }
  else
  {
    dx = (arg1[0] - arg0[0]) >> 8;
    dz = (arg1[2] - arg0[2]) >> 8;
    d = Sqrt((dx * dx) + (dz * dz));
    M2C_FIELD(p, s32 *, 0x10) = (dx * 0x180) / d;
    M2C_FIELD(p, s32 *, 0x18) = (dz * 0x180) / d;
    y2 = arg0[1];
    y2 -= 0x300;
    M2C_FIELD(p, s32 *, 0x14) = ((arg1[1] - y2) << 8) / ((d << 16) / 0x180);
    M2C_FIELD(p, s32 *, 0x44) = 240;
    M2C_FIELD(p, u8 *, 0x2F) = Vec3_GetDirection8(arg0, arg1, tmp);
  }
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x78);
  }
  return p;
}

extern const s16 gSineTable_013A10[] __asm__("gSineTable");

void Entity5A_Update(struct Entity *self)
{
  s32 pos[3];
  if ((!(ENTITY_DATA(self, Entity5AData)->unk_04 & 0x8000)) && (Entity_CheckPlayerContact(self, 1, 0) != 0))
  {
    ENTITY_DATA(self, Entity5AData)->unk_04 |= 0x8001;
    self->velX = (self->velY = (self->velZ = 0));
    ENTITY_DATA(self, Entity5AData)->unk_00 = 60;
    self->substate = 0;
  }
  if (!(ENTITY_DATA(self, Entity5AData)->unk_04 & 1))
  {
    pos[0] = (pos[1] = (pos[2] = 0));
    Vec3_GetDirection8(pos, ((u8 *) self) + 0x10, pos);
    pos[0] += self->posX;
    pos[2] += self->posZ;
    if (CollisionMap_GetWallTypeAt(pos[0], pos[2]) == 2)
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
      Sprite_SetAnim((s32) self->sprite, 0, 0);
    }
  }
  ENTITY_DATA(self, Entity5AData)->unk_00 -= 1;
  if (self->substate != 0)
  {
    if (ENTITY_DATA(self, Entity5AData)->unk_00 <= 0)
    {
      self->velX = ((gSineTable_013A10[(ENTITY_DATA(self, Entity5AData)->unk_08 + 0x40) & 0xFF] >> 4) * 3) >> 1;
      self->velZ = ((gSineTable_013A10[ENTITY_DATA(self, Entity5AData)->unk_08 & 0xFF] >> 4) * 3) >> 1;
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
        self->callback = Entity_DrawSprite2;
      }
    }
    if (ENTITY_DATA(self, Entity5AData)->unk_00 <= 0)
    {
      StatsPool_Free(self->stats);
      Sprite_Free((u32) self->sprite);
      Entity_Clear((s32) self);
      return;
    }
  }
  if (M2C_FIELD(self->stats, s16 *, 0) <= 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
