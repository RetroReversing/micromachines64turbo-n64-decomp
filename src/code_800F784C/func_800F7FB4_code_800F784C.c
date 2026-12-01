#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_800E89D0();
s32 func_800E8BDC();
s32 func_800F64E0_code_800F4F08();
extern void *D_80096A0C;
extern u8 D_8010837C[];

s32 func_800F7FB4_code_800F784C(void)
{
    s32 temp_s0;
    void *temp_s1;

    temp_s1 = (*(u8 *)((s8 *)D_80096A0C + 0x2953) * 0x510) + 0xA8 + D_80096A0C;
    temp_s0 = *(u8 *)((s8 *)D_80096A0C + 0x2951);
    temp_s0 = temp_s0 < func_800E89D0(*(u8 *)((s8 *)D_80096A0C + 0x2950)) - 1;
    if (temp_s0 != 0) {
        return 0;
    }
    temp_s0 = 0;
    while (temp_s0 < func_800E89D0(*(u8 *)((s8 *)D_80096A0C + 0x2950))) {
        if (func_800E8BDC(temp_s1, *(u8 *)((s8 *)D_80096A0C + 0x2950), temp_s0) >= 2) {
            return 0;
        }
        temp_s0++;
    }
    func_800F64E0_code_800F4F08(temp_s1, *(D_8010837C + *(u8 *)((s8 *)D_80096A0C + 0x2950)));
    return 1;
}

