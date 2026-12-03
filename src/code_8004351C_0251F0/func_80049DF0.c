#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80049E98 (matched), with its names changed by decompdecomp */
s16 func_80049DF0(void *arg0, s16 arg1) {
    s16 temp_v0;
    s16 temp_v1;
    s16 var_a2;
    s32 var_v0;
    u16 var_a3;
    void *temp_a0;
    void *temp_a0_2;
    u16 limit;

    var_a3 = *(u16 *)((s8 *)arg0 + 0);
    temp_a0 = arg0 + 0xC;
    var_a2 = 0;
    if (*(u16 *)((s8 *)((arg1 * 0x18) + temp_a0) + 0x16) != 0) {
        { void *__fence_temp_a0; s32 sum; do { __fence_temp_a0 = temp_a0; } while (0); sum = (arg1 * 0x18) + (s32)__fence_temp_a0; temp_a0_2 = (void *)sum; }
        limit = *(u16 *)((s8 *)temp_a0_2 + 0x16);
        do {
            temp_v1 = *(s16 *)((s8 *)(temp_a0_2 + ((var_a2 << 0x10) >> 0xE)) + 2);
            if (temp_v1 > (s16)var_a3) {
                var_a3 = (u16)temp_v1;
            }
            temp_v0 = var_a2 + 1;
            var_a2 = temp_v0;
        } while (temp_v0 < (s32)limit);
    }
    return (s16)var_a3;
}

