#include "global.h"

s32 sub_080307F8(void *arg0)
{
  *((u16 **) (&gUnk_0300003C)) = M2C_FIELD(arg0, u16 **, 0xB4);
  switch ((*((u16 **) (&gUnk_0300003C)))[1])
  {
    case 1:
      M2C_FIELD(arg0, u8 *, 0xD6) = 1;
      break;

    case 2:
      M2C_FIELD(arg0, u8 *, 0xD6) = 2;
      break;

    case 3:
      M2C_FIELD(arg0, u8 *, 0xD6) = 3;
      break;

    default:
      M2C_FIELD(arg0, u8 *, 0xD6) = 0;
      break;

  }

  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_0803084C(u8 *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r4;
  u16 var_r8;
  s32 var_r4;
  if (M2C_FIELD(arg0, s32 *, 0xD8) != 0)
  {
    gUnk_03000044 = M2C_FIELD(arg0, void **, 0xB4);
    var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u8 *, 2);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 0) == 0x119)
    {
      var_r8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 6);
    }
    else
    {
      var_r8 = 0;
    }
    if (sub_0802F568(arg0) != 0)
    {
      var_r4 = (u8) (var_r4 + 0x10);
    }
    var_r4 &= 0x1F;
    v0 = (0x34 * var_r4) + 0x39C;
    sub_0802F078(arg1 + v0, M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(gUnk_03000044, u16 *, 4), var_r8, var_r4);
  }
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 8;
  return 1;
}

s32 sub_080308D8(u8 *arg0, s32 arg1)
{
  s32 v0;
  s32 temp_r4;
  u16 var_r8;
  s32 var_r4;
  if (M2C_FIELD(arg0, s32 *, 0xD8) != 0)
  {
    gUnk_03000044 = M2C_FIELD(arg0, void **, 0xB4);
    var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u8 *, 2);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 0) == 0x11A)
    {
      var_r8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 6);
    }
    else
    {
      var_r8 = 0;
    }
    if (sub_0802F568(arg0) != 0)
    {
      var_r4 = (u8) (var_r4 + 0x10);
    }
    var_r4 &= 0x1F;
    v0 = (0x34 * var_r4) + 0x39C;
    sub_0802F0BC(arg1 + v0, M2C_FIELD(arg0, s32 *, 0xD8), M2C_FIELD(gUnk_03000044, u16 *, 4), var_r8, var_r4);
  }
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 8;
  return 1;
}

s32 sub_08030964(void *arg0, void *arg1)
{
  *((u16 **) (&gUnk_0300003C)) = M2C_FIELD(arg0, u16 **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x20;
  sub_0803383C(((u8 *) arg1) + 0x1B8, (*((u16 **) (&gUnk_0300003C)))[1]);
  if ((*((u16 **) (&gUnk_0300003C)))[0] == 0x151)
  {
    M2C_FIELD(arg1, s32 *, 0x198) |= 0x2000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_080309B8(void *arg0, void *arg1)
{
  *((u16 **) (&gUnk_0300003C)) = M2C_FIELD(arg0, u16 **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x20;
  sub_08033854(((u8 *) arg1) + 0x1B8, (*((u16 **) (&gUnk_0300003C)))[1]);
  if ((*((u16 **) (&gUnk_0300003C)))[0] == 0x152)
  {
    M2C_FIELD(arg1, s32 *, 0x198) |= 0x2000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_08030A08(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s16 *, 0x2DC) = sub_0802F8FC(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08030A38(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x40);
  sub_0803383C(arg1 + 0x1C0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 sub_08030A74(u8 *arg0, u8 *arg1)
{
  void *v0;
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x40);
  sub_08033854(arg1 + 0x1C0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  v0 = M2C_FIELD(arg0, void **, 0xB4) + 4;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) v0;
  return 1;
}

s32 sub_08030AB0(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x2DE) = sub_0802F8FC(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08030AE0(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x80;
  sub_0803383C(arg1 + 0x1C8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08030B1C(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x80;
  sub_08033854(arg1 + 0x1C8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 sub_08030B58(s32 arg0, s32 arg1)
{
  sub_0802FCC0((void *) arg0, arg1 + 0x1D8, 4);
  return 1;
}

s32 sub_08030B6C(s32 arg0, s32 arg1)
{
  sub_0802FCC0((void *) arg0, arg1 + 0x1E0, 8);
  sub_0802FD40(arg1 + 0x1D8);
  return 1;
}

s32 sub_08030B90(s32 arg0, u8 *arg1)
{
  sub_0802FCC0((void *) arg0, (s32) (arg1 + 0x1E8), 8);
  M2C_FIELD(arg1, s32 *, 0x1F8) = (s32) (M2C_FIELD(arg1, s32 *, 0x1F8) | 1);
  return 1;
}

s32 sub_08030BB8(s32 arg0, s32 arg1)
{
  sub_0802FF00((void *) arg0, arg1 + 0x1D8, 0, 0);
  return 1;
}

s32 sub_08030BD0(s32 arg0, s32 arg1)
{
  sub_0802FFBC((void *) arg0, arg1 + 0x1D8, 0, 0);
  return 1;
}

s32 sub_08030BE8(s32 arg0, s32 arg1)
{
  sub_0802FCC0((void *) arg0, arg1 + 0x218, 4);
  return 1;
}

s32 sub_08030BFC(s32 arg0, s32 arg1)
{
  sub_0802FCC0((void *) arg0, arg1 + 0x220, 8);
  sub_0802FD40(arg1 + 0x218);
  return 1;
}

s32 sub_08030C20(s32 arg0, u8 *arg1)
{
  sub_0802FCC0((void *) arg0, (s32) (arg1 + 0x228), 8);
  M2C_FIELD(arg1, s32 *, 0x238) = (s32) (M2C_FIELD(arg1, s32 *, 0x238) | 1);
  return 1;
}

s32 sub_08030C48(s32 arg0, s32 arg1)
{
  sub_0802FF00((void *) arg0, arg1 + 0x218, 0, 0);
  return 1;
}

s32 sub_08030C60(s32 arg0, s32 arg1)
{
  sub_0802FFBC((void *) arg0, arg1 + 0x218, 0, 0);
  return 1;
}

s32 sub_08030C78(u8 *arg0)
{
  u8 *var_r1;
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  if (sub_0802F568(arg0) != 0)
  {
    if (M2C_FIELD(gUnk_03000038, s16 *, 2) == 0)
    {
      var_r1 = arg0 + 0xD7;
      M2C_FIELD(var_r1, s8 *, 0) = 1;
    }
    else
    {
      var_r1 = arg0 + 0xD7;
      M2C_FIELD(var_r1, s8 *, 0) = 0;
    }
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08030CC0(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x2E0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  if (((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2)) > 0x10U)
  {
    M2C_FIELD(arg1, u16 *, 0x2E0) = 0x10U;
  }
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x100;
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08030D04(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x20);
  sub_0803386C(arg1 + 0x1B8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08030D40(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x20;
  sub_08033890(arg1 + 0x1B8, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) += 8;
  return 1;
}

s32 sub_08030D7C(u8 *arg0, s32 arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) == 0)
  {
    sub_080338B4(arg1 + 0x1B8);
  }
  else
  {
    sub_080338C0(arg1 + 0x1B8);
  }
  M2C_FIELD(arg0 + 0xb4, void **, 0x0) += 4;
  return 1;
}

s32 sub_08030DC0(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x40;
  sub_0803386C(arg1 + 0x1C0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08030DFC(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x40;
  sub_08033890(arg1 + 0x1C0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08030E38(u8 *arg0, s32 arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) == 0)
  {
    sub_080338B4(arg1 + 0x1C0);
  }
  else
  {
    sub_080338C0(arg1 + 0x1C0);
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08030E7C(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x1000);
  sub_0803386C(arg1 + 0x1D0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08030EBC(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) (M2C_FIELD(arg1, s32 *, 0x198) | 0x1000);
  sub_08033890(0x1D0 + arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08030EFC(u8 *arg0, s32 arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) == 0)
  {
    sub_080338B4(arg1 + 0x1D0);
  }
  else
  {
    sub_080338C0(arg1 + 0x1D0);
  }
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 sub_08030F40(void *arg0, void *arg1)
{
  *((u16 **) (&gUnk_0300003C)) = M2C_FIELD(arg0, u16 **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x2E2) = sub_0802F8FC((*((u16 **) (&gUnk_0300003C)))[1]);
  if ((*((u16 **) (&gUnk_0300003C)))[0] == 0x156)
  {
    M2C_FIELD(arg1, s32 *, 0x198) |= 0x4000;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_08030F8C(s32 arg0, s32 arg1)
{
  sub_0802FCC0((void *) arg0, arg1 + 0x258, 4);
  return 1;
}

s32 sub_08030FA0(s32 arg0, s32 arg1)
{
  sub_0802FCC0((void *) arg0, arg1 + 0x260, 8);
  sub_0802FD40(arg1 + 0x258);
  return 1;
}

s32 sub_08030FC4(s32 arg0, u8 *arg1)
{
  sub_0802FCC0((void *) arg0, (s32) (arg1 + 0x268), 8);
  M2C_FIELD(arg1, s32 *, 0x278) = (s32) (M2C_FIELD(arg1, s32 *, 0x278) | 1);
  return 1;
}

s32 sub_08030FEC(s32 arg0, s32 arg1)
{
  sub_0802FF00((void *) arg0, arg1 + 0x258, 0, 0);
  return 1;
}

s32 sub_08031004(s32 arg0, s32 arg1)
{
  sub_0802FFBC((void *) arg0, arg1 + 0x258, 0, 0);
  return 1;
}

s32 sub_0803101C(s32 arg0, s32 arg1)
{
  sub_0802FCC0((void *) arg0, arg1 + 0x298, 4);
  return 1;
}

s32 sub_08031030(s32 arg0, s32 arg1)
{
  sub_0802FCC0((void *) arg0, arg1 + 0x2A0, 8);
  sub_0802FD40(arg1 + 0x298);
  return 1;
}

s32 sub_08031054(s32 arg0, u8 *arg1)
{
  sub_0802FCC0((void *) arg0, (s32) (arg1 + 0x2A8), 8);
  M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B8) | 1);
  return 1;
}

s32 sub_0803107C(s32 arg0, s32 arg1)
{
  sub_0802FF00((void *) arg0, arg1 + 0x298, 0, 0);
  return 1;
}

s32 sub_08031094(s32 arg0, s32 arg1)
{
  sub_0802FFBC((void *) arg0, arg1 + 0x298, 0, 0);
  return 1;
}

s32 sub_080310AC(void *arg0, void *arg1)
{
  u16 m;
  *((u16 **) (&gUnk_0300003C)) = M2C_FIELD(arg0, u16 **, 0xB4);
  if ((*((u16 **) (&gUnk_0300003C)))[0] != 0x13F)
  {
    m = 1;
    M2C_FIELD(arg1, u16 *, 0x2D8) |= 0x100;
  }
  else
  {
    m = 2;
    M2C_FIELD(arg1, u16 *, 0x2D8) |= 0x200;
  }
  if ((*((u16 **) (&gUnk_0300003C)))[1] == 0)
  {
    M2C_FIELD(arg1, u16 *, 0x2D8) |= m;
  }
  else
  {
    M2C_FIELD(arg1, u16 *, 0x2D8) &= ~m;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 sub_08031124(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = M2C_FIELD(arg1, s32 *, 0x198) | 0x1000;
  sub_0803383C(arg1 + 0x1D0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}
