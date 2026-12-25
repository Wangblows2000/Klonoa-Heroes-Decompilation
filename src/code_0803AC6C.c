#include "global.h"

void sub_0803AC6C(u8 *arg0)
{
  s32 a[3];
  s32 b[3];
  a[0] = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 16);
  a[1] = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 20);
  a[2] = M2C_FIELD(arg0, s32 *, 12) + M2C_FIELD(arg0, s32 *, 24);
  if (((s32 (*)(s32 *, s32)) sub_080511E0)(a, ((s32 (*)(s32 *, s32 *, s32 *)) sub_08053200)((s32 *) (arg0 + 4), a, b)))
  {
    M2C_FIELD(arg0, s32 *, 16) = -M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(arg0, s32 *, 24) = -M2C_FIELD(arg0, s32 *, 24);
  }
}

void sub_0803ACB4(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
  M2C_FIELD(arg0, s32 *, 0x20) = -0x10;
  M2C_FIELD(arg0, s8 *, 0x2D) = 3;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803ACD0(Ent_03ACD0 *p)
{
    p->x += p->vx;
    p->y += p->vy;
    p->z += p->vz;
    p->vx += p->ax;
    p->vy += p->ay;
    p->vz += p->az;
    if (p->ax != 0 && p->vx * p->ax >= 0) {
        p->vx = 0;
        p->ax = 0;
        p->vz = 0;
        p->az = 0;
    }
    if (p->az != 0 && p->vz * p->az >= 0) {
        p->vx = 0;
        p->ax = 0;
        p->vz = 0;
        p->az = 0;
    }
    if (p->y < 0) {
        p->y = 0;
        p->vy = 0;
        p->ay = 0;
    }
    if (p->y <= 0) {
        p->f2D--;
        if (p->f2D == -1) {
            switch (p->f50) {
            default:
                p->vy = 0;
                p->ay = 0;
                break;
            case 2:
            case 3:
                p->vy = 48;
                p->ay = -1;
                break;
            }
            p->y = 0;
            p->f4C = 0;
            p->f2++;
        } else {
            p->y = 0;
            p->vy = -(p->vy / 2);
        }
    }
    sub_0803ABC0(p);
}

void sub_0803AD98(Ent_03AD98 *p)
{
    Ent_03AD98 *q = (*(Game_03AD98 *) &gUnk_03003670).pl;
    switch (p->f50) {
    case 0:
    case 1:
    case 4:
        if (!(q->st->flags & 0x100)) {
            if (sub_0803ABC0(p) != 0 && ((*(Sy_03AD98 *) &gUnk_03005F60).fA & 3))
                p->f2++;
        }
        break;
    case 2:
    case 3:
        p->y += p->vy;
        p->vy += p->ay;
        if (p->ay != 0 && p->vy * p->ay >= 0) {
            if (p->ay < 0) {
                p->vy = -48;
                p->ay = 1;
            } else {
                p->vy = 48;
                p->ay = -1;
            }
        }
        sub_0803ABC0(p);
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803AE40);

void sub_0803B0BC(u8 *arg0)
{
  s32 v = M2C_FIELD(arg0, s32 *, 0x4C)--;
  if (v == 0)
  {
    M2C_FIELD(arg0, u8 *, 2)++;
  }
}

void sub_0803B0D8(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_08251804_03B0F0[])(void *arg0) __asm__("gUnk_08251804");

void sub_0803B0F0(u8 *arg0)
{
  sub_0803AC6C(arg0);
  gUnk_08251804_03B0F0[arg0[2]](arg0);
}

void sub_0803B114(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B12C);

void sub_0803B2D4(u8 *arg0)
{
  sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 6);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803B2F8(void)
{
}

void sub_0803B2FC(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_0803A910(M2C_FIELD(arg0, void **, 0x50), (s32) M2C_FIELD(arg0, u8 *, 3));
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_0803B320(u8 *arg0)
{
  sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 0);
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

void sub_0803B34C(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 2) == 1)
  {
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    m4aSongNumStart(0x6B);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

extern void (*const gUnk_0825181C_03B370[])(void *arg0) __asm__("gUnk_0825181C");

void sub_0803B370(u8 *arg0)
{
  gUnk_0825181C_03B370[arg0[2]](arg0);
}

void sub_0803B388(u8 *arg0)
{
  sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803B3A0(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B3B8);

void sub_0803B654(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803B65C(Ent_03B65C *p)
{
    Ent_03B65C *q = (*(Game_03B65C *) &gUnk_03003670).pl;
    s32 dx = q->x - p->x;
    s32 dz = q->z - p->z;
    s32 r;
    if (dx < 0)
        dx = -dx;
    if (dz < 0)
        dz = -dz;
    r = (q->st->flags & 0x1000) ? 0x8C00 : 0x5000;
    p->cb = dx + dz < r ? sub_0803B388 : 0;
    if (p->cb != 0 && (*(Game_03B65C *) &gUnk_03003670).f103 == 2) {
        if (p->f4C > 0)
            p->f2++;
        else
            (*(Game_03B65C *) &gUnk_03003670).f103 = 3;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B6E0);

void sub_0803B8F4(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = ((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1;
  }
  if (sub_08034824(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f) != 0)
  {
    sub_080345E4(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f);
  }
}

void sub_0803B920(void)
{
  gUnk_03003670.unk_103 = 3;
}

void sub_0803B934(u8 *arg0)
{
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_0825182C_03B94C[])(void *arg0) __asm__("gUnk_0825182C");

void sub_0803B94C(u8 *arg0)
{
  gUnk_0825182C_03B94C[arg0[2]](arg0);
}

void sub_0803B964(s32 arg0, s32 arg1, s32 arg2)
{
  s32 sp0[7];
  sub_08034CF0((u8 *) sp0, (s32) sub_080343D0(0x2C));
  if (arg0 <= 7)
  {
    sub_080347BC((s32) ((u8 *) sp0), arg0, 0);
  }
  else
  {
    arg0 -= 8;
    sub_080347BC((s32) ((u8 *) sp0), arg0, 1);
  }
  sub_08035548((u8 *) sp0, arg1, arg2, arg0);
}

void sub_0803B9AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s16 q;
  s32 y;
  if (arg0 > 99)
  {
    arg0 %= 99;
  }
  q = arg0 / 10;
  arg0 -= q * 10;
  y = arg2;
  if (arg3 & 1)
  {
    arg2 -= 4;
  }
  sub_0803B964(q, arg1, arg2);
  arg2 = y;
  if (arg3 & 2)
  {
    arg2 -= 4;
  }
  sub_0803B964(arg0, arg1 + 8, arg2);
}

void sub_0803BA14(Ent_03BA14 *p)
{
    s32 k, n;
    if (p->f2D == 1 && p->f48 != 0)
        k = 1 << ((3600 - p->f48) % 60 / 5);
    else
        k = 0;
    n = p->f48 % 60 * 10 / 6;
    sub_0803B9AC(p->f4C, 104, 144, k & 3);
    sub_0803B9AC(p->f48 / 60, 128, 144, (k >> 2) & 3);
    sub_0803B9AC(n, 152, 144, (k >> 4) & 3);
    sub_0803B964(10, 120, 144);
    sub_0803B964(11, 144, 144);
}

void sub_0803BAA8(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xE;
    M2C_FIELD(temp_r0, s8 *, 1) = 6;
    M2C_FIELD(temp_r0, void (**)(s32), 0x3C) = sub_0803BA14;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 2) << 8);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 4) << 8);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 8);
    M2C_FIELD(temp_r0, void **, 0x50) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) ((M2C_FIELD(arg0, u8 *, 9) * 0xA) + M2C_FIELD(arg0, u8 *, 0xA));
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void sub_0803BB10(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803BB18(s32 arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 var_r1;
  s32 var_r5;
  var_r5 = ((struct { u8 pad[4]; s32 f; } *) (gUnk_03003670.unk_134))->f - ((struct { u8 pad[4]; s32 f; } *) (arg0))->f;
  var_r1 = ((struct { u8 pad[0xC]; s32 f; } *) (gUnk_03003670.unk_134))->f - ((struct { u8 pad[0xC]; s32 f; } *) (arg0))->f;
  if (var_r5 < 0)
  {
    var_r5 = 0 - var_r5;
  }
  if (var_r1 < 0)
  {
    var_r1 = 0 - var_r1;
  }
  if ((var_r5 + var_r1) <= 0x27FF)
  {
    if (3 & ((struct { u8 pad[0xA]; u16 f; } *) ((u8 *) (&gUnk_03005F60)))->f)
    {
      ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
    }
  }
  if (gUnk_03003670.unk_16B == 0)
  {
    temp_r0 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
    if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) == 0)
    {
      temp_r1 = ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f;
      if (temp_r1 == 0)
      {
        ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
        ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f = temp_r1;
        return;
      }
      ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f = 0xE10;
      ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f = temp_r1 - 1;
      goto block_12;
    }
    block_12:
    if (((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f == 0)
    {
      temp_r1_2 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
      if ((temp_r1_2 <= 0x4B0) && ((temp_r1_2 % 60) == 0))
      {
        ((struct { u8 pad[0x2D]; s8 f; } *) (arg0))->f = 1;
        m4aSongNumStart(0x26B);
      }
    }

  }
}

void sub_0803BBD0(u8 *arg0)
{
  void *v0;
  u8 *temp_r2;
  v0 = gUnk_03003670.unk_134;
  M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s16 *, 0) = 0;
  temp_r2 = M2C_FIELD(v0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x04000000;
  sub_08040438(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (1 + M2C_FIELD(arg0, u8 *, 2));
}

void sub_0803BC08(u8 *arg0)
{
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    m4aSongNumStart(0x49);
    sub_08039D24();
  }
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
}

extern void (*const gUnk_08251844_03BC2C[])(void *arg0) __asm__("gUnk_08251844");

void sub_0803BC2C(u8 *arg0)
{
  gUnk_08251844_03BC2C[arg0[2]](arg0);
}

void sub_0803BC44(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803BC5C(u8 *arg0)
{
  sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BC74);

void sub_0803BE14(void)
{
}

extern void (*const gUnk_08251854_03BE18[])(void *arg0) __asm__("gUnk_08251854");

void sub_0803BE18(u8 *arg0)
{
  gUnk_08251854_03BE18[arg0[3]](arg0);
}

extern void (*const gUnk_08251858_03BE30[])(void *arg0) __asm__("gUnk_08251858");

void sub_0803BE30(u8 *arg0)
{
  gUnk_08251858_03BE30[arg0[2]](arg0);
}

extern void (*const gUnk_0825187C_03BE48[])(void *arg0) __asm__("gUnk_0825187C");

void sub_0803BE48(u8 *arg0)
{
  gUnk_0825187C_03BE48[arg0[1]](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BE60);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BFD0);

s32 sub_0803C1B8(s32 a, Ent_03C1B8 *b)
{
    Map_03C1B8 *m = (*(Game_03C1B8 *) &gUnk_03003670).map;
    MapObj_03C1B8 *o;
    s32 i, off, n, k;
    if (m == 0)
        return 0;
    off = m->off;
    n = -1;
    k = -1;
    o = (MapObj_03C1B8 *)((u8 *)m + off);
    for (i = 0; i < m->n; i++, o++) {
        if (o->f0 == 11) {
            n++;
            k++;
            if (o->f8 == ((s8 *)b)[2]) {
                if (o->f9 == 2 || o->f9 == 3) {
                    if (sub_08053824(6, n, k, 0) == 0 && sub_08035FB4(b) == 1) {
                        sub_0803A4C8(a, o, n, k);
                        sub_08053824(2, n, k, 3);
                    }
                } else {
                    s32 z = -1;
                    if (sub_08053824(6, n, z, 0) == 0 && sub_08035FB4(b) == 1) {
                        sub_0803A4C8(a, o, n, z);
                        sub_08053824(6, n, z, 3);
                    }
                }
            }
        }
    }
}
