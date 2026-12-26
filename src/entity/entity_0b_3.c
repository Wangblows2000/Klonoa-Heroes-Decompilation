#include "global.h"

void Entity0B_State8(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

void Entity0B_Update(struct Entity *self)
{
  Entity0B_UpdateCommon((void *) self, (s32) gEntity0BStateTable);
}
