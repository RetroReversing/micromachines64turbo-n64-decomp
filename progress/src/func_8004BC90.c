/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 lightBiasX;
extern s32 lightBiasY;
extern s32 lightBiasZ;

void func_8004BC90(s32 arg0, s32 arg1, s32 arg2) {
    lightBiasX = arg0 * 0x10;
    lightBiasY = arg1 * 0x10;
    lightBiasZ = arg2 * 0x10;
}
