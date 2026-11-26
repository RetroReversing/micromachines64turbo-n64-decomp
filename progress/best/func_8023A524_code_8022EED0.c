/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_80031B14();
s32 func_8023A400_code_8022EED0();
extern char D_800BC418[];
extern struct { u8 value; } D_800BC427;
extern char D_80247AE4[];

s32 func_8023A524_code_8022EED0(s32 arg0) {
    s32 var_a0;
    u8 temp_v0;

    if (arg0 != 0x26) {
        if (arg0 == 0x27) {
            if (!(func_8023A400_code_8022EED0() & 0xFF)) {
                func_80031B14(6);
                return 1;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 0;
        }
        var_a0 = 7;
        if (D_800BC427.value != 8) {
            temp_v0 = D_800BC427.value;
            D_800BC427.value = temp_v0 + 1;
            *(D_800BC418 + (temp_v0 & 0xFF)) = *(D_80247AE4 + arg0);
            goto block_8;
        }
        goto block_9;
    }
    var_a0 = 7;
    if (D_800BC427.value != 0) {
        D_800BC427.value -= 1;
block_8:
        *(D_800BC418 + D_800BC427.value) = 0;
        var_a0 = 6;
    }
block_9:
    func_80031B14(var_a0, arg0);
    return 0;
}
