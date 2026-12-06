/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 multiplyMatrixInPlace();
extern char transformSlots[];

void updateTransformSlot(s32 arg0) {
    multiplyMatrixInPlace((arg0 * 0x54) + transformSlots);
}
