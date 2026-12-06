/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Three-way compare of two floats: returns 1 if a < b, -1 if a > b, and 0 if equal. */ s32 compareFloatValues(f32 *a, f32 *b) {
    f32 valueB;
    f32 valueA;
    s32 result;

    valueA = *a;
    valueB = *b;
    if (valueA < valueB) {
        return 1;
    }
    result = -1;
    if (!(valueB < valueA)) {
        result = 0;
    }
    return result;
}
