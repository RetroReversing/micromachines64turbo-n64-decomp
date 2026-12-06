/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 arcSinDegrees();                                /* extern */
extern f32 D_80025CA8;

/* Returns the arc cosine in degrees, computed as 90 minus arcSinDegrees(). */ f32 arcCosDegrees(void) {
    return D_80025CA8 - arcSinDegrees();
}
