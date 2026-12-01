#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern char D_800B2620[];
extern char D_800B2624[];
extern char D_800B2628[];
extern char D_800B262C[];
extern char D_800B2630[];
extern char D_800B2634[];
extern u8 D_800B2681;
inline static int inline_fn(s32 arg0)
{
  return arg0 == 0;
}

void func_80037FE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4)
{
  s32 temp_t0;
  s32 temp_v0;
  if ((((D_800B2681 != 0) && (!(inline_fn(arg0) & inline_fn(arg1)))) && (arg2 != 0)) && (((temp_t0 = arg3 * 0x18, (*(D_800B2634 + temp_t0)) == 0)) || (((u32) (arg4 & 0xFF)) > ((u8) (*((D_800B2634 + 1) + temp_t0))))))
  {
    temp_v0 = arg3 * 0x18;
    *((s32 *) (D_800B2620 + temp_v0)) = arg2;
    *((s32 *) (D_800B2624 + temp_v0)) = arg0;
    *((s32 *) (D_800B2628 + temp_v0)) = arg1;
    *((s32 *) (D_800B262C + temp_v0)) = arg0;
    *((s32 *) (D_800B2630 + temp_v0)) = arg1;
    *(D_800B2634 + temp_v0) = 1;
    *((D_800B2634 + 1) + temp_v0) = arg4;
  }
}


