#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_80094460;
extern char D_80211250[];

void *func_80047A40(s32 arg0, s32 arg1) {
    s32 i, j;
    u32 base = D_80094460 * 0xA + (u32)&D_80211250;
    u32 p;

    D_80094460 += arg0 * arg1;
    for (i = 0; i < arg1; i++) {
        for (j = 0; j < arg0; j++) {
            p = (i + j * arg1) * 0xA + base;
            *(s16 *)((char *)p + 0) = 0;
            *(u8 *)((char *)p + 6) = 0;
            *(u8 *)((char *)p + 7) = 0;
            *(u8 *)((char *)p + 8) = 0;
            *(s16 *)((char *)p + 2) = 0;
            *(s16 *)((char *)p + 4) = 0;
            *(u8 *)((char *)p + 9) = 0;
        }
    }
    return (void *)base;
}

