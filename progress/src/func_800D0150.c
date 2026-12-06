/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char racerSlotEntries[];

s32 func_800D0150(s32 arg0) {
    return *(racerSlotEntries + ((arg0 ^ 1) * 0x270)) != 0;
}
