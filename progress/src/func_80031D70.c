/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern s32 gAssetSlotCount;
extern char gAssetSlots[];

void func_80031D70(void) {
    s32 var_v1;

    gAssetSlotCount = 0;
    var_v1 = 0;
    do {
        *(s32 *)((var_v1 * 4) + gAssetSlots) = 0;
        var_v1 += 1;
    } while (var_v1 < 0x1E);
}
