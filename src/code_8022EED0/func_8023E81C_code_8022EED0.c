#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80031B14(s32);
extern u8 D_800BC6D4[];
extern u8 D_800BC805[];
extern s8 D_800BCFA9;
extern u8 D_800BCFAA;

void func_8023E81C_code_8022EED0(void) {
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v0_web;
    char temp_v0;
    s32 narrow;
    s8 var_a1;
    s8 var_v0_2;
    int temp;
    int temp2;

    var_a1 = 0;
    if (D_800BCFAA & 1) {
        for (;;) {
            temp = D_800BCFAA & 0xFE;
            var_v0_web = temp + var_a1;
            var_v0 = var_v0_web;
            if (var_v0_web < 0) {
                var_v0 = var_v0_web + 0xF;
            }
            temp_v0 = var_v0_web - ((var_v0 >>= 4) * 0x10);
            narrow = (s8)temp_v0;
            var_v0_web = (*(u8 *)((s8 *)&D_800BCFA9 + 0)); temp_v1_2 = var_v0_web * 0x134;
            if (narrow < (s32) *(D_800BC805 + temp_v1_2)) {
                s32 var_v0_web_a1;
                var_v0_web_a1 = (narrow * 0xF); temp2 = var_v0_web_a1 + temp_v1_2;
                if (*(D_800BC6D4 + temp2) == 0) {
                    func_80031B14(0);
                    (*(s8 *)((s8 *)&D_800BCFA9 + 0xF5)) = 9;
                    do { do { (*(s8 *)((s8 *)&D_800BCFA9 + 1)) = temp_v0; } while (0); } while (0);
                    return;
                }
                var_v0_2 = var_a1 + 2;
                goto block_8;
            }
            var_v0_2 = var_a1 + 2;
block_8:
            var_a1 = var_v0_2;
            if (var_v0_2 >= 0x10) {

            } else {
                continue;
            }
            break;
        }
    }
}

