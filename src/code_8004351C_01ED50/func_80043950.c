#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80043950(s32 arg0)
{
  s32 var_v0;
  var_v0 = 0x22;
  if ((arg0 & 0xFFFF) == 0x21)
  {
    return var_v0;
  }
  if ((arg0 & 0xFFFF) == 0x22)
  {
    return 0x3D;
  }
  if ((arg0 & 0xFFFF) == 0x34)
  {
    return 0x37;
  }
  __repair_rows: {
    var_v0 = arg0 & 0xFFFF;
  }
if (0) goto __repair_rows;
  if ((arg0 & 0xFFFF) != 0x35) {
      return var_v0;
  }
    var_v0 = 0x38;
  return var_v0;
}


