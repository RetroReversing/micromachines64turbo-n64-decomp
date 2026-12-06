/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 placementSettled;

/* Marks the race placement as settled by setting placementSettled to 1. */ void setPlacementSettled(void) {
    placementSettled = 1;
}
