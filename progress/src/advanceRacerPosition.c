s32 fixedSin12(s32);
s32 fixedCos12(s32);
s32 updateRacerSegment();
void func_80051B3C(void);
void func_80051B60(s32 *);
void func_80051BC4(s32 *);
extern u16 D_80095CC0;
extern u16 racerHeading;
extern s32 racerX;
extern s32 racerZ;
extern s32 D_800B84F0;
extern s32 D_800B84F4;

/* Advances the racer one step along its heading each frame. Frames are counted in D_80095CC0; the run ends after 20 frames or when the segment check fails. Otherwise the Z and X positions (and their shadow copies) move by the sine and cosine step, and a value that drops to zero or below calls its bound handler. */
void advanceRacerPosition(void) {
    s32 *axisPtr;
    s32 headingStep, newRacerZ, newZ2, newRacerX, newX2;
    u16 frameCount;

    frameCount = D_80095CC0 + 1;
    D_80095CC0 = frameCount;
    if (((s16) frameCount >= 0x14) || !(updateRacerSegment() & 0xFF)) {
        func_80051B3C();
        return;
    }
    headingStep = fixedSin12(racerHeading) >> 4;
    axisPtr = &racerZ;
    newRacerZ = headingStep + *axisPtr;
    *axisPtr = newRacerZ;
    if (newRacerZ <= 0) { func_80051BC4(axisPtr); }
    axisPtr = &D_800B84F4;
    newZ2 = headingStep + *axisPtr;
    *axisPtr = newZ2;
    if (newZ2 <= 0) { func_80051BC4(axisPtr); }
    headingStep = fixedCos12(racerHeading) >> 4;
    axisPtr = &racerX;
    newRacerX = headingStep + *axisPtr;
    *axisPtr = newRacerX;
    if (newRacerX <= 0) { func_80051B60(axisPtr); }
    axisPtr = &D_800B84F0;
    newX2 = headingStep + *axisPtr;
    *axisPtr = newX2;
    if (newX2 <= 0) { func_80051B60(axisPtr); }
}
