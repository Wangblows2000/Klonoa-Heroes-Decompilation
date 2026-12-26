#include "global.h"

extern s16 gUnk_02031440_0533A0[] __asm__("gUnk_02031440");

s16 sub_080533A0(s32 arg0)
{
  arg0 += 200;
  return gUnk_02031440_0533A0[arg0];
}

void sub_080533B4(s32 arg0, s32 arg1)
{
  s32 var_r1;
  var_r1 = arg1;
  if (var_r1 > 5)
  {
    var_r1 = 0;
  }
  M2C_FIELD(arg0 + gUnk_030019BE, s8 *, 0) = (s8) var_r1;
}

s8 sub_080533CC(s32 arg0)
{
  return (s8) M2C_FIELD(arg0 + gUnk_030019BE, u8 *, 0);
}

s32 sub_080533DC(s32 arg0)
{
  if ((gUnk_030019BD >> arg0) & 1)
  {
    return 1;
  }
  return 0;
}

s32 sub_080533FC(s32 a)
{
  gUnk_030019BD |= 1 << a;
}

s32 sub_08053410(s32 a)
{
  gUnk_030019BD &= ~(1 << a);
}

s32 sub_08053424(s32 arg0, s32 arg1)
{
  s32 v0;
  v0 = gUnk_030019BC & (arg1 << (2 * arg0));
  if (v0)
  {
    return 1;
  }
  return 0;
}

s32 sub_08053444(s32 a, s32 b)
{
  gUnk_030019BC |= b << (a * 2);
}

s32 sub_08053458(s32 a, s32 b)
{
  gUnk_030019BC &= ~(b << (a * 2));
}

s32 sub_0805346C(void)
{
  gUnk_030019BC |= 0x80;
}

s32 sub_0805347C(void)
{
  gUnk_030019BC &= 0x7F;
}

s32 sub_0805348C(void)
{
  if (0x80 & gUnk_030019BC)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void sub_080534AC(void)
{
  u8 *b = gUnk_0202D000;
  u8 z = 0;
  u8 *p = b + 63;
  do
  {
    *p = z;
    p--;
  }
  while (((s32) p) >= ((s32) b));
}

s32 sub_080534C8(s32 a, s32 b, s32 c)
{
  s32 i;
  if (a < 10)
  {
    i = ((a - 1) * 8) + b;
  }
  else
  {
    i = ((a - 11) * 8) + 7;
  }
  gUnk_0202D000[i] |= 1 << c;
}

s32 sub_080534FC(s32 a, s32 b, s32 c)
{
  s32 i;
  if (((s32 (*)(void)) sub_0802E1B8)() == 0)
  {
    return -2;
  }
  if (a < 10)
  {
    i = ((a - 1) * 8) + b;
  }
  else
  {
    i = ((a - 11) * 8) + 7;
  }
  if ((gUnk_0202D000[i] >> c) & 1)
  {
    return (((a & 15) << 24) | ((b & 0xFF) << 16)) | (c & 0xFF);
  }
  return -1;
}

void sub_08053558(void)
{
  u32 *b = gUnk_02031640;
  u32 z = 0;
  u32 *p = b + 31;
  do
  {
    *p = z;
    p--;
  }
  while (((s32) p) >= ((s32) b));
}

u32 sub_08053574(u32 arg0)
{
  s32 v0;
  if (arg0 > 0x1EU)
  {
    return -1U;
  }
  v0 = arg0 >> 5;
  if ((M2C_FIELD((v0 * 4U) + ((u8 *) (&gUnk_02031640)), u32 *, 0) & (1 << (arg0 - (v0 << 5)))) != 0)
  {
    return arg0;
  }
  return -1U;
}

s32 sub_080535A8(s32 a)
{
  u32 v;
  if (a > 30)
  {
    return -1;
  }
  if (((s32 (*)(s32 a)) sub_08053574)(a) > 0)
  {
    return -1;
  }
  {
    u32 *p = &gUnk_02031640[a / 32];
    *p |= 1 << (a % 32);
  }
  v = sub_08053BD4();
  switch (a)
  {
    case 0:
      if (v == 0x1030000)
    {
      gUnk_030019BA++;
    }
      break;

    case 1:
      if (v == 0x1060000)
    {
      gUnk_030019BA++;
    }
      break;

    case 4:
      if (v == 0x2030000)
    {
      gUnk_030019BA = 1;
      sub_08055668(gUnk_0806A7BC);
    }
      break;

    case 6:
      if (v == 0x3050000)
    {
      gUnk_030019BA++;
    }
      break;

    case 7:
      if (v == 0x4030000)
    {
      gUnk_030019BA++;
    }
      break;

    case 9:
      if (v == 0x6010000)
    {
      gUnk_030019BA++;
    }
      break;

    case 10:
      if (v == 0x6030000)
    {
      gUnk_030019BA++;
    }
      break;

    case 11:
      if (v == 0x7010000)
    {
      gUnk_030019BA++;
    }
      break;

    case 12:
      if (v == 0x7030000)
    {
      gUnk_030019BA++;
    }
      break;

    case 28:
      sub_08055668(gUnk_0806A7C4);
      break;

  }

  return a;
}

void sub_080536F4(void)
{
  u8 *var_r5;
  s32 var_r4;
  u32 var_r1;
  var_r5 = gUnk_020356C0;
  var_r1 = 0;
  var_r4 = 0;
  loop_1:
  var_r1 = (u32) sub_080524AC(var_r5, var_r1);

  if (((s32) var_r1) >= 0)
  {
    var_r5 += 8;
    var_r4 += 1;
    if (var_r4 <= 0xFA)
    {
      goto loop_1;
    }
  }
  gUnk_030019C4 = var_r4;
}

s32 sub_08053724(s32 a)
{
  u8 *r = gUnk_020356C0;
  s8 *new_var;
  u8 *c = r - (-(254 * 8));
  u8 *p = r + (253 * 8);
  u8 *q;
  s32 i;
  s32 j;
  for (i = 0; i < gUnk_030019C4; i++, r = r + 8)
  {
    new_var = (s8 *) ((u8 *) (&gUnk_03003670));
    if (((r[0] == ((s8) gUnk_03003670.unk_CC)) && ((r[1] >> 4) == ((s8) (*((u8 *) (new_var + 205)))))) && ((r[1] & 15) == (*((s8 *) (new_var + 206)))))
    {
      q = r;
      switch (a)
      {
        case 0:
          for (j = 0; j < 8; j++)
        {
          c[j] = q[j];
          p[j] = q[j];
        }

          break;

        case 1:
          c[6] &= ~(c[2] & 15);
          c[2] &= 0xF0;
          for (j = 0; j < 8; j++)
        {
          do
          {
            q[j] = c[j];
            c[j] = 0;
            p[j] = 0;
          }
          while (0);
        }

          break;

      }

      return (r[0] << 8) | r[1];
    }
  }

  for (j = 0; j < 8; j++)
  {
    c[(unsigned long) j] = 0;
    p[j] = 0;
  }

  return -1;
}

struct G538_053824 { u8 p[0x7E8]; u8 b[8]; u8 a[8]; };

s32 sub_08053824(u32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  struct G538_053824 *g;
  u8 *a;
  u8 *b;
  u8 *a2;
  u8 *b2;
  u8 m;
  u8 t;
  s32 i;
  s32 found;
  if (arg1 < 0)
  {
    return 0;
  }
  g = &(*((struct G538_053824 *) (&gUnk_020356C0)));
  a2 = g->a;
  a = a2;
  b2 = g->b;
  b = b2;
  if (arg3 == 0)
  {
    switch (arg0)
    {
      case 0:

      case 1:

      case 2:
        break;

      case 3:

      case 4:

      case 7:
        m = 1 << arg1;
        m &= a[arg0];
        if (m)
      {
        return 1;
      }
        return 0;
        break;

      case 6:
        if (arg2 < 0)
      {
        m = 0x80 >> arg1;
        if (a[arg0] & m)
        {
          return 1;
        }
        m &= b[arg0];
        if (m)
        {
          return 1;
        }
        return 0;
      }
      else
      {
        m = 1 << arg2;
        m &= (a[arg0] | b[arg0]) | b[2];
        if (m)
        {
          return 1;
        }
        return 0;
      }
        break;

      case 5:
        if (arg2 & 4)
      {
        if (arg2 & 1)
        {
          m = 8 >> arg1;
        }
        else
        {
          m = (8 >> arg1) << 4;
        }
      }
      else
      {
        if (arg2 & 1)
        {
          m = 1 << arg1;
        }
        else
        {
          m = (1 << arg1) << 4;
        }
      }
        if (a2[5] & m)
      {
        m &= b2[5];
        if (m)
        {
          return 1;
        }
        return 0;
      }
        break;

    }

  }
  else
  {
    if (arg3 == 1)
    {
      switch (arg0)
      {
        case 0:

        case 1:

        case 2:
          break;

        case 3:

        case 4:

        case 7:
          m = 1 << arg1;
          a[arg0] |= m;
          return 1;

        case 6:
          if (arg2 < 0)
        {
          m = 0x80 >> arg1;
          a[arg0] |= m;
          return 1;
        }
        else
        {
          m = 1 << arg2;
          a[arg0] |= m;
          a[2] |= m;
          return 1;
        }

        case 5:
          found = arg2 & 1;
          m = 16;
          if (found)
        {
          m = 1;
        }
          found = 0;
          for (i = 0; i < 4; i++)
        {
          if ((!(m & a2[5])) && (b2[5] & m))
          {
            found = 1;
            break;
          }
          m <<= 1;
        }

          if (found == 1)
        {
          a2[5] |= m;
          return 0;
        }
        else
        {
          m = 1;
          for (i = 0; i < 4; i++)
          {
            if ((m & (b2[2] & b2[6])) && (!(m & a2[6])))
            {
              a2[6] |= m;
              return 0;
            }
            m <<= 1;
          }

        }
          break;

      }

    }
    else
    {
      if (arg3 == 2)
      {
        if (arg0 == 6)
        {
          if (arg2 < 0)
          {
            i = 0x80 >> arg1;
            if (g->b[6] & i)
            {
              return 1;
            }
            return 0;
          }
          else
          {
            m = 1 << arg2;
            m &= g->b[6];
            if (m)
            {
              return 1;
            }
            return 0;
          }
        }
      }
      else
      {
        if (arg3 == 3)
        {
          switch (arg0)
          {
            case 5:
              if (arg2 & 4)
            {
              if (arg2 & 1)
              {
                m = 8 >> arg1;
              }
              else
              {
                m = (8 >> arg1) << 4;
              }
            }
            else
            {
              if (arg2 & 1)
              {
                m = 1 << arg1;
              }
              else
              {
                m = (1 << arg1) << 4;
              }
            }
              b2[5] |= m;
              return 1;

            case 6:
              if (arg2 < 0)
            {
              m = 0x80 >> arg1;
              g->b[6] |= m;
              return 1;
            }
            else
            {
              m = 1 << arg2;
              g->b[6] |= m;
              return 1;
            }

            case 2:
              if (arg2 < 0)
            {
              m = 0x80 >> arg1;
              g->b[2] |= m;
              return 1;
            }
            else
            {
              m = 1 << arg2;
              g->b[2] |= m;
              return 1;
            }

          }

        }
      }
    }
  }
  return 0;
}

s32 sub_08053AE8(void)
{
  sub_080536F4();
  sub_08053558();
  sub_080534AC();
  sub_08053374();
  gUnk_030019B8 = 1;
  gUnk_030019B9 = 1;
  gUnk_030019BA = 0;
  gUnk_030019BC = 0;
  gUnk_030019BD = 0;
  sub_080533FC(0);
  sub_080533B4(0, 0);
  sub_080533B4(1, 0);
  sub_080533B4(2, 0);
}

s32 sub_08053B48(void)
{
  sub_08053AE8();
  *((s8 *) (&gUnk_030019B8)) = 0x1E;
  *((s8 *) (&gUnk_030019B9)) = 0x1E;
  sub_080533FC(0);
  sub_080533FC(1);
  sub_080533FC(2);
  sub_08053444(0, 1);
  sub_08053444(0, 2);
  sub_08053444(1, 1);
  sub_08053444(1, 2);
  sub_08053444(2, 1);
  return sub_08053444(2, 2);
}

s32 sub_08053BA8(void)
{
  return ((((s8) gUnk_030019B8) << 8) | ((s8) gUnk_030019B9)) | (gUnk_030019BA << 0x10);
}

s32 sub_08053BD4(void)
{
  return ((((s8) gUnk_030019B8) << 0x18) | (((s8) gUnk_030019B9) << 0x10)) | gUnk_030019BA;
}

s32 sub_08053C00(s32 a, s32 b)
{
  u32 k;
  u32 v;
  s32 m = 255;
  k = (a << 24) | ((m & b) << 16);
  v = sub_08053BD4();
  switch (v & 0xFFFF0000)
  {
    case 0x3010000:

    case 0x3020000:
      if (k == 0x3010000)
    {
      if (v & 1)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x3020000)
    {
      if (v & 2)
      {
        return 0;
      }
      return -1;
    }
      break;

    case 0x5010000:

    case 0x5020000:

    case 0x5030000:
      if (k == 0x5010000)
    {
      if (v & 1)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x5020000)
    {
      if (v & 2)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x5030000)
    {
      if (v & 4)
      {
        return 0;
      }
      return -1;
    }
      break;

  }

  if (k < (v & 0xFFFF0000))
  {
    return 0;
  }
  return -1;
}

void sub_08053CD8(void)
{
  s32 temp_r1;
  temp_r1 = 0xF & gUnk_030019BD;
  gUnk_030019BD = (temp_r1 * 0x10) | temp_r1;
}

void sub_08053CEC(void)
{
  if (0xF0 & gUnk_030019BD)
  {
    gUnk_030019BD = (u8) (((u8) gUnk_030019BD) >> 4);
  }
}

void sub_08053D08(void)
{
  u8 *g = (u8 *) (&gUnk_03003670);
  s32 *p = (s32 *) (g + 0x158);
  s32 i = *p;
  if (sub_080533DC(i) == 0)
  {
    i++;
    if (i > 2)
    {
      i = 0;
    }
    if (sub_080533DC(i) == 0)
    {
      i++;
      if (i > 2)
      {
        i = 0;
      }
    }
    *p = i;
    sub_08058DA0(i);
  }
  else
  {
    sub_08058DA0(*p);
  }
}

struct G53D_053D54 { u8 p[0x158]; s32 f158; };

void sub_08053D54(s32 arg0, s32 arg1)
{
  s32 v;
  if (sub_08053C00(arg0, arg1) >= 0)
  {
    sub_08053CEC();
    v = (*((struct G53D_053D54 *) (&gUnk_03003670))).f158;
    if (sub_080533DC(v) == 0)
    {
      if ((++v) > 2)
      {
        v = 0;
      }
      if (sub_080533DC(v) == 0)
      {
        if ((++v) > 2)
        {
          v = 0;
        }
      }
    }
    (*((struct G53D_053D54 *) (&gUnk_03003670))).f158 = v;
    sub_08058DA0(v);
    return;
  }
  if (gUnk_030019BD & 0xF0)
  {
    return;
  }
  switch (((arg0 & 0xFF) << 8) | (arg1 & 0xFF))
  {
    case 0x303:
      sub_08053CEC();
      sub_080533FC(0);
      sub_080533FC(1);
      sub_08053410(2);
      break;

    case 0x301:

    case 0x501:
      sub_08053CD8();
      sub_08053410(1);
      sub_08053410(2);
      sub_080533FC(0);
      (*((struct G53D_053D54 *) (&gUnk_03003670))).f158 = 0;
      sub_08058DA0(0);
      break;

    case 0x302:

    case 0x502:
      sub_08053CD8();
      sub_08053410(0);
      sub_08053410(2);
      sub_080533FC(1);
      (*((struct G53D_053D54 *) (&gUnk_03003670))).f158 = 1;
      sub_08058DA0(1);
      break;

    case 0x503:
      sub_08053CD8();
      sub_08053410(0);
      sub_08053410(1);
      sub_080533FC(2);
      (*((struct G53D_053D54 *) (&gUnk_03003670))).f158 = 2;
      sub_08058DA0(2);
      break;

    case 0x504:
      sub_08053CEC();
      sub_080533FC(0);
      sub_080533FC(1);
      sub_080533FC(2);
      sub_080533B4(0, 2);
      break;

    case 0x701:
      sub_08053410(0);
      sub_080533FC(1);
      sub_080533FC(2);
      if ((*((struct G53D_053D54 *) (&gUnk_03003670))).f158 == 0)
    {
      (*((struct G53D_053D54 *) (&gUnk_03003670))).f158 = 1;
      sub_08058DA0(1);
    }
      break;

    default:
      sub_08053CEC();
      break;

  }

}

struct G53D_053F1C { u8 p[0x158]; s32 f158; };

void sub_08053F1C(u32 arg0)
{
  switch (arg0)
  {
    case 0x1050000:
      sub_08053444(0, 1);
      break;

    case 0x2030000:
      sub_08053444(1, 1);
      sub_08055668(gUnk_0806A7CC);
      break;

    case 0x3010000:
      sub_08053CEC();
      sub_08053410(0);
      sub_080533FC(1);
      sub_08053CD8();
      sub_08053410(1);
      sub_08053410(2);
      sub_080533FC(0);
      break;

    case 0x3020000:
      sub_08053CEC();
      sub_08053410(1);
      sub_080533FC(0);
      sub_08053CD8();
      sub_08053410(0);
      sub_08053410(2);
      sub_080533FC(1);
      break;

    case 0x3040000:
      sub_080533FC(0);
      sub_08053410(1);
      sub_08053410(2);
      (*((struct G53D_053F1C *) (&gUnk_03003670))).f158 = 0;
      sub_08058DA0(0);
      break;

    case 0x4010000:
      sub_080533B4(0, 1);
      break;

    case 0x4020000:
      sub_08053444(2, 1);
      sub_08055668(gUnk_0806A7D4);
      break;

    case 0x5010000:
      sub_08053444(0, 2);
      break;

    case 0x5020000:
      sub_08053444(1, 2);
      sub_08055668(gUnk_0806A7DC);
      break;

    case 0x5030000:
      sub_08053444(2, 2);
      sub_08055668(gUnk_0806A7E4);
      break;

    case 0x6030000:
      sub_080533B4(1, 3);
      sub_08053410(0);
      sub_080533FC(1);
      sub_080533FC(2);
      sub_08053D08();
      break;

    case 0x7010000:
      sub_08053CEC();
      sub_080533FC(0);
      sub_080533FC(1);
      sub_080533FC(2);
      sub_080533B4(0, 3);
      break;

    case 0x11010000:
      sub_0805447C();
      break;

  }

}

void sub_08054110(void)
{
  sub_08053CEC();
  sub_08053D08();
}

struct G541_054120 { u8 p[0xCC]; s8 fCC; s8 fCD; };

s32 sub_08054120(void)
{
  u8 *p = gUnk_020356C0;
  s32 i;
  u32 k;
  u32 v;
  if (sub_08053C00((*((struct G541_054120 *) (&gUnk_03003670))).fCC, (*((struct G541_054120 *) (&gUnk_03003670))).fCD) == 0)
  {
    return 0;
  }
  k = ((*((struct G541_054120 *) (&gUnk_03003670))).fCC << 24) | ((*((struct G541_054120 *) (&gUnk_03003670))).fCD << 16);
  v = sub_08053BD4();
  switch (k)
  {
    case 0x2040000:
      gUnk_030019B8 = 3;
      gUnk_030019B9 = 2;
      gUnk_030019BA = 0;
      return 1;

    case 0x3010000:
      gUnk_030019BA |= 1;
      sub_08053F1C(k);
      return 0;

    case 0x3020000:
      if ((v & 0xFFFF0000) == k)
    {
      gUnk_030019BA |= 2;
    }
      sub_08053F1C(k);
      return 0;

    case 0x4040000:
      gUnk_030019B8 = 5;
      gUnk_030019B9 = 3;
      gUnk_030019BA = 0;
      return 1;

    case 0x5010000:
      gUnk_030019BA |= 1;
      goto check;

    case 0x5020000:
      gUnk_030019BA |= 2;
      goto check;

    case 0x5030000:
      gUnk_030019BA |= 4;
      check:
    if (sub_08053BD4() == 0x5030007)
    {
      gUnk_030019B9 = 4;
      gUnk_030019BA = 0;
    }

      sub_08053F1C(k);
      return 0;

  }

  sub_08053F1C(k);
  if ((*((struct G541_054120 *) (&gUnk_03003670))).fCC == 10)
  {
    return 0;
  }
  for (i = 0; i < gUnk_030019C4; i++, p += 8)
  {
    if ((p[0] == (*((struct G541_054120 *) (&gUnk_03003670))).fCC) && ((p[1] >> 4) == ((*((struct G541_054120 *) (&gUnk_03003670))).fCD + 1)))
    {
      gUnk_030019B8 = (*((struct G541_054120 *) (&gUnk_03003670))).fCC;
      gUnk_030019B9 = (*((struct G541_054120 *) (&gUnk_03003670))).fCD + 1;
      gUnk_030019BA = 0;
      return 0;
    }
  }

  gUnk_030019B8 = (*((struct G541_054120 *) (&gUnk_03003670))).fCC + 1;
  gUnk_030019B9 = 1;
  gUnk_030019BA = 0;
  return 1;
}

s32 sub_08054324(void)
{
  s32 v = sub_08053BD4();
  if (v == 0x3020000)
  {
    sub_08053CEC();
  }
}

extern u8 gUnk_03003670_054340[] __asm__("gUnk_03003670");

s32 sub_08054340(void) { if (sub_08053BD4() == 0x3020003) { sub_08053CEC(); gUnk_030019B9 = 3; gUnk_030019BA = 0; gUnk_03003670_054340[0xD0] = 3; gUnk_03003670_054340[0xD1] = 3; gUnk_03003670_054340[0xD2] = 1; gUnk_03003670_054340[0xD3] = 11; return 0; } return -1; }

s32 sub_08054398(void)
{
  if ((sub_08053BD4() == 0x03030000) && (((s8) gUnk_03003670.unk_D3) == 0xB))
  {
    return 0;
  }
  return -1;
}

s32 sub_080543C8(void)
{
  sub_080533FC(1);
  sub_080533B4(1, 2);
}

s32 sub_080543DC(void)
{
  sub_080533FC(2);
  sub_08053410(1);
  sub_080533FC(0);
  sub_080533B4(2, 3);
}

s32 sub_080543FC(void)
{
  sub_080533B4(0, 4);
  sub_080533B4(1, 4);
  sub_080533B4(2, 4);
}

s32 sub_0805441C(void)
{
  return sub_08055668(gUnk_0806A7EC);
}

s32 sub_0805442C(void)
{
  sub_080556C8(2);
  sub_0803F198(1);
}

s32 sub_08054440(void)
{
  gUnk_030019B8 = 11;
  gUnk_030019B9 = 1;
  gUnk_030019BA = 0;
  sub_080533B4(0, 1);
  sub_080533B4(1, 4);
  sub_080533B4(2, 4);
}

s32 sub_0805447C(void)
{
  gUnk_030019B8 = 20;
  gUnk_030019B9 = 0;
  gUnk_030019BA = 0;
  sub_080533B4(0, 4);
  sub_080533B4(1, 4);
  sub_080533B4(2, 4);
}

s32 sub_080544B8(void)
{
  if (((u32) sub_08053BD4()) >= 0x9000001U)
  {
    return 1;
  }
  return 0;
}

s32 sub_080544D0(s32 *a, s32 b, s32 *c, u32 d)
{
  u32 i;
  d >>= 2;
  for (i = 0; i < d; i++)
  {
    a[b++] = c[i];
  }

  return b;
}
