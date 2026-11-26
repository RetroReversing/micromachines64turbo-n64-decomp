/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8007AFC0(f32, s32 *, f32, f32, f32, f32, f32, f32, f32); /* extern */
s32 guMtxF2L();

void func_8007B520(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10) {
    s32 sp30;

    do { func_8007AFC0(arg10, &sp30, arg4, arg5, arg6, arg7, arg8, arg9, arg10); } while (0);
    guMtxF2L(&sp30, arg0);
}
