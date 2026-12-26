#include "global.h"

void Entity96_DrawDoubleScale(void *arg0)
{
  u16 v[4];
  s32 p[3];
  s32 c;
  s32 y = ((M2C_FIELD(arg0, s32 *, 12) >> 8) - (M2C_FIELD(arg0, s32 *, 8) >> 8)) - gInput.unk_64;
  if ((y >= (-64)) && (y <= (gGameState.unk_E6 + 64)))
  {
    v[0] = 0x80;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0x80;
    p[0] = M2C_FIELD(arg0, s32 *, 4);
    p[1] = M2C_FIELD(arg0, s32 *, 8);
    p[2] = M2C_FIELD(arg0, s32 *, 12) - 0x2000;
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(v[0], v[1], v[2], v[3]);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), c, 1);
    Sprite_DrawAffine(M2C_FIELD(arg0, void **, 0x34), p, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void Entity96_DrawEnlarged(void *arg0)
{
  u16 v[4];
  s32 p[3];
  s32 c;
  s32 y = ((M2C_FIELD(arg0, s32 *, 12) >> 8) - (M2C_FIELD(arg0, s32 *, 8) >> 8)) - gInput.unk_64;
  if ((y >= (-64)) && (y <= (gGameState.unk_E6 + 64)))
  {
    v[0] = 0xC0;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0xC0;
    p[0] = M2C_FIELD(arg0, s32 *, 4);
    p[1] = M2C_FIELD(arg0, s32 *, 8);
    p[2] = M2C_FIELD(arg0, s32 *, 12) - 0x1400;
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(v[0], v[1], v[2], v[3]);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), c, 1);
    Sprite_DrawAffine(M2C_FIELD(arg0, void **, 0x34), p, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void *Entity96_Spawn(s32 *arg0, s32 arg1)
{
  u8 *p = (u8 *) Entity_CreateEnemy(0x96, 0);
  if (p == 0)
  {
    return 0;
  }
  if (arg1 == 0x200)
  {
    M2C_FIELD(p, void (**)(void *), 0x3C) = Entity96_DrawDoubleScale;
  }
  else
  {
    M2C_FIELD(p, void (**)(void *), 0x3C) = Entity96_DrawEnlarged;
  }
  M2C_FIELD(p, void (**)(void), 0x40) = Entity_OnHitNone;
  Sprite_ClearShadow(M2C_FIELD(p, u8 **, 0x34));
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 3);
  Sprite_SetPriorityOffset(M2C_FIELD(p, u8 **, 0x34), 0x22);
  Entity_SetHitboxSize(p, 0x30, 0x30);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  M2C_FIELD(p, s32 *, 0x4) = arg0[0];
  M2C_FIELD(p, s32 *, 0x8) = arg0[1];
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x96);
  }
  return p;
}

void Entity96_Update(struct Entity *self)
{
  s32 sp0;
  u8 *temp_r0;
  if (!(ENTITY_DATA(self, Entity96Data)->unk_08 & 8))
  {
    temp_r0 = Entity_CheckPlayerContact(self, 1, &sp0);
    if (temp_r0 != 0)
    {
      Player_RequestKnockback(temp_r0, sp0, 2, 1);
      ENTITY_DATA(self, Entity96Data)->unk_08 = (s32) (ENTITY_DATA(self, Entity96Data)->unk_08 | 8);
    }
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
