#include "global.h"

void Entity0F_State8(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

void Entity0F_Update(struct Entity *self)
{
  sub_08017274((void *) self, (s32) gUnk_082509E4);
}
