/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 dmaHeapCursor;

/* Returns the current position of the DMA heap cursor. */ s32 getDmaHeapCursor(void) {
    return dmaHeapCursor;
}
