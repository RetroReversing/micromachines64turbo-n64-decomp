/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setOwnedSlotState();
extern char slotFadeEnabled[];
extern char slotFadeObjectIds[];

void func_80030A40(s16 arg0) {
    s32 temp_a0;
    s32 temp_v0;

    if (*(slotFadeEnabled + arg0) != 0) {
        temp_a0 = *(s32 *)(slotFadeObjectIds + (arg0 * 4));
        if (temp_a0 != 0) {
            setOwnedSlotState(temp_a0, 0);
        }
        temp_v0 = (arg0 << 0x10) >> 0x10;
        *(slotFadeEnabled + temp_v0) = 0;
        *(s32 *)(slotFadeObjectIds + (temp_v0 * 4)) = 0;
    }
}
