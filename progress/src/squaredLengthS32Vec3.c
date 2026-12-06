/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the squared length of the integer vector (x, y, z). */ s32 squaredLengthS32Vec3(s32 x, s32 y, s32 z) {
    return (x * x) + (y * y) + (z * z);
}
