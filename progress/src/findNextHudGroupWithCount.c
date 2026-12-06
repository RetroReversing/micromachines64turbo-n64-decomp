extern char hudGroupCounts[];

/* Walks forward through the eight HUD groups, wrapping around, until it finds one with a nonzero count, and returns its index. */ s32 findNextHudGroupWithCount(s32 group) {
    while (hudGroupCounts[group] == 0) {
        group = (group + 1) % 8;
    }
    return group;
}
