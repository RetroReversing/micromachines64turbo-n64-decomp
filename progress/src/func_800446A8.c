/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 bzero();
s32 dmaRomToRam();
s32 osInvalDCache();
s32 osInvalICache();
extern char gHeapBase[];
extern char lastPadPressedBits[];
extern char D_80228888[];
extern char raceEntryOrder[];
extern char gBaseOverlayRam[];
extern char D_B00B7440[];
extern char gBaseOverlayRom[];
extern s32 drawPlayerSelectRows;
extern s32 func_80227A24_code_80222D60;

void func_800446A8(void) {
    s32 *__base_func_80227A24_code_80222D60;
    char *__base_D_80228888;
    s32 *temp;
    __base_func_80227A24_code_80222D60 = &func_80227A24_code_80222D60;
    temp = __base_func_80227A24_code_80222D60 + 0x241;
    osInvalICache(&drawPlayerSelectRows, (s32) temp - (s32) &drawPlayerSelectRows);
    __base_D_80228888 = D_80228888;
    osInvalDCache(lastPadPressedBits, (s32) __base_D_80228888 - (s32) &lastPadPressedBits);
    dmaRomToRam(D_B00B7440, gHeapBase, (s32) gBaseOverlayRom - (s32) &D_B00B7440);
    bzero(raceEntryOrder, (s32) gBaseOverlayRam - (s32) &raceEntryOrder);
}

