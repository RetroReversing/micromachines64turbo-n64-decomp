#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8006FA40 in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
s32 func_80049630();
s32 func_80070F20();
extern s32 D_80093274;
extern char D_801E5280[];
extern char D_8020827C[];
extern char D_80208280[];
inline static int inline_fn(void *arg0)
{
  return (*((s16 *) (((char *) arg0) + 0xCE))) - 0x400;
}

void func_800710C8(void *arg0)
{
  char *base;
  s32 __index_D_801E5280;
  s32 temp_s2;
  s32 *var_v0;
  s32 temp_s5;
  s32 temp_v0;
  s32 var_s0;
  void *temp_s4;
  temp_s2 = *((s16 *) (((char *) arg0) + 0x216));
  var_s0 = 0;
  if (var_s0 < D_80093274)
  {
    base = D_801E5280;
    temp_s5 = temp_s2 * 4;
    temp_s4 = (temp_s2 << 5) + base;
    do
    {
      if (var_s0 != temp_s2)
      {
        if (var_s0 < temp_s2)
        {
          __index_D_801E5280 = var_s0 << 5;
          var_v0 = (void *) (temp_s5 + (__index_D_801E5280 + ((s32) base)));
        }
        else
        {
          var_v0 = (void *) ((var_s0 * 4) + ((s32) temp_s4));
        }
        if (((*var_v0) < 0xC8) && ((*((s16 *) (((char *) arg0) + 606))) == 0))
        {
          temp_v0 = var_s0 * 0x270;
          if (((u32) (((func_80049630((*((s32 *) (D_8020827C + temp_v0))) - (*((s32 *) (((char *) arg0) + 0xD4))), (*((s32 *) (D_80208280 + temp_v0))) - (*((s32 *) (((char *) arg0) + 0xD8)))) - inline_fn(arg0)) & 0xFFF) - 0xE3)) >= 0xE3BU)
          {
            func_80070F20(arg0);
          }
        }
      }
      var_s0 += 1;
    }
    while (var_s0 < D_80093274);
  }
}


