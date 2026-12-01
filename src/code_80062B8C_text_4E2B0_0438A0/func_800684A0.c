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

M2C_UNK func_800681C8(M2C_UNK);                     /* extern */
extern M2C_UNK D_800BD9C0;

s32 func_800684A0(void) {
    s32 i;
    s32 acc;
    acc = 0;
    func_800681C8(0);
    for (i = 0; i < 8; i++) {
        acc |= ((s32 *)&D_800BD9C0)[i];
    }
    return acc;
}

