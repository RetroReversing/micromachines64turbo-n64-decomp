#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14(s32);
s32 func_8023E4E8_code_8022EED0(void);
extern u8 D_800BC6D4[];
extern u8 D_800BC805[];
extern s8 D_800BCFA9;
extern u8 D_800BCFAA;
extern s8 D_800BD09E;

void func_8023E92C_code_8022EED0(s32 arg0, s8 arg1) {
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_web;
    char temp_v0_32;
    s8 var_v0_2;
    int temp;
    int temp2;

    arg1 = 0;
    if ((D_800BCFAA & 1) == 0) {
        for (;;) {
            temp = D_800BCFAA | 1;
            var_v0_web = temp + arg1;
            var_v0 = var_v0_web;
            if (var_v0_web < 0) {
                var_v0 = var_v0_web + 0xF;
            }
            temp_v0_32 = var_v0_web - ((var_v0 >>= 4) * 0x10);
            arg0 = (s8)temp_v0_32;
            var_v0_web = (*(u8 *)((s8 *)&D_800BCFA9 + 0)); temp_v1_2 = var_v0_web * 0x134;
            if (arg0 < (s32) *(D_800BC805 + temp_v1_2)) {
                s32 var_v0_web_a1;
                var_v0_web_a1 = (arg0 * 0xF); temp2 = var_v0_web_a1 + temp_v1_2;
                if (*(D_800BC6D4 + temp2) == 0) {
                    func_80031B14(0);
                    (*(s8 *)((s8 *)&D_800BCFA9 + 0xF5)) = 9;
                    do { do { (*(s8 *)((s8 *)&D_800BCFA9 + 1)) = temp_v0_32; } while (0); } while (0);
                    return;
                }
                var_v0_2 = arg1 + 2;
                goto block_8;
            }
            var_v0_2 = arg1 + 2;
block_8:
            arg1 = var_v0_2;
            if (var_v0_2 >= 0x10) {

            } else {
                continue;
            }
            break;
        }
    }
    if (func_8023E4E8_code_8022EED0() & 0xFF) {
        D_800BD09E = 0xA;
    }
}

