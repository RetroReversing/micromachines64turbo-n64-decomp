void splitRaceHudPage(s8 *, s8 *);
typedef struct {
    u8 f00;
    u8 pad01[3];
    u8 f04;
    u8 pad05[3];
    s16 f08;
    u8 pad0A[4];
    s16 f0E;
    u8 pad10[4];
    u8 f14;
    u8 pad15;
    u8 f16;
    u8 pad17[8];
    u8 f1F;
    u8 pad20[4];
    u8 f24;
    u8 pad25;
    s16 f26;
    s16 f28;
    s16 f2A;
} HudRec;
extern s8 D_800BD120;
extern HudRec hudRecords[];
extern s8 D_800BD290;
extern s8 swayTaskRequested;

/* Splits the race HUD page state, then resets all eight HUD records to their default values and clears the pending flag. */ void resetRaceHudRecords(void) {
    u8 recIdx;

    splitRaceHudPage(&D_800BD290, &D_800BD120);
    for (recIdx = 0; recIdx < 8; recIdx++) {
        hudRecords[recIdx].f00 = 0;
        hudRecords[recIdx].f04 = 0;
        hudRecords[recIdx].f08 = 0;
        hudRecords[recIdx].f0E = 0;
        hudRecords[recIdx].f14 = 0;
        hudRecords[recIdx].f16 = 0;
        hudRecords[recIdx].f1F = 0;
        hudRecords[recIdx].f24 = 0;
        hudRecords[recIdx].f26 = 1;
        hudRecords[recIdx].f28 = 0;
        hudRecords[recIdx].f2A = 0;
    }
    swayTaskRequested = 0;
}
