#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern u8 D_8009A668[];
extern char D_8009B668[];
extern u8 D_8009B750;

void func_8002C698(void) {
    s32 var_v0;
    volatile u16 *temp_a0;
    u16 temp_v1;
    u32 var_a1;

    var_a1 = 0;
    do {
        if (((s32) (*(u8 *)((s8 *)D_8009B668 + 0xE8)) >> var_a1) & 1) {
            temp_a0 = (u16 *)(D_8009A668 + 0x1000) + var_a1 * 3;
            temp_v1 = *temp_a0;
            if ((temp_v1 & 0xC00) == 0xC00) {
                *temp_a0 = temp_v1 & 0xF7FF;
                temp_v1 = *temp_a0;
            }
            if ((temp_v1 & 0x300) == 0x300) {
                *temp_a0 = temp_v1 & 0xFDFF;
            }
        }
        var_a1 += 1;
    } while (var_a1 < 4U);
}

