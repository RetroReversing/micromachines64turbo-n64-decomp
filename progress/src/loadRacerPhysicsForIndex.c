/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadRacerPhysicsParams();
extern char gRaceObjects[];

/* Loads the physics parameters for racer racerIndex from the gRaceObjects array, whose records are 0x270 bytes each. */ void loadRacerPhysicsForIndex(s32 racerIndex) {
    loadRacerPhysicsParams((racerIndex * 0x270) + gRaceObjects);
}
