/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Squares a value and scales the result down by 8 bits, for fixed-point 8.8 math. */ s32 squareFixed8(s32 value) {
    return (s32) (value * value) >> 8;
}
