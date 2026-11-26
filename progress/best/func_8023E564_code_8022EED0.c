/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern unsigned char D_800BCFA9;
extern unsigned char D_800BCFAA;
extern signed char D_800BD09E;
s32 func_80031B14();
extern char D_800BC6D4[];
extern u8 D_800BC805[];

void func_8023E564_code_8022EED0(void) {
    unsigned char *__base_D_800BCFA9;
    u8 *__base_D_800BC6D4;
    s32 __index_D_800BC6D4;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_4;
    s8 var_a1;
    s8 var_v0_2;
    s8 var_v0_3;

    __base_D_800BC6D4 = 0;

    do { var_a1 = 0; } while (0);
__base_D_800BCFA9 = &D_800BCFA9;
    var_v0 = 0 << 0x18;
    loop_1:
    var_v0_2 = (((var_v0 >> 0x18) == 1) && (*(D_800BC805 + ((*(&D_800BCFA9)) * 0x134)) & 1)) ? (s32) (D_800BCFAA - 1) : (s32) (D_800BCFAA ^ var_a1) - 2;
loop_6:
    var_v0_3 = var_a1 + 1;
    if (var_v0_2 >= 0) {
        temp_v1 = (*__base_D_800BCFA9) * 0x134;
        if (var_v0_2 < (s32) *(D_800BC805 + temp_v1)) {
            __index_D_800BC6D4 = (var_v0_2 * 0xF) + temp_v1;
            var_v0_4 = var_v0_2 << 0x18;
            __base_D_800BC6D4 = D_800BC6D4;
            if (*(__base_D_800BC6D4 + __index_D_800BC6D4) == 0) {
                do { func_80031B14(0); } while (0);
                D_800BD09E = 9;
                D_800BCFAA = (u8) var_v0_2;
                return;
            }
            goto block_11;
        }
        var_v0_4 = var_v0_2 << 0x18;
block_11:
        temp_a0 = var_v0_4 >> 0x18;
        do { var_v0_3 = var_a1 + 1; } while (0);
        if (temp_a0 >= 0) {
            var_v0_2 -= 2;
            if (temp_a0 >= (s32) *(D_800BC805 + ((*__base_D_800BCFA9) * 0x134))) {
                do { var_v0_3 = var_a1 + 1; } while (0);
                goto block_14;
            }
            goto loop_6;
        }
        goto block_14;
    }
block_14:
    var_a1 = var_v0_3;
    do { var_v0 = var_a1 << 0x18; } while (0);
    if (var_v0_3 >= 2) {
        return;
    }
    goto loop_1;
}
