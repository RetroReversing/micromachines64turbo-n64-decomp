#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
inline static u16 __repair_inline(u16 a) { return a; }
inline static u16 inline_fn(u16 *arg0) { return *arg0; }

extern u16 D_800B2830;
extern u16 D_800B2832;
extern u16 D_800B2CB8;
extern u16 D_800B2CBA;

void func_80040C44(void) {
    s32 temp_a3;
    u16 *temp_a2;
    s32 var_t1;
    u16 *temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 *temp2;
    u16 *temp2b;
    int temp3;
    int temp3b;
    int temp4;
    int temp4b;
    int temp;
    int tempb;

    var_t1 = 0;
    do {
        temp_a3 = var_t1;
        temp_v1 = temp_a3 + &D_800B2830;
        *temp_v1 += 0x22;
        temp_a2 = temp_a3 + &D_800B2832;
        *temp_a2 = 0x8000;
        temp4 = (*(volatile u16 *)temp_v1) & 0x1F;
        temp_v1_2 = __repair_inline(*temp_v1);
        temp3 = (temp_v1_2) >> 9;
        temp = (temp_v1_2) >> 0xF;
        temp2 = temp_a3 + &D_800B2CB8;
        *temp2 = temp | (((temp4 << 0xB) | ((temp_v1_2) & 0x3E0)) | (temp3 & 0x3E));
        temp4b = (*(volatile u16 *)temp_a2) & 0x1F;
        temp_v1_3 = __repair_inline(*temp_a2);
        temp3b = (temp_v1_3) >> 9;
        tempb = (temp_v1_3) >> 0xF;
        temp2b = temp_a3 + &D_800B2CBA;
        *temp2b = tempb | (((temp4b << 0xB) | ((temp_v1_3) & 0x3E0)) | (temp3b & 0x3E));
        var_t1 += 2;
    } while (var_t1 < 0x10);
}

