#include "global.h"

struct Entity *EntityAA_SpawnAttached(struct Entity *self, s32 arg1, s32 arg2)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffect(0xAA, EntityType_GetAnimFile(0xAAU));
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), temp_r0->direction, arg1);
  Sprite_SetPriorityOffset(temp_r0->sprite, 1);
  ENTITY_DATA(temp_r0, EntityAAData)->unk_00 = self;
  ENTITY_DATA(temp_r0, EntityAAData)->unk_04 = arg2;
  temp_r0->posX = self->posX;
  temp_r0->posY = self->posY;
  temp_r0->posZ = self->posZ;
  temp_r0->direction = (u8) self->direction;
  return temp_r0;
}

void EntityAA_Update(struct Entity *self)
{
  struct Entity *temp_r1;
  temp_r1 = ENTITY_DATA(self, EntityAAData)->unk_00;
  self->posX = temp_r1->posX;
  self->posY = temp_r1->posY;
  self->posZ = temp_r1->posZ;
  if (ENTITY_DATA(self, EntityAAData)->unk_04 == 0 && Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
