#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern s32 func_80087C70(s32, s32);
extern f32 D_80025E0C;
extern f64 D_80025E10;
extern u8 D_800939A0;
extern u8 D_800939A2;
extern u8 D_800AD220[];
extern s16 D_800AD270[];
extern s32 D_800AD300[];
extern u16 D_800AD3F8;
extern s32 D_800AD400;

void func_800308C0(void) {
    f32 temp_fs0;
    f32 var_fv0;
    s32 temp_a0;
    s32 var_s0;
    s16 *p270;
    s32 *p300;
    f64 temp_fs1;

    var_s0 = 0;
    if (D_800939A0 != 0) {
        D_800AD400 += 1;
        temp_fs0 = (f32) D_800AD400 / D_80025E0C;
        p270 = D_800AD270;
        p300 = D_800AD300;
        temp_fs1 = D_80025E10;
        do {
            if (*(D_800AD220 + var_s0) == 0) {
                var_s0 += 1;
            } else {
                s16 temp_fv1;
                if (D_800939A2 != 0) {
                    D_800AD3F8 = 0;
                    temp_fv1 = p270[var_s0];
                    var_fv0 = temp_fv1 - (temp_fs0 * temp_fv1);
                } else {
                    D_800AD3F8 = (u16)p270[var_s0];
                    var_fv0 = temp_fs0 * (f32)p270[var_s0];
                }
                temp_a0 = p300[var_s0];
                func_80087C70(temp_a0, (s32)((f64)var_fv0 / temp_fs1));
                var_s0 += 1;
            }
        } while (var_s0 < 0x18);
        if (D_800AD400 == 0xA) {
            D_800AD400 = 0;
            D_800939A0 = 0;
        }
    }
}

