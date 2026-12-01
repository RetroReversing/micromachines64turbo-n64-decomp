#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8002FAD4(s32, s32);
s16 func_8002FC9C(s32);
s16 func_800411B0(s32);
s32 func_80042154(s16, s32);
extern s32 D_800936E0;
extern s32 D_800936E8;
extern void *D_80096A0C;
extern s32 D_800AD44C;
extern s32 D_800AD450;
extern s32 D_800B2CD8;

void func_80044120(u8 arg0) {
    s16 *temp_s2;
    s16 temp_v0;
    s32 temp_s1;
    s32 var_s0;
    s32 var_s3;
    s32 flag;
    u8 *p0;
    u8 *p1;
    u8 *p2;

    if (arg0 & 0xFF) {
        func_8002FAD4(D_800AD450, D_800AD44C);
    }
    var_s3 = 2;
    if ((*(u8 *)((s8 *)D_80096A0C + 0x70)) == 7) {
        var_s3 = (*(u8 *)((s8 *)D_80096A0C + 0x6E));
    }
    { var_s0 = 0; if (var_s3 > var_s0) {
        do {
            p2 = (u8 *)&D_800B2CD8;
            flag = (arg0 & 0xFF) != 0;
            temp_v0 = func_800411B0(var_s0);
            temp_s1 = var_s0 * 2;
            temp_s2 = (s16 *)((u8 *)(temp_s1 + (int) p2));
            *temp_s2 = temp_v0;
            func_80042154(temp_v0, var_s0);
            if (flag && (var_s0 < 4)) {
                p0 = (u8 *)&D_800936E0;
                p1 = (u8 *)&D_800936E8;
                *(s16 *)((u8 *)(temp_s1 + (int) p0)) = func_8002FC9C(D_800AD44C);
                *(s16 *)((u8 *)(temp_s1 + (int) p1)) = *temp_s2;
            }
            var_s0 += 1;
        } while (var_s0 < var_s3);
    } }
}

