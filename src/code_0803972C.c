#include "global.h"

void sub_0803972C(u8 *arg0)
{
  s32 temp_r0;
  sub_080395D0(arg0);
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
  }
}

void sub_0803974C(u8 *arg0)
{
  sub_0803E134();
  gUnk_03003670.unk_106 = 0;
  sub_08064B94(0x25E);
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_0825177C_039780[])(void *arg0) __asm__("gUnk_0825177C");

void sub_08039780(u8 *arg0)
{
  gUnk_0825177C_039780[arg0[2]](arg0);
}

typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_039798;
typedef struct Ent_039798 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039798 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039798;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_039798;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_039798;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039798 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_039798 *pl; u8 p138[8]; Key_039798 k[4]; u8 p160[0x36]; u8 f196; } Game_039798;
extern u8 gUnk_03005F60_039798[] __asm__("gUnk_03005F60");
extern u8 gUnk_03003670_039798[] __asm__("gUnk_03003670");

void sub_08039798(s32 arg0)
{
    Ent_039798 *q = (*(Game_039798 *) &gUnk_03003670_039798).pl;
    Ent_039798 *p;
    q->st->flags |= 0xA000;
    q->flags |= 0x80000001;
    p = (Ent_039798 *)sub_08053034();
    if (p == 0) {
        switch (arg0) {
        case 0:
        default:
            (*(Game_039798 *) &gUnk_03003670_039798).f0++;
            (*(Game_039798 *) &gUnk_03003670_039798).f1 = 0;
            break;
        case 1:
            sub_0804F040();
            break;
        }
    } else {
        sub_08052FE0(p);
        p->f0 = 2;
        p->f1 = 12;
        p->cb = 0;
        p->f2 = 0;
        p->f48 = 0x180;
        p->f4C = 1;
        switch (arg0) {
        case 0:
        default:
            p->f50 = (s32)sub_080343D0(25);
            break;
        case 1:
            p->f50 = (s32)sub_080343D0(26);
            break;
        }
        p->f44 = 0;
        p->f2D = arg0;
        gUnk_03005F60_039798[1] = 1;
        (*(Game_039798 *) &gUnk_03003670_039798).f123 = 1;
        p->flags |= 0x100000;
    }
}

void sub_0803984C(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08039854(u8 *arg0)
{
  u8 *var_r1;
  s8 var_r0;
  sub_0803823C(0, 0xA, -3);
  sub_0804B19C(7);
  sub_0803DB80(gUnk_03003670.unk_158, 8);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  if (M2C_FIELD(arg0, s8 *, 0x2D) == 0)
  {
    var_r1 = ((u8 *) (&gUnk_03003670)) + 0x103;
    if (gUnk_03003670.unk_103 == 1)
    {
      var_r0 = 2;
    }
    else
    {
      goto block_4;
    }
  }
  else
  {
    var_r1 = ((u8 *) (&gUnk_03003670)) + 0x103;
    block_4:
    var_r0 = 3;

  }
  M2C_FIELD(var_r1, s8 *, 0) = var_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_080398B4);

void sub_08039944(Ent_039944 *p)
{
    u8 *d = gUnk_0202B000;
    void *o = sub_08034400(p->f50, p->f4C);
    void *q;
    s32 i, a, n;
    p->f4C++;
    if (p->f4C >= 60)
        p->f4C = 60;
    sub_0804E56C(o);
    q = sub_0804E57C(o);
    n = 0x1000;
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(o, 14, 0, 1);
    sub_08052E50(q, n, 0x7000);
    sub_0804E8D4(o, 0x180, 14, d);
    a = 0x3800;
    for (i = 0; i < 20; i++) {
        sub_08052E50(d, 44, a);
        a += 0x40;
        d += 0x40;
    }
    if (++p->f44 == 60)
        p->f2++;
}

void sub_080399DC(u8 *arg0)
{
  s8 temp_r0;
  sub_0804EE18(0x2A4);
  if (((temp_r0 = M2C_FIELD((u32) arg0, s8 *, 0x2D)) == 0) || (temp_r0 != 1))
  {
    gUnk_03003670.unk_00 = (u8) (((u8) gUnk_03003670.unk_00) + 1);
    gUnk_03003670.unk_01 = 0;
  }
  else
  {
    sub_0804F040();
  }
  gUnk_03005F60.unk_01 = 0;
  gUnk_03003670.unk_123 = 0;
  sub_08052FE0(arg0);
}

extern void (*const gUnk_08251788_039A38[])(void *arg0) __asm__("gUnk_08251788");

void sub_08039A38(u8 *arg0)
{
  gUnk_08251788_039A38[arg0[2]](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039A50);

void sub_08039ABC(u8 *arg0)
{
  u8 *temp_r0;
  u8 *v0;
  if (arg0 != 0)
  {
    if (0 == (temp_r0 = sub_08053034()))
    {
      sub_08039A50(arg0);
      return;
    }
    else
    {
      sub_08052FE0(temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 2;
      M2C_FIELD(temp_r0, s8 *, 1) = 0xD;
      M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
      M2C_FIELD(temp_r0, s8 *, 2) = 0;
      v0 = arg0 + M2C_FIELD(arg0, s32 *, 0xC);
      M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
      M2C_FIELD(temp_r0, s32 *, 0x48) = gUnk_03003670.unk_196;
      M2C_FIELD(temp_r0, s32 *, 0x4C) = M2C_FIELD(arg0, s16 *, 2);
      M2C_FIELD(temp_r0, void **, 0x50) = (void *) v0;
      M2C_FIELD(temp_r0, s32 *, 0x30) = M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000;
    }
  }
}

void sub_08039B18(Ent_039B18 *p)
{
    Rc_039B18 *o;
    s32 i, n;
    if (p->f48 == (*(Game_039B18 *) &gUnk_03003670).f196) {
        n = 0;
        o = (Rc_039B18 *)p->f50;
        for (i = p->f44; i < p->f4C; i++) {
            if (o->f2 == (*(Game_039B18 *) &gUnk_03003670).f196 && (o->f1E >= 0 || (u16)o->f1E == 0x8182)) {
                if (o->f1E == 0 || (u16)o->f1E == 0x8182)
                    o->f1E = 0;
                sub_08027C60(o);
                n = 1;
            }
            o++;
            p->f44++;
            if (n == 1)
                break;
        }
        p->f50 = (s32)o;
        if (p->f44 >= p->f4C)
            sub_08052FE0(p);
    } else {
        sub_08052FE0(p);
    }
}

void sub_08039BB0(s32 arg0)
{
  sub_08052FE0(arg0);
}

extern void (*const gUnk_08251798_039BBC[])(void *arg0) __asm__("gUnk_08251798");

void sub_08039BBC(u8 *arg0)
{
  gUnk_08251798_039BBC[arg0[2]](arg0);
}

void sub_08039BD4(void)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 2;
    M2C_FIELD(temp_r0, s8 *, 1) = 0xE;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x1E;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void sub_08039C08(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = ((struct { u8 pad[0x38]; void * f; } *) (gUnk_03003670.unk_134))->f;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    sub_0803DB80(gUnk_03003670.unk_158, 7);
    sub_08040F70((((s8) ((struct { u8 pad[0x27]; u8 f; } *) (temp_r5))->f) * 0x10) + 0xB);
    sub_08052FE0((s32) arg0);
  }
}

void sub_08039C54(void)
{
}

extern void (*const gUnk_082517A0_039C58[])(void *arg0) __asm__("gUnk_082517A0");

void sub_08039C58(u8 *arg0)
{
  gUnk_082517A0_039C58[arg0[2]](arg0);
}

void sub_08039C70(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 == 0)
  {
    return;
  }
  sub_08052FE0((s32) temp_r0);
  M2C_FIELD(temp_r0, u8 *, 0) = 2;
  M2C_FIELD(temp_r0, s8 *, 1) = 0xF;
  M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 0;
  if (arg0 <= 0)
  {
    arg0 = 1;
  }
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s32 *, 0x30) = M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000;
}

void sub_08039CAC(u8 *arg0)
{
  if (!(((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--))
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
  }
}

void sub_08039CC8(u8 *arg0)
{
  sub_0803F3EC(gUnk_03003670.unk_134);
  sub_0804EEC4(1, M2C_FIELD(arg0, s32 *, 0x48));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_082517A8_039CF4[])(void *arg0) __asm__("gUnk_082517A8");

void sub_08039CF4(u8 *arg0)
{
  gUnk_082517A8_039CF4[arg0[2]](arg0);
}

extern void (*const gUnk_082517B0_039D0C[])(void *arg0) __asm__("gUnk_082517B0");

void sub_08039D0C(u8 *arg0)
{
  gUnk_082517B0_039D0C[arg0[1]](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039D24);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039DB0);

void sub_08039F58(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039F70);

void sub_0803A08C(u8 *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 1)
  {
    if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 0)
    {
      sub_08051850(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC), 2, 1, 6);
    }
    else
    {
      sub_08051850(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC) + 0xFFFFF000, 2, 2, 6);
    }
  }
  else
  {
    sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 6);
  }
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A0FC);

void sub_0803A170(u8 *arg0)
{
  s32 temp_r0;
  s8 temp_r2;
  m4aSongNumStart(0x6C);
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 1)
  {
    temp_r2 = M2C_FIELD(arg0, s8 *, 0x2D);
    if (temp_r2 == 0)
    {
      sub_08051850(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC), 2, 1, (s32) temp_r2);
    }
    else
    {
      sub_08051850(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC) + 0xFFFFF000, 2, 2, 0);
    }
  }
  else
  {
    sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 0);
  }
  sub_08053824(4U, (s32) M2C_FIELD(arg0, u8 *, 3), 0, 1);
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
  switch (temp_r0)
  {
    case 0:
      sub_08053824(5U, (s32) M2C_FIELD(arg0, u8 *, 3), 1, 1);
      break;

    case 1:
      sub_08053824(5U, (s32) M2C_FIELD(arg0, u8 *, 3), 2, 1);
      break;

  }

  sub_08041508(0x17, 0x12, 7);
  sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
  sub_08052FE0((s32) arg0);
}

extern void (*const gUnk_082517F0_03A224[])(void *arg0) __asm__("gUnk_082517F0");

void sub_0803A224(u8 *arg0)
{
  gUnk_082517F0_03A224[arg0[2]](arg0);
}

void sub_0803A23C(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xE;
    M2C_FIELD(temp_r0, s8 *, 1) = 2;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) gUnk_03003670.unk_196;
    M2C_FIELD(temp_r0, s32 *, 0x48) = arg0;
    gUnk_03003670.unk_196 = 0xFFU;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void sub_0803A284(u8 *arg0)
{
  u8 *e = gUnk_03003670.unk_130;
  s32 i;
  for (i = 0; i < 72; i++, e += 84)
  {
    if (M2C_FIELD(e, s32 *, 48) & 0x800000)
    {
      if (M2C_FIELD(M2C_FIELD(M2C_FIELD(e, u8 **, 56), u8 **, 32), s8 *, 2) == M2C_FIELD(arg0, s32 *, 68))
      {
        M2C_FIELD(e, s32 *, 48) |= 0x80000;
      }
    }
  }

  arg0[2]++;
}

void sub_0803A2D0(s32 arg0)
{
  sub_08052FE0(arg0);
}

extern void (*const gUnk_082517FC_03A2DC[])(void *arg0) __asm__("gUnk_082517FC");

void sub_0803A2DC(u8 *arg0)
{
  gUnk_082517FC_03A2DC[arg0[2]](arg0);
}

void sub_0803A2F4(u8 *arg0)
{
  u8 *temp_r0;
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  temp_r0 = M2C_FIELD(arg0, void **, 0x38);
  if (temp_r0 != 0)
  {
    sub_08035B0C(temp_r0, arg0 + 4, 0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A320);

s32 sub_0803A498(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08034460();
  if (temp_r0 == 0)
  {
    return 0;
  }
  sub_08034CF0(temp_r0, sub_080343D0(0x28));
  sub_080347BC(temp_r0, 0, 0xE);
  return temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A4C8);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A68C);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A7E4);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A910);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803AA50);

s32 sub_0803ABC0(Ent_03ABC0 *p)
{
    Ent_03ABC0 *q = (*(Game_03ABC0 *) &gUnk_03003670).pl;
    s32 dx = q->x - p->x;
    s32 dz = q->z - p->z;
    s32 r;
    if (dx < 0)
        dx = -dx;
    if (dz < 0)
        dz = -dz;
    r = 0xF00;
    if (q->st->flags & 0x1000)
        r *= 4;
    else if (!(q->st->flags & 0x8000000))
        r *= 2;
    switch (p->f50) {
    case 0:
    case 1:
    case 4:
        if (dx + dz < r && q->y < p->y + 0x1000)
            return 1;
        break;
    case 2:
    case 3:
        if (dx + dz < r && q->y < p->y + 0x1000)
            p->f2 = 3;
        break;
    }
    return 0;
}
