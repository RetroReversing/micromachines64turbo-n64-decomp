/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char racerBufferDirty[];

void func_800442FC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = arg0 * 0xC;
    *(racerBufferDirty + temp_v0) = 1 - *(racerBufferDirty + temp_v0);
}
