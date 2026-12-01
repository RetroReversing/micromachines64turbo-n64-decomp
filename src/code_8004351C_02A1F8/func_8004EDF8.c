#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_8004EB70(s32, s32 *, s32 *);
extern s16 D_800B8420;
extern s32 D_800B8424;
extern s32 D_800B8458;
extern s32 D_800B8478;
extern s32 D_800B8498;
extern s32 D_800B849C;
extern s16 D_800B84A0;
extern s16 D_800B8550;
extern void *D_800BD414;

void func_8004EDF8(void)
{
  s32 temp_a0;
  s32 temp_s1;
  s32 temp_s2;
  s32 temp_v1;
  s32 max;
  s32 min;
  void *var_s0;
  var_s0 = D_800BD414;
  if (var_s0 != NULL)
  {
    max = 0x9600;
    min = -0x9600;
    do
    {
      D_800B84A0 = 0;
      temp_s2 = (*((s16 *) (((char *) var_s0) + 0))) << 8;
      temp_a0 = D_800B8498 - temp_s2;
      D_800B8498 = temp_a0;
      temp_s1 = (*((s16 *) (((char *) var_s0) + 2))) << 8;
      temp_v1 = D_800B849C - temp_s1;
      D_800B849C = temp_v1;
      if (temp_a0 > min)
      {
        if (temp_a0 < max)
        {
          if (temp_v1 > min)
          {
            if (temp_v1 < max)
            {
              func_8004EB70(0, &D_800B8478, &D_800B8458);
              if (D_800B84A0 != 0)
              {
                D_800B8550 = (s16) ((D_800B8420 * D_800B8424) >> 0xC);
              }
            }
          }
        }
      }
      D_800B8498 += temp_s2;
      D_800B849C += temp_s1;
      var_s0 = *((s32 **) (((char *) var_s0) + 8));
    }
    while (var_s0 != NULL);
  }
}

