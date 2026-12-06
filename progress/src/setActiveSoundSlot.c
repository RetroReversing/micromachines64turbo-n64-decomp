/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 activeSoundSlot;

/* Stores the sound slot index in activeSoundSlot (the low byte of slot). */ void setActiveSoundSlot(s32 slot) {
    activeSoundSlot = slot & 0xFF;
}
