#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80044280();
s32 func_800442FC();
extern u8 D_80093268;
extern s32 D_80093274;
extern char D_802081A8[];
extern s16 D_800B2868[][4];
inline static s16 *inline_fn(s32 arg0)
{
  return *(D_800B2868 + arg0);
}

void func_80040AD0(void)
{
  u8 sp10[0x10];
  s16 temp_v0;
  s32 var_a3;
  s32 temp_a3;
  s32 var_a2;
  s32 var_s0;
  s32 var_s1;
  s32 temp_row;
  void *temp_a0;
  var_s1 = 1;
  if (D_80093268 == 0)
  {
    var_s1 = D_80093274;
  }
  var_s0 = 0;
  if ((var_s0 + 1) <= var_s1)
  {
    do
    {
      temp_a0 = (((((var_s0 * 4) + var_s0) * 8) - var_s0) * 0x10) + D_802081A8;
      var_a3 = *((const s16 *) (((s8 *) temp_a0) + 0xBC));
      temp_v0 = (*((const u16 *) (((s8 *) temp_a0) + 0x11C))) - 4;
      switch (temp_v0)
      {
        case 0:

        case 5:

        case 7:

        case 21:
          var_a3 = 0x3FF - var_a3;

        case 12:

        case 16:

        case 17:

        case 19:

        case 24:
          temp_row = *((const s16 *) (((s8 *) temp_a0) + 0x11E));
          {
          var_a3 = var_a3 / 341;
          var_a2 = 0;
          do
          {
            *((s16 *) ((var_a2 * 2) + sp10)) = *({ temp_a3 = var_a3 + var_a2; temp_a3 %= 3; (s16 *)((temp_a3 * 2) + (s32)inline_fn(temp_row)); });
            var_a2 += 1;
          }
          while (var_a2 < 3);
          func_800442FC(var_s0);
          func_80044280(var_s0, sp10);
        }
          break;

      }

      var_s0 += 1;
    }
    while (var_s0 < var_s1);
  }
}

