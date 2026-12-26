#include "global.h"

void *Entity65_SpawnOnTarget(u8 *arg0, s32 arg1)
{
  s16 temp_r1;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Entity_CreateEffectAnim(0x65, 0xB);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (0x10 & EntityType_GetFlags(M2C_FIELD(arg0, u8 *, 1)))
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 2);
  }
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  temp_r0_2 = EnemyStats_GetEntry(0, arg1);
  M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) M2C_FIELD(temp_r0_2, s16 *, 0x16);
  M2C_FIELD(temp_r0, void **, 0x48) = arg0;
  temp_r1 = M2C_FIELD(temp_r0_2, s16 *, 0x16);
  M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) temp_r1;
  M2C_FIELD(temp_r0, s32 *, 0x50) = (s32) M2C_FIELD(temp_r0_2, s16 *, 0x1E);
  if (((s32) temp_r1) < 0)
  {
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 1;
  }
  Sprite_SetPriorityOffset((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 4);
  Entity_PlaySoundIfOnScreen(temp_r0, 0xB0);
  return temp_r0;
}

void *Entity65_SpawnWithAmount(struct Entity *self, s32 arg1, s32 arg2)
{
  u8 *temp_r0;
  temp_r0 = Entity_CreateEffectAnim(0x65, 0xB);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (0x10 & EntityType_GetFlags(self->type))
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 2);
  }
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) self->posX;
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) self->posY;
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) self->posZ;
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
  M2C_FIELD(temp_r0, void **, 0x48) = self;
  M2C_FIELD(temp_r0, s32 *, 0x4C) = arg1;
  M2C_FIELD(temp_r0, s32 *, 0x50) = arg2;
  if (arg1 < 0)
  {
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 1;
  }
  Sprite_SetPriorityOffset((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 8);
  Entity_PlaySoundIfOnScreen(temp_r0, 0xB0);
  return temp_r0;
}

void Entity65_Update(struct Entity *self)
{
  struct Entity *sp0;
  s32 temp_r1;
  s32 temp_r3;
  s32 temp_r4;
  s32 temp_r5;
  u8 *temp_r0;
  u8 *temp_r6;
  temp_r0 = ENTITY_DATA(self, Entity65Data)->unk_04;
  temp_r1 = ENTITY_DATA(self, Entity65Data)->unk_00;
  temp_r3 = temp_r1 - 1;
  ENTITY_DATA(self, Entity65Data)->unk_00 = temp_r3;
  if (M2C_FIELD(temp_r0, u8 *, 0) == 3)
  {
    temp_r6 = M2C_FIELD(temp_r0, void **, 0x38);
    if (M2C_FIELD(temp_r6, s16 *, 0) > 0)
    {
      if (temp_r3 <= ENTITY_DATA(self, Entity65Data)->unk_08)
      {
        temp_r4 = ENTITY_DATA(self, Entity65Data)->unk_0C;
        sp0 = self;
        temp_r5 = ((temp_r4 * temp_r1) / ENTITY_DATA(self, Entity65Data)->unk_08) - ((temp_r3 * temp_r4) / ENTITY_DATA(self, Entity65Data)->unk_08);
        if (temp_r5 > 0)
        {
          if (M2C_FIELD(temp_r6, s16 *, 0) < (M2C_FIELD(temp_r6, s16 *, 2) - temp_r5))
          {
            M2C_FIELD(temp_r6, u16 *, 0) = M2C_FIELD(temp_r6, u16 *, 0) + temp_r5;
          }
          else
          {
            M2C_FIELD(temp_r6, u16 *, 0) = M2C_FIELD(temp_r6, u16 *, 2);
          }
        }
        M2C_FIELD(temp_r6, s16 *, 0x2C) = 0x78;
      }
      self->posX = M2C_FIELD(temp_r0, s32 *, 4);
      self->posY = M2C_FIELD(temp_r0, s32 *, 8);
      self->posZ = M2C_FIELD(temp_r0, s32 *, 0xC);
    }
  }
  else
  {
    ENTITY_DATA(self, Entity65Data)->unk_00 = 0;
  }
  if (ENTITY_DATA(self, Entity65Data)->unk_00 <= 0)
  {
    sp0 = self;
    Sprite_Free((u32) self->sprite);
    Entity_Clear(self);
  }
}
