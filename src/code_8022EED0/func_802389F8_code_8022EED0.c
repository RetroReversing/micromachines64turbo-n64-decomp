#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
inline static u8 __repair_inline(u8 a)
{
  return a;
}

s32 func_8005939C(u8 *);
s32 func_802388E0_code_8022EED0(u8);
void *func_802389F8_code_8022EED0(u8 *arg0, void *arg1)
{
    u32 temp;
  u8 __repair_call_argument;
  s16 var_s2;
  u8 *var_s3;
  u32 temp_a0;
  void *var_s1;
  var_s3 = arg0;
  var_s1 = arg1;
  var_s2 = 0;
  loop_1:
  if (var_s2 < func_8005939C(arg0))
  {
    temp = *var_s3;
    temp = __repair_inline(temp);
    temp_a0 = temp;
    var_s3 += 1;
    __repair_call_argument = temp_a0;
    {
      temp_a0 = func_802388E0_code_8022EED0(__repair_call_argument);
    }
    if ((u16)temp_a0)
    {
      {
        void *__fence_var_s1;
        {
          __fence_var_s1 = var_s1;
        }
        *((s8 *) (((s8 *) __fence_var_s1) + 0)) = (s8) (temp_a0 >> 8);
      }
      var_s1 = var_s1 + 1;
      *((u8 *) (((s8 *) var_s1) + 0)) = temp_a0;
      var_s1 = var_s1 + 1;
    }
    var_s2 += 1;
    goto loop_1;
  }

  *((s8 *) (((s8 *) var_s1) + 0)) = 0;
  return arg1;
}

