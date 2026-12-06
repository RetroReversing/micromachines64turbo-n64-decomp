/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char sfxFrameTimers[];
extern char sfxRepeatsLeft[];

void func_80066444(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    do {
        temp_v0 = var_v1 & 0xFF;
        *(sfxFrameTimers + temp_v0) = 0;
        *(sfxRepeatsLeft + temp_v0) = 0;
        var_v1 += 1;
    } while ((u32) (var_v1 & 0xFF) < 8U);
}
