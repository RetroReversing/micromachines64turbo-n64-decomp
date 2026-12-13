#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern s32 gRaceHudPage;
extern s16 *D_801DDF6C;
extern s16 *D_801DE368;
inline static int inline_fn()
{
  return 0x5A;
}

/* Writes the default code pair (0x5A, 0xA0) into the HUD buffer for the current race HUD page. */ void func_80054128(void)
{
  s16 *pageCodesA;
  s16 *pageCodesB;
  switch (gRaceHudPage)
  {
    case 0x20:
      *D_801DE368 = 0x5A;
      pageCodesA = D_801DE368;
      *((s16 *) (((char *) pageCodesA) + 2)) = 0xA0;
      break;

    case 0x23:
      *D_801DDF6C = inline_fn();
      pageCodesB = D_801DDF6C;
      *((s16 *) (((char *) pageCodesB) + 2)) = 0xA0;
      break;

  }

  return;
}


