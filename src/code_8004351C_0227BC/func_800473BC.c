#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093278;

s32 func_800473BC(s32 raw_arg) {
    s32 ret;
    s32 var_v0;
    __typeof__(D_80093278) mode;
    s16 arg0 = (s16) raw_arg;
    var_v0 = D_80093278;
    if ((var_v0 == 0x47) && ((u32)((unsigned short)(arg0 - 0x26)) < 2U)) { ret = 0; goto done; }
    do { do { raw_arg = D_80093278; } while (0); } while (0);
    ret = 1;
    var_v0 = 0x3F;
    if (raw_arg == var_v0) ret = arg0 != 0x1F;
done:
    return ret;
}

