/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
s32 func_80235918_code_8022EED0();
s32 func_802361A8_code_8022EED0();
extern char D_802477F4[];
extern char D_80257B0C[];
extern char D_80257B10[];
extern char D_80257B14[];
extern char D_80257B18[];
extern char D_80257B1C[];
extern char D_80257B22[];
extern char D_80257CD0[];
extern char D_80257E10[];
extern u8 D_8025A5E8;

void func_80236380_code_8022EED0(s32 arg0, s32 arg1) {
    s16 temp_v0;
    s32 temp_v0_2;
    s16 var_s1;
    
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;

    if (!(arg1 & 0xFF)) {
        var_s1 = 0;
        if (D_8025A5E8 != 0) {
            temp_s0 = arg0 & 0xFF;
            do {
                func_80235918_code_8022EED0(temp_s0, var_s1 & 0xFF);
                temp_a0 = var_s1 * 0x3C;
                *(D_80257B14 + temp_a0) = 0;
                *(s32 *)(D_80257B18 + temp_a0) = 0;
                *(u16 *)(D_80257B1C + temp_a0) = var_s1 * 0xA;
                *(D_80257B22 + temp_a0) = 0;
                *(s32 *)(D_80257B0C + temp_a0) = (temp_s0 * 8) + D_802477F4;
                *(s32 *)(D_80257B10 + temp_a0) = (var_s1 * 0x28) + D_80257E10;
                temp_v0 = var_s1 + 1;
                var_s1 = temp_v0;
            } while (temp_v0 != D_8025A5E8);
        }
    } else {
        var_s1 = 0;
        if (D_8025A5E8 != 0) {
            temp_s2 = arg0 & 0xFF;
            var_s0 = 0 & 0xFF;
            do {
                func_80235918_code_8022EED0(temp_s2, var_s0);
                func_802361A8_code_8022EED0(var_s0, temp_s2);
                temp_a0_2 = var_s1 * 0x3C;
                *(D_80257B14 + temp_a0_2) = 0;
                *(s32 *)(D_80257B18 + temp_a0_2) = 0;
                *(u16 *)(D_80257B1C + temp_a0_2) = (D_8025A5E8 - var_s1) * 0xA;
                *(D_80257B22 + temp_a0_2) = 1;
                *(s32 *)(D_80257B0C + temp_a0_2) = (temp_s2 * 8) + D_802477F4;
                *(s32 *)(D_80257B10 + temp_a0_2) = (var_s1 * 0x28) + D_80257CD0;
                temp_v0_2 = var_s1 + 1;
                var_s1 = temp_v0_2;
                temp_v0_2 = var_s1;
                var_s0 = var_s1 & 0xFF;
            } while (temp_v0_2 != D_8025A5E8);
        }
    }
}
