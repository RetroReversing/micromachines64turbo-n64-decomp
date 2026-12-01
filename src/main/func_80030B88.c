#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_80030A10(s32, s32, s32, void *);           /* extern */
M2C_UNK func_80087C70(s32, s32);                    /* extern */
extern f32 D_80025E24;
extern M2C_UNK D_800AD220;
extern M2C_UNK D_800AD270;
extern s32 D_800AD300[];
extern M2C_UNK D_80125340;

void func_80030B88(s16 arg0, void *arg1, s16 arg2) {
    s32 temp_s1;
    s32 var_a0;
    s32 arg2c;
    s32 var_v1;
    f32 temp;
    s32 temp2;

    if ((arg0 != -1) && (*((u8 *)((s8 *)&D_800AD220 + arg0)) != 0)) {
        var_v1 = 0;
        if (arg1 != NULL) {
            var_v1 = func_80030A10((s32) (M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(&D_80125340, s32 *, 0)) >> 6, (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(&D_80125340, s32 *, 4)) >> 6, (s32) (M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(&D_80125340, s32 *, 8)) >> 6, arg1);
        }
        var_a0 = (s32) (arg2 * 0x15E) / (s32) (var_v1 + 1);
        arg2c = (s32) arg2;
        if (arg2c < var_a0) {
            var_a0 = arg2c;
        }
        temp_s1 = *((s16 *)((s8 *)&D_800AD270 + ((s32) (arg0 << 0x10) >> 0xF)));
        if (temp_s1 < var_a0) {
            if ((var_a0 - temp_s1) >= 0x200) {
                temp_s1 = temp_s1 + 0x200;
            } else {
                temp_s1 = var_a0;
            }
        } else {
            temp2 = temp_s1 - var_a0;
            temp_s1 = temp_s1 - 0x200;
            if (temp2 < 0x200) {
                temp_s1 = var_a0;
            }
        }
        temp = (f32) temp_s1;
        temp = temp / D_80025E24;
        func_80087C70(D_800AD300[arg0], (s32) temp);
        *((s16 *)((s8 *)&D_800AD270 + (arg0 * 2))) = (s16) temp_s1;
    }
}

