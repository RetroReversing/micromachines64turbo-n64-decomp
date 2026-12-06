s32 getCupRaceCount();
s32 beginAwardPresentation();
extern void *gameState;
extern u8 D_80108364[];

/* Awards the cup trophy when the player finishes the last race of the current cup. Returns 1 if the award was started, 0 otherwise. */ s32 tryFinalStageAward(void) {
    u8 raceIndex;
    void *playerRecord;

    playerRecord = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    raceIndex = *(u8 *)((s8 *)gameState + 0x2951);
    if (raceIndex == (getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950)) - 1)) {
        beginAwardPresentation(playerRecord, *(D_80108364 + *(u8 *)((s8 *)gameState + 0x2950)));
        return 1;
    }
    return 0;
}
