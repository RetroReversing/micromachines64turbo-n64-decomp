/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sumGroupSlots();
s32 findHudEntry();
extern char gHudEntryTableNormal[];
extern char D_801083EC[];

s32 func_800E8F80(void) {
    return *(s32 *)(D_801083EC + ((findHudEntry(*(gHudEntryTableNormal + (sumGroupSlots() & 0xFF))) & 0xFF) * 0x14));
}
