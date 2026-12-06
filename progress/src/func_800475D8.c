/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */
s32 func_800495C0(s32);                             /* extern */
extern s32 gHeadingAngle;
extern s32 gElevationAngle;
extern s32 D_800B2FEC;
extern s32 D_800B2FF0;

void func_800475D8(void) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = func_800495C0(0x400 - gElevationAngle);
    temp_s0 = fixedSin12(gHeadingAngle);
    temp_v1 = fixedCos12(gHeadingAngle);
    D_800B2FEC = (s32) (-temp_s1 * temp_s0) / 4096;
    D_800B2FF0 = (s32) (temp_s1 * temp_v1) / 4096;
}
