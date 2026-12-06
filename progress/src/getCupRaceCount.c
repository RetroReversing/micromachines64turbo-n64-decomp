extern void *gameState;
extern u8 groupSlotCounts[];
extern u8 groupSlotCountsAlt[];

s32 getCupRaceCount(s32 arg0) {
    u8 v = *((u8 *)((char *)gameState + 0x70));
    switch (v) {
    case 4:
    case 6:
        return groupSlotCountsAlt[arg0];
    default:
        return groupSlotCounts[arg0];
    }
}
