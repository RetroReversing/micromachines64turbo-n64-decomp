/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80088BC8(s8 *);                            /* extern */

s32 func_800883D8(s32 arg0) {
    struct {
        s8 f10;
        s32 f14;
    } __repair_frame;

    __repair_frame.f14 = arg0;
    __repair_frame.f10 = 1;
    return func_80088BC8(&__repair_frame);
}
