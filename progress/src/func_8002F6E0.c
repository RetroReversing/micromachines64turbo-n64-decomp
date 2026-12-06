/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 raceMode;
extern s32 racersFinished;
extern s32 raceObjectCount;
extern s32 D_800AD1A4;
extern s32 gActiveRacerCount;
extern s32 racerSlotCount;

void func_8002F6E0(void) {
    s32 var_v0;

    if (raceMode == 1) {
      s32 var_v0_1;
        var_v0_1 = raceObjectCount;
      racerSlotCount = var_v0_1;
    } else {
      s32 var_v0_2;
        var_v0_2 = racersFinished;
      racerSlotCount = var_v0_2;
    }
    
    gActiveRacerCount = racerSlotCount;
    D_800AD1A4 = racersFinished;
}
