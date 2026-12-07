#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
extern char menuSlotLookup[];

/* Returns the slot stored for a menu index in menuSlotLookup, one 32-bit word per index. */
s32 func_800366F0(s32 index) {
    return *(s32 *)((index * 4) + menuSlotLookup);
}

