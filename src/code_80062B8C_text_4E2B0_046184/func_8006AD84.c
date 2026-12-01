#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80069F94();
s32 func_800D7AB8();
s32 func_800D7F24();
s32 func_800E76F4();
s32 func_800E775C();
s32 func_800E7FD4();
s32 func_800E80A8();
extern void *D_800B2D90;
extern void *D_800B2FF8;
extern char D_800BE208[];
extern char D_800BE20C[];
extern char D_800BE210[];
extern char D_800BE220[];
extern u8 D_800BE268;
extern char D_800BE450[];
extern char D_800BFE40[];
extern char D_800C1B20[];
extern void *D_800C2E60[];
extern void *D_800C2E64[];
extern s32 D_800C2E68[];
extern char D_E0B3EC8[];
extern char D_E0B42F8[];
extern char D_E0B4460[];

void func_8006AD84(void)
{
    s32 wide_sum;
    s32 temp_s1;
    s32 var_s3;
    void *temp_s0;
    void *var_s2;

    D_800BE268 = 0;
    var_s3 = 0;
    func_80069F94();
    var_s2 = D_800B2FF8;
    while (var_s2 != NULL) {
        if (*(s32 *)((s8 *)var_s2 + 0x10) == 0x13) {
            D_800C2E60[0] = var_s2;
            *(s16 *)((s8 *)var_s2 + 0) = 0;
            *(s16 *)((s8 *)var_s2 + 2) = 0;
            *(s16 *)((s8 *)var_s2 + 4) = 0x1D7;
            func_800E7FD4(D_800BE450, *(s32 *)((*(s32 *)((s8 *)var_s2 + 0x10)) * 4 + D_800B2D90), 0, 0xB);
            func_800E80A8(D_800BE450, D_E0B3EC8, 0);
            *(u8 *)((s8 *)var_s2 + 0x74) = 0xFA;
            func_800D7AB8(D_800C2E60[0], 0, 0x11);
        }
        if (*(s32 *)((s8 *)var_s2 + 0x10) == 0x2D) {
            D_800C2E64[0] = var_s2;
            *(s16 *)((s8 *)var_s2 + 0) = 0;
            *(s16 *)((s8 *)var_s2 + 2) = 0;
            *(s16 *)((s8 *)var_s2 + 4) = 0;
            func_800E76F4(D_800BE268 * 0x4D0 + D_800BFE40, *(s32 *)((*(s32 *)((s8 *)var_s2 + 0x10)) * 4 + D_800B2D90), 0, 3);
            func_800E775C(D_800BE268 * 0x4D0 + D_800BFE40, D_E0B42F8, 1);
            *(u8 *)((s8 *)var_s2 + 0x74) = D_800BE268;
            func_800D7F24(D_800C2E64[0], 0x12, 0x18, 0x32, (s32) D_800BE268);
            D_800BE268 += 1;
        }
        if (*(s32 *)((s8 *)var_s2 + 0x10) == 0x22) {
            temp_s1 = var_s3 & 0xFF;
            temp_s0 = D_800C1B20 + temp_s1 * 0x4D0;
            func_800E76F4(temp_s0, *(s32 *)((s8 *)D_800B2D90 + 0x88), 0, 2);
            func_800E775C(temp_s0, D_E0B4460, 0);
            wide_sum = var_s3 + 0xF0;
            *(u8 *)((s8 *)var_s2 + 0x74) = (u8) wide_sum;
            *(D_800BE20C + temp_s1) = 0;
            *(s16 *)(D_800BE210 + temp_s1 * 2) = 0x19;
            *(D_800BE208 + temp_s1) = 1;
            *(s32 *)(D_800BE220 + temp_s1 * 4) = (s32) var_s2;
            var_s3 += 1;
        }
        var_s2 = *(void **)((s8 *)var_s2 + 0x20);
    }
    D_800C2E68[0] = 0;
}
