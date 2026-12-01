#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 func_8006A83C();
s32 func_800D88E8();
s32 func_800D9840();
s32 func_800E76F4();
s32 func_800E775C();
extern void *D_800B2D90;
extern void *D_800B2FF8;
extern char D_800BE230[];
extern char D_800BE240[];
extern s8 D_800BE256;
extern u8 D_800BE257;
extern u8 D_800BE268;
extern char D_800BEFD0[];
extern char D_800BFE40[];
extern void *D_800C2E60;
extern s32 D_800C2E64;
extern char D_E0B4530[];
extern char D_E0B4880[];

void func_8006BF38(void) {
    s32 var_s3;
    void *temp_s0;
    void *var_s2;

    D_800BE268 = 0;
    var_s3 = 0;
    func_8006A83C();
    var_s2 = D_800B2FF8;
    if (var_s2 != NULL) {
        do {
            if (M2C_FIELD(var_s2, s32 *, 0x10) == 3) {
                D_800C2E60 = var_s2;
            }
            if (M2C_FIELD(var_s2, s32 *, 0x10) == 0x2C) {
                func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, M2C_FIELD(D_800B2D90, s32 *, 0xB0), 0, 2);
                func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B4880, 1);
                D_800BE257 = D_800BE268;
                D_800BE256 = 1;
                M2C_FIELD(var_s2, u8 *, 0x74) = (u8) D_800BE268;
                D_800BE268 += 1;
            }
            if (M2C_FIELD(var_s2, s32 *, 0x10) == 0x18) {
                temp_s0 = (var_s3 * 0x4D0) + D_800BEFD0;
                func_800E76F4(temp_s0, M2C_FIELD(D_800B2D90, s32 *, 0x60), 0, 2);
                func_800E775C(temp_s0, D_E0B4530, 0);
                M2C_FIELD(var_s2, u8 *, 0x74) = (u8) (var_s3 - 0x1A);
                *(D_800BE230 + var_s3) = 1;
                *(s32 *)(D_800BE240 + (var_s3 * 4)) = var_s2;
                var_s3 += 1;
            }
            var_s2 = M2C_FIELD(var_s2, s32 **, 0x20);
        } while (var_s2 != NULL);
    }
    if (D_800C2E60 != NULL) {
        func_800D88E8(D_800C2E60, 0xA, -0x64);
    }
    D_800C2E64 = 0;
    func_800D9840(0, 0xB, 0xFFD8);
    func_800D9840(5, 0xB, 0);
    func_800D9840(3, 9, 0xFFEC);
}

