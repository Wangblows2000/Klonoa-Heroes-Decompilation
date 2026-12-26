#include "global.h"

s32 sub_0801D5F4(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg2 != 0)
  {
    return (s32) sub_08024EAC((u8 *) arg0, arg1, 0x98, 0x81, 8, 0, 0, 0);
  }
  else
  {
    return (s32) sub_08024EAC((u8 *) arg0, arg1, 0x98, 0x81, 7, 0, 0, 0);
  }
}

s32 sub_0801D628(struct Entity *self, s32 arg1)
{
  s32 v[3];
  v[0] = self->posX;
  v[1] = self->posY + 0x1000;
  v[2] = self->posZ + 0x100;
  if (arg1 != 0)
  {
    return (s32) sub_08024EAC((u8 *) v, 0, 0x99, 0, 1, 2, (s32) self, 0);
  }
  else
  {
    return (s32) sub_08024EAC((u8 *) v, 0, 0x99, 0, 0, 2, (s32) self, 0);
  }
}

void *sub_0801D678(struct Entity *self, s32 arg1)
{
  void *p = sub_08053034();
  void *r;
  if (p)
  {
    sub_08052FE0((s32) p);
    M2C_FIELD(p, s32 *, 0x38) = (s32) self->stats;
    M2C_FIELD(p, u8 *, 0) = 3;
    M2C_FIELD(p, u8 *, 1) = 0x89;
    M2C_FIELD(p, void **, 0x40) = sub_08024D80;
    sub_080410D0(p, 16, 64);
    M2C_FIELD(p, s32 *, 0x30) |= 0x800000;
    M2C_FIELD(p, s32 *, 0x30) |= 0x100;
    M2C_FIELD(p, void **, 0x44) = self;
    M2C_FIELD(p, s32 *, 0x48) = arg1;
    M2C_FIELD(p, s32 *, 4) = self->posX;
    M2C_FIELD(p, s32 *, 8) = self->posY;
    M2C_FIELD(p, s32 *, 12) = self->posZ;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

typedef struct St_s01D6D8 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01D6D8;
typedef struct Ent_s01D6D8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01D6D8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01D6D8;
extern s8 gUnk_08250CBC_01D6D8[][2] __asm__("gUnk_08250CBC");
extern s8 gUnk_08250CCC_01D6D8[][2] __asm__("gUnk_08250CCC");
extern s8 gUnk_08250CDC_01D6D8[][2] __asm__("gUnk_08250CDC");
extern s8 gUnk_08250CEC_01D6D8[][2] __asm__("gUnk_08250CEC");

void Entity89_Update(void *e) {
    s32 d, f, x, y;
    void *t;
    Ent_01D6D8 *o = (Ent_01D6D8 *) ((Ent_01D6D8 *) e)->f44;
    if (*(u16 *) o == 0x7603) {
        f = ((s8 *) o->spr)[0x10];
        d = o->dir;
        if (((Ent_01D6D8 *) e)->f48) d = (8 - d) & 7;
        switch (f) {
        case 16: x = gUnk_08250CBC_01D6D8[d][0]; y = gUnk_08250CBC_01D6D8[d][1]; break;
        case 11: x = gUnk_08250CCC_01D6D8[d][0]; y = gUnk_08250CCC_01D6D8[d][1]; break;
        case 0: case 2: case 4: case 6: case 7:
            x = gUnk_08250CDC_01D6D8[d][0]; y = gUnk_08250CDC_01D6D8[d][1]; break;
        case 10: x = gUnk_08250CEC_01D6D8[d][0]; y = gUnk_08250CEC_01D6D8[d][1]; break;
        case 8: case 9: x = gUnk_08250CFC[0]; y = gUnk_08250CFC[1]; break;
        case 18: x = gUnk_08250CFE[0]; y = gUnk_08250CFE[1]; break;
        default: x = 0; y = 0; break;
        }
        if (((Ent_01D6D8 *) e)->f48) x = -x;
        ((Ent_01D6D8 *) e)->x = o->x + (x << 8);
        ((Ent_01D6D8 *) e)->y = o->y;
        ((Ent_01D6D8 *) e)->z = o->z + (y << 8);
        if (((Ent_01D6D8 *) e)->st->f0) {
            t = sub_08024218(e, (((u32) ((Ent_01D6D8 *) e)->f4C >> 3) & 1) == 0, &d);
            if (t) {
                sub_0804779C(t, d, 2, 1);
                ((Ent_01D6D8 *) e)->f4C |= 8;
            } else {
                ((Ent_01D6D8 *) e)->f4C &= ~8;
            }
        }
    } else {
        if (((Ent_01D6D8 *) e)->spr) sub_080344B0((u32) ((Ent_01D6D8 *) e)->spr);
        sub_08052FE0((s32) e);
    }
}
