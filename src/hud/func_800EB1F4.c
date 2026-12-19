#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern char hudGroupCounts[];

/* Walks forward through the eight HUD groups, wrapping around, until it finds one with a nonzero count, and returns its index. */ s32 func_800EB1F4(s32 group) {
    while (hudGroupCounts[group] == 0) {
        group = (group + 1) % 8;
    }
    return group;
}

