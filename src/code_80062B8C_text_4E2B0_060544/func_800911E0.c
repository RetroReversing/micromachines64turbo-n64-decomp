#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80091280(void);
s32 osVirtualToPhysical(s32);
extern u8 D_8009ABF0;
extern volatile s32 D_A4500000;

s32 func_800911E0(s32 arg0, s32 arg1) {
    s32 var_s0;

    var_s0 = arg0;
    if (D_8009ABF0 != 0) {
        var_s0 -= 0x2000;
    }
    if (((arg0 + arg1) & 0x3FFF) == 0x2000) {
        D_8009ABF0 = 1;
    } else {
        D_8009ABF0 = 0;
    }
    if (func_80091280() != 0) {
        return -1;
    }
    *(volatile s32 *)0xA4500000 = osVirtualToPhysical(var_s0);
    *(volatile s32 *)0xA4500004 = arg1;
    return 0;
}

