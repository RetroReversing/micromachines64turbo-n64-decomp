/* adapted from similar verified C in tryFinalStageAward (matched), with its names changed by decompdecomp */
s32 getCupRaceCount();
s32 beginAwardPresentation();
extern void *gameState;
extern u8 cupAwardTypeAlt[];

/* Same check as tryFinalStageAward, but awards from cupAwardTypeAlt. Used by the game mode 2 award path. */ s32 tryFinalStageAwardAlt(void) {
    u8 raceIndex;
    void *playerRecord;

    playerRecord = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    raceIndex = *(u8 *)((s8 *)gameState + 0x2951);
    if (raceIndex == (getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950)) - 1)) {
        beginAwardPresentation(playerRecord, *(cupAwardTypeAlt + *(u8 *)((s8 *)gameState + 0x2950)));
        return 1;
    }
    return 0;
}
