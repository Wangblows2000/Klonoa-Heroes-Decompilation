#include "global.h"

struct LogoWork *Archive_GetFile(u8 *arg0, s32 arg1)
{
  s32 temp_r0;
  u8 *temp_r3;
  temp_r0 = M2C_FIELD(arg0, s16 *, 2) * 4;
  temp_r3 = arg0 + (temp_r0 + 4);
  return temp_r3 + temp_r0 + M2C_FIELD(arg1 * 4 + temp_r3, s32 *, 0);
}

s16 Archive_GetFileCount(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 2);
}

s32 Archive_GetFileSize(s32 arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  v1 = arg0 + 4;
  v0 = M2C_FIELD(4 * arg1 + v1, s32 *, 0);
  return v0;
}

s32 Entity_IsAlivePlayer(struct Entity *arg0)
{
  if (arg0->active == 1 && arg0->posX > 0 && arg0->posZ > 0 && ((s32) arg0->stats->unk_00) > 0)
  {
    return 1;
  }
  return 0;
}

struct Entity *Entity_FindTargetablePlayerInRadius(struct Entity *self, s32 arg1)
{
  struct Entity *r = 0;
  s32 d = arg1 * arg1;
  s32 x = self->posX >> 8;
  s32 z = self->posZ >> 8;
  struct Entity *e = ((struct GameState *) (&gGameState))->unk_134;
  if (Entity_IsAlivePlayer(e) && !(((u32) e->flags) & 1) && !(((u32) e->stats->unk_2C) & 0xF0000))
  {
    s32 dx = (e->posX >> 8) - x;
    s32 dz = (e->posZ >> 8) - z;
    if (dx * dx + dz * dz < d)
    {
      r = e;
    }
  }
  return r;
}

struct Entity *Entity_FindPlayerInRadius(struct Entity *self, s32 arg1)
{
  struct Entity *r = 0;
  s32 d = arg1 * arg1;
  s32 x = self->posX >> 8;
  s32 z = self->posZ >> 8;
  struct Entity *e = ((struct GameState *) (&gGameState))->unk_134;
  if (Entity_IsAlivePlayer(e))
  {
    s32 dx = (e->posX >> 8) - x;
    s32 dz = (e->posZ >> 8) - z;
    if (dx * dx + dz * dz < d)
    {
      r = e;
    }
  }
  return r;
}

s32 Entity_GetPlayerDistanceSquared(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  struct Entity *temp_r4;
  temp_r4 = ((struct GameState *) (&gGameState))->unk_134;
  if (Entity_IsAlivePlayer(temp_r4) != 0)
  {
    temp_r2 = temp_r4->posX - M2C_FIELD(arg0, s32 *, 4) >> 8;
    temp_r1 = temp_r4->posZ - M2C_FIELD(arg0, s32 *, 0xC) >> 8;
    return temp_r2 * temp_r2 + temp_r1 * temp_r1;
  }
  return -1;
}

u8 Direction_ToAngle(s32 arg0)
{
  u8 *v2;
  u8 v1;
  u8 *v0;
  v2 = gDirectionAngles;
  v0 = (7 & arg0) + v2;
  v1 = M2C_FIELD(v0, u8 *, 0);
  return v1;
}

s32 Entity_GetDirection8ToPlayer(struct Entity *self)
{
  s32 sp0[3];
  struct Entity *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    return Vec3_GetDirection8(&self->posX, &temp_r0->posX, sp0);
  }
  return 0;
}

s32 Entity_GetDirection4ToPlayer(struct Entity *self)
{
  s32 sp0[3];
  struct Entity *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0)
  {
    return Vec3_GetDirection4(&self->posX, &temp_r0->posX, sp0);
  }
  return 0;
}

s32 Entity_GetAngleToPlayer(struct Entity *self)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    return Position_GetAngle(&self->posX, &temp_r0->posX);
  }
  return 0x40;
}

u16 Entity_GetDistanceToPlayer(struct Entity *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  struct Entity *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(arg0, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r2 = temp_r0->posX - arg0->posX >> 8;
    temp_r1 = temp_r0->posZ - arg0->posZ >> 8;
    return Sqrt(temp_r2 * temp_r2 + temp_r1 * temp_r1);
  }
  return 0U;
}

s32 Direction_StepToward(s32 arg0, s32 arg1)
{
  s32 d = arg0 - arg1;
  if (d >= 1 && d <= 4)
  {
    return arg1 + 1 & 7;
  }
  if (d > -4 && d < 0)
  {
    return arg1 - 1 & 7;
  }
  if (d >= 5 && d <= 7)
  {
    return arg1 - 1 & 7;
  }
  if (d >= -7 && d <= -4)
  {
    return arg1 + 1 & 7;
  }
  return arg1;
}

s32 Direction_GetTurnSign(s32 arg0, s32 arg1)
{
  s32 temp_r1;
  temp_r1 = arg0 - arg1;
  if (((u32) (temp_r1 - 1)) > 3U)
  {
    if (temp_r1 > -4 && temp_r1 < 0 || ((u32) (temp_r1 - 5)) <= 2U)
    {
      return -1;
    }
    if (((u32) (temp_r1 + 7)) > 3U)
    {
      return 0;
    }
    goto block_7;
  }
  block_7:
  return 1;

}

u8 CollisionMap_GetWallTile(s32 arg0, s32 arg1)
{
  s32 v0;
  v0 = 0;
  if (gMapLayers.unk_08 != v0 && arg0 >= v0 && arg0 < ((s32) gMapLayers.unk_10) && arg1 >= v0 && arg1 < ((s32) gMapLayers.unk_12))
  {
    v0 = M2C_FIELD(gMapLayers.unk_08 + ((arg0 >> 5) + (arg1 >> 5U) * (((u16) gMapLayers.unk_10) << 0x10 >> 0x15)), u8 *, 0);
    if (v0 != 0xB)
    {
      if (((u32) v0) > 0xFU)
      {
        if (v0 != 0x10)
        {
          goto block_8;
        }
        goto block_9;
      }
      return v0;
    }
    block_8:
    return 0U;

  }
  block_9:
  v0 = 6;

  return v0;
}

void CollisionMap_SetTile(s32 arg0, s32 arg1, u8 arg2)
{
  s32 v1;
  s16 v0;
  if (gMapLayers.unk_08 != 0 && arg0 >= 0 && arg0 < ((s32) gMapLayers.unk_10) && arg1 >= 0 && arg1 < ((s32) gMapLayers.unk_12))
  {
    v0 = gMapLayers.unk_10;
    v1 = arg0;
    M2C_FIELD(gMapLayers.unk_08 + ((v1 >> 5) + (arg1 >> 5) * (((u16) v0) << 0x10 >> 0x15)), u8 *, 0) = arg2;
    return;
  }
  return;
}

u8 WallSlide_KeepDirection(s32 arg0, u8 arg1)
{
  return arg1;
}

u8 WallSlide_ByNeighborTile(struct Vec3 *p, u32 n)
{
  s32 x = p->x & 31;
  s32 z = p->z & 31;
  u8 t;
  switch (n)
  {
    case 0:
      t = CollisionMap_GetWallTile(p->x, p->z - 32);
      if (t == 3 || t == 8)
    {
      return 6;
    }
      return 4;

    case 1:
      if (x + z <= 31)
    {
      t = CollisionMap_GetWallTile(p->x, p->z - 32);
      return gWallSlideDir1UpTiles[t];
    }
      t = CollisionMap_GetWallTile(p->x + 32, p->z);
      return gWallSlideDir1RightTiles[t];

    case 2:
      t = CollisionMap_GetWallTile(p->x + 32, p->z);
      if (t == 5 || t == 10)
    {
      return 0;
    }
      if (t == 3 || t == 8)
    {
      return 4;
    }
      return 6;

    case 3:
      if (x < z)
    {
      t = CollisionMap_GetWallTile(p->x, p->z + 32);
      return gWallSlideDir3DownTiles[t];
    }
      t = CollisionMap_GetWallTile(p->x + 32, p->z);
      return gWallSlideDir3RightTiles[t];

    case 4:
      t = CollisionMap_GetWallTile(p->x, p->z + 32);
      if (t == 5 || t == 10)
    {
      return 6;
    }
      if (t == 4 || t == 9)
    {
      return 2;
    }
      return 0;

    case 5:
      if (x + z <= 31)
    {
      t = CollisionMap_GetWallTile(p->x - 32, p->z);
      return gWallSlideDir5LeftTiles[t];
    }
      t = CollisionMap_GetWallTile(p->x, p->z + 32);
      return gWallSlideDir5DownTiles[t];

    case 6:
      t = CollisionMap_GetWallTile(p->x - 32, p->z);
      if (t == 4 || t == 9)
    {
      return 0;
    }
      if (t == 2 || t == 7)
    {
      return 4;
    }
      return 2;

    case 7:
      if (x < z)
    {
      t = CollisionMap_GetWallTile(p->x - 32, p->z);
      return gWallSlideDir7LeftTiles[t];
    }
      t = CollisionMap_GetWallTile(p->x, p->z - 32);
      return gWallSlideDir7UpTiles[t];

  }

  return 0;
}

u8 WallSlide_DiagonalBottomRight(struct Vec3 *arg0, s32 arg1)
{
  if (((u32) (arg1 - 6)) <= 1U || arg1 == 0)
  {
    return M2C_FIELD(arg1 + gWallSlideBottomRightDirs, u8 *, 0);
  }
  return WallSlide_ByNeighborTile(arg0, arg1);
}

u8 WallSlide_DiagonalBottomLeft(struct Vec3 *arg0, u32 arg1)
{
  if (arg1 <= 2U)
  {
    return M2C_FIELD(arg1 + gWallSlideBottomLeftDirs, u8 *, 0);
  }
  return WallSlide_ByNeighborTile(arg0, arg1);
}

u8 WallSlide_DiagonalTopRight(struct Vec3 *arg0, s32 arg1)
{
  if (2U >= ((u32) (arg1 - 4)))
  {
    return M2C_FIELD(arg1 + gWallSlideTopRightDirs, u8 *, 0);
  }
  return WallSlide_ByNeighborTile(arg0, arg1);
}

u8 WallSlide_DiagonalTopLeft(struct Vec3 *arg0, s32 arg1)
{
  u8 *v0;
  if (((u32) (arg1 - 2)) <= 2U)
  {
    v0 = arg1 + gWallSlideTopLeftDirs;
    return M2C_FIELD(v0, u8 *, 0);
  }
  return WallSlide_ByNeighborTile(arg0, arg1);
}

extern s32 (*const gWallSlideFuncs_006ACC[])(s32 arg0, s32 arg1) __asm__("gWallSlideFuncs");

s32 WallSlide_GetDirection(struct Entity *arg0, s32 arg1, u32 arg2)
{
  if (arg2 > 15)
  {
    arg2 = 6;
  }
  return gWallSlideFuncs_006ACC[arg2](arg0, arg1) & 7;
}

extern struct V3_006AF8 gDirectionOffsets_006AF8[] __asm__("gDirectionOffsets");

s32 CollisionMap_IsAheadOutside(struct Entity *arg0, s32 arg1)
{
  struct MapLayers *g = &gMapLayers;
  s32 x = ((struct V3_006AF8 *) arg0)->x + gDirectionOffsets_006AF8[arg1].x >> 8;
  s32 z = ((struct V3_006AF8 *) arg0)->z + gDirectionOffsets_006AF8[arg1].z >> 8;
  if (x <= 0 || x >= M2C_FIELD(g, s16 *, 0x10) || z <= 0 || z >= M2C_FIELD(g, s16 *, 0x12))
  {
    return 1;
  }
  return 0;
}

void Affine_SetRotationScale(s16 a, s16 b, u16 c, s16 *o)
{
  s32 k = gSineTable[a + 0x40 & 0xFF] >> 4 << 8;
  s32 s;
  o[0] = k / b;
  s = gSineTable[a & 0xFF] >> 4;
  o[1] = (s << 8) / b;
  o[2] = (-s << 8) / ((s16) c);
  o[3] = k / ((s16) c);
}

extern u16 gSineTable_006BDC[] __asm__("gSineTable");

void Affine_SetRotation(s16 arg0, struct AffineInfo *arg1)
{
  s32 c = ((s16) gSineTable_006BDC[arg0 + 0x40 & 0xFF]) >> 4;
  s32 s;
  arg1->unk_00 = c;
  s = ((s16) gSineTable_006BDC[arg0 & 0xFF]) >> 4;
  arg1->unk_02 = s;
  arg1->unk_04 = -s;
  arg1->unk_06 = c;
}

void Affine_SetScale(s16 arg0, s16 arg1, struct EntityA2Info *arg2)
{
  ((s16 *) arg2)[0] = 0x10000 / arg0;
  ((s16 *) arg2)[1] = 0;
  ((s16 *) arg2)[2] = 0;
  ((s16 *) arg2)[3] = 0x10000 / arg1;
}

u32 Position_GetAngle(struct Entity *arg0, struct Entity *arg1)
{
  return ((u32) (ArcTan2((s16) (M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0) << 8 >> 0x10), (s16) (arg1->posY - arg0->posY << 8 >> 0x10)) << 0x10)) >> 0x18;
}

s32 WallShape_Open(void)
{
  return 0;
}

s32 WallShape_Solid(void)
{
  return 1;
}

s32 WallShape_DiagonalBottomRight(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) + (arg1 & 0x1FFF) <= 0x2000)
  {
    return 0;
  }
  return 2;
}

s32 WallShape_DiagonalBottomLeft(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) - (arg1 & 0x1FFF) >= 0)
  {
    return 0;
  }
  return 3;
}

s32 WallShape_DiagonalTopRight(s32 arg0, s32 arg1)
{
  if (0 >= (0x1FFF & arg0) - (arg1 & 0x1FFF))
  {
    return 0;
  }
  return 4;
}

s32 WallShape_DiagonalTopLeft(s32 arg0, s32 arg1)
{
  if ((arg0 & 0x1FFF) + (arg1 & 0x1FFF) > 0x1FFF)
  {
    return 0;
  }
  else
  {
    return 5;
  }
}

s32 WallType_Open(void)
{
  return 0;
}

s32 WallType_Solid1(void)
{
  return 1;
}

s32 WallType_BottomRight1(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) + (arg1 & 0x1FFF) <= 0x2000)
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

s32 WallType_BottomLeft1(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) - (arg1 & 0x1FFF) >= 0)
  {
    return 0;
  }
  return 1;
}

s32 WallType_TopRight1(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) - (arg1 & 0x1FFF) <= 0)
  {
    return 0;
  }
  return 1;
}

s32 WallType_TopLeft1(s32 arg0, s32 arg1)
{
  if ((arg0 & 0x1FFF) + (arg1 & 0x1FFF) > 0x1FFF)
  {
    return 0;
  }
  return 1;
}

s32 WallType_Solid2(void)
{
  return 2;
}

s32 WallType_BottomRight2(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) + (0x1FFF & arg1) <= 0x2000)
  {
    return 0;
  }
  return 2;
}

s32 WallType_BottomLeft2(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) - (arg1 & 0x1FFF) >= 0)
  {
    return 0;
  }
  return 2;
}

s32 WallType_TopRight2(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) - (arg1 & 0x1FFF) <= 0)
  {
    return 0;
  }
  return 2;
}

s32 WallType_TopLeft2(s32 arg0, s32 arg1)
{
  if ((arg0 & 0x1FFF) + (arg1 & 0x1FFF) > 0x1FFF)
  {
    return 0;
  }
  return 2;
}

s32 WallType_OpenTile11(void)
{
  return 0;
}

s32 WallType_BottomRight2Else1(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) + (arg1 & 0x1FFF) <= 0x2000)
  {
    return 1;
  }
  return 2;
}

s32 WallType_BottomLeft2Else1(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) - (arg1 & 0x1FFF) > -1)
  {
    return 1;
  }
  return 2;
}

s32 WallType_TopRight2Else1(s32 arg0, s32 arg1)
{
  if ((0x1FFF & arg0) - (arg1 & 0x1FFF) <= 0)
  {
    return 1;
  }
  return 2;
}

s32 WallType_TopLeft2Else1(s32 arg0, s32 arg1)
{
  if ((arg0 & 0x1FFF) + (arg1 & 0x1FFF) > 0x1FFF)
  {
    return 1;
  }
  return 2;
}

s32 CollisionMap_GetWallShapeAt(s32 arg0, s32 arg1)
{
  s32 sp0[16];
  memcpy(sp0, gWallShapeFuncs, 0x40U);
  return ((s32 (*)()) M2C_FIELD((((u32) (CollisionMap_GetWallTile(arg0 >> 8, arg1 >> 8) << 0x18)) >> 0x16) + ((u8 *) sp0), s32 (**)(s32, s32), 0))(arg0, arg1);
}

s32 CollisionMap_GetWallTypeAt(s32 arg0, s32 arg1)
{
  s32 sp0[16];
  memcpy(sp0, gWallTypeFuncs, 0x40U);
  return ((s32 (*)()) M2C_FIELD((((u32) (CollisionMap_GetWallTile(arg0 >> 8, arg1 >> 8) << 0x18)) >> 0x16) + ((u8 *) sp0), s32 (**)(s32, s32), 0))(arg0, arg1);
}

s32 CollisionMap_SweepHighWalls(struct Entity *a, struct Entity *b)
{
  u8 t[16][4];
  u8 m[16];
  s32 x;
  s32 z;
  s32 nx;
  s32 nz;
  s32 k;
  s32 c;
  memcpy(t, gHighWallShapeEdges, 64);
  memcpy(m, gHighWallTileShapes, 16);
  x = M2C_FIELD(a, s32 *, 0) & 0x1FFF;
  z = a->posY & 0x1FFF;
  nx = x + M2C_FIELD(b, s32 *, 0);
  nz = z + b->posY;
  if (nx < 0)
  {
    if (nz < 0)
      k = 3;
    else
      if (nz > 0x1FFF)
      k = 1;
    else
      k = 2;
  }
  else
    if (nx > 0x1FFF)
  {
    if (nz < 0)
      k = 5;
    else
      if (nz > 0x1FFF)
      k = 7;
    else
      k = 6;
  }
  else
  {
    if (nz < 0)
      k = 4;
    else
      if (nz > 0x1FFF)
      k = 0;
    else
      k = 8;
  }
  c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, a->posY >> 8)];
  switch (k)
  {
    case 0:
      if (t[c][0])
      return c;
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) + 32)];
      if (t[c][2])
      return c;
      break;

    case 1:
      if (t[c][0] || t[c][1])
      return c;
      if (x + z > 0x1FFF)
    {
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) + 32)];
      if (t[c][2] || t[c][1])
        return c;
    }
    else
    {
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) - 32, a->posY >> 8)];
      if (t[c][3] || t[c][0])
        return c;
    }
      break;

    case 2:
      if (t[c][1])
      return c;
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) - 32, a->posY >> 8)];
      if (t[c][3])
      return c;
      break;

    case 3:
      if (t[c][1] || t[c][2])
      return c;
      if (x - z <= 0)
    {
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) - 32, a->posY >> 8)];
      if (t[c][3] || t[c][2])
        return c;
    }
    else
    {
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) - 32)];
      if (t[c][0] || t[c][1])
        return c;
    }
      break;

    case 4:
      if (t[c][2])
      return c;
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) - 32)];
      if (t[c][0])
      return c;
      break;

    case 5:
      if (t[c][2] || t[c][3])
      return c;
      if (x + z <= 0x2000)
    {
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) - 32)];
      if (t[c][0] || t[c][3])
        return c;
    }
    else
    {
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) + 32, a->posY >> 8)];
      if (t[c][1] || t[c][2])
        return c;
    }
      break;

    case 6:
      if (t[c][3])
      return c;
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) + 32, a->posY >> 8)];
      if (t[c][1])
      return c;
      break;

    case 7:
      if (t[c][3] || t[c][1])
      return c;
      if (x - z >= 0)
    {
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) + 32, a->posY >> 8)];
      if (t[c][1] || t[c][0])
        return c;
    }
    else
    {
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) + 32)];
      if (t[c][2] || t[c][3])
        return c;
    }
      break;

    default:

    case 8:
      if (x == 0 && z == 0)
      return 2;
      break;

  }

  nx = M2C_FIELD(a, s32 *, 0) + M2C_FIELD(b, s32 *, 0);
  nz = a->posY + b->posY;
  return m[CollisionMap_GetWallTile(nx >> 8, nz >> 8)];
}

s32 CollisionMap_SweepAllWalls(struct Entity *a, struct Entity *b)
{
  u8 t[16][4];
  u8 m[16];
  s32 x;
  s32 z;
  s32 nx;
  s32 nz;
  s32 k;
  s32 c;
  memcpy(t, gAllWallShapeEdges, 64);
  memcpy(m, gAllWallTileShapes, 16);
  x = M2C_FIELD(a, s32 *, 0) & 0x1FFF;
  z = a->posY & 0x1FFF;
  nx = x + M2C_FIELD(b, s32 *, 0);
  nz = z + b->posY;
  if (nx < 0)
  {
    if (nz < 0)
      k = 3;
    else
      if (nz > 0x1FFF)
      k = 1;
    else
      k = 2;
  }
  else
    if (nx > 0x1FFF)
  {
    if (nz < 0)
      k = 5;
    else
      if (nz > 0x1FFF)
      k = 7;
    else
      k = 6;
  }
  else
  {
    if (nz < 0)
      k = 4;
    else
      if (nz > 0x1FFF)
      k = 0;
    else
      k = 8;
  }
  c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, a->posY >> 8)];
  switch (k)
  {
    case 0:
      if (t[c][0])
      return c;
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) + 32)];
      if (t[c][2])
      return c;
      break;

    case 1:
      if (t[c][0] || t[c][1])
      return c;
      if (x + z > 0x1FFF)
    {
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) + 32)];
      if (t[c][2] || t[c][1])
        return c;
    }
    else
    {
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) - 32, a->posY >> 8)];
      if (t[c][3] || t[c][0])
        return c;
    }
      break;

    case 2:
      if (t[c][1])
      return c;
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) - 32, a->posY >> 8)];
      if (t[c][3])
      return c;
      break;

    case 3:
      if (t[c][1] || t[c][2])
      return c;
      if (x - z <= 0)
    {
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) - 32, a->posY >> 8)];
      if (t[c][3] || t[c][2])
        return c;
    }
    else
    {
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) - 32)];
      if (t[c][0] || t[c][1])
        return c;
    }
      break;

    case 4:
      if (t[c][2])
      return c;
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) - 32)];
      if (t[c][0])
      return c;
      break;

    case 5:
      if (t[c][2] || t[c][3])
      return c;
      if (x + z <= 0x2000)
    {
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) - 32)];
      if (t[c][0] || t[c][3])
        return c;
    }
    else
    {
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) + 32, a->posY >> 8)];
      if (t[c][1] || t[c][2])
        return c;
    }
      break;

    case 6:
      if (t[c][3])
      return c;
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) + 32, a->posY >> 8)];
      if (t[c][1])
      return c;
      break;

    case 7:
      if (t[c][3] || t[c][1])
      return c;
      if (x - z >= 0)
    {
      c = m[CollisionMap_GetWallTile((M2C_FIELD(a, s32 *, 0) >> 8) + 32, a->posY >> 8)];
      if (t[c][1] || t[c][0])
        return c;
    }
    else
    {
      c = m[CollisionMap_GetWallTile(M2C_FIELD(a, s32 *, 0) >> 8, (a->posY >> 8) + 32)];
      if (t[c][2] || t[c][3])
        return c;
    }
      break;

    default:

    case 8:
      if (x == 0 && z == 0)
      return 2;
      break;

  }

  nx = M2C_FIELD(a, s32 *, 0) + M2C_FIELD(b, s32 *, 0);
  nz = a->posY + b->posY;
  return m[CollisionMap_GetWallTile(nx >> 8, nz >> 8)];
}

s32 CollisionMap_MoveAndSlide(struct Entity *p, struct Entity *v)
{
  struct Vec3 t;
  s32 c;
  s32 r;
  t.x = M2C_FIELD(p, s32 *, 0) + M2C_FIELD(v, s32 *, 0);
  t.y = p->posX + v->posX;
  t.z = p->posY + v->posY;
  c = CollisionMap_SweepHighWalls(p, v);
  if (c == 0)
    goto done;
  if (c == 1)
  {
    l1:
    t.x = M2C_FIELD(p, s32 *, 0);

    t.z = p->posY + v->posY;
    if (CollisionMap_GetWallShapeAt(t.x, t.z) == 0)
      goto done;
    t.x = M2C_FIELD(p, s32 *, 0) + M2C_FIELD(v, s32 *, 0);
    t.z = p->posY;
    r = CollisionMap_GetWallShapeAt(t.x, t.z);
    if (r)
      return r;
  }
  else
    if (c == 2)
  {
    s32 h;
    s32 k;
    k = M2C_FIELD(v, s32 *, 0) + v->posY;
    if (k <= 0)
      goto l1;
    k++;
    h = k / 2;
    t.x = M2C_FIELD(p, s32 *, 0) + (M2C_FIELD(v, s32 *, 0) - h);
    t.z = p->posY + (v->posY - h);
    r = CollisionMap_GetWallShapeAt(t.x, t.z);
    if (r)
      return r;
  }
  else
    if (c == 3)
  {
    s32 h;
    s32 k;
    k = v->posY - M2C_FIELD(v, s32 *, 0);
    if (k <= 0)
      goto l1;
    k++;
    h = k / 2;
    t.x = M2C_FIELD(p, s32 *, 0) + (M2C_FIELD(v, s32 *, 0) + h);
    t.z = p->posY + (v->posY - h);
    r = CollisionMap_GetWallShapeAt(t.x, t.z);
    if (r)
      return r;
  }
  else
    if (c == 4)
  {
    s32 h;
    s32 k;
    k = M2C_FIELD(v, s32 *, 0) - v->posY;
    if (k <= 0)
      goto l1;
    k++;
    h = k / 2;
    t.x = M2C_FIELD(p, s32 *, 0) + (M2C_FIELD(v, s32 *, 0) - h);
    t.z = p->posY + (v->posY + h);
    r = CollisionMap_GetWallShapeAt(t.x, t.z);
    if (r)
      return r;
  }
  else
  {
    s32 h;
    s32 k;
    k = -M2C_FIELD(v, s32 *, 0) - v->posY;
    if (k <= 0)
      goto l1;
    k++;
    h = k / 2;
    t.x = M2C_FIELD(p, s32 *, 0) + (M2C_FIELD(v, s32 *, 0) + h);
    t.z = p->posY + (v->posY + h);
    r = CollisionMap_GetWallShapeAt(t.x, t.z);
    if (r)
      return r;
  }
  done:
  M2C_FIELD(p, s32 *, 0) = t.x;

  p->posX = t.y;
  p->posY = t.z;
  return c;
}

u8 CollisionMap_ReflectAngle(struct Entity *arg0, struct Entity *arg1, u8 arg2)
{
  struct Vec3 v;
  s32 a;
  s32 y;
  a = CollisionMap_SweepAllWalls(arg0, arg1);
  if (a != 0)
  {
    y = arg1->posY;
    if (a == 1)
    {
      probe:
      v.x = M2C_FIELD(arg0, s32 *, 0);

      v.z = arg0->posY + y;
      a = CollisionMap_GetWallShapeAt(v.x, v.z);
      a = (a) ? (64) : (0);
    }
    else
    {
      if (a == 2)
      {
        if (M2C_FIELD(arg1, s32 *, 0) + y <= 0)
        {
          goto probe;
        }
        a = 160;
      }
      else
      {
        if (a == 3)
        {
          if (y - M2C_FIELD(arg1, s32 *, 0) <= 0)
          {
            goto probe;
          }
          a = 224;
        }
        else
        {
          if (a == 4)
          {
            if (M2C_FIELD(arg1, s32 *, 0) - y <= 0)
            {
              goto probe;
            }
            a = 96;
          }
          else
          {
            if (-M2C_FIELD(arg1, s32 *, 0) - y <= 0)
            {
              goto probe;
            }
            a = 32;
          }
        }
      }
    }
    arg2 = a + (a - arg2) - 128;
  }
  return arg2;
}

u16 Vec3_Normalize(struct Entity *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r2;
  u16 temp_r4;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0) >> 8;
  temp_r1 = arg0->posX >> 8;
  temp_r2 = arg0->posY >> 8;
  temp_r4 = Sqrt(temp_r0 * temp_r0 + temp_r1 * temp_r1 + temp_r2 * temp_r2);
  M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) / ((s32) temp_r4);
  arg0->posX = arg0->posX / ((s32) temp_r4);
  arg0->posY = arg0->posY / ((s32) temp_r4);
  return temp_r4;
}

s32 VecXZ_ClampLength(struct Entity *arg0, s32 arg1)
{
  s32 d;
  s32 c;
  s32 a;
  a = M2C_FIELD(arg0, s32 *, 0);
  if (0 > a)
  {
    a = -a;
  }
  if (arg0->posY < 0)
  {
    c = -arg0->posY;
  }
  else
  {
    c = arg0->posY;
  }
  if (a < c)
  {
    d = a + c - (a >> 1);
  }
  else
  {
    d = a + c - (c >> 1);
  }
  if (arg1 < d)
  {
    M2C_FIELD(arg0, s32 *, 0) = arg1 * M2C_FIELD(arg0, s32 *, 0) / d;
    arg0->posY = arg0->posY * arg1 / d;
  }
  return d;
}

s32 VecXZ_ClampAndDecelerate(struct Entity *v, s32 lim, s32 dec)
{
  s32 b;
  s32 a;
  s32 v0;
  s32 d;
  s32 t;
  a = M2C_FIELD(v, s32 *, 0);
  if (a < 0)
  {
    a = -a;
  }
  b = v->posY;
  if (b < 0)
  {
    b = -b;
  }
  if (a < b)
  {
    d = a + b - (a >> 1);
  }
  else
  {
    d = a + b - (b >> 1);
  }
  if (d > lim)
  {
    M2C_FIELD(v, s32 *, 0) = M2C_FIELD(v, s32 *, 0) * lim / d;
    v0 = v->posY * lim;
    v->posY = v0 / d;
  }
  else
  {
    if (d > dec)
    {
      a = M2C_FIELD(v, s32 *, 0) * dec / d;
      b = v->posY * dec / d;
      M2C_FIELD(v, s32 *, 0) -= a;
      v->posY -= b;
    }
    else
    {
      d = 0;
      v->posY = (M2C_FIELD(v, s32 *, 0) = d);
    }
  }
  return d;
}

s32 Graphics_QueueTilesChunk(struct LogoWork *a, s32 b, s32 c, s32 d)
{
  s32 s;
  s32 e;
  s32 n;
  s32 r;
  if (c == -1)
  {
    r = -1;
  }
  else
  {
    n = b + c;
    s = ((s32) (((u8 *) a) + a->unk_14)) + c;
    e = c + d;
    if (a->unk_10 <= e)
    {
      d = a->unk_10 - c;
      VramQueue_AddVram(s, d, n);
      r = -1;
    }
    else
    {
      VramQueue_AddVram(s, d, n);
      r = e;
    }
  }
  return r;
}

s32 Graphics_QueueTilemapChunk(struct LogoWork *a, s32 b, s32 c, s32 d)
{
  s32 s;
  s32 e;
  s32 n;
  s32 r;
  if (c == -1)
  {
    r = -1;
  }
  else
  {
    n = b + c;
    s = ((s32) (((u8 *) a) + ((s32) a->unk_1C))) + c;
    e = c + d;
    if (a->unk_18 <= e)
    {
      d = a->unk_18 - c;
      VramQueue_AddVram(s, d, n);
      r = -1;
    }
    else
    {
      VramQueue_AddVram(s, d, n);
      r = e;
    }
  }
  return r;
}

void Graphics_LoadPaletteRotated(struct LogoWork *arg0, s32 arg1, s32 arg2)
{
  u16 b[16];
  u16 *d;
  u16 *s;
  u32 n;
  s = ((u8 *) arg0) + ((s32) arg0->unk_08);
  d = b;
  d++;
  s++;
  if (arg2 != 15)
  {
    n = (15 - arg2) * 2;
    {
      struct GraphicsInfo *r = 0x040000D4;
      r->unk_00 = s + arg2;
      r->unk_04 = d;
      r->unk_08 = 0x80000000 | n >> 1;
      r->unk_08;
    }
    d = ((u8 *) d) + n;
  }
  if (arg2 != 0)
  {
    n = arg2 * 2;
    {
      struct GraphicsInfo *r = 0x040000D4;
      r->unk_00 = s;
      r->unk_04 = d;
      r->unk_08 = 0x80000000 | n >> 1;
      r->unk_08;
    }
  }
  Palette_LoadSlot(arg1, 0, b);
}

void Graphics_LoadPaletteCycled(struct LogoWork *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u16 b[16];
  u16 *d;
  u16 *s;
  s32 n;
  s32 k;
  s = ((u8 *) arg0) + ((s32) arg0->unk_08);
  b[0] = 0;
  d = b;
  d++;
  s++;
  k = arg2 % arg3;
  if (k != arg3)
  {
    n = (arg3 - k) * 2;
    {
      struct GraphicsInfo2 *r = 0x040000D4;
      r->unk_00 = s + k;
      r->unk_04 = d;
      r->unk_08 = 0x80000000 | n >> 1;
      r->unk_08;
    }
    d = ((u8 *) d) + n;
  }
  if (k != 0)
  {
    n = k * 2;
    {
      struct GraphicsInfo2 *r = 0x040000D4;
      r->unk_00 = s;
      r->unk_04 = d;
      r->unk_08 = 0x80000000 | n >> 1;
      r->unk_08;
    }
  }
  Palette_LoadSlot(arg1, 0, b);
}

s32 Direction_FromVelocity(struct Entity *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0);
  if (temp_r1 > 0)
  {
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 > 0)
    {
      return 7;
    }
    if (temp_r0 < 0)
    {
      return 5;
    }
    return 6;
  }
  if (0 > temp_r1)
  {
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_2 > 0)
    {
      return 1;
    }
    if (temp_r0_2 < 0)
    {
      return 3;
    }
    return 2;
  }
  if (M2C_FIELD(arg0, s32 *, 8) > 0 || M2C_FIELD(arg0, s32 *, 8) >= 0)
  {
    return 0;
  }
  return 4;
}

void Entity8A_Draw(struct Entity *arg0)
{
  u16 m[4];
  s32 t;
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0x100)
  {
    Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  }
  else
  {
    ((void (*)(s16, s16, void *)) Affine_SetScale)(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x44), m);
    t = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct EntityA2Info *) m)->unk_00, ((struct EntityA2Info *) m)->unk_02, ((struct EntityA2Info *) m)->unk_04, ((struct EntityA2Info *) m)->unk_06);
    if (M2C_FIELD(arg0, s32 *, 0x44) & 0xF00)
    {
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), t, 1);
    }
    else
    {
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), t, 0);
    }
    Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
  }
}

struct Entity *Entity8A_Spawn(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffect(0x8A, 0x8A);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity8A_Draw;
  Sprite_SetPriorityOffset(temp_r0->sprite, 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
  temp_r0->posX = M2C_FIELD(arg0, s32 *, 0);
  temp_r0->posY = arg0->posX;
  temp_r0->posZ = arg0->posY;
  temp_r0->state = 0;
  return temp_r0;
}

struct Entity *Entity8A_SpawnWithVelocity(struct Vec3 *arg0, struct Vec3 *arg1, s32 arg2)
{
  struct Entity *temp_r0;
  if (0 == (temp_r0 = Entity_CreateEffect(0x8A, 0x8A)))
  {
    return 0;
  }
  temp_r0->callback = Entity8A_Draw;
  Sprite_SetPriorityOffset(temp_r0->sprite, 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg2;
  temp_r0->posX = arg0->x;
  temp_r0->posY = arg0->y;
  temp_r0->posZ = arg0->z;
  temp_r0->velX = arg1->x;
  temp_r0->velY = arg1->y;
  temp_r0->velZ = arg1->z;
  temp_r0->state = 1;
  return temp_r0;
}

struct Entity *Entity8A_SpawnWithAccel(struct Entity *arg0, struct Entity *arg1, struct Vec3 *arg2, s32 arg3)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffect(0x8A, 0x8A);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity8A_Draw;
  Sprite_SetPriorityOffset(temp_r0->sprite, 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg3;
  temp_r0->posX = M2C_FIELD(arg0, s32 *, 0);
  temp_r0->posY = arg0->posX;
  temp_r0->posZ = arg0->posY;
  temp_r0->velX = M2C_FIELD(arg1, s32 *, 0);
  temp_r0->velY = arg1->posX;
  temp_r0->velZ = arg1->posY;
  temp_r0->accelX = arg2->x;
  temp_r0->accelY = arg2->y;
  temp_r0->accelZ = arg2->z;
  temp_r0->state = 2;
  return temp_r0;
}
