#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
f32 sqrtf(f32);
int abs(int);
typedef struct 
{
  s32 f0;
  s32 f4;
  s32 f8;
  s16 fC;
  s16 fE;
  s8 f10;
} Func4350Obj;
inline static int inline_fn(s32 arg0, s32 arg1, s32 arg2)
{
  return (arg0 - arg1) + arg2;
}

void func_800E4350(s32 arg0, Func4350Obj *arg1, s16 arg2)
{
  s32 temp_a0;
  s32 temp_fv0;
  s32 temp_lo;
  s32 temp_lo_2;
  s32 temp_lo_4;
  s32 temp_s1;
  s32 temp_s3;
  s32 temp_v0;
  s32 var_a0;
  s32 var_v0;
  s32 var_v0_2;
  s32 var_v0_3;
  s32 var_v1;
  var_v0 = arg1->f0;
  if (var_v0 < 0)
  {
    var_v0 += 0xFF;
  }
  temp_s3 = arg0 - (var_v0 >> 8);
  var_v0_2 = arg1->f4;
  if (var_v0_2 < 0)
  {
    var_v0_2 += 0xFF;
  }
  temp_s1 = var_v0_2 >> 8;
  temp_lo = arg2 * temp_s1;
  temp_v0 = temp_lo - (temp_s3 * 2);
  temp_fv0 = (s32) sqrtf((f32) ((temp_v0 * temp_v0) + (temp_lo * temp_lo)));
  temp_a0 = temp_s3 * 2;
  {
    s32 arg2_ext = arg2;
    temp_lo_2 = arg2_ext * temp_s1;
  }
  temp_lo_4 = ((s32) (((temp_a0 - temp_lo_2) - temp_fv0) << 8)) / (arg2 * arg2);
  var_a0 = ((s32) (inline_fn(temp_a0, temp_lo_2, temp_fv0) << 8)) / (arg2 * arg2);
  var_v1 = abs(temp_lo_4);
  var_v0_3 = abs(var_a0);
  if (var_v0_3 < var_v1)
  {
    var_a0 = temp_lo_4;
  }
  arg1->f8 = var_a0;
  if (var_a0 != 0)
  {
    arg1->fC = (s16) ((arg2 / 2) - ((temp_s1 << 8) / (var_a0 * 2)));
  }
  else
  {
    arg1->fC = 0x3E8;
  }
  arg1->fE = arg2;
  arg1->f10 = 1;
}


