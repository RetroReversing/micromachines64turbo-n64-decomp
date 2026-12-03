#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern char D_80096574[];
s32 func_80057010(s32 arg0)
{
  unsigned char var_a0;
  s32 var_v1;
  char *var_a1;
  var_a0 = arg0;
  if (1)
  {
  }
  var_v1 = var_a0 & 0xFF;
  var_a1 = (var_v1 * 0x24) + D_80096574;
  var_v1 = 0x14;
  do
  {
    var_a0 |= *((u8 *) var_a1);
    var_v1 -= 1;
    var_a1 += 1;
  }
  while (var_v1 != 0);
  return var_a0 & 0xFF;
}


