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

M2C_UNK func_800E46DC();                            /* extern */
M2C_UNK func_800E4974(s32, s32, s32, s32, s32);     /* extern */
extern u8 D_80100668;
extern u8 D_80100669;
extern u8 D_8010066B;
extern s32 D_80125350;
extern s32 D_80125358;

void func_800E4640(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (D_80100668 != 0) {
        func_800E4974(arg1, arg2, arg3, D_80125358, D_80125350);
        return;
    }
    do { if (D_80100669 == 0) {
        goto repair_exit;
    } } while (0);
    func_800E46DC();
    return;
repair_exit:
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
        M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x40) = arg3;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        if (D_8010066B != 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            return;
    } else {
            M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    }
}

