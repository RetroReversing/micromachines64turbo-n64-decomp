#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800494A0(s16, s32);
s32 func_80049530(s16);
s32 func_8004AD48(void *);
s32 func_8004AD9C(s32 *);
s32 func_8004ADC0(s16 *, s32 *, s32 *);
s32 func_800D7D10(void *);
s32 func_800E78E8(void *);
extern s32 D_800958D0;
extern s16 D_800BE270[][4];
extern s32 D_800BFE40;
extern u16 D_80100454;

void func_800D7FC0(void *arg0) {
    s16 sp10[3];
    s32 sp18[5];
    s32 temp_a1;
    s32 var_v0;
    s32 var_v0_3;
    u16 temp_s1;
    u16 temp_v1;
    void *temp_a0;

    temp_s1 = *(u16 *)((s8 *)arg0 + 0x78);
    func_800E78E8((*(u8 *)((s8 *)arg0 + 0x86) * 0x4D0) + (u8 *)&D_800BFE40);
    if (temp_s1 == 0) {
        *(s16 *)((s8 *)arg0 + 0x30) = 0;
        *(s16 *)((s8 *)arg0 + 0x32) = 0;
        *(s32 *)((s8 *)arg0 + 0) = D_800BE270[*(u16 *)((s8 *)arg0 + 0x7E)][0] << 8;
        *(s32 *)((s8 *)arg0 + 4) = D_800BE270[*(u16 *)((s8 *)arg0 + 0x7E)][1] << 8;
        *(s32 *)((s8 *)arg0 + 8) = D_800BE270[*(u16 *)((s8 *)arg0 + 0x7E)][2] << 8;
    }
    var_v0 = temp_s1 << 0x10;
    temp_a1 = var_v0 >> 0x10;
    if (temp_a1 < 0x20) {
        if (temp_a1 >= 0x11) {
            temp_a0 = *(s32 **)((s8 *)arg0 + 0x4C);
            *(u16 *)((s8 *)temp_a0 + 4) += *(u16 *)((s8 *)arg0 + 0x54);
            if (temp_a1 >= 0x18) {
                *(u16 *)((s8 *)arg0 + 0x52) -= (s16)*(u16 *)((s8 *)arg0 + 0x54) * 5;
                *(u16 *)((s8 *)arg0 + 0x50) -= 0x32;
            } else {
                *(u16 *)((s8 *)arg0 + 0x52) += (s16)*(u16 *)((s8 *)arg0 + 0x54) * 5;
            }
        } else {
            *(u16 *)((s8 *)arg0 + 0x52) = 0;
            *(u16 *)((s8 *)arg0 + 0x50) += 0x19;
        }
        *(s32 *)((s8 *)arg0 + 0) += *(s16 *)((s8 *)arg0 + 0x30);
        *(s32 *)((s8 *)arg0 + 4) += *(s16 *)((s8 *)arg0 + 0x32);
        *(s32 *)((s8 *)arg0 + 8) += *(s16 *)((s8 *)arg0 + 0x34);
        *(s32 *)((s8 *)arg0 + 0x10) = *(s32 *)((s8 *)arg0 + 0) >> 8;
        *(s32 *)((s8 *)arg0 + 0x14) = *(s32 *)((s8 *)arg0 + 4) >> 8;
        *(s32 *)((s8 *)arg0 + 0x18) = *(s32 *)((s8 *)arg0 + 8) >> 8;
        *(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 8) = *(u16 *)((s8 *)arg0 + 0x12);
        *(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 0xA) = *(u16 *)((s8 *)arg0 + 0x16);
        *(u16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x4C)) + 0xC) = *(u16 *)((s8 *)arg0 + 0x1A);
    }
    if ((s16)temp_s1 >= 0x1E) {
        temp_v1 = D_80100454 + *(u16 *)((s8 *)arg0 + 0x84);
        D_80100454 = temp_v1;
        if ((s16)temp_v1 >= 0x1001) {
            D_80100454 = temp_v1 - 0x1000;
        }
        sp10[0] = func_800494A0((s16)D_80100454, temp_a1) * 6;
        sp10[1] = func_80049530((s16)D_80100454) * 3;
        sp10[2] = 0;
        func_8004AD48(arg0 + 0x58);
        func_8004AD9C(&D_800958D0);
        func_8004ADC0(sp10, sp18, &sp18[4]);
        *(u16 *)((s8 *)arg0 + 0x50) = (sp18[0] + 0x96) >> 7;
        *(u16 *)((s8 *)arg0 + 0x52) = sp18[1] >> 6;
        *(s32 *)((s8 *)arg0 + 0x10) = (*(s32 *)((s8 *)arg0 + 0) + sp18[0]) >> 8;
        *(s32 *)((s8 *)arg0 + 0x14) = (*(s32 *)((s8 *)arg0 + 4) + sp18[1]) >> 8;
        *(s32 *)((s8 *)arg0 + 0x18) = (*(s32 *)((s8 *)arg0 + 8) + sp18[1]) >> 8;
    }
    if (temp_s1 == 0) {
        func_800D7D10(arg0);
    }
    var_v0_3 = temp_s1 << 0x10;
    if (var_v0_3 > 0) {
        *(u16 *)((s8 *)arg0 + 0x78) -= 1;
    }
}

