#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
/* Relocates the first count non-null pointers in a table by adding baseAddr to each. */ void func_8008B450(s32 *table, s32 baseAddr, s32 count) {
    s32 *entries;
    s32 base;
    s32 i;

    entries = table;
    base = baseAddr;
    i = 0;
    while (i < count) {
        if (entries[i] != 0) {
            entries[i] = entries[i] + base;
        }
        i++;
    }
}

