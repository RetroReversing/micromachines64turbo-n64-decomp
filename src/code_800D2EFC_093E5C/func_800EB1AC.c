#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in findNextHudGroupWithCount (matched), with its names changed by decompdecomp */
extern char hudGroupCounts[];

/* Walks backwards through the eight HUD groups, wrapping around, until it finds one with a nonzero count, and returns its index. */ s32 func_800EB1AC(s32 group) {
    while (hudGroupCounts[group] == 0) {
        group = (group + 7) % 8;
    }
    return group;
}

