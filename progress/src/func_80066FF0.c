/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fixedSin12(s32);                             /* extern */
s32 fixedCos12(s32);                             /* extern */
extern f32 D_80027190;
extern f64 D_80027198;
extern s32 gHeadingAngle;
extern f32 D_800BD408;
extern f32 D_800BD40C;

void func_80066FF0(void) {
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;

    temp_fs0 = -((f32) (fixedSin12(gHeadingAngle) * 0x10) / (temp_fs1 = D_80027190));
    temp_fv0 = (f32) (fixedCos12(gHeadingAngle) * 0x10) / temp_fs1;
    D_800BD408 = (f32) ((f64) temp_fs0 / D_80027198);
    D_800BD40C = (f32) ((f64) temp_fv0 / D_80027198);
}
