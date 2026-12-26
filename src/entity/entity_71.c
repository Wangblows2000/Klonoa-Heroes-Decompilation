#include "global.h"

void Entity71_Draw(u8 *arg0)
{
  Sprite_DrawBlend(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void *Entity71_Spawn(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = Entity_CreateEffect(0x71, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity71_Draw;
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), 0, 0);
  M2C_FIELD(temp_r0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  return temp_r0;
}

void Entity71_Update(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
