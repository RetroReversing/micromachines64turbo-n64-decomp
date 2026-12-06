/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 __osActiveQueue;

/* Returns the libultra active-thread queue head used by the remote debugger. */ s32 getActiveThreadQueue(void) {
    return __osActiveQueue;
}
