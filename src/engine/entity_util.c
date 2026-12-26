#include "global.h"

void *Archive_GetFile(u8 *arg0, s32 arg1)
{
  s32 temp_r0;
  u8 *temp_r3;
  temp_r0 = M2C_FIELD(arg0, s16 *, 2) * 4;
  temp_r3 = arg0 + (temp_r0 + 4);
  return (temp_r3 + temp_r0) + M2C_FIELD((arg1 * 4) + temp_r3, s32 *, 0);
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
  v0 = M2C_FIELD((4 * arg1) + v1, s32 *, 0);
  return v0;
}

s32 Entity_IsAlivePlayer(u8 *arg0)
{
  if ((((M2C_FIELD(arg0, u8 *, 0) == 1) && (((s32) M2C_FIELD(arg0, s32 *, 4)) > 0)) && (((s32) M2C_FIELD(arg0, s32 *, 0xC)) > 0)) && (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) > 0))
  {
    return 1;
  }
  return 0;
}

void *Entity_FindTargetablePlayerInRadius(struct Entity *self, s32 arg1)
{
  void *r = 0;
  s32 d = arg1 * arg1;
  s32 x = self->posX >> 8;
  s32 z = self->posZ >> 8;
  u8 *e = gGameState.unk_134;
  if ((Entity_IsAlivePlayer(e) && (!(M2C_FIELD(e, u32 *, 0x30) & 1))) && (!(M2C_FIELD(M2C_FIELD(e, u8 **, 0x38), u32 *, 0x2C) & 0xF0000)))
  {
    s32 dx = (M2C_FIELD(e, s32 *, 4) >> 8) - x;
    s32 dz = (M2C_FIELD(e, s32 *, 12) >> 8) - z;
    if (((dx * dx) + (dz * dz)) < d)
    {
      r = e;
    }
  }
  return r;
}

void *Entity_FindPlayerInRadius(struct Entity *self, s32 arg1)
{
  void *r = 0;
  s32 d = arg1 * arg1;
  s32 x = self->posX >> 8;
  s32 z = self->posZ >> 8;
  u8 *e = gGameState.unk_134;
  if (Entity_IsAlivePlayer(e))
  {
    s32 dx = (M2C_FIELD(e, s32 *, 4) >> 8) - x;
    s32 dz = (M2C_FIELD(e, s32 *, 12) >> 8) - z;
    if (((dx * dx) + (dz * dz)) < d)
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
  u8 *temp_r4;
  temp_r4 = gGameState.unk_134;
  if (Entity_IsAlivePlayer(temp_r4) != 0)
  {
    temp_r2 = (M2C_FIELD(temp_r4, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) >> 8;
    temp_r1 = ((s32) (M2C_FIELD(temp_r4, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC))) >> 8;
    return (temp_r2 * temp_r2) + (temp_r1 * temp_r1);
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
  u8 *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius((void *) self, 0xB504);
  if (temp_r0 != 0)
  {
    return Vec3_GetDirection8(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
  }
  return 0;
}

s32 Entity_GetDirection4ToPlayer(struct Entity *self)
{
  s32 sp0[3];
  u8 *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius((void *) self, 0xB504);
  if (temp_r0)
  {
    return Vec3_GetDirection4(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
  }
  return 0;
}

s32 Entity_GetAngleToPlayer(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius((void *) self, 0xB504);
  if (temp_r0 != 0)
  {
    return (s32) Position_GetAngle(((u8 *) self) + 4, temp_r0 + 4);
  }
  return 0x40;
}

u16 Entity_GetDistanceToPlayer(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(arg0, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r2 = ((s32) (M2C_FIELD(temp_r0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4))) >> 8;
    temp_r1 = ((s32) (M2C_FIELD(temp_r0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC))) >> 8;
    return Sqrt((temp_r2 * temp_r2) + (temp_r1 * temp_r1));
  }
  return 0U;
}

s32 Direction_StepToward(s32 arg0, s32 arg1)
{
  s32 d = arg0 - arg1;
  if ((d >= 1) && (d <= 4))
  {
    return (arg1 + 1) & 7;
  }
  if ((d > (-4)) && (d < 0))
  {
    return (arg1 - 1) & 7;
  }
  if ((d >= 5) && (d <= 7))
  {
    return (arg1 - 1) & 7;
  }
  if ((d >= (-7)) && (d <= (-4)))
  {
    return (arg1 + 1) & 7;
  }
  return arg1;
}

s32 Direction_GetTurnSign(s32 arg0, s32 arg1)
{
  s32 temp_r1;
  temp_r1 = arg0 - arg1;
  if (((u32) (temp_r1 - 1)) > 3U)
  {
    if (((temp_r1 > (-4)) && (temp_r1 < 0)) || (((u32) (temp_r1 - 5)) <= 2U))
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
  if (((((gMapLayers.unk_08 != v0) && (arg0 >= v0)) && (arg0 < ((s32) gMapLayers.unk_10))) && (arg1 >= v0)) && (arg1 < ((s32) gMapLayers.unk_12)))
  {
    v0 = M2C_FIELD(gMapLayers.unk_08 + ((arg0 >> 5) + ((arg1 >> 5U) * (((s32) (((u16) gMapLayers.unk_10) << 0x10)) >> 0x15))), u8 *, 0);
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
  if (((((gMapLayers.unk_08 != 0) && (arg0 >= 0)) && (arg0 < ((s32) gMapLayers.unk_10))) && (arg1 >= 0)) && (arg1 < ((s32) gMapLayers.unk_12)))
  {
    v0 = gMapLayers.unk_10;
    v1 = arg0;
    M2C_FIELD(gMapLayers.unk_08 + ((v1 >> 5) + ((arg1 >> 5) * (((s32) (((u16) v0) << 0x10)) >> 0x15))), u8 *, 0) = arg2;
    return;
  }
  return;
}

u8 WallSlide_KeepDirection(s32 arg0, u8 arg1)
{
  return arg1;
}

u8 WallSlide_ByNeighborTile(s32 *p, u32 n)
{
  s32 x = p[0] & 31;
  s32 z = p[2] & 31;
  u8 t;
  switch (n)
  {
    case 0:
      t = CollisionMap_GetWallTile(p[0], p[2] - 32);
      if ((t == 3) || (t == 8))
    {
      return 6;
    }
      return 4;

    case 1:
      if ((x + z) <= 31)
    {
      t = CollisionMap_GetWallTile(p[0], p[2] - 32);
      return gWallSlideDir1UpTiles[t];
    }
      t = CollisionMap_GetWallTile(p[0] + 32, p[2]);
      return gWallSlideDir1RightTiles[t];

    case 2:
      t = CollisionMap_GetWallTile(p[0] + 32, p[2]);
      if ((t == 5) || (t == 10))
    {
      return 0;
    }
      if ((t == 3) || (t == 8))
    {
      return 4;
    }
      return 6;

    case 3:
      if (x < z)
    {
      t = CollisionMap_GetWallTile(p[0], p[2] + 32);
      return gWallSlideDir3DownTiles[t];
    }
      t = CollisionMap_GetWallTile(p[0] + 32, p[2]);
      return gWallSlideDir3RightTiles[t];

    case 4:
      t = CollisionMap_GetWallTile(p[0], p[2] + 32);
      if ((t == 5) || (t == 10))
    {
      return 6;
    }
      if ((t == 4) || (t == 9))
    {
      return 2;
    }
      return 0;

    case 5:
      if ((x + z) <= 31)
    {
      t = CollisionMap_GetWallTile(p[0] - 32, p[2]);
      return gWallSlideDir5LeftTiles[t];
    }
      t = CollisionMap_GetWallTile(p[0], p[2] + 32);
      return gWallSlideDir5DownTiles[t];

    case 6:
      t = CollisionMap_GetWallTile(p[0] - 32, p[2]);
      if ((t == 4) || (t == 9))
    {
      return 0;
    }
      if ((t == 2) || (t == 7))
    {
      return 4;
    }
      return 2;

    case 7:
      if (x < z)
    {
      t = CollisionMap_GetWallTile(p[0] - 32, p[2]);
      return gWallSlideDir7LeftTiles[t];
    }
      t = CollisionMap_GetWallTile(p[0], p[2] - 32);
      return gWallSlideDir7UpTiles[t];

  }

  return 0;
}

u8 WallSlide_DiagonalBottomRight(s32 arg0, s32 arg1)
{
  if ((((u32) (arg1 - 6)) <= 1U) || (arg1 == 0))
  {
    return M2C_FIELD(arg1 + gWallSlideBottomRightDirs, u8 *, 0);
  }
  return WallSlide_ByNeighborTile((void *) arg0, (u32) arg1);
}

u8 WallSlide_DiagonalBottomLeft(s32 arg0, u32 arg1)
{
  if (arg1 <= 2U)
  {
    return M2C_FIELD(arg1 + gWallSlideBottomLeftDirs, u8 *, 0);
  }
  return WallSlide_ByNeighborTile(arg0, arg1);
}

u8 WallSlide_DiagonalTopRight(s32 arg0, s32 arg1)
{
  if (2U >= ((u32) (arg1 - 4)))
  {
    return M2C_FIELD(arg1 + gWallSlideTopRightDirs, u8 *, 0);
  }
  return WallSlide_ByNeighborTile((void *) arg0, (u32) arg1);
}

u8 WallSlide_DiagonalTopLeft(s32 arg0, s32 arg1)
{
  u8 *v0;
  if (((u32) (arg1 - 2)) <= 2U)
  {
    v0 = arg1 + gWallSlideTopLeftDirs;
    return M2C_FIELD(v0, u8 *, 0);
  }
  return WallSlide_ByNeighborTile((void *) arg0, (u32) arg1);
}

extern s32 (*const gWallSlideFuncs_006ACC[])(s32 arg0, s32 arg1) __asm__("gWallSlideFuncs");

s32 WallSlide_GetDirection(s32 arg0, s32 arg1, u32 arg2)
{
  if (arg2 > 15)
  {
    arg2 = 6;
  }
  return gWallSlideFuncs_006ACC[arg2](arg0, arg1) & 7;
}

extern struct V3_006AF8 gDirectionOffsets_006AF8[] __asm__("gDirectionOffsets");
s32 CollisionMap_IsAheadOutside(struct V3_006AF8 *arg0, s32 arg1)
{
  u8 *g = (u8 *) (&gMapLayers);
  s32 x = (arg0->x + gDirectionOffsets_006AF8[arg1].x) >> 8;
  s32 z = (arg0->z + gDirectionOffsets_006AF8[arg1].z) >> 8;
  if ((((x <= 0) || (x >= M2C_FIELD(g, s16 *, 0x10))) || (z <= 0)) || (z >= M2C_FIELD(g, s16 *, 0x12)))
  {
    return 1;
  }
  return 0;
}

void Affine_SetRotationScale(s16 a, s16 b, u16 c, s16 *o)
{
  s32 k = (gSineTable[(a + 0x40) & 0xFF] >> 4) << 8;
  s32 s;
  o[0] = k / b;
  s = gSineTable[a & 0xFF] >> 4;
  o[1] = (s << 8) / b;
  o[2] = ((-s) << 8) / ((s16) c);
  o[3] = k / ((s16) c);
}

extern u16 gSineTable_006BDC[] __asm__("gSineTable");

void Affine_SetRotation(s16 arg0, s16 *arg1)
{
  s32 c = ((s16) gSineTable_006BDC[(arg0 + 0x40) & 0xFF]) >> 4;
  s32 s;
  arg1[0] = c;
  s = ((s16) gSineTable_006BDC[arg0 & 0xFF]) >> 4;
  arg1[1] = s;
  arg1[2] = -s;
  arg1[3] = c;
}

void Affine_SetScale(s16 arg0, s16 arg1, s16 *arg2)
{
  arg2[0] = 0x10000 / arg0;
  arg2[1] = 0;
  arg2[2] = 0;
  arg2[3] = 0x10000 / arg1;
}

u32 Position_GetAngle(u8 *arg0, u8 *arg1)
{
  return ((u32) (ArcTan2((s16) (((s32) ((M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0)) << 8)) >> 0x10), (s16) (((s32) ((M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8)) << 8)) >> 0x10)) << 0x10)) >> 0x18;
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
  if (((s32) ((0x1FFF & arg0) + (arg1 & 0x1FFF))) <= 0x2000)
  {
    return 0;
  }
  return 2;
}

s32 WallShape_DiagonalBottomLeft(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) >= 0)
  {
    return 0;
  }
  return 3;
}

s32 WallShape_DiagonalTopRight(s32 arg0, s32 arg1)
{
  if (0 >= ((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))))
  {
    return 0;
  }
  return 4;
}

s32 WallShape_DiagonalTopLeft(s32 arg0, s32 arg1)
{
  if (((s32) ((arg0 & 0x1FFF) + (arg1 & 0x1FFF))) > 0x1FFF)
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
  if (((0x1FFF & arg0) + (arg1 & 0x1FFF)) <= 0x2000)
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
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) >= 0)
  {
    return 0;
  }
  return 1;
}

s32 WallType_TopRight1(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) <= 0)
  {
    return 0;
  }
  return 1;
}

s32 WallType_TopLeft1(s32 arg0, s32 arg1)
{
  if (((arg0 & 0x1FFF) + (arg1 & 0x1FFF)) > 0x1FFF)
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
  if (((0x1FFF & arg0) + (0x1FFF & arg1)) <= 0x2000)
  {
    return 0;
  }
  return 2;
}

s32 WallType_BottomLeft2(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) >= 0)
  {
    return 0;
  }
  return 2;
}

s32 WallType_TopRight2(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) <= 0)
  {
    return 0;
  }
  return 2;
}

s32 WallType_TopLeft2(s32 arg0, s32 arg1)
{
  if (((s32) ((arg0 & 0x1FFF) + (arg1 & 0x1FFF))) > 0x1FFF)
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
  if (((s32) ((0x1FFF & arg0) + (arg1 & 0x1FFF))) <= 0x2000)
  {
    return 1;
  }
  return 2;
}

s32 WallType_BottomLeft2Else1(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) > (-1))
  {
    return 1;
  }
  return 2;
}

s32 WallType_TopRight2Else1(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) <= 0)
  {
    return 1;
  }
  return 2;
}

s32 WallType_TopLeft2Else1(s32 arg0, s32 arg1)
{
  if (((arg0 & 0x1FFF) + (arg1 & 0x1FFF)) > 0x1FFF)
  {
    return 1;
  }
  return 2;
}

s32 CollisionMap_GetWallShapeAt(s32 arg0, s32 arg1)
{
  s32 sp0[16];
  memcpy((u8 *) sp0, gWallShapeFuncs, 0x40U);
  return ((s32 (*)()) M2C_FIELD((((u32) (CollisionMap_GetWallTile(arg0 >> 8, arg1 >> 8) << 0x18)) >> 0x16) + ((u8 *) sp0), s32 (**)(s32, s32), 0))(arg0, arg1);
}

s32 CollisionMap_GetWallTypeAt(s32 arg0, s32 arg1)
{
  s32 sp0[16];
  memcpy((u8 *) sp0, gWallTypeFuncs, 0x40U);
  return ((s32 (*)()) M2C_FIELD((((u32) (CollisionMap_GetWallTile(arg0 >> 8, arg1 >> 8) << 0x18)) >> 0x16) + ((u8 *) sp0), s32 (**)(s32, s32), 0))(arg0, arg1);
}

typedef struct { s32 x, y, z; } V3_006F0C;

s32 CollisionMap_SweepHighWalls(void *a, void *b) {
    u8 t[16][4];
    u8 m[16];
    s32 x, z, nx, nz, k, c;
    memcpy(t, gHighWallShapeEdges, 64);
    memcpy(m, gHighWallTileShapes, 16);
    x = ((V3_006F0C *) a)->x & 0x1FFF;
    z = ((V3_006F0C *) a)->z & 0x1FFF;
    nx = x + ((V3_006F0C *) b)->x;
    nz = z + ((V3_006F0C *) b)->z;
    if (nx < 0) {
        if (nz < 0) k = 3;
        else if (nz > 0x1FFF) k = 1;
        else k = 2;
    } else if (nx > 0x1FFF) {
        if (nz < 0) k = 5;
        else if (nz > 0x1FFF) k = 7;
        else k = 6;
    } else {
        if (nz < 0) k = 4;
        else if (nz > 0x1FFF) k = 0;
        else k = 8;
    }
    c = m[CollisionMap_GetWallTile(((V3_006F0C *) a)->x >> 8, ((V3_006F0C *) a)->z >> 8)];
    switch (k) {
    case 0:
        if (t[c][0]) return c;
        c = m[CollisionMap_GetWallTile(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) + 32)];
        if (t[c][2]) return c;
        break;
    case 1:
        if (t[c][0] || t[c][1]) return c;
        if (x + z > 0x1FFF) {
            c = m[CollisionMap_GetWallTile(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) + 32)];
            if (t[c][2] || t[c][1]) return c;
        } else {
            c = m[CollisionMap_GetWallTile((((V3_006F0C *) a)->x >> 8) - 32, ((V3_006F0C *) a)->z >> 8)];
            if (t[c][3] || t[c][0]) return c;
        }
        break;
    case 2:
        if (t[c][1]) return c;
        c = m[CollisionMap_GetWallTile((((V3_006F0C *) a)->x >> 8) - 32, ((V3_006F0C *) a)->z >> 8)];
        if (t[c][3]) return c;
        break;
    case 3:
        if (t[c][1] || t[c][2]) return c;
        if (x - z <= 0) {
            c = m[CollisionMap_GetWallTile((((V3_006F0C *) a)->x >> 8) - 32, ((V3_006F0C *) a)->z >> 8)];
            if (t[c][3] || t[c][2]) return c;
        } else {
            c = m[CollisionMap_GetWallTile(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) - 32)];
            if (t[c][0] || t[c][1]) return c;
        }
        break;
    case 4:
        if (t[c][2]) return c;
        c = m[CollisionMap_GetWallTile(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) - 32)];
        if (t[c][0]) return c;
        break;
    case 5:
        if (t[c][2] || t[c][3]) return c;
        if (x + z <= 0x2000) {
            c = m[CollisionMap_GetWallTile(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) - 32)];
            if (t[c][0] || t[c][3]) return c;
        } else {
            c = m[CollisionMap_GetWallTile((((V3_006F0C *) a)->x >> 8) + 32, ((V3_006F0C *) a)->z >> 8)];
            if (t[c][1] || t[c][2]) return c;
        }
        break;
    case 6:
        if (t[c][3]) return c;
        c = m[CollisionMap_GetWallTile((((V3_006F0C *) a)->x >> 8) + 32, ((V3_006F0C *) a)->z >> 8)];
        if (t[c][1]) return c;
        break;
    case 7:
        if (t[c][3] || t[c][1]) return c;
        if (x - z >= 0) {
            c = m[CollisionMap_GetWallTile((((V3_006F0C *) a)->x >> 8) + 32, ((V3_006F0C *) a)->z >> 8)];
            if (t[c][1] || t[c][0]) return c;
        } else {
            c = m[CollisionMap_GetWallTile(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) + 32)];
            if (t[c][2] || t[c][3]) return c;
        }
        break;
    default:
    case 8:
        if (x == 0 && z == 0) return 2;
        break;
    }
    nx = ((V3_006F0C *) a)->x + ((V3_006F0C *) b)->x;
    nz = ((V3_006F0C *) a)->z + ((V3_006F0C *) b)->z;
    return m[CollisionMap_GetWallTile(nx >> 8, nz >> 8)];
}

typedef struct { s32 x, y, z; } V3_007298;

s32 CollisionMap_SweepAllWalls(void *a, void *b) {
    u8 t[16][4];
    u8 m[16];
    s32 x, z, nx, nz, k, c;
    memcpy(t, gAllWallShapeEdges, 64);
    memcpy(m, gAllWallTileShapes, 16);
    x = ((V3_007298 *) a)->x & 0x1FFF;
    z = ((V3_007298 *) a)->z & 0x1FFF;
    nx = x + ((V3_007298 *) b)->x;
    nz = z + ((V3_007298 *) b)->z;
    if (nx < 0) {
        if (nz < 0) k = 3;
        else if (nz > 0x1FFF) k = 1;
        else k = 2;
    } else if (nx > 0x1FFF) {
        if (nz < 0) k = 5;
        else if (nz > 0x1FFF) k = 7;
        else k = 6;
    } else {
        if (nz < 0) k = 4;
        else if (nz > 0x1FFF) k = 0;
        else k = 8;
    }
    c = m[CollisionMap_GetWallTile(((V3_007298 *) a)->x >> 8, ((V3_007298 *) a)->z >> 8)];
    switch (k) {
    case 0:
        if (t[c][0]) return c;
        c = m[CollisionMap_GetWallTile(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) + 32)];
        if (t[c][2]) return c;
        break;
    case 1:
        if (t[c][0] || t[c][1]) return c;
        if (x + z > 0x1FFF) {
            c = m[CollisionMap_GetWallTile(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) + 32)];
            if (t[c][2] || t[c][1]) return c;
        } else {
            c = m[CollisionMap_GetWallTile((((V3_007298 *) a)->x >> 8) - 32, ((V3_007298 *) a)->z >> 8)];
            if (t[c][3] || t[c][0]) return c;
        }
        break;
    case 2:
        if (t[c][1]) return c;
        c = m[CollisionMap_GetWallTile((((V3_007298 *) a)->x >> 8) - 32, ((V3_007298 *) a)->z >> 8)];
        if (t[c][3]) return c;
        break;
    case 3:
        if (t[c][1] || t[c][2]) return c;
        if (x - z <= 0) {
            c = m[CollisionMap_GetWallTile((((V3_007298 *) a)->x >> 8) - 32, ((V3_007298 *) a)->z >> 8)];
            if (t[c][3] || t[c][2]) return c;
        } else {
            c = m[CollisionMap_GetWallTile(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) - 32)];
            if (t[c][0] || t[c][1]) return c;
        }
        break;
    case 4:
        if (t[c][2]) return c;
        c = m[CollisionMap_GetWallTile(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) - 32)];
        if (t[c][0]) return c;
        break;
    case 5:
        if (t[c][2] || t[c][3]) return c;
        if (x + z <= 0x2000) {
            c = m[CollisionMap_GetWallTile(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) - 32)];
            if (t[c][0] || t[c][3]) return c;
        } else {
            c = m[CollisionMap_GetWallTile((((V3_007298 *) a)->x >> 8) + 32, ((V3_007298 *) a)->z >> 8)];
            if (t[c][1] || t[c][2]) return c;
        }
        break;
    case 6:
        if (t[c][3]) return c;
        c = m[CollisionMap_GetWallTile((((V3_007298 *) a)->x >> 8) + 32, ((V3_007298 *) a)->z >> 8)];
        if (t[c][1]) return c;
        break;
    case 7:
        if (t[c][3] || t[c][1]) return c;
        if (x - z >= 0) {
            c = m[CollisionMap_GetWallTile((((V3_007298 *) a)->x >> 8) + 32, ((V3_007298 *) a)->z >> 8)];
            if (t[c][1] || t[c][0]) return c;
        } else {
            c = m[CollisionMap_GetWallTile(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) + 32)];
            if (t[c][2] || t[c][3]) return c;
        }
        break;
    default:
    case 8:
        if (x == 0 && z == 0) return 2;
        break;
    }
    nx = ((V3_007298 *) a)->x + ((V3_007298 *) b)->x;
    nz = ((V3_007298 *) a)->z + ((V3_007298 *) b)->z;
    return m[CollisionMap_GetWallTile(nx >> 8, nz >> 8)];
}

typedef struct { s32 x, y, z; } V3_007624;

s32 CollisionMap_MoveAndSlide(void *p, void *v) {
    V3_007624 t;
    s32 c, r;
    t.x = ((V3_007624 *) p)->x + ((V3_007624 *) v)->x;
    t.y = ((V3_007624 *) p)->y + ((V3_007624 *) v)->y;
    t.z = ((V3_007624 *) p)->z + ((V3_007624 *) v)->z;
    c = CollisionMap_SweepHighWalls((s32) p, (s32) v);
    if (c == 0) goto done;
    if (c == 1) {
l1:
        t.x = ((V3_007624 *) p)->x;
        t.z = ((V3_007624 *) p)->z + ((V3_007624 *) v)->z;
        if (CollisionMap_GetWallShapeAt(t.x, t.z) == 0) goto done;
        t.x = ((V3_007624 *) p)->x + ((V3_007624 *) v)->x;
        t.z = ((V3_007624 *) p)->z;
        r = CollisionMap_GetWallShapeAt(t.x, t.z);
        if (r) return r;
    } else if (c == 2) {
        s32 h, k;
        k = ((V3_007624 *) v)->x + ((V3_007624 *) v)->z;
        if (k <= 0) goto l1;
        k++;
        h = k / 2;
        t.x = ((V3_007624 *) p)->x + (((V3_007624 *) v)->x - h);
        t.z = ((V3_007624 *) p)->z + (((V3_007624 *) v)->z - h);
        r = CollisionMap_GetWallShapeAt(t.x, t.z);
        if (r) return r;
    } else if (c == 3) {
        s32 h, k;
        k = ((V3_007624 *) v)->z - ((V3_007624 *) v)->x;
        if (k <= 0) goto l1;
        k++;
        h = k / 2;
        t.x = ((V3_007624 *) p)->x + (((V3_007624 *) v)->x + h);
        t.z = ((V3_007624 *) p)->z + (((V3_007624 *) v)->z - h);
        r = CollisionMap_GetWallShapeAt(t.x, t.z);
        if (r) return r;
    } else if (c == 4) {
        s32 h, k;
        k = ((V3_007624 *) v)->x - ((V3_007624 *) v)->z;
        if (k <= 0) goto l1;
        k++;
        h = k / 2;
        t.x = ((V3_007624 *) p)->x + (((V3_007624 *) v)->x - h);
        t.z = ((V3_007624 *) p)->z + (((V3_007624 *) v)->z + h);
        r = CollisionMap_GetWallShapeAt(t.x, t.z);
        if (r) return r;
    } else {
        s32 h, k;
        k = -((V3_007624 *) v)->x - ((V3_007624 *) v)->z;
        if (k <= 0) goto l1;
        k++;
        h = k / 2;
        t.x = ((V3_007624 *) p)->x + (((V3_007624 *) v)->x + h);
        t.z = ((V3_007624 *) p)->z + (((V3_007624 *) v)->z + h);
        r = CollisionMap_GetWallShapeAt(t.x, t.z);
        if (r) return r;
    }
done:
    ((V3_007624 *) p)->x = t.x;
    ((V3_007624 *) p)->y = t.y;
    ((V3_007624 *) p)->z = t.z;
    return c;
}

u8 CollisionMap_ReflectAngle(s32 *arg0, s32 *arg1, u8 arg2)
{
  s32 v[3];
  s32 a;
  s32 y;
  a = CollisionMap_SweepAllWalls((s32) arg0, (s32) arg1);
  if (a != 0)
  {
    y = arg1[2];
    if (a == 1)
    {
      probe:
      v[0] = arg0[0];

      v[2] = arg0[2] + y;
      a = CollisionMap_GetWallShapeAt(v[0], v[2]);
      a = (a) ? (64) : (0);
    }
    else
    {
      if (a == 2)
      {
        if ((arg1[0] + y) <= 0)
        {
          goto probe;
        }
        a = 160;
      }
      else
      {
        if (a == 3)
        {
          if ((y - arg1[0]) <= 0)
          {
            goto probe;
          }
          a = 224;
        }
        else
        {
          if (a == 4)
          {
            if ((arg1[0] - y) <= 0)
            {
              goto probe;
            }
            a = 96;
          }
          else
          {
            if (((-arg1[0]) - y) <= 0)
            {
              goto probe;
            }
            a = 32;
          }
        }
      }
    }
    arg2 = (a + (a - arg2)) - 128;
  }
  return arg2;
}

u16 Vec3_Normalize(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r2;
  u16 temp_r4;
  temp_r0 = ((s32) M2C_FIELD(arg0, s32 *, 0)) >> 8;
  temp_r1 = ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8;
  temp_r2 = ((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8;
  temp_r4 = Sqrt(((temp_r0 * temp_r0) + (temp_r1 * temp_r1)) + (temp_r2 * temp_r2));
  M2C_FIELD(arg0, s32 *, 0) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 0)) / ((s32) temp_r4));
  M2C_FIELD(arg0, s32 *, 4) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 4)) / ((s32) temp_r4));
  M2C_FIELD(arg0, s32 *, 8) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 8)) / ((s32) temp_r4));
  return temp_r4;
}

s32 VecXZ_ClampLength(s32 *arg0, s32 arg1)
{
  s32 d;
  s32 c;
  s32 a;
  a = arg0[0];
  if (0 > a)
  {
    a = -a;
  }
  if (arg0[2] < 0)
  {
    c = -arg0[2];
  }
  else
  {
    c = arg0[2];
  }
  if (a < c)
  {
    d = (a + c) - (a >> 1);
  }
  else
  {
    d = (a + c) - (c >> 1);
  }
  if (arg1 < d)
  {
    arg0[0] = (arg1 * arg0[0]) / d;
    arg0[2] = (arg0[2] * arg1) / d;
  }
  return d;
}

s32 VecXZ_ClampAndDecelerate(s32 *v, s32 lim, s32 dec)
{
  s32 b;
  s32 a;
  s32 v0;
  s32 d;
  s32 t;
  a = v[0];
  if (a < 0)
  {
    a = -a;
  }
  b = v[2];
  if (b < 0)
  {
    b = -b;
  }
  if (a < b)
  {
    d = (a + b) - (a >> 1);
  }
  else
  {
    d = (a + b) - (b >> 1);
  }
  if (d > lim)
  {
    v[0] = (v[0U] * lim) / d;
    v0 = v[2] * lim;
    v[2] = v0 / d;
  }
  else
  {
    if (d > dec)
    {
      a = (v[0] * dec) / d;
      b = (v[2] * dec) / d;
      v[0] -= a;
      v[2] -= b;
    }
    else
    {
      d = 0;
      v[2] = (v[0] = d);
    }
  }
  return d;
}

s32 Graphics_QueueTilesChunk(u8 *a, s32 b, s32 c, s32 d)
{
  s32 s;
  s32 e;
  s32 n;
  s32 r;
  if (c == (-1))
  {
    r = -1;
  }
  else
  {
    n = b + c;
    s = ((s32) (a + M2C_FIELD(a, s32 *, 0x14))) + c;
    e = c + d;
    if (M2C_FIELD(a, s32 *, 0x10) <= e)
    {
      d = M2C_FIELD(a, s32 *, 0x10) - c;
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

s32 Graphics_QueueTilemapChunk(u8 *a, s32 b, s32 c, s32 d)
{
  s32 s;
  s32 e;
  s32 n;
  s32 r;
  if (c == (-1))
  {
    r = -1;
  }
  else
  {
    n = b + c;
    s = ((s32) (a + M2C_FIELD(a, s32 *, 0x1C))) + c;
    e = c + d;
    if (M2C_FIELD(a, s32 *, 0x18) <= e)
    {
      d = M2C_FIELD(a, s32 *, 0x18) - c;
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

void Graphics_LoadPaletteRotated(u8 *arg0, s32 arg1, s32 arg2)
{
  u16 b[16];
  u16 *d;
  u16 *s;
  u32 n;
  s = (u16 *) (arg0 + M2C_FIELD(arg0, s32 *, 8));
  d = b;
  d++;
  s++;
  if (arg2 != 15)
  {
    n = (15 - arg2) * 2;
    {
      volatile u32 *r = (volatile u32 *) 0x040000D4;
      r[0] = (u32) (s + arg2);
      r[1] = (u32) d;
      r[2] = 0x80000000 | (n >> 1);
      r[2];
    }
    d = (u16 *) (((u8 *) d) + n);
  }
  if (arg2 != 0)
  {
    n = arg2 * 2;
    {
      volatile u32 *r = (volatile u32 *) 0x040000D4;
      r[0] = (u32) s;
      r[1] = (u32) d;
      r[2] = 0x80000000 | (n >> 1);
      r[2];
    }
  }
  Palette_LoadSlot(arg1, 0, b);
}

void Graphics_LoadPaletteCycled(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u16 b[16];
  u16 *d;
  u16 *s;
  s32 n;
  s32 k;
  s = (u16 *) (arg0 + M2C_FIELD(arg0, s32 *, 8));
  b[0] = 0;
  d = b;
  d++;
  s++;
  k = arg2 % arg3;
  if (k != arg3)
  {
    n = (arg3 - k) * 2;
    {
      volatile u32 *r = (volatile u32 *) 0x040000D4;
      r[0] = (u32) (s + k);
      r[1] = (u32) d;
      r[2] = 0x80000000 | (n >> 1);
      r[2];
    }
    d = (u16 *) (((u8 *) d) + n);
  }
  if (k != 0)
  {
    n = k * 2;
    {
      volatile u32 *r = (volatile u32 *) 0x040000D4;
      r[0] = (u32) s;
      r[1] = (u32) d;
      r[2] = 0x80000000 | (n >> 1);
      r[2];
    }
  }
  Palette_LoadSlot(arg1, 0, b);
}

s32 Direction_FromVelocity(u8 *arg0)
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
  if ((M2C_FIELD(arg0, s32 *, 8) > 0) || (M2C_FIELD(arg0, s32 *, 8) >= 0))
  {
    return 0;
  }
  return 4;
}

void Entity8A_Draw(u8 *arg0)
{
  u16 m[4];
  s32 t;
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0x100)
  {
    Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
  else
  {
    ((void (*)(s16, s16, void *)) Affine_SetScale)(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x44), m);
    t = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(m[0], m[1], m[2], m[3]);
    if (M2C_FIELD(arg0, s32 *, 0x44) & 0xF00)
    {
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), t, 1);
    }
    else
    {
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), t, 0);
    }
    Sprite_DrawAffine(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void *Entity8A_Spawn(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = Entity_CreateEffect(0x8A, 0x8A);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity8A_Draw;
  Sprite_SetPriorityOffset(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 0;
  return temp_r0;
}

void *Entity8A_SpawnWithVelocity(u8 *arg0, u8 *arg1, s32 arg2)
{
  u8 *temp_r0;
  if (0 == (temp_r0 = Entity_CreateEffect(0x8A, 0x8A)))
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity8A_Draw;
  Sprite_SetPriorityOffset(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg2;
  M2C_FIELD(temp_r0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0 + 0x14, s32 *, 0x0) = M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return temp_r0;
}

void *Entity8A_SpawnWithAccel(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3)
{
  u8 *temp_r0;
  temp_r0 = Entity_CreateEffect(0x8A, 0x8A);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity8A_Draw;
  Sprite_SetPriorityOffset(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg3;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) M2C_FIELD(arg2, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg2, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(arg2, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 2;
  return temp_r0;
}
