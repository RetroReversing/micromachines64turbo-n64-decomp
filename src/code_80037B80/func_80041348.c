#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 D_80093278;

void func_80041348(s32 arg0, s32 arg1) {
    s32 var_v0;
    switch (arg0 & 0xFF) {
    default:
        goto skip;
    case 0: var_v0 = 1; break;
    case 1: var_v0 = 0x15; break;
    case 2: var_v0 = 0x33; break;
    case 3: var_v0 = 0x47; break;
    case 4: var_v0 = 0x3D; break;
    case 5: var_v0 = 0x1F; break;
    case 6: var_v0 = 0xB;
    }
    D_80093278 = var_v0;
skip:
    D_80093278 += arg1 & 0xFF;
}

