/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 sinAngle16(s32);                                      /* extern */

s16 coss(s32 arg0) {
    return sinAngle16((arg0 + 0x4000) & 0xFFFF);
}
