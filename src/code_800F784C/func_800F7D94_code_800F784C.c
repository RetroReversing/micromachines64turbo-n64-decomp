#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_8010835C[];

s32 func_800F7D94_code_800F784C(void) {
    void *temp_s1;

    temp_s1 = (*(u8 *)((s8 *)D_80096A0C + 0x2953) * 0x510) + 0xA8 + D_80096A0C;
    if (*(u8 *)((s8 *)D_80096A0C + 0x2989) != 0) goto L;
    func_800F64E0_code_800F4F08(temp_s1, *(D_8010835C + *(u8 *)((s8 *)D_80096A0C + 0x2950)));
    return 1;
L:
    return 0;
}

