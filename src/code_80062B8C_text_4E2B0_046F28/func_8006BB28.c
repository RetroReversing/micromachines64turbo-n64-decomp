#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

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
extern char D_800C2E60[];
extern void *D_800C2E64;
extern s32 D_800C2E68;
extern char D_E0B3BF0[];
extern char D_E0B3C90[];
extern char D_E0B4530[];

typedef struct { void * value; } __repair_field_0;
void func_8006BB28(void) {
    s32 var_s2;
    
    void *temp_s0;
    void *var_s3;

    D_800BE268 = 0;
    var_s3 = D_800B2FF8;
    var_s2 = 0;
    if (var_s3 != NULL) {
        do {
            if (M2C_FIELD(var_s3, s32 *, 0x10) == 0x21) {
                if (((__repair_field_0 *)D_800C2E60)->value == NULL) {
                    ((__repair_field_0 *)D_800C2E60)->value = var_s3;
                } else {
                    D_800C2E64 = var_s3;
                }
            }
            if (M2C_FIELD(var_s3, s32 *, 0x10) == 0x18) {
                temp_s0 = (var_s2 * 0x4D0) + D_800BEFD0;
                func_800E76F4(temp_s0, M2C_FIELD(D_800B2D90, s32 *, 0x60), 0, 2);
                func_800E775C(temp_s0, D_E0B4530, 0);
                M2C_FIELD(var_s3, s8 *, 0x74) = (s8) (var_s2 - 0x1A);
                *(D_800BE230 + var_s2) = 1;
                *(s32 *)((var_s2 * 4) + D_800BE240) = var_s3;/*__repair_loop_weight*/__repair_rows: {do {do {
                var_s2 += 1;} while (0);} while (0);}
if (0) goto __repair_rows;
            }
            var_s3 = M2C_FIELD(var_s3, s32 **, 0x20);
        } while (var_s3 != NULL);
    }
    if ((((__repair_field_0 *)D_800C2E60)->value != NULL) && (M2C_FIELD(D_800C2E60, s32 **, 4) != NULL)) {
        D_800BE264 = func_800D8AC0(M2C_FIELD(D_800C2E60, s32 **, 4), ((__repair_field_0 *)D_800C2E60)->value, 0x12C, 0, (s32) D_800BE268, (unsigned char)(D_800BE268 + 1));
        var_s3 = M2C_FIELD(D_800C2E60, s32 **, 4);
        func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)((M2C_FIELD(var_s3, s32 *, 0x10) * 4) + D_800B2D90), 0, 2);
        func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B3BF0, 0);
        M2C_FIELD(var_s3, u8 *, 0x74) = (u8) D_800BE268;
        D_800BE268 += 1;
        var_s3 = ((__repair_field_0 *)D_800C2E60)->value;
        func_800E76F4((D_800BE268 * 0x4D0) + D_800BFE40, *(s32 *)((M2C_FIELD(var_s3, s32 *, 0x10) * 4) + D_800B2D90), 0, 2);
        func_800E775C((D_800BE268 * 0x4D0) + D_800BFE40, D_E0B3C90, 0);
        M2C_FIELD(var_s3, u8 *, 0x74) = (u8) D_800BE268;
        D_800BE268 += 1;
    }
    D_800C2E68 = 0;
}

