#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* Returns the HUD text line height in pixels for a font style; style 1 is taller when hasExtraSpacing is set. */ s32 func_80057620(s32 fontStyle, long hasExtraSpacing)
{
  switch (fontStyle)
  {
    case 0x3:
      return 0xC;

    case 0x1:
      return (double) ((!(hasExtraSpacing != 0)) ? (0xF) : (0x18));

    case 0x0:
      return 0x20;

  }

  return 0x10;
}


