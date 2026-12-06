extern char hudGroupCounts[];

s32 func_800EB1F4(s32 arg0) {
    while (hudGroupCounts[arg0] == 0) {
        arg0 = (arg0 + 1) % 8;
    }
    return arg0;
}
