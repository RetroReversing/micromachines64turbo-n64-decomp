#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_80091E60(void);
extern s32 D_800CD330;
extern s32 D_800CD334;
extern s32 D_800CD338;

s32 func_80091DC8(void) {
    s32 temp_v0;
    temp_v0 = (0x10 + (D_800CD330 + D_800CD338) - ((u32)func_80091E60() >> 2)) & ~0xF;
    if (temp_v0 < D_800CD334) {
        return D_800CD334;
    }
    return temp_v0;
}

