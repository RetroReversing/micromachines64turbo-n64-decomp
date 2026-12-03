#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800E8A18(s32 arg0, s32 arg1);
extern void *D_80096A0C;

void func_800E8C88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp = func_800E8A18(arg1, arg2);
    s32 mode = *(u8 *)((s8 *)D_80096A0C + 0x70);

    switch (mode) {
    case 0:
        *(u8 *)((s8 *)arg0 + (temp & 0xFF) + 0x375) =
            (*(u8 *)((s8 *)arg0 + (temp & 0xFF) + 0x375) & 0xFC) | arg3;
        break;
    case 2:
        *(u8 *)((s8 *)arg0 + (temp & 0xFF) + 0x375) =
            (*(u8 *)((s8 *)arg0 + (temp & 0xFF) + 0x375) & 0xF3) | (arg3 << 2);
        break;
    case 1:
        *(u8 *)((s8 *)arg0 + (temp & 0xFF) + 0x375) =
            (*(u8 *)((s8 *)arg0 + (temp & 0xFF) + 0x375) & 0xCF) | (arg3 << 4);
        break;
    default:
        break;
    }
}

