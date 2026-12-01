#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern void *D_80096A0C;
extern u8 D_80100A48[];
extern u8 D_80100A8C[];

s32 func_800E89D0(s32 arg0) {
    u8 v = *((u8 *)((char *)D_80096A0C + 0x70));
    switch (v) {
    case 4:
    case 6:
        return D_80100A8C[arg0];
    default:
        return D_80100A48[arg0];
    }
}

