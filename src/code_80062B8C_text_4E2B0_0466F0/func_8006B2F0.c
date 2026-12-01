#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8006AC50 (matched), with its names changed by decompdecomp */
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

s32 func_800E76F4();
s32 func_800E775C();
extern void *D_800B2D90;
extern void *D_800B2FF8;
extern char D_800BE208[];
extern char D_800BE20C[];
extern char D_800BE210[];
extern char D_800BE220[];
extern char D_800C1B20[];
extern char D_E0B4460[];

void func_8006B2F0(void) {
  s32 wide_sum;
    s32 temp_s1;
    s32 var_s4;
    void *temp_s0;
    void *var_s3;

    var_s3 = D_800B2FF8;
    var_s4 = 0;
    if (var_s3 != NULL) {
        do {
            if ((*(s32 *)((s8 *)var_s3 + 0x10)) == 0x22) {
                temp_s1 = var_s4 & 0xFF;
                temp_s0 = (temp_s1 * 0x4D0) + D_800C1B20;
                func_800E76F4(temp_s0, (*(s32 *)((s8 *)D_800B2D90 + 0x88)), 0, 2);
                func_800E775C(temp_s0, D_E0B4460, 0);
                wide_sum = var_s4 + 0xF0;
                (*(s8 *)((s8 *)var_s3 + 0x74)) = (s8) wide_sum;
                *(D_800BE20C + temp_s1) = 0;
                *(s16 *)((temp_s1 * 2) + D_800BE210) = 0x19;
                *(D_800BE208 + temp_s1) = 1;
                *(s32 *)((temp_s1 * 4) + D_800BE220) = var_s3;
                var_s4 += 1;
            }
            var_s3 = (*(s32 **)((s8 *)var_s3 + 0x20));
        } while (var_s3 != NULL);
    }
}

