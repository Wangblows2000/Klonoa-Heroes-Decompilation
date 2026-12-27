#include "global.h"

struct Entity *Entity72_Spawn(s32 arg0, s32 arg1, s32 arg2)
{
  struct Entity *e;
  s32 k = ((s32 (*)(s32, s32)) FloorGrid_GetCollision)(arg0, arg1) & arg2 << 4;
  if (k == 0)
  {
    e = Entity_Alloc();
    if (e == 0)
    {
      return 0;
    }
    Entity_Clear(e);
    e->active = 3;
    e->type = 114;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    ENTITY_DATA(e, Entity72Data)->unk_00 = arg0;
    ENTITY_DATA(e, Entity72Data)->unk_04 = arg1;
    ENTITY_DATA(e, Entity72Data)->unk_08 = arg2;
    ENTITY_DATA(e, Entity72Data)->unk_0C = 4;
    e->posX = arg0 << 13;
    e->posY = 0;
    e->posZ = arg1 << 13;
    return e;
  }
  return 0;
}

void Entity72_Update(struct Entity *self)
{
  s32 temp_r0_2;
  s32 temp_r2;
  s32 temp_r3;
  s32 var_r8;
  u32 temp_r5;
  u32 temp_r7;
  struct Entity *temp_r0;
  var_r8 = 1;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r3 = temp_r0->posX;
    temp_r7 = temp_r3 - self->posX;
    if (temp_r7 <= 0x2000U)
    {
      temp_r2 = temp_r0->posZ;
      temp_r5 = temp_r2 - self->posZ;
      if (temp_r5 <= 0x2000U)
      {
        var_r8 = 0;
        if (ENTITY_DATA(self, Entity72Data)->unk_08 == 2)
        {
          if (((s32) temp_r7) <= 0xFFF)
          {
            temp_r0->posX = temp_r3 + 0xFFFFFF00;
          }
          else
          {
            temp_r0->posX = temp_r3 + 0x100;
          }
        }
        else
        {
          if (((s32) temp_r5) <= 0xFFF)
          {
            temp_r0->posZ = temp_r2 + 0xFFFFFF00;
          }
          else
          {
            temp_r0->posZ = temp_r2 + 0x100;
          }
        }
      }
    }
  }
  temp_r0_2 = ENTITY_DATA(self, Entity72Data)->unk_0C - 1;
  ENTITY_DATA(self, Entity72Data)->unk_0C = temp_r0_2;
  if (temp_r0_2 == 0)
  {
    FloorGrid_AddCellFlags(ENTITY_DATA(self, Entity72Data)->unk_00, ENTITY_DATA(self, Entity72Data)->unk_04, ENTITY_DATA(self, Entity72Data)->unk_08);
    FloorGrid_BlockCell(ENTITY_DATA(self, Entity72Data)->unk_00, ENTITY_DATA(self, Entity72Data)->unk_04);
  }
  if (ENTITY_DATA(self, Entity72Data)->unk_0C <= 0 && var_r8 != 0)
  {
    Entity_Clear(self);
  }
}
