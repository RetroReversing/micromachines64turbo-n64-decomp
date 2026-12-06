/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gDrawListFreeHint;
extern u8 drawListCount;
extern char drawListEntries[];

void setDrawListEntry(s8 arg0, s32 arg1) {
    *(drawListEntries + ((arg1 & 0xFF) * 8)) = arg0;
    drawListCount += 1;
    gDrawListFreeHint += 1;
}
