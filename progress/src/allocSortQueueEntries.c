/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 gSortQueueUsed;
extern char gSortQueuePool[];

void *allocSortQueueEntries(s32 arg0) {
    char *__base_D_801241E0;
    s32 temp_a1;

    temp_a1 = gSortQueueUsed * 0x10;
    __base_D_801241E0 = gSortQueuePool;
    gSortQueueUsed += arg0;
    return temp_a1 + __base_D_801241E0;
}
