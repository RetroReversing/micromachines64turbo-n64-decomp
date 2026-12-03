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

u16 func_80057108(u8);                              /* extern */
M2C_UNK func_8005AE60(s16, M2C_UNK, s32, s32);      /* extern */
extern M2C_UNK D_80100870;
extern M2C_UNK D_80100874;
extern M2C_UNK D_80100880;
extern u16 D_80125420;
extern u8 D_80125422;
extern u8 D_80125424;
extern s32 D_80125428;

void func_800E68E0(s32 arg0) {
  void *D_80100870_arg;
    s16 temp_v0;
    s16 var_s0;
    s32 temp_v0_2;
    s32 var_v0;

    if (arg0 != -1) {
        var_s0 = 0;
        if ((D_80125428 != 4) && (D_80125424 & 2)) {
            D_80125420 = func_80057108(D_80125422);
        }
        D_80100870_arg = &D_80100870;
do {
            func_8005AE60((s16) (D_80125420 + ((var_s0 << 0x10) >> 0xB)), 0x12, M2C_FIELD(D_80100870_arg, s32 *, 0), M2C_FIELD(D_80100870_arg, s32 *, 4));
            temp_v0 = var_s0 + 1;
            var_s0 = temp_v0;
        } while (temp_v0 != 9);
        func_8005AE60((s16) (D_80125420 + 0x110), 0x12, M2C_FIELD(&D_80100880, s32 *, 0), M2C_FIELD(&D_80100880, s32 *, 4));
        temp_v0_2 = arg0 * 2;
        func_8005AE60((s16) (D_80125420 + 0x110), 0x12, *(&D_80100870 + temp_v0_2), *(&D_80100874 + temp_v0_2));
    }
}

