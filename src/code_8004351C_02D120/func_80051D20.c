#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80050B80(s32 *);
extern s32 D_800B843C;
extern s32 D_800B8440;
extern s32 D_800B8444;
extern s32 D_800B844C;
extern s32 D_800B8450;
extern s32 D_800B8454;
extern s8 D_800B84E0;
extern s16 D_800B84E4;
extern s32 D_800B84EC;
extern s32 D_800B84F8;
extern s16 D_800B8532;
extern s16 D_800B853E;
extern s16 D_800B8540;
s32 func_80051D20(void)
{
  s32 var_v0;
  short var_v0_2;
  *((s32 *) (((char *) (&D_800B8450)) + 0)) = (s32) D_800B853E;
  func_80050B80(&D_800B84F8);
  if (D_800B84E4 == 0x40)
  {
    var_v0_2 = D_800B84EC < (*((s32 *) (((char *) (&D_800B8450)) + 4)));
  }
  else
  {
    var_v0_2 = D_800B84EC > D_800B8454;
  }
  if (((short) var_v0_2) != 0)
  {
    D_800B84E0 = 1;
    D_800B8440 = D_800B843C;
    D_800B8444 = D_800B844C;
    return 0;
  }
  var_v0 = 0;
  if (D_800B8454 >= D_800B8540) {
        var_v0 = 0;
        if (D_800B8532 < D_800B8454) {
            return var_v0;
        }
      var_v0 = 1;
        return var_v0;
  }
  return var_v0;
}


