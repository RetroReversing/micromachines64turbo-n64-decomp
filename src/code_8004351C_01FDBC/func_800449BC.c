#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004360C();
s32 func_80043928();
extern s32 D_800B2D60;
extern s32 D_800B2D64;
extern char D_B060D1D0[];
inline static void *inline_fn(void *arg0, int arg1)
{
  return arg0 + arg1;
}

s32 func_800449BC(s32 arg0)
{
  void *temp_s1;
  do
  {
    func_8004360C(D_B060D1D0, arg0, 4);
    temp_s1 = D_B060D1D0 + 4;
    D_800B2D60 = arg0;
    do { do { func_80043928(arg0, temp_s1, 0x300); } while (0); } while (0);
  }
  while (0);
  arg0 += 0x300;
  D_800B2D64 = arg0;
  do { do { func_80043928(arg0, inline_fn(temp_s1, 0x300), 0x80); } while (0); } while (0);
  return 0x80 + arg0;
}

