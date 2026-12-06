/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadRacerPhysicsParams();
extern char raceObjects[];

void func_8003D7D4(s32 arg0) {
    loadRacerPhysicsParams((arg0 * 0x270) + raceObjects);
}
