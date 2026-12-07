#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Maps four special 16-bit codes (0x21, 0x22, 0x34, 0x35) to their replacements and passes all other codes through unchanged. */ s32 func_80043950(s32 code)
{
  s32 result;
  result = 0x22;
  if ((code & 0xFFFF) == 0x21)
  {
    return result;
  }
  if ((code & 0xFFFF) == 0x22)
  {
    return 0x3D;
  }
  if ((code & 0xFFFF) == 0x34)
  {
    return 0x37;
  }
  __repair_rows: {
    result = code & 0xFFFF;
  }
if (0) goto __repair_rows;
  if ((code & 0xFFFF) != 0x35) {
      return result;
  }
    result = 0x38;
  return result;
}


