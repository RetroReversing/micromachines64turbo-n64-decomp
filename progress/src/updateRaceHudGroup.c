/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 raceHudPage;
extern s8 hudFoundGroup;
extern u8 hudGroupIndex;
extern u8 hudGroupFrameA;
extern u8 hudGroupFrameB;
extern char hudGroupTableA[];
extern char hudGroupTableB[];

/* Sets the HUD group from raceHudPage (hudFoundGroup = page / 10) and loads the two frame bytes for the current group from the group tables. */ void updateRaceHudGroup(void) {
    s32 tableOffset;

    tableOffset = hudGroupIndex * 2;
    hudGroupFrameA = *(hudGroupTableA + tableOffset);
    hudGroupFrameB = *(hudGroupTableB + tableOffset);
    hudFoundGroup = raceHudPage / 10;
}
