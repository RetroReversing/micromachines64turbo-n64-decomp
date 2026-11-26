/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern unsigned char D_800BCFA9;
extern signed char D_800BD09E;
extern signed char D_800BCFAA;
s32 func_80031B14();
extern char D_800BC6D4[];
extern char D_800BC805[];

void func_8023E6F0_code_8022EED0(s32 arg0) {
    signed char *__base_D_800BCFAA;
    unsigned char *__base_D_800BCFA9;
    u8 *__base_D_800BC805;
    s32 __index_D_800BC805;
    u8 *__base_D_800BC6D4;
    s32 __index_D_800BC6D4;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0_3;
    s32 var_a3;
    s8 var_v0;
    s8 var_v0_2;

    __base_D_800BC805 = 0;

    __base_D_800BC6D4 = 0;

    if (!(arg0 & 0xFF)) {
        func_80031B14(0);
    }
    var_a3 = 0;
__base_D_800BCFAA = &D_800BCFAA;
    for (;;) {
        var_v0 = ((*__base_D_800BCFAA) ^ var_a3) + 2;
loop_4:
        var_v0_2 = var_a3 + 1;
        if (var_v0 >= 0) {
            __base_D_800BCFA9 = &D_800BCFA9;
            temp_v1 = (*__base_D_800BCFA9) * 0x134;
            if (var_v0 < (s32) *(D_800BC805 + temp_v1)) {
                var_v0_3 = var_v0 << 0x18;
                __base_D_800BC6D4 = D_800BC6D4;
                __index_D_800BC6D4 = (var_v0 * 0xF) + temp_v1;
                if (*(__base_D_800BC6D4 + __index_D_800BC6D4) == 0) {
                    D_800BD09E = 9;
                    (*__base_D_800BCFAA) = var_v0;
                    return;
                }
                goto block_9;
            }
            var_v0_3 = var_v0 << 0x18;
block_9:
            temp_a0 = var_v0_3 >> 0x18;
            var_v0_2 = var_a3 + 1;
            if (temp_a0 >= 0) {
                var_v0 += 2;
                __index_D_800BC805 = (*__base_D_800BCFA9) * 0x134;
                __base_D_800BC805 = D_800BC805;
                if (temp_a0 >= (s32) *(__base_D_800BC805 + __index_D_800BC805)) {
                    var_v0_2 = var_a3 + 1;
                    goto block_12;
                }
                do { goto loop_4; } while (0);
            }
            goto block_12;
        }
block_12:
        var_a3 = var_v0_2;
        if (var_v0_2 >= 2) {
            D_800BD09E = 0xE;
            return;
        }
        continue;
        break;
    }
}
