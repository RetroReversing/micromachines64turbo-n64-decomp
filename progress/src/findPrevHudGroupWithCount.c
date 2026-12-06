/* adapted from similar verified C in func_800EB1F4 (matched), with its names changed by decompdecomp */
extern char hudGroupCounts[];

/* Walks backwards through the eight HUD groups, wrapping around, until it finds one with a nonzero count, and returns its index. */ s32 findPrevHudGroupWithCount(s32 group) {
    while (hudGroupCounts[group] == 0) {
        group = (group + 7) % 8;
    }
    return group;
}
