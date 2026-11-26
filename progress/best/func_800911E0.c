/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osVirtualToPhysical(s32);                             /* extern */
s32 func_80091280();                                /* extern */
extern u8 D_8009ABF0;
extern s32 D_A4500000;

s32 func_800911E0(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_v0;

    var_s0 = arg0;
    if (D_8009ABF0 != 0) {
        var_s0 -= 0x2000;
    }
    do { if (((arg0 + arg1) & 0x3FFF) == 0x2000) {
        D_8009ABF0 = 1;
    } else {
        D_8009ABF0 = 0;
    } } while (0);
    var_v0 = 0;
    var_v0 = -1;
    if (func_80091280() == 0) {
        
        D_A4500000 = osVirtualToPhysical(var_s0);
        *(volatile s32 *)0xA4500004 = arg1;
    }
    return var_v0;
}
