#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in maxChildField4 (matched), with its names changed by decompdecomp */
/* Returns the larger of the node's field at +0 and the s16 field at +2 of each sub-entry under child `index`. */ s16 func_80049DF0(void *node, s16 index) {
    s16 nextJ;
    s16 value;
    s16 j;
    s32 var_v0;
    u16 maxValue;
    void *children;
    void *child;
    u16 subCount;

    maxValue = *(u16 *)((s8 *)node + 0);
    children = node + 0xC;
    j = 0;
    if (*(u16 *)((s8 *)((index * 0x18) + children) + 0x16) != 0) {
        { void *__fence_temp_a0; s32 sum; do { __fence_temp_a0 = children; } while (0); sum = (index * 0x18) + (s32)__fence_temp_a0; child = (void *)sum; }
        subCount = *(u16 *)((s8 *)child + 0x16);
        do {
            value = *(s16 *)((s8 *)(child + ((j << 0x10) >> 0xE)) + 2);
            if (value > (s16)maxValue) {
                maxValue = (u16)value;
            }
            nextJ = j + 1;
            j = nextJ;
        } while (nextJ < (s32)subCount);
    }
    return (s16)maxValue;
}

