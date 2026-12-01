#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800F7E04_code_800F784C (matched), with its names changed by decompdecomp */
s32 func_800E89D0();
s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_80108374[];

s32 func_800F7F24_code_800F784C(void) {
    u8 temp_s0;
    void *temp_s1;

    temp_s1 = (*(u8 *)((s8 *)D_80096A0C + 0x2953) * 0x510) + 0xA8 + D_80096A0C;
    temp_s0 = *(u8 *)((s8 *)D_80096A0C + 0x2951);
    if (temp_s0 == (func_800E89D0(*(u8 *)((s8 *)D_80096A0C + 0x2950)) - 1)) {
        func_800F64E0_code_800F4F08(temp_s1, *(D_80108374 + *(u8 *)((s8 *)D_80096A0C + 0x2950)));
        return 1;
    }
    return 0;
}

