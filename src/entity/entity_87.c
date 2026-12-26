#include "global.h"

void *Entity87_Spawn(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(0x87, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity86_DrawGauge;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7E);
  Sprite_ClearShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
  Entity_SetHitboxSize((void *) temp_r0, 8, 8);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, void **, 0x44) = arg0;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 0x1200);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 0xE00);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity87_State5(struct Entity *self)
{
  u8 *var_r4;
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity87Data)->unk_08 - 1;
  ENTITY_DATA(self, Entity87Data)->unk_08 = temp_r0;
  if (temp_r0 <= 0)
  {
    gSharedWork.unk_48 = 1;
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

void Entity87_Update(u8 *a)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  if (!(M2C_FIELD(a, s32 *, 80) & 0x8000) && !(M2C_FIELD(gSharedWork_003FA8, u16 *, 2) & 0x8000)) {
    t = Entity_CheckPlayerContact(a, ((M2C_FIELD(a, u32 *, 80) >> 2) & 1) == 0, &d);
    if (t) {
      Player_RequestKnockback(t, d, 1, 1);
      Entity_SetKnockback(a, (d + 4) & 7, 1, 1);
      M2C_FIELD(a, s32 *, 80) |= 4;
    } else M2C_FIELD(a, s32 *, 80) &= ~4;
  }
  gEntity87StateFuncs_003FA8[a[2]](a);
  if (a[0]) {
    v[0] = M2C_FIELD(a, s32 *, 16) + M2C_FIELD(a, s32 *, 28);
    v[1] = M2C_FIELD(a, s32 *, 20) + M2C_FIELD(a, s32 *, 32);
    v[2] = M2C_FIELD(a, s32 *, 24) + M2C_FIELD(a, s32 *, 36);
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    d = Vec3_GetDirection8(w, v, w);
    if (MapCollision_TestDir(a + 4, d) == 0) {
      M2C_FIELD(a, s32 *, 4) += v[0];
      M2C_FIELD(a, s32 *, 8) += v[1];
      M2C_FIELD(a, s32 *, 12) += v[2];
      M2C_FIELD(a, s32 *, 80) &= ~1;
    } else M2C_FIELD(a, s32 *, 80) |= 1;
    VecXZ_ClampAndDecelerate(a + 28, 0x800, 4);
    if (!(M2C_FIELD(a, s32 *, 80) & 0x8000)) {
      u8 *s = M2C_FIELD(a, u8 **, 0x38);
      if (M2C_FIELD(s, s16 *, 0x2C)) M2C_FIELD(s, s16 *, 0x2C)--;
      if (M2C_FIELD(s, s16 *, 0) <= 0) {
        M2C_FIELD(s, s16 *, 0x2C) = 0;
        M2C_FIELD(a, s32 *, 80) |= 0x8000;
        if (gSharedWork_003FA8[7] & 8) a[2] = 8;
        else a[2] = 10;
      }
    }
  }
}
