#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
typedef struct { s16 f[10]; } MotionTable10;
extern MotionTable10 D_80026DD4;
extern MotionTable10 D_80026DE8;
extern u16 D_80096518;
extern u16 D_800B8654;
extern s32 D_801252A0;
extern s8 D_801252E6;
void func_8002FCDC(s32, s32, s32, void *);
s32 func_800494A0(s32);
void func_80054190(void *);

void func_80055848(void *arg0) {
    struct { MotionTable10 a; s32 pad; MotionTable10 b; } sp;
    s16 temp_v0_3;
    s16 temp_v0_6;
    
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_a1;
    s32 var_v0_3;
    
    u16 var_a0;
    u16 var_s0;
    void *temp_a0;
    s8 *temp_s1;

    sp.a = D_80026DD4;
    sp.b = D_80026DE8;
    temp_a0 = *(void **)((s8 *)arg0 + 0x168);
    temp_v0 = *(s16 *)((s8 *)arg0 + 0x16C) + *(s32 *)((s8 *)temp_a0 + 0x10);
    *(s32 *)((s8 *)temp_a0 + 0x10) = temp_v0;
    temp_s1 = (s8 *)arg0 + 0x168;
    if (temp_v0 >= 0x65) {
        *(s16 *)((s8 *)arg0 + 0x16C) = -2;
    }
    D_801252E6 = 0;
    *(s32 *)(temp_s1 + 0x14) -= *(s32 *)(temp_s1 + 0x18) * 4;
    if (*(s16 *)(temp_s1 + 6) < 7) {
        *(s32 *)(temp_s1 + 0x18) += 0x104;
    } else {
        temp_v0_2 = *(s32 *)(temp_s1 + 0x18) - 0x9C;
        *(s32 *)(temp_s1 + 0x18) = temp_v0_2;
        if (temp_v0_2 < 0) {
            *(s32 *)(temp_s1 + 0x18) = 0;
        }
    }
    temp_v0_3 = D_800B8654 - 0x898;
    if (temp_v0_3 < 0) {
        if (temp_v0_3 >= -0x2F) {
            D_800B8654 = 0x898;
        } else {
            D_800B8654 = (D_800B8654 + 0x30);
        }
    } else if (temp_v0_3 < 0x30) {
        D_800B8654 = 0x898;
    } else {
        D_800B8654 = (D_800B8654 - 0x30);
    }
    if (*(s16 *)(temp_s1 + 0xA) == 0) {
        u16 *temp_s3;
        temp_s3 = (u16 *)sp.a.f;
        var_s0 = *(u16 *)(temp_s1 + 8);
        do {
            do {
                var_v0_3 = (s32)((u32)var_s0 << 16);
            } while (0);
        } while (0);
        var_a1 = var_v0_3;
        var_a0 = *(u16 *)((var_v0_3 >> 15) + (u32)temp_s3 + 2);
        temp_v0_4 = (s32)((u32)var_a0 << 16);
        if ((var_v0_3 = temp_v0_4) < 0) {
            do {
                if ((temp_v0_4 >> 16) == -1) {
                    *(u16 *)(temp_s1 + 0xE) = *(u16 *)((var_a1 >> 15) + (u32)temp_s3);
                    var_s0 += 2;
                } else {
                    var_s0 = 0;
                    D_80096518 = (u16)-(s32)D_80096518;
                    func_8002FCDC(0x64, 0, 0x80, (s8 *)arg0 + 0xD4);
                }
                var_a1 = (s32)((u32)var_s0 << 16);
                var_a0 = *(u16 *)((var_a1 >> 15) + (u32)temp_s3 + 2);
                temp_v0_4 = (s32)((u32)var_a0 << 16);
            } while (temp_v0_4 < 0);
        }
        *(s16 *)(temp_s1 + 0xA) = (s16)var_a0;
        *(u16 *)(temp_s1 + 0xC) = temp_s3[(s16)var_s0];
        if ((s16)var_s0 == 4) {
            func_8002FCDC(0x65, 0, 0x80, (s8 *)arg0 + 0xD4);
        }
        var_s0 += 2;
        *(u16 *)(temp_s1 + 8) = var_s0;
    }
    var_s0 = *(u16 *)(temp_s1 + 0x10) + *(u16 *)(temp_s1 + 0xE);
    *(u16 *)(temp_s1 + 0x10) = var_s0;
    *(s32 *)((s8 *)arg0 + 8) = (s16)var_s0 + *(s32 *)(temp_s1 + 0x14);
    *(u16 *)(temp_s1 + 0xE) += *(u16 *)(temp_s1 + 0xC);
    *(s16 *)(temp_s1 + 0xA) = (u16)*(s16 *)(temp_s1 + 0xA) - 1;
    *(s32 *)((s8 *)arg0 + 0xDC) = *(s32 *)((s8 *)arg0 + 8) / 256;
    D_801252A0 = *(s32 *)(temp_s1 + 0x14) / 256;
    *(s16 *)((s8 *)arg0 + 0xCA) = -(func_800494A0((*(s16 *)((s8 *)arg0 + 0x16E) * 0xAB) + 0x800) / 16);
    *(s16 *)((s8 *)arg0 + 0xCE) = D_800B8654 + (((s16)D_80096518 * (s16)*(u16 *)(temp_s1 + 0x10)) / 12);
    var_v0_3 = func_800494A0(*(s16 *)((s8 *)arg0 + 0x16E) * 0x55);
    { s32 q = var_v0_3 / 16;
    *(s16 *)((s8 *)arg0 + 0xCE) = D_800B8654 + q; }
    *(s16 *)((s8 *)arg0 + 0xCC) = func_800494A0(*(s16 *)((s8 *)arg0 + 0x16E) * 0x55) / 12;
    temp_v0_6 = (u16)*(s16 *)((s8 *)arg0 + 0x16E) + 1;
    *(s16 *)((s8 *)arg0 + 0x16E) = temp_v0_6;
    if (temp_v0_6 == 0x5A) {
        func_80054190(arg0);
    }
}

