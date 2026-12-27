#include "global.h"

void Entity0B_State8(struct Entity *self)
{
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

void Entity0B_Update(struct Entity *self)
{
  Entity0B_UpdateCommon(self, (s32) gEntity0BStateTable);
}
