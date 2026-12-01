#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern s32 D_80093278;
extern s16 *D_801DDF6C;
extern s16 *D_801DE368;
inline static int inline_fn()
{
  return 0x5A;
}

void func_80054128(void)
{
  s16 *var_v1_0x20;
  s16 *var_v1_0x23;
  switch (D_80093278)
  {
    case 0x20:
      *D_801DE368 = 0x5A;
      var_v1_0x20 = D_801DE368;
      *((s16 *) (((char *) var_v1_0x20) + 2)) = 0xA0;
      break;

    case 0x23:
      *D_801DDF6C = inline_fn();
      var_v1_0x23 = D_801DDF6C;
      *((s16 *) (((char *) var_v1_0x23) + 2)) = 0xA0;
      break;

  }

  return;
}


