/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80100AB4[];

/* Looks up a byte from the menu table at D_80100AB4 for the given selection index (inferred from menu callers). */ u8 getMenuSelectionLimit(s32 index) {
    return *(D_80100AB4 + index);
}
