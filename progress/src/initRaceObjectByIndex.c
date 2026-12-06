/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initRaceObject();
extern char raceObjects[];

/* Initializes raceObjects[index] by calling initRaceObject on it. */ void initRaceObjectByIndex(s32 index) {
    initRaceObject((index * 0x270) + raceObjects);
}
