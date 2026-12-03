#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
extern s32 *D_80108220;
s32 func_800296B0(s32 arg0);
s32 func_800589B0(s32 arg0);
s32 func_802257E4_code_80222D60(s8 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_800F5810_code_800F4F08(s32 arg0)
{
    if (arg0 == 1) goto case1;
    if (arg0 == 0) goto case0;
    if (arg0 == 3) goto case3;
    if (arg0 == 4) goto case4;
    goto end;

case0:
    D_80108220[0x524 / 4] = -1;
    func_802257E4_code_80222D60((s8)func_800589B0(0), 0, 0, 0);
    return;
case1:
    {
        s32 temp_s0 = (s8)func_800589B0(0);
        s32 temp_a1 = (func_800296B0(2) + 7) & 0xFF;
        func_802257E4_code_80222D60(temp_s0, temp_a1, 0, 0);
    }
    return;
case3:
    func_802257E4_code_80222D60((s8)func_800589B0(0), 4, 0, 0);
    return;
case4:
    func_802257E4_code_80222D60((s8)func_800589B0(0), 10, 0, 0);
end:
    return;
}

