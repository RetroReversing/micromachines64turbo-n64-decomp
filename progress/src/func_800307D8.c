/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 releaseSlotFade(s16 arg0);
extern s8 slotFadeActive;
extern s8 slotFadeReverse;
extern u8 slotFadeEnabled[];

void func_800307D8(void) {
    s32 i;

    for (i = 0; i < 0x18; i++) {
        if (slotFadeEnabled[i] != 0) {
            slotFadeActive = 1;
            slotFadeReverse = 1;
        } else {
            releaseSlotFade(i);
        }
    }
}
