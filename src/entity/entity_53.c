#include "global.h"

void *Entity53_SpawnLobbed(s32 *arg0, s32 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7)
{
  s32 d[3];
  s16 n;
  u8 *t;
  void *r;
  u8 *p = Entity_CreateEnemyFixedAnim(0x53, 0);
  if (p != 0)
  {
    M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
    M2C_FIELD(p, void (**)(void), 0x40) = Entity_OnHitNone;
    Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 1);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, 1);
    Entity_SetHitboxSize(p, 8, 0x10);
    M2C_FIELD(p, s32 *, 0x30) &= 0xFF7FFFFF;
    M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
    n = (arg3 << 8) / gTimeScale;
    d[0] = arg1[0] - arg0[0];
    d[2] = arg1[2] - arg0[2];
    VecXZ_ClampLength(d, 0x8000);
    M2C_FIELD(p, s32 *, 4) = arg0[0];
    M2C_FIELD(p, s32 *, 8) = arg0[1];
    M2C_FIELD(p, s32 *, 0xC) = arg0[2];
    M2C_FIELD(p, s32 *, 0x10) = d[0] / n;
    M2C_FIELD(p, s32 *, 0x18) = d[2] / n;
    M2C_FIELD(p, s32 *, 0x14) = (arg2 << 9) / (n / 2);
    M2C_FIELD(p, s32 *, 0x20) = M2C_FIELD(p, s32 *, 0x14) / (n / 2);
    M2C_FIELD(p, s32 *, 0x48) = arg7;
    t = M2C_FIELD(p, u8 **, 0x38);
    M2C_FIELD(t, u16 *, 0x14) = (M2C_FIELD(t, u16 *, 0x16) = arg4);
    M2C_FIELD(t, u16 *, 0x1A) = arg5;
    M2C_FIELD(p, s32 *, 0x30) |= arg6;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void *Entity53_SpawnLobbedByShooter(s32 *arg0, s32 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, u8 *arg6)
{
  s16 n;
  s32 id;
  u8 *t;
  u8 *p;
  void *r;
  n = M2C_FIELD(arg6, u8 *, 1);
  switch (((u8 (*)(u8)) EntityType_GetDirection)(n))
  {
    case 0:

    default:
      id = 146;
      break;

    case 1:
      id = 147;
      break;

    case 2:
      id = 148;
      break;

  }

  p = Entity_CreateEnemy(id, 0);
  if (p)
  {
    M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
    M2C_FIELD(p, void (**)(void), 0x40) = Entity_OnHitNone;
    Entity_SetHitboxSize(p, 8, 0x10);
    Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 1);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
    M2C_FIELD(p, s32 *, 0x30) &= -0x800001;
    M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
    t = M2C_FIELD(p, u8 **, 0x38);
    M2C_FIELD(t, u16 *, 0x14) = (M2C_FIELD(t, u16 *, 0x16) = arg4);
    M2C_FIELD(t, u16 *, 0x1A) = arg5;
    M2C_FIELD(p, s32 *, 0x30) |= M2C_FIELD(arg6, s32 *, 0x30) & 0xE00;
    n = (arg3 << 8) / gTimeScale;
    M2C_FIELD(p, s32 *, 4) = arg0[0];
    M2C_FIELD(p, s32 *, 8) = arg0[1];
    M2C_FIELD(p, s32 *, 0xC) = arg0[2];
    M2C_FIELD(p, s32 *, 0x10) = (arg1[0] - M2C_FIELD(p, s32 *, 4)) / n;
    M2C_FIELD(p, s32 *, 0x18) = (arg1[2] - M2C_FIELD(p, s32 *, 0xC)) / n;
    M2C_FIELD(p, s32 *, 0x14) = (arg2 << 9) / (n / 2);
    M2C_FIELD(p, s32 *, 0x20) = M2C_FIELD(p, s32 *, 0x14) / (n / 2);
    M2C_FIELD(p, s32 *, 0x48) = 0x100;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity53_Update(struct Entity *self)
{
  s16 *q;
  if (((u8 *) self)[0] == 0)
  {
    return;
  }
  q = self->stats;
  if (Entity_CheckPlayerContact(self, 1, 0) == 0)
  {
    if (((((u32) CollisionMap_GetWallTypeAt(self->posX, self->posZ)) > 1) && (self->posY <= 0x7FF)) || (self->posY < 0))
    {
      Entity_SetHitboxSize(self, (s16) (ENTITY_DATA(self, Entity53Data)->unk_04 >> 4), 32);
      Entity_CheckPlayerContact(self, 1, 0);
    }
    else
    {
      goto move;
    }
  }
  Entity_PlaySoundIfOnScreen(self, 0xB9);
  Entity8A_Spawn(((u8 *) self) + 4, ENTITY_DATA(self, Entity53Data)->unk_04);
  Entity50_Destroy(self);
  return;
  move:
  self->posX += self->velX;

  self->posY += self->velY;
  self->posZ += self->velZ;
  self->velY -= self->accelY;
  if ((*q) <= 0)
  {
    Entity50_Destroy(self);
  }
}
