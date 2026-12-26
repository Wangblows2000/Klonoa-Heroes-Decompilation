#include "global.h"

void *EntityAA_SpawnAttached(struct Entity *self, s32 arg1, s32 arg2)
{
  u8 *temp_r0;
  temp_r0 = Entity_CreateEffect(0xAA, (s32) EntityType_GetAnimFile(0xAAU));
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), arg1);
  Sprite_SetPriorityOffset((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 1);
  M2C_FIELD(temp_r0, void **, 0x44) = self;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg2;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) self->posX;
  M2C_FIELD(temp_r0, u32 *, 8) = (s32) self->posY;
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) self->posZ;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) ((u8) self->direction);
  return temp_r0;
}

void EntityAA_Update(struct Entity *self)
{
  u8 *temp_r1;
  temp_r1 = ENTITY_DATA(self, EntityAAData)->unk_00;
  self->posX = (s32) M2C_FIELD(temp_r1, s32 *, 4);
  self->posY = (s32) M2C_FIELD(temp_r1, s32 *, 8);
  self->posZ = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
  if ((ENTITY_DATA(self, EntityAAData)->unk_04 == 0) && (Sprite_IsAnimDone(self->sprite) != 0))
  {
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
