#include "global.h"

void Entity71_Draw(struct Entity *arg0)
{
  Sprite_DrawBlend(arg0->sprite, &arg0->posX, arg0->direction);
}

struct Entity *Entity71_Spawn(struct Entity *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffect(0x71, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity71_Draw;
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, 0, 0);
  temp_r0->posX = M2C_FIELD(arg0, s32 *, 0);
  temp_r0->posY = arg0->posX;
  temp_r0->posZ = arg0->posY;
  return temp_r0;
}

void Entity71_Update(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
