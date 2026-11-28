/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80093278;

s32 func_800473BC(s16 arg0) {
    s32 ret;
    __typeof__(D_80093278) mode;
    s32 var_v0;

    if ((D_80093278 == 0x47) && ((u32) ((unsigned short)(arg0 - 0x26)) < 2U)) {
        return 0;
    }
    do { do { var_v0 = 1;
    do { do { mode = D_80093278; } while (0); } while (0);
    if (mode != 0x3F) {
        ret = var_v0;
    } else {
        var_v0 = arg0 != 0x1F;
        ret = var_v0;
    } } while (0); } while (0);
    return ret;
}
