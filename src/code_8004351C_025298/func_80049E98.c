#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* Returns the larger of the node's field at +2 and the s16 field at +4 of each sub-entry under child `index`. */ s16 func_80049E98(void *node, s16 index) {
    s16 nextJ;
    s16 value;
    s16 j;
    s32 var_v0;
    u16 maxValue;
    void *children;
    void *child;
    u16 subCount;

    maxValue = *(u16 *)((s8 *)node + 2);
    children = node + 0xC;
    j = 0;
    if (*(u16 *)((s8 *)((index * 0x18) + children) + 0x16) != 0) {
        { void *__fence_temp_a0; s32 sum; do { __fence_temp_a0 = children; } while (0); sum = (index * 0x18) + (s32)__fence_temp_a0; child = (void *)sum; }
        subCount = *(u16 *)((s8 *)child + 0x16);
        do {
            value = *(s16 *)((s8 *)(child + ((j << 0x10) >> 0xE)) + 4);
            if (value > (s16)maxValue) {
                maxValue = (u16)value;
            }
            nextJ = j + 1;
            j = nextJ;
        } while (nextJ < (s32)subCount);
    }
    return (s16)maxValue;
}

