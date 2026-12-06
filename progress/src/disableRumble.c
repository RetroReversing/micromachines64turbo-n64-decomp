/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 rumbleDisabled;

/* Turns rumble off by setting rumbleDisabled to 1. */ /* Turns rumble off for the rest of the session by setting rumbleDisabled. */ void disableRumble(void) {
    rumbleDisabled = 1;
}
