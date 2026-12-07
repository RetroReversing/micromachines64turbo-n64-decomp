#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 clipPolygonToPlane();
extern char mapProjection[];
extern char D_800B3868[];
s32 func_8004C5F0(void *arg0, void *arg1, void *arg2, void *arg3)
{
  s16 dead_count_0 = 0;
  s16 dead_count_1 = 0;
  s16 dead_count_2 = 0;
  s16 dead_count_3 = 0;
  s16 dead_count_4 = 0;
  char *__base_D_800B3818;
  char sp18[0x188];
  s32 sp1A0[98];
  s32 temp_v0;
  s32 var_s0;
  s32 var_s1;
  void *var_a0;
  void *var_a1;
  s32 ret = 0;
  var_a0 = arg0;
  var_a1 = arg1;
  var_s0 = 0;
  var_s1 = 0;
  temp_v0 = var_s0 * 0xC4;
  while (1)
  {
    __base_D_800B3818 = mapProjection;
    if (!(clipPolygonToPlane(var_a0, var_a1, (var_s1 * 0x10) + __base_D_800B3818, sp18 + (var_s0 * 0xC4), (char *)sp1A0 + (var_s0 * 0xC4)) & 0xFF))
    {
      ret = 0;
      {
        return ret;
      }
    }
    else
    {
      dead_count_0++;
    }
    temp_v0 = var_s0 * 0xC4;
    var_a0 = (void *) (((char *) ((void *) sp18)) + ((s32) temp_v0));
    var_s0 ^= 1;
    var_a1 = (void *) (((char *) ((void *) sp1A0)) + ((s32) temp_v0));
    var_s1 += 1;
    if (var_s1 >= 5)
    {
      ret = clipPolygonToPlane(var_a0, var_a1, D_800B3868, arg2, arg3) & 0xFF;
      goto done;
    }
    dead_count_1++;
    do
    {
      dead_count_2++;
      dead_count_3++;
      dead_count_4++;
    }
    while (0);
  }

  done:
  return ret;

}

