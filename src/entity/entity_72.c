#include "global.h"

void *Entity72_Spawn(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *e;
  s32 k = ((s32 (*)(s32, s32)) FloorGrid_GetCollision)(arg0, arg1) & (arg2 << 4);
  if (k == 0)
  {
    e = Entity_Alloc();
    if (e == 0)
    {
      return 0;
    }
    Entity_Clear((s32) e);
    e[0] = 3;
    e[1] = 114;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    M2C_FIELD(e, s32 *, 0x44) = arg0;
    M2C_FIELD(e, s32 *, 0x48) = arg1;
    M2C_FIELD(e, s32 *, 0x4C) = arg2;
    M2C_FIELD(e, s32 *, 0x50) = 4;
    M2C_FIELD(e, s32 *, 4) = arg0 << 13;
    M2C_FIELD(e, s32 *, 8) = 0;
    M2C_FIELD(e, s32 *, 12) = arg1 << 13;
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
  u8 *temp_r0;
  var_r8 = 1;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r3 = M2C_FIELD(temp_r0, s32 *, 4);
    temp_r7 = temp_r3 - self->posX;
    if (temp_r7 <= 0x2000U)
    {
      temp_r2 = M2C_FIELD(temp_r0, s32 *, 0xC);
      temp_r5 = temp_r2 - self->posZ;
      if (temp_r5 <= 0x2000U)
      {
        var_r8 = 0;
        if (ENTITY_DATA(self, Entity72Data)->unk_08 == 2)
        {
          if (((s32) temp_r7) <= 0xFFF)
          {
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) (temp_r3 + 0xFFFFFF00);
          }
          else
          {
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) (temp_r3 + 0x100);
          }
        }
        else
        {
          if (((s32) temp_r5) <= 0xFFF)
          {
            M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (temp_r2 + 0xFFFFFF00);
          }
          else
          {
            M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (temp_r2 + 0x100);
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
  if ((((s32) ENTITY_DATA(self, Entity72Data)->unk_0C) <= 0) && (var_r8 != 0))
  {
    Entity_Clear((s32) self);
  }
}
