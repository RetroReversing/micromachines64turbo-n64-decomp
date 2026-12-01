#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80088430(s32);
extern s32 D_800CCF60;
extern s32 D_800CCF64;
s32 func_80088494(volatile unsigned int arg0)
{
  volatile unsigned int sp10;
  sp10 = 1;
  if (arg0 == 0)
  {
    sp10 = func_80088430(D_800CCF64);
  }
  if (sp10 != 0)
  {
    D_800CCF60 = arg0;
  }
  return sp10;
}


