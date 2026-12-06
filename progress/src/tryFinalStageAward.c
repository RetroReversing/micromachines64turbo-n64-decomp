s32 getCupRaceCount();
s32 beginAwardPresentation();
extern void *gameState;
extern u8 D_80108364[];

s32 tryFinalStageAward(void) {
    u8 temp_s0;
    void *temp_s1;

    temp_s1 = (*(u8 *)((s8 *)gameState + 0x2953) * 0x510) + 0xA8 + gameState;
    temp_s0 = *(u8 *)((s8 *)gameState + 0x2951);
    if (temp_s0 == (getCupRaceCount(*(u8 *)((s8 *)gameState + 0x2950)) - 1)) {
        beginAwardPresentation(temp_s1, *(D_80108364 + *(u8 *)((s8 *)gameState + 0x2950)));
        return 1;
    }
    return 0;
}
