s32 getCupRaceCount();
s32 getRaceSlotTier();
s32 beginAwardPresentation();
extern void *gameState;
extern u8 gCupAwardIndexTable[];

/* Awards the cup when the player has finished its last race with every race slot at a qualifying tier; returns 1 if the award was started, 0 otherwise. */ s32 tryAwardCupCompletion(void)
{
    s32 raceIndex;
    void *cupRecord;

    cupRecord = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    raceIndex = *(u8 *)((s8 *)gameState + 0x2951);
    raceIndex = raceIndex < getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950)) - 1;
    if (raceIndex) {
        return 0;
    }
    for (raceIndex = 0; raceIndex < getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950)); raceIndex++) {
        if (getRaceSlotTier(cupRecord, *(u8 *)((s8 *)gameState + 0x2950), raceIndex) != 0) {
            return 0;
        }
    }
    beginAwardPresentation(cupRecord, *(gCupAwardIndexTable + *(u8 *)((s8 *)gameState + 0x2950)));
    return 1;
}
