#include "global.h"

s32 Entity7D_Spawn(s32 arg0)
{
  s32 temp_r0;
  u8 *temp_r1;
  u8 *temp_r4;
  temp_r0 = Entity_CreateEnemy(0x7D, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity7D_DrawWithGauge;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7D);
  Sprite_ClearShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 2);
  Entity_SetHitboxSize((void *) temp_r0, 0xC, 0x10);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  temp_r4 = temp_r0 + 0x44;
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
  temp_r1 = arg0 + 0x44;
  M2C_FIELD(temp_r1, s32 *, 4) = temp_r0;
  M2C_FIELD(temp_r4, s16 *, 0xC) = 0xC00;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(temp_r1, s16 *, 0xC));
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(temp_r4, s16 *, 8) = (s16) ((Random_Next() % 60) + 0xF0);
  Sprite_SetPriorityOffset((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 4);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity7D_Update(struct Entity *a)
{
  s32 v;
  u8 *t;
  u8 *q = ((u8 *) a) + 0x44;
  if ((!(M2C_FIELD(q, s16 *, 10) & 0x8000)) && (!(gSharedWork.unk_02 & 0x8000)))
  {
    t = Entity_CheckPlayerContact(a, ((M2C_FIELD(q, u16 *, 10) >> 2) & 1) == 0, &v);
    if (t)
    {
      Player_RequestKnockback(t, v, 1, 1);
      M2C_FIELD(q, s16 *, 10) |= 4;
    }
    else
    {
      M2C_FIELD(q, s16 *, 10) &= ~4;
    }
  }
  gEntity7DStateFuncs[((u8 *) a)[2]](a, q);
  if (((u8 *) a)[0])
  {
    if (!(M2C_FIELD(q, s16 *, 10) & 0x8000))
    {
      u8 *s = a->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
      {
        M2C_FIELD(s, s16 *, 0x2C)--;
      }
      if (M2C_FIELD(s, s16 *, 0) <= 0)
      {
        M2C_FIELD(s, s16 *, 0x2C) = 0;
        M2C_FIELD(q, s16 *, 10) |= 0x8000;
        ((u8 *) a)[2] = 7;
      }
    }
  }
}
