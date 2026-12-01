#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800593C0(char *, s32);
extern u16 D_800BCDE4;
extern char D_800BCE06[];
extern char D_800BCF66[];

s32 func_802400F0_code_8022EED0(s32 arg0, s32 arg1)
{
    s8 i;

    for (i = 0; i < D_800BCDE4; i++) {
        if ((func_800593C0(D_800BCE06 + i * 0x16, arg0) & 0xFF) &&
            (func_800593C0(D_800BCF66 + i * 4, arg1) & 0xFF)) {
            return 0;
        }
    }
    return 1;
}

