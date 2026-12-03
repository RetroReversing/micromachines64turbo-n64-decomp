#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

s32 func_80028024(s32);                             /* extern */
M2C_UNK func_80028290(s32, s32);                    /* extern */

void func_800284C0(s32 arg0, s32 arg1, s32 arg2) {
    s32 frame_pad[2];
    s32 n;
    
    s32 src;

    src = arg1;
    n = arg2 - 1;
    if (arg2 != 0) {
        do {
            func_80028290(arg0++, func_80028024(src++) & 0xFF);
            n -= 1;
        } while (n != -1);
    }
}

