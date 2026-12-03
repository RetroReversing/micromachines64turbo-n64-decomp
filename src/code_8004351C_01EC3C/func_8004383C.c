#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_8004360C();
s32 func_80043928();
s32 func_800D43A0();
s32 func_800E61EC();
extern s8 D_800B2DA4;
extern s32 D_8038F7F0;

s32 func_8004383C(s32 *arg0, s32 *arg1) {
    u32 p;
    u32 t;
    u32 aligned;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    p = (u32)&D_8038F7F0;
    func_8004360C(*arg0, p, 4);
    temp_s1 = *(s32 *)p;
    temp_a1 = *arg0 + 4;
    *arg0 = temp_a1;
    aligned = (temp_s1 + 7) & ~7;
    t = p + 0x10;
    p = t - aligned;
    func_80043928(p, temp_a1, temp_s1);
    *arg0 += temp_s1;
    temp_v0_2 = func_800E61EC(0, 1);
    temp_v0 = func_800D43A0(temp_v0_2, p, temp_s1);
    func_800E61EC(temp_v0, 1);
    *arg1 = temp_v0_2;
    D_800B2DA4 = 0;
    if (p < (u32)(temp_v0_2 + temp_v0)) {
        D_800B2DA4 = 1;
    }
    return temp_v0;
}

