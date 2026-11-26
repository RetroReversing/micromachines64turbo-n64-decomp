/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80030A40();
extern s8 D_800939A0;
extern s8 D_800939A2;
extern char D_800AD220[];

void func_800307D8(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        if (*(D_800AD220 + var_s0) != 0) {
            D_800939A0 = 1;
            D_800939A2 = 1;
            var_s0 += 1;
        } else {
            func_80030A40(var_s0);
            var_s0 += 1;
        }
    } while (var_s0 < 0x18);
}
