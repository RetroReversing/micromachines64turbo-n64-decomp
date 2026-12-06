/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 countOwnedSlots(s32);                             /* extern */
extern s8 D_80093442;
extern s32 trackedSlotObject;

s32 func_80031994(void) {
    if (D_80093442 == 0) {
    if (trackedSlotObject != 0)
    {
    return countOwnedSlots(trackedSlotObject) == 0;
    }
    return 1;
    }
    return 0;
}
