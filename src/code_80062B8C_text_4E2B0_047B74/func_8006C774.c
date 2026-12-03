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

s32 func_800E76F4();
s32 func_800E775C();
extern void *D_800B2D90;
extern void *D_800B2FF8;
extern s8 D_800BE258;
extern s8 D_800BE259;
extern void *D_800BE25C;
extern s16 D_800BE260;
extern char D_800BFE40[];
extern s32 D_800C2E60;
extern char D_E0B47B0[];

void func_8006C774(void) {
    s32 var_s1;
    void *temp_s0;
    void *var_s2;

    var_s2 = D_800B2FF8;
    do { var_s1 = 0; } while (0);
    if (var_s2 != NULL) {
        do {
            if (M2C_FIELD(var_s2, s32 *, 0x10) == 0x3D) {
                temp_s0 = (var_s1 * 0x4D0) + D_800BFE40;
                func_800E76F4(temp_s0, M2C_FIELD(D_800B2D90, s32 *, 0xF4), 0, 2);
                func_800E775C(temp_s0, D_E0B47B0, 1);
                do { M2C_FIELD(var_s2, s8 *, 0x74) = var_s1; } while (0);
                D_800BE258 = 1;
                do { D_800BE259 = var_s1; } while (0);
                D_800BE25C = var_s2;
                D_800BE260 = 0x1E;
                do { var_s1 += 1; } while (0);
            }
            var_s2 = M2C_FIELD(var_s2, s32 **, 0x20);
        } while (var_s2 != NULL);
    }
    D_800C2E60 = 0;
}

