#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800E8A18(s32 arg0, s32 arg1);
s32 func_800FFC30_code_800F784C(s32 arg0);
extern u8 *D_80096A0C;
extern u8 D_80100A50[];
extern u8 D_80100A94[];

s32 func_800E8A8C(void)
{
  s32 temp_a0;

  if (D_80096A0C[0x2950] == 6)
  {
    return func_800FFC30_code_800F784C((D_80096A0C + D_80096A0C[0x2951])[0x2954]);
  }

  temp_a0 = func_800E8A18(D_80096A0C[0x2950], D_80096A0C[0x2951]);

  switch (D_80096A0C[0x70])
  {
  case 4:
  case 6:
    return func_800FFC30_code_800F784C(D_80100A94[temp_a0 & 0xFF]);
  case 0:
  case 1:
  case 2:
    return func_800FFC30_code_800F784C(D_80100A50[temp_a0 & 0xFF]);
  default:
    return 1;
  }
}

