#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800FFCAC;
extern u32 D_800FFCB0;
extern s32 D_800FFCB4;
extern u32 D_800FFCBC;
extern u32 D_8010FAD0;

s32 func_800D4408(s32 arg0) {
    s32 temp_v1;
    u32 temp_v0;
    u32 temp_v1_2;

    temp_v1 = D_800FFCAC;
    D_800FFCAC = temp_v1 - 1;
    if (temp_v1 == 0) {
        temp_v1_2 = D_800FFCBC;
        if (temp_v1_2 < (u32) D_8010FAD0) {
            D_800FFCBC = temp_v1_2 + 1;
            D_800FFCB0 = (u32) (*(u8 *)(arg0 + temp_v1_2));
        } else {
            D_800FFCB0 = (u32) 0x100;
        }
        D_800FFCB4 += 1;
        D_800FFCAC = 7;
    }
    temp_v0 = (u32) D_800FFCB0 >> 7;
    D_800FFCB0 *= 2;
    return temp_v0 & 1;
}

