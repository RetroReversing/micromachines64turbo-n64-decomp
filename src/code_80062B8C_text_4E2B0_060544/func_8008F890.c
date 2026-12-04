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

void *__allocParam();                              /* extern */
s32 _timeToSamples(void *, M2C_UNK, s32);            /* extern */

void func_8008F890(void *arg0, const void *arg1, s16 arg2, M2C_UNK arg3) {
    void *temp_a0;
    void *temp_v0;

    if (M2C_FIELD(arg1, M2C_UNK **, 8) != NULL) {
        temp_v0 = __allocParam();
        if (temp_v0 != NULL) {
      s32 temp_a2;
            temp_a2 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), s32 *, 0xD8);
            M2C_FIELD(temp_v0, s16 *, 8) = 0xB;
            M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) arg2;
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, const s32 *, 0x1C) + temp_a2);
            M2C_FIELD(temp_v0, s32 *, 0x10) = _timeToSamples(arg0, arg3, temp_a2);
            M2C_FIELD(temp_v0, s32 *, 0) = 0;
            temp_a0 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), M2C_UNK **, 0xC);
            M2C_FIELD(temp_a0, M2C_UNK (**)(void *, M2C_UNK, void *), 8)(temp_a0, 3, temp_v0);
        }
    }
}

