/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern u8 *D_80257B10;

s32 func_80237884_code_8022EED0(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_80257B10 != NULL) {
        var_v0 = *D_80257B10 == 4;
    }
    return var_v0;
}
