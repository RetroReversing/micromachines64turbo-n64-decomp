#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800E82C4 (matched), with its names changed by decompdecomp */
s32 func_800E7858(s32 arg0, s16 arg1, s16 arg2, s32 arg3) {
    s32 t0;
    s32 t0_1;
    s32 sel = arg3 & 0xFF;

    switch (sel) {
    case 0: {
        s32 b = (s32)((u32)arg0 + (u32)(arg1 << 1));
        b = *(u8 *)(b + 0x368);
        t0_1 = (b + arg2) * 8 + 0x10;
        t0 = arg0 + t0_1;
        break;
    }
    case 2: {
        s32 b = (s32)((u32)arg0 + (u32)(arg1 << 1));
        b = *(u8 *)(b + 0x388);
        t0_1 = (b + arg2) * 8 + 0x10;
        t0 = arg0 + t0_1;
        break;
    }
    case 1: {
        s32 b = (s32)((u32)arg0 + (u32)(arg1 << 1));
        b = *(u8 *)(b + 0x348);
        t0_1 = (b + arg2) * 8 + 0x10;
        t0 = arg0 + t0_1;
        break;
    }
    default:
        goto end;
    }
end:
    return t0;
}

