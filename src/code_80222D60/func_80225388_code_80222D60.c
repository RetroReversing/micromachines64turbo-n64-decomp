#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern void *D_80096A0C;

s32 func_80225388_code_80222D60(s32 arg0)
{
    s32 i;
    s8 *p;
    s32 off;

    for (i = 0; i < *((u8 *)D_80096A0C + 0x84); i++) {
        p = D_80096A0C;
        off = i * 0x510;
        if (*((u8 *)(p + off) + 0xB2) == arg0) {
            break;
        }
    }
    return i < *((u8 *)D_80096A0C + 0x84);
}

