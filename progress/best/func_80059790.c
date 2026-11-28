/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned short D_80096C4E;
s32 func_800577C0();
extern char D_80096C4C[];

void func_80059790(void *arg0, s32 arg1) {
    
    s32 var_a2;
s32 __repair_phase_var_a2;
    s32 var_a3;
    s32 var_v0;
    register s32 temp_a0;
    s32 k_0xFA;

    if (arg1 & 0xFF) {
        temp_a0 = (D_80096C4E + 4) % 96;
        D_80096C4E = temp_a0;
        if ((u16) D_80096C4E >= 0x31U) {
            var_v0 = 0xFA - temp_a0;
        } else {
            var_v0 = D_80096C4E + 0x9A;
        }
        k_0xFA = 0xfa;
        var_a3 = var_v0 & 0xFF;
        var_v0 = var_a3;
        var_a2 = var_a3;
      func_800577C0(arg0, var_v0, var_a2, var_a3, k_0xFA, 0xfa);
    } else {
        var_v0 = 0x40;
        __repair_phase_var_a2 = 0x40;
        var_a3 = 0x40;
      func_800577C0(arg0, var_v0, 0x40, var_a3, 0xfa, 0xfa);
    }
}
