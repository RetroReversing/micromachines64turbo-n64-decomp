#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800E8A18(s32 arg0, s32 arg1);
extern void *D_80096A0C;

s32 func_800E8BDC(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_a0 = func_800E8A18(arg1, arg2);
    u8 mode = *(u8 *)((s8 *)D_80096A0C + 0x70);

    switch (mode) {
    case 0:
        return *(u8 *)((s8 *)arg0 + temp_a0 + 0x375) & 3;
    case 2:
        return (*(u8 *)((s8 *)arg0 + temp_a0 + 0x375) >> 2) & 3;
    case 1:
        return (*(u8 *)((s8 *)arg0 + temp_a0 + 0x375) >> 4) & 3;
    default:
        return 3;
    }
}

