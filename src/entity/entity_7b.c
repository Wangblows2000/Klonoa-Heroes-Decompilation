#include "global.h"

void Entity7B_DrawRing(struct Entity *arg0)
{
  s32 v[3];
  s32 i;
  s16 *t;
  ((struct Entity *) v)->posX = arg0->posY;
  for (i = 0, t = gSineTable; i < 256; i += 8)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = arg0->posX + (t[i + 64 & 0xFF] >> 4) * ENTITY_DATA(arg0, Entity7BData)->unk_08 / 256;
    ((struct Entity *) v)->posY = arg0->posZ + (t[i & 0xFF] >> 4) * ENTITY_DATA(arg0, Entity7BData)->unk_08 / 384;
    Sprite_Draw(arg0->sprite, v, 0);
  }

}

struct Entity *Entity7B_Spawn(struct Vec3 *arg0, s32 arg1)
{
  struct Entity *p = Entity_CreateEnemy(0x7B, 0);
  if (p == 0)
  {
    return 0;
  }
  p->callback = Entity7B_DrawRing;
  Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 0x6D);
  Sprite_ClearShadow(p->sprite);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 2);
  Entity_SetHitboxSize(p, 4, 4);
  p->flags |= 0x100000;
  p->flags |= 0x20000;
  p->flags |= 0x80000000;
  p->posX = arg0->x;
  p->posY = arg0->y;
  p->posZ = arg0->z;
  ENTITY_DATA(p, Entity7BData)->unk_00 = 0;
  ENTITY_DATA(p, Entity7BData)->unk_04 = arg1;
  ENTITY_DATA(p, Entity7BData)->unk_08 = 0;
  ENTITY_DATA(p, Entity7BData)->unk_0C = arg1 / 0x10;
  p->state = 1;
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
  struct Entity *temp_r0;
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
        temp_r2_2 = temp_r0->posX - self->posX >> 8;
        temp_r0_2 = (temp_r0->posZ - self->posZ) * 3;
        temp_r0_3 = ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 9;
        d = temp_r2_2 * temp_r2_2 + temp_r0_3 * temp_r0_3;
        temp_r6 *= temp_r6;
        if (d < temp_r6)
        {
          self->velX = self->posX;
          self->velY = self->posY;
          self->velZ = self->posZ;
          self->posX = temp_r0->posX;
          self->posY = temp_r0->posY;
          self->posZ = temp_r0->posZ;
          if (Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0) != 0)
          {
            Player_RequestKnockback(temp_r0, Vec3_GetDirection8(&self->velX, &temp_r0->posX, sp0), 2, 1);
            self->state = 0U;
          }
          self->posX = self->velX;
          self->posY = self->velY;
          self->posZ = self->velZ;
        }
      }
    }
  }
  temp_r0_4 = ENTITY_DATA(self, Entity7BData)->unk_00 + 1;
  ENTITY_DATA(self, Entity7BData)->unk_00 = temp_r0_4;
  if (temp_r0_4 > 0x34)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
