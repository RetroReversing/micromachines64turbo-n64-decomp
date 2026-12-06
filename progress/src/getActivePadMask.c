/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 contConnectedMask;

/* Returns the bitmask of controller slots that are currently connected (contConnectedMask). */ u8 getActivePadMask(void) {
    return contConnectedMask;
}
