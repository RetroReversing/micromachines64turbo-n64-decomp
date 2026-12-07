#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 setHudPanelTint();
/* Forwards a highlight panel's colour and alpha to setHudPanelTint, using the panel's sub-struct at offset 0x14. */ void func_802247E8_code_80222D60(s32 panel, s32 red, s32 green, s32 blue, s32 unusedA, s32 unusedB, s32 alpha, volatile unsigned int tintParam)
{
  s16 tint;
  do
  {
    tint = (s16) tintParam;
  }
  while (0);
  setHudPanelTint(panel + 0x14, red & 0xFF, green & 0xFF, blue & 0xFF, alpha, (s32) tint);
}


