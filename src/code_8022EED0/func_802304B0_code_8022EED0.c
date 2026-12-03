#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800350B0(s32, s32, s32, s32 *, s32, s32);
extern s32 D_80247F10;
inline static int inline_fn(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, int arg4, int arg5, int arg6)
{
  return func_800350B0(arg0, arg1, arg2, arg3, arg4, arg5) == arg6;
}

s32 func_802304B0_code_8022EED0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4, s32 *arg5)
{
  s32 *var_s1;
  s32 var_v0;
  s32 temp;
  do
  {
    var_s1 = arg5;
    if (arg0 != 0)
    {
      if (var_s1 == NULL)
      {
        var_s1 = &D_80247F10;
      }
      if (inline_fn(arg2, arg0, arg1, var_s1, 0, 0x200, 0))
      {
        if (arg3 == NULL)
        {
          return 1;
        }
        if (arg4 == 0)
        {
          arg4 = *((u8 *) (((char *) var_s1) + 3));
          temp = arg4 << 8;
          arg4 = temp - 0x200;
        }
        else
        {
          arg4 += 0x7F;
          arg4 &= -0x80;
        }
        var_v0 = 1;
        if (func_800350B0(arg2, arg0, arg1, arg3, 0x200, arg4) != 0)
        {
          goto block_13;
        }
        return var_v0;
      }
      goto block_13;
    }
  }
  while (0);
  block_13:
  var_v0 = 0;

  return var_v0;
}


