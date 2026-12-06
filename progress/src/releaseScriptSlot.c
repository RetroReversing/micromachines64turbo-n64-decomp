/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sequenceState;
extern s32 activeScriptCount;
extern char scriptSlotActive[];
extern s32 settleTarget;

void releaseScriptSlot(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0 * 0x18;
    if (*(scriptSlotActive + temp_v1) != 0) {
        *(scriptSlotActive + temp_v1) = 0;
        temp_v0 = activeScriptCount - 1;
        activeScriptCount = temp_v0;
        if (temp_v0 == 0) {
            sequenceState = 0;
            settleTarget = 0;
        }
    }
}
