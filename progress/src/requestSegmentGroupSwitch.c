/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 currentGroupSlot;
extern s8 D_8009399D;
extern s8 D_8009399E;
extern s8 D_8009399F;
extern s16 D_800AD3F0;

/* Sets the segment-switch flags, but only when a current group slot is already in use. */ void requestSegmentGroupSwitch(void) {
    if (currentGroupSlot != 0) {
        D_8009399D = 1;
        D_8009399E = 1;
        D_800AD3F0 = 0;
        D_8009399F = 1;
    }
}
