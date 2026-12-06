/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern u8 cheatPending3;
extern s16 slotAssetIds;

s32 func_800F55B8_code_800F4F08(void) {
    s32 temp_v1;

    temp_v1 = slotAssetIds * 8;
    if (cheatPending3 == 0) {
        return temp_v1 & 0xFF;
    }
    return (temp_v1 | 1) & 0xFF;
}
