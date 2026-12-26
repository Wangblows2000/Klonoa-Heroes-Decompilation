#include "global.h"

void Entity7B_DrawRing(void *arg0)
{
  s32 v[3];
  s32 i;
  s16 *t;
  v[1] = M2C_FIELD(arg0, s32 *, 8);
  for (i = 0, t = (s16 *) gSineTable; i < 256; i += 8)
  {
    v[0] = M2C_FIELD(arg0, s32 *, 4) + (((t[(i + 64) & 0xFF] >> 4) * M2C_FIELD(arg0, s32 *, 76)) / 256);
    v[2] = M2C_FIELD(arg0, s32 *, 12) + (((t[i & 0xFF] >> 4) * M2C_FIELD(arg0, s32 *, 76)) / 384);
    Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), v, 0);
  }

}

void *Entity7B_Spawn(s32 *arg0, s32 arg1)
{
  u8 *p = (u8 *) Entity_CreateEnemy(0x7B, 0);
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(void *), 0x3C) = Entity7B_DrawRing;
  Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 0x6D);
  Sprite_ClearShadow(M2C_FIELD(p, u8 **, 0x34));
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
  Entity_SetHitboxSize(p, 4, 4);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  M2C_FIELD(p, s32 *, 0x4) = arg0[0];
  M2C_FIELD(p, s32 *, 0x8) = arg0[1];
  M2C_FIELD(p, s32 *, 0xC) = arg0[2];
  M2C_FIELD(p, s32 *, 0x44) = 0;
  M2C_FIELD(p, s32 *, 0x48) = arg1;
  M2C_FIELD(p, s32 *, 0x4C) = 0;
  M2C_FIELD(p, s32 *, 0x50) = arg1 / 0x10;
  M2C_FIELD(p, s8 *, 0x2) = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(p, 0x96);
  }
  return p;
}

void Entity7B_Update(struct Entity *self)
{
  s32 sp0[3];
  s32 d;
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  s32 temp_r3;
  s32 temp_r6;
  s32 var_r0;
  u32 temp_r0_2;
  u8 *temp_r0;
  if (ENTITY_DATA(self, Entity7BData)->unk_00 <= 0x1F)
  {
    ENTITY_DATA(self, Entity7BData)->unk_08 += ENTITY_DATA(self, Entity7BData)->unk_0C;
    ENTITY_DATA(self, Entity7BData)->unk_0C -= ENTITY_DATA(self, Entity7BData)->unk_04 / 512;
    if (self->state != 0)
    {
      temp_r6 = ENTITY_DATA(self, Entity7BData)->unk_08 >> 8;
      temp_r0 = Entity_FindTargetablePlayerInRadius(self, temp_r6 + 8);
      if (temp_r0 != 0)
      {
        temp_r2_2 = ((s32) (M2C_FIELD(temp_r0, s32 *, 4) - self->posX)) >> 8;
        temp_r0_2 = (M2C_FIELD(temp_r0, s32 *, 0xC) - self->posZ) * 3;
        temp_r0_3 = ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 9;
        d = (temp_r2_2 * temp_r2_2) + (temp_r0_3 * temp_r0_3);
        temp_r6 *= temp_r6;
        if (d < temp_r6)
        {
          self->velX = self->posX;
          self->velY = (s32) self->posY;
          self->velZ = self->posZ;
          self->posX = (s32) M2C_FIELD(temp_r0, s32 *, 4);
          self->posY = (s32) M2C_FIELD(temp_r0, s32 *, 8);
          self->posZ = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
          if (Battle_AttackNearest(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0) != 0)
          {
            Player_RequestKnockback(temp_r0, Vec3_GetDirection8(((u8 *) self) + 0x10, temp_r0 + 4, (u8 *) sp0), 2, 1);
            self->state = 0U;
          }
          self->posX = (s32) self->velX;
          self->posY = (s32) self->velY;
          self->posZ = (s32) self->velZ;
        }
      }
    }
  }
  temp_r0_4 = ENTITY_DATA(self, Entity7BData)->unk_00 + 1;
  ENTITY_DATA(self, Entity7BData)->unk_00 = temp_r0_4;
  if (temp_r0_4 > 0x34)
  {
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
