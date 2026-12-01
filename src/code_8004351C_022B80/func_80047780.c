#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80047780(u8 *arg0, s32 arg1) {
    u8 __repair_frame[8];
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 i;
    s32 sum;

    i = 0;
    temp_a1 = arg1 & 0xFFFF;
    arg1 = temp_a1;
    temp_a0 = arg1;
    do { sum = 0; } while (0);
    if (temp_a1 > 0) {
        do {
            sum += *arg0 << (i * 8);
            temp_a1_2 = i + 1;
            i = temp_a1_2;
            arg0 += 1;
        } while (i < temp_a0);
    }
    return sum;
}

