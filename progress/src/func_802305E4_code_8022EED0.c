/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_80034CAC();
s32 callPakAndCheck();

void func_802305E4_code_8022EED0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;

    if (callPakAndCheck(arg0, arg1, arg2, &sp10) & 0xFF) {
        func_80034CAC(arg2, sp10);
    }
}
