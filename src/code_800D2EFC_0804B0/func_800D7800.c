#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
static __inline__ s32 __repair_inline(s32 a) { return a; }
u32 func_800296B0();
s32 func_80049630();
extern char D_800BE270[];
extern char D_800BE272[];
extern u16 D_8010FB30;
void func_800D7800(u8 *arg0)
{
  s32 sp10[3];
  s32 var_a1;
  s16 var_v0;
  s32 idxA;
  s32 idxB;
  s32 r;
  s32 ptr4;
  u16 tmp16;
  u16 c;
  u32 temp2;
  s32 d272;
  s32 tmpA;
  c = (*((u16 *) (arg0 + 0x56))) + 1;
  *((u16 *) (arg0 + 0x56)) = c;
  temp2 = (u32) (c & 0xFFFF);
  if ((*((u16 *) (arg0 + 0x58))) < temp2)
  {
    *((u16 *) (arg0 + 0x56)) = *((u16 *) (arg0 + 0x54));
  }
  { s16 nx = *(u16 *)(arg0 + 0x56) + 1;
  if (nx > *(u16 *)(arg0 + 0x58)) nx = *(u16 *)(arg0 + 0x54); var_a1 = nx; }
  idxA = (*((u16 *) (arg0 + 0x56))) * 8;
  {
    d272 = (*((s16 *) (D_800BE272 + idxA))) - (*((s16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 0xA))); tmpA = (*((s16 *) (D_800BE270 + idxA))) - (*((s16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 8))); sp10[0] = tmpA * 0x12; sp10[1] = d272 * 0x12; sp10[2] = -0x578;
    *((u16 *) (arg0 + 0x30)) = (u16) sp10[0];
    *((u16 *) (arg0 + 0x32)) = (u16) sp10[1];
    *((u16 *) (arg0 + 0x34)) = (u16) sp10[2]; idxB = ((s16) var_a1) * 8; d272 = (*((s16 *) (D_800BE272 + idxB))); r = (*((s16 *) (D_800BE272 + ((*((u16 *) (arg0 + 0x56))) * 8)))) - d272; tmpA = (*((s16 *) (D_800BE270 + idxB))) - (*((s16 *) (D_800BE270 + ((*((u16 *) (arg0 + 0x56))) * 8)))); ptr4 = (*((s16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 4))) + 0xFFF; ptr4 = ptr4 % 4095;
    *((s16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 4)) = ptr4; r = func_80049630(r, tmpA); tmp16 = (r + 0xFFF) % 4095; D_8010FB30 = tmp16; var_v0 = tmp16 - (*((u16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 4)));
    *((s16 *) (arg0 + 0x5A)) = var_v0;
    if (var_v0 >= 0x800)
    {
      var_v0 = (tmp16 - 0xFFF) - (*((u16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 4)));
      *((s16 *) (arg0 + 0x5A)) = var_v0;
    }
    else
    {
      var_v0 = D_8010FB30 - (*((u16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 4)));
      *((s16 *) (arg0 + 0x5A)) = var_v0;
      if (var_v0 < (-0x7FF))
      {
        var_v0 = D_8010FB30 - ((*((u16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 4))) - 0xFFF);
        *((s16 *) (arg0 + 0x5A)) = var_v0;
      }
    }
    *((s16 *) (arg0 + 0x5A)) = (*((s16 *) (arg0 + 0x5A))) / 7;
    *((s32 *) (arg0 + 0x0)) = ((s32) (*((s16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 8)))) << 8;
    *((s32 *) (arg0 + 0x4)) = ((s32) (*((s16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 0xA)))) << 8;
  }
  *((s32 *) (arg0 + 0x8)) = ((s32) (*((s16 *) (((u8 *) (*((s32 **) (arg0 + 0x4C)))) + 0xC)))) << 8;
  *((s32 *) (arg0 + 0x10)) = (*((s32 *) (arg0 + 0x0))) >> 8;
  *((s32 *) (arg0 + 0x14)) = (*((s32 *) (arg0 + 0x4))) >> 8;
  *((s32 *) (arg0 + 0x18)) = (*((s32 *) (arg0 + 0x8))) >> 8;
  *((s16 *) (arg0 + 0x3C)) = 0;
  *((s16 *) (arg0 + 0x50)) = (s16) ((func_800296B0(0x7FFF) >> 8) + 0xF0);
}


