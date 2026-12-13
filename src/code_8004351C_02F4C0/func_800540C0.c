#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceHudPage;
extern s16 *D_801DDF6C;
extern s16 *D_801DE368;

void func_800540C0(void)
{
  s16 *var_v1_0x20;
  s16 *var_v1_0x23;
  switch (gRaceHudPage)
  {
    case 0x20:
      *D_801DE368 = 0x5B;
      var_v1_0x20 = D_801DE368;
      *((s16 *) (((char *) var_v1_0x20) + 2)) = 0xA1;
      break;

    case 0x23:
      *D_801DDF6C = 0x5B;
      var_v1_0x23 = D_801DDF6C;
      *((s16 *) (((char *) var_v1_0x23) + 2)) = 0xA1;
      break;

  }

  return;
}

