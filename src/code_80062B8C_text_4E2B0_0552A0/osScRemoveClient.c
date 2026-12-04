#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80083EA0(s32);
void osScRemoveClient(void *arg0, s32 arg1)
{
  s32 *var_s0;
  s32 *var_s1;
  s32 temp_a0;
  var_s0 = *((s32 **) (((char *) arg0) + 0x260));
  var_s1 = NULL;
  temp_a0 = func_80083EA0(1);
  if (var_s0 != NULL)
  {
    loop_1:
    if (!(var_s0 != arg1))
    {
      if (var_s1 != NULL)
      {
        *var_s1 = *var_s0;
      }
      else
      {
        *((s32 **) (((char *) arg0) + 0x260)) = (s32 *) (*var_s0);
      }
    }
    else
    {
      var_s1 = var_s0;
      var_s0 = *var_s0;
      if (var_s0 != NULL)
      {
        goto loop_1;
      }
    }

  }
  func_80083EA0(temp_a0);
}


