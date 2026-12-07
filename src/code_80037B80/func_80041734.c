#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char overlayRomOffset[];
extern char romOverlayDataEnd[];
extern char D_B04D35D0[];

/* Returns the address of the overlay data: a fixed ROM address when useAltBase is nonzero, otherwise the ROM overlay base plus overlayRomOffset. */ s32 *func_80041734(s32 useAltBase) {
  s32 flag;
    flag = useAltBase & 0xFF;
    if (flag) {
        return D_B04D35D0;
    }
    return ((s32) &overlayRomOffset & 0xFFFFFF) + romOverlayDataEnd;
    return D_B04D35D0;
}

