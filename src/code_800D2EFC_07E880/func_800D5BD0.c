#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FCDC();
s32 func_80040194();
s32 func_80054824();
s32 func_8005FE90();
s32 func_800D4FB0();
s32 func_800D5600();
s32 func_800D610C();
extern s32 D_80093274;
extern s32 D_800BE1F0;
extern char D_802081A8[];
int abs(int);

void func_800D5BD0(void *arg0) {
    char sp18[0x28];
    s16 var_s2;
    s16 var_s4;
    s32 var_s1;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    void *temp_a0;

    func_800D4FB0(arg0, sp18, 1, 1);
    var_s1 = 0;
    var_s2 = 0;
    if (D_80093274 > 0) {
        do {
            temp_a0 = (var_s2 * 0x270) + D_802081A8;
            if (*(u16 *)((s8 *)temp_a0 + 0x12E) == 0) {
                var_s1 = 0;
                if (*(u16 *)((s8 *)temp_a0 + 0x160) == 0) {
                    var_v0_3 = abs(*(s32 *)((s8 *)temp_a0 + 0) - *(s32 *)((s8 *)arg0 + 0));
                    if (var_v0_3 < 0x3200) {
                        var_v0_4 = abs(*(s32 *)((s8 *)temp_a0 + 4) - *(s32 *)((s8 *)arg0 + 4));
                        if (var_v0_4 < 0x3200) {
                            var_v0_5 = abs(*(s32 *)((s8 *)temp_a0 + 8) - *(s32 *)((s8 *)arg0 + 8));
                            if (var_v0_5 < 0x1400) {
                                var_s1 = 1;
                                var_s4 = var_s2;
                            }
                        }
                    }
                }
                if (*(u16 *)((s8 *)arg0 + 0x4C) == var_s2) {
                    if ((var_s1 & 0xFF) == 0) {
                        *(u8 *)((s8 *)arg0 + 0x50) = 1;
                    } else {
                        { s32 flag = *(u8 *)((s8 *)arg0 + 0x50) != 0; var_s1 &= -flag; }
                    }
                }
            }
            if ((var_s1 & 0xFF) != 0) {
                func_8002FCDC(0x13, 0, 0x80, (arg0 + 0x10));
                func_8005FE90(*(s32 *)((s8 *)arg0 + 0x10), *(s32 *)((s8 *)arg0 + 0x10), *(s32 *)((s8 *)arg0 + 0x10), 0xC8, 6);
                func_800D610C((arg0 + 0x10));
                func_80054824((var_s4 * 0x270) + D_802081A8, 1);
                func_80040194((arg0 + 0x10));
                func_800D5600(arg0);
                D_800BE1F0 -= 1;
            }
            var_s2 += 1;
        } while ((var_s2 < D_80093274) & !(var_s1 & 0xFF));
    }
}

