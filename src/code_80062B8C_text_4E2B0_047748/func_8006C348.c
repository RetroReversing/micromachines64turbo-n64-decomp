#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern char D_800C2E6C[];
s32 func_800D88E8();
s32 func_800D8AC0();
s32 func_800E76F4();
s32 func_800E775C();
extern void *D_800B2D90;
extern void *D_800B2FF8;
extern char D_800BE230[];
extern char D_800BE240[];
extern s32 D_800BE264;
extern u8 D_800BE268;
extern char D_800BEFD0[];
extern char D_800BFE40[];
extern void *D_800C2E60;
extern char D_800C2E64[];
extern void *D_800C2E68;
extern char D_E0B3BF0[];
extern char D_E0B3C90[];
extern char D_E0B4530[];

void func_8006C348(void) {
    char *__base_D_800BE230;
    s32 var_s2;
    void *var_s3;

    D_800BE268 = 0;
    var_s3 = D_800B2FF8;
    do { do { do { var_s2 = 0; } while (0); } while (0); } while (0);
    if (var_s3 != NULL) {
        do {
            if ((*(s32 *)((s8 *)var_s3 + 0x10)) == 3) {
                D_800C2E60 = var_s3;
            }
            if ((*(s32 *)((s8 *)var_s3 + 0x10)) == 0x21) {
                if ((*(s32 **)((s8 *)D_800C2E64 + 0)) == NULL) {
                    (*(s32 **)((s8 *)D_800C2E64 + 0)) = var_s3;
                } else {
                    D_800C2E68 = var_s3;
                }
            }
            if ((*(s32 *)((s8 *)var_s3 + 0x10)) == 0x18) {
                void *temp_s0;

                temp_s0 = D_800BEFD0 + (var_s2 * 0x4D0);
                func_800E76F4(temp_s0, (*(s32 *)((s8 *)D_800B2D90 + 0x60)), 0, 2);
                func_800E775C(temp_s0, D_E0B4530, 0);
                (*(s8 *)((s8 *)var_s3 + 0x74)) = (s8) (var_s2 - 0x1A);
                __base_D_800BE230 = D_800BE230;
                *(__base_D_800BE230 + var_s2) = 1;
                *(s32 *)(D_800BE240 + (var_s2 * 4)) = var_s3;
                do { do { var_s2 += 1; } while (0); } while (0);
            }
            var_s3 = (*(s32 **)((s8 *)var_s3 + 0x20));
        } while (var_s3 != NULL);
    }
    *(s32 *)D_800C2E6C = 0;
    if ((*(s32 *)(D_800C2E6C - 0xC)) != 0) {
        func_800D88E8((*(s32 *)(D_800C2E6C - 0xC)), 0xA, -0x64);
    }
    if ((*(s32 * volatile *)((s8 *)D_800C2E64 + 0)) != NULL) {
        D_800BE264 = func_800D8AC0((*(s32 **)((s8 *)D_800C2E64 + 0)), (*(s32 **)((s8 *)D_800C2E64 + 4)), 0x12C, 0, (s32) D_800BE268, (unsigned char)(D_800BE268 + 1));
        var_s3 = (*(s32 **)((s8 *)D_800C2E64 + 0));
        func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)(((*(s32 *)((s8 *)var_s3 + 0x10)) * 4) + D_800B2D90), 0, 2);
        func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B3BF0, 0);
        (*(u8 *)((s8 *)var_s3 + 0x74)) = (u8) D_800BE268;
        D_800BE268 += 1;
        var_s3 = (*(s32 **)((s8 *)D_800C2E64 + 4));
        func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)(((*(s32 *)((s8 *)var_s3 + 0x10)) * 4) + D_800B2D90), 0, 2);
        func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B3C90, 0);
        (*(u8 *)((s8 *)var_s3 + 0x74)) = (u8) D_800BE268;
        D_800BE268 += 1;
    }
}

