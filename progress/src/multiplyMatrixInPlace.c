/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 multiplyMatrix3x3Fixed();

s32 multiplyMatrixInPlace(s32 arg0, s32 arg1) {
    multiplyMatrix3x3Fixed(arg0, arg1, arg0);
    return arg0;
}
