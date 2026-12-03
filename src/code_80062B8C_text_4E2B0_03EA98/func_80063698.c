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

M2C_UNK func_8004C9D8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_8004D03C(M2C_UNK *, s16, s16, M2C_UNK, s32, s32, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK drawTextureVariant(M2C_UNK, s16, M2C_UNK);       /* extern */
extern M2C_UNK D_80027120;
extern void *D_800AD1E4;
extern M2C_UNK D_800BD320;

void func_80063698(s16 arg0, s16 arg1) {
    void *temp_v1;
    s16 var_s1;

    var_s1 = arg1;
    {
        void **b = &D_800AD1E4;
        void *g = *b;
        *b = g + 8;
        M2C_FIELD(g, s32 *, 0) = 0xFA000000;
        M2C_FIELD(g, s32 *, 4) = -1;
    }
    if (arg1 >= 0x8D) {
        var_s1 = 0x8C;
    }
    drawTextureVariant(0x64, var_s1, 2);
    if (var_s1 == 0x8C) {
        func_8004C9D8(2, 1, 0, 0, 0, 0, 0);
        func_8004D03C(&D_80027120, arg0, (s16) (var_s1 + 0x2D), 0, 0, 0, 0, 0, 0, &D_800BD320);
    }
    {
        void **b = &D_800AD1E4;
        void *g = *b;
        *b = g + 8;
        M2C_FIELD(g, s32 *, 0) = 0xFA000000;
        M2C_FIELD(g, s32 *, 4) = -0x7E;
    }
}


