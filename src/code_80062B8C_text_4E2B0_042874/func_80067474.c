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

M2C_UNK func_80029B4C(M2C_UNK *, M2C_UNK *);        /* extern */
extern f32 D_800271A0;
extern f32 D_800271A4;
extern s8 D_8009745C;
extern M2C_UNK D_800BD3D0;
extern f32 D_800BD3D8;

void func_80067474(void *arg0, void *arg1) {
    f32 var_fv0;
    f32 temp;

    M2C_FIELD(&D_800BD3D0, f32 *, 0) = (f32) ((f32) M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, f32 *, 0));
    M2C_FIELD(&D_800BD3D0, f32 *, 4) = (f32) ((f32) M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, f32 *, 4));
    M2C_FIELD(&D_800BD3D0, f32 *, 8) = (f32) ((f32) M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, f32 *, 8));
    func_80029B4C(&D_800BD3D0, &D_800BD3D0);
    if (M2C_FIELD(&D_800BD3D0, f32 *, 8) > 0.0f) {
      f32 var_fv0_1;
        var_fv0_1 = D_800271A0 * M2C_FIELD(&D_800BD3D0, f32 *, 8);
      D_8009745C = 5 - (s32) var_fv0_1;
    } else {
      f32 var_fv0_2;
        temp = -D_800BD3D8 * D_800271A4;
        var_fv0_2 = temp;
      D_8009745C = 5 - (s32) var_fv0_2;
    }
}

