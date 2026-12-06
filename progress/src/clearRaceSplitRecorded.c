/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 raceSplitRecorded;

/* Clears the flag that marks a race split as already recorded. */ void clearRaceSplitRecorded(void) {
    raceSplitRecorded = 0;
}
