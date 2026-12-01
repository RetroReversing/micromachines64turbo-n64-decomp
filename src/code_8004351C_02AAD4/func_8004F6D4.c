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

s32 func_8004F7D4();                                /* extern */
s32 func_8004F8C0(void);                       /* extern */
s32 func_8004F930(M2C_UNK *);                       /* extern */
M2C_UNK func_8005021C(M2C_UNK *);                   /* extern */
s32 func_80050C28(M2C_UNK *);                       /* extern */
extern s16 D_800B84B6;
extern M2C_UNK D_800B84E8;
extern s16 D_800B8530;
extern s16 D_800B8534;
extern s16 D_800B8538;
extern s16 D_800B853E;
extern s16 D_800B8542;
extern s16 D_800B8544;
extern s16 D_800B854E;

int abs(int);
s32 func_8004F6D4(void) {
    M2C_UNK *__base_D_800B84E8;
    s16 var_v0_2;
    s32 var_v0;

    do { do { do { do { __base_D_800B84E8 = &D_800B84E8; } while (0); } while (0); } while (0); } while (0);
    if ((M2C_FIELD(__base_D_800B84E8, s32 *, 0) < D_800B8534) && (D_800B8542 < M2C_FIELD(__base_D_800B84E8, s32 *, 0)) && (M2C_FIELD(__base_D_800B84E8, s32 *, 4) < D_800B8538) && (D_800B8544 < M2C_FIELD(__base_D_800B84E8, s32 *, 4))) {
        var_v0 = func_80050C28(__base_D_800B84E8);
    } else if (D_800B853E == D_800B8530) {
        var_v0 = func_8004F8C0();
    } else if (D_800B8542 != D_800B8534) {
        var_v0_2 = abs(D_800B84B6);
        D_800B854E = var_v0_2;
        func_8005021C(__base_D_800B84E8);
        var_v0 = func_8004F7D4();
    } else {
        var_v0 = func_8004F930(__base_D_800B84E8);
    }
    return var_v0 & 0xFF;
}

