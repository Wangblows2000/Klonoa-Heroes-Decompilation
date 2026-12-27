#include "global.h"

struct Entity *Entity87_Spawn(struct Entity *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(0x87, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity86_DrawGauge;
  temp_r0->onHit = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7E);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 0);
  Entity_SetHitboxSize(temp_r0, 8, 8);
  temp_r0->flags |= 0x100;
  ENTITY_DATA(temp_r0, Entity87Data)->unk_00 = arg0;
  temp_r0->posX = arg0->posX + 0x1200;
  temp_r0->posY = arg0->posY + 0xE00;
  temp_r0->posZ = arg0->posZ;
  temp_r0->state = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity87_State5(struct Entity *self)
{
  u8 *var_r4;
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity87Data)->unk_08 - 1;
  ENTITY_DATA(self, Entity87Data)->unk_08 = temp_r0;
  if (temp_r0 <= 0)
  {
    (*((struct SharedWork *) (&gSharedWork))).unk_48 = 1;
    self->state = 6;
  }
  var_r4 = gChainLinks;
  do
  {
    ChainLink_Update(var_r4);
    var_r4 += 0x54;
  }
  while (((s32) var_r4) <= ((s32) (gChainLinks + 0x24C)));
}

extern void (*const gEntity87StateFuncs_003FA8[])(u8 *) __asm__("gEntity87StateFuncs");
extern u8 gSharedWork_003FA8[] __asm__("gSharedWork");

void Entity87_Update(struct Entity *a)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  struct Entity *t;
  if (!(ENTITY_DATA(a, Entity87Data)->unk_0C & 0x8000) && !(M2C_FIELD(gSharedWork, u16 *, 2) & 0x8000))
  {
    t = Entity_CheckPlayerContact(a, (((u32) ENTITY_DATA(a, Entity87Data)->unk_0C) >> 2 & 1) == 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 1, 1);
      Entity_SetKnockback(a, d + 4 & 7, 1, 1);
      ENTITY_DATA(a, Entity87Data)->unk_0C |= 4;
    }
    else
      ENTITY_DATA(a, Entity87Data)->unk_0C &= ~4;
  }
  gEntity87StateFuncs_003FA8[a->state](a);
  if (a->active)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = a->velX + a->accelX;
    ((struct Entity *) v)->posX = a->velY + a->accelY;
    ((struct Entity *) v)->posY = a->velZ + a->accelZ;
    M2C_FIELD((struct Entity *) w, s32 *, 0) = 0;
    ((struct Entity *) w)->posX = 0;
    ((struct Entity *) w)->posY = 0;
    d = Vec3_GetDirection8(w, v, w);
    if (MapCollision_TestDir(&a->posX, d) == 0)
    {
      a->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
      a->posY += ((struct Entity *) v)->posX;
      a->posZ += ((struct Entity *) v)->posY;
      ENTITY_DATA(a, Entity87Data)->unk_0C &= ~1;
    }
    else
      ENTITY_DATA(a, Entity87Data)->unk_0C |= 1;
    VecXZ_ClampAndDecelerate(&a->accelX, 0x800, 4);
    if (!(ENTITY_DATA(a, Entity87Data)->unk_0C & 0x8000))
    {
      u8 *s = a->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
        M2C_FIELD(s, s16 *, 0x2C)--;
      if (M2C_FIELD(s, s16 *, 0) <= 0)
      {
        M2C_FIELD(s, s16 *, 0x2C) = 0;
        ENTITY_DATA(a, Entity87Data)->unk_0C |= 0x8000;
        if (gSharedWork[7] & 8)
          a->state = 8;
        else
          a->state = 10;
      }
    }
  }
}
