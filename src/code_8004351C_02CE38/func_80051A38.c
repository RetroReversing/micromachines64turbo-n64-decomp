#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_800B844C;
extern s16 D_800B84AC;
extern s16 D_800B84D0;
extern void *D_800B84D8;
extern void *D_800B8514;
extern s16 D_800B851C;
extern s16 D_800B851E;
extern s16 D_800B852A;
extern s16 D_800B852C;

void func_80051A38(void) {
  void *p800B8514;
  s32 var_a0;
  s32 var_a1;
  s32 var_v1;
  s32 var_a3;
  s32 var_v0;
  void *var_a2;
  s32 var_a0_copy;
  s32 cen_x;
  s32 cen_y;
  s32 off_x;
  s32 off_y;
  p800B8514 = D_800B8514;
  var_a2 = *(s32 *)((D_800B844C * 4) + (*(s32 *)((s8 *)p800B8514 + 8)));
  p800B8514 = D_800B8514;
  var_a3 = *(u8 *)((*(s32 *)((s8 *)p800B8514 + 0x14)) + D_800B844C);
  if (var_a3 != 0)
  {
    cen_x = D_800B852A;
    cen_y = D_800B852C;
    off_x = D_800B851C;
    off_y = D_800B851E;
    do
    {
      if ((*(u8 *)((s8 *)var_a2 + 4)) & 0xC0)
      {
        var_a0 = (((s32) ((*(u8 *)((s8 *)var_a2 + 0)) + (*(u8 *)((s8 *)var_a2 + 2))) >> 1) + cen_x);
        var_v1 = (((s32) ((*(u8 *)((s8 *)var_a2 + 1)) + (*(u8 *)((s8 *)var_a2 + 3))) >> 1) + cen_y);
        var_a0 = var_a0 - off_x;
        var_a1 = 3;
        if (var_a0 < 0)
        {
          var_a1 = 2;
          {
            var_a0 = -var_a0;
          }
        }
        var_v1 = var_v1 - off_y;
        if (var_v1 < 0)
        {
          var_a1 = 1;
          var_v1 = -var_v1;
        }
        if ((var_a0 < var_v1) != 0)
        {
          var_a0 = var_v1;
        }
        if (var_a0 < D_800B84AC)
        {
          {
            var_a0_copy = var_a0;
            {
              {
                D_800B84AC = var_a0_copy;
              }
            }
          }
          D_800B84D8 = var_a2;
          D_800B84D0 = var_a1;
        }
      }
      var_v0 = var_a3 - 1;
      var_a3 = var_v0;
      var_a2 += 0xA;
    }
    while ((var_v0 << 0x10) != 0);
  }
}

