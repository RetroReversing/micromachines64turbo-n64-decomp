/* adapted from similar verified C in updateSlotFades in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 releaseSlotFade(s16 arg0);
extern s8 slotFadeActive;
extern s8 slotFadeReverse;
extern u8 slotFadeEnabled[];

void func_8003084C(void) {
    s32 i;

    for (i = 0; i < 0x18; i++) {
        if (slotFadeEnabled[i] != 0) {
            slotFadeActive = 1;
            slotFadeReverse = 0;
        } else {
            releaseSlotFade((s16) i);
        }
    }
}
