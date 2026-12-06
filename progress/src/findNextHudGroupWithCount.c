extern char hudGroupCounts[];

s32 findNextHudGroupWithCount(s32 arg0) {
    while (hudGroupCounts[arg0] == 0) {
        arg0 = (arg0 + 1) % 8;
    }
    return arg0;
}
