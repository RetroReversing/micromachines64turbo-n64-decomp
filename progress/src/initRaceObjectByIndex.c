/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initRaceObject();
extern char gRaceObjects[];

void initRaceObjectByIndex(s32 arg0) {
    initRaceObject((arg0 * 0x270) + gRaceObjects);
}
