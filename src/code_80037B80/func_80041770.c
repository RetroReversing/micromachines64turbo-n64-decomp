#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
void func_8004360C(s32, s32 *, s32);
void func_800E6240(s32);
s32 func_800E6270(s32);
void func_80042568(s32 *);
void func_8004383C(s32 *, s32 **);
s32 *func_800E61EC(s32, s32);
extern s32 *D_8009425C;
extern s32 D_800B2DA0;

void func_80041770(s32 arg0)
{
    char sp10[0x10];
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 temp_s3;
    s32 temp_s0;
    s32 var_v1;
    s32 sum;

    temp_v0 = func_800E61EC(4, 0);
    func_8004360C(D_800B2DA0, temp_v0, 4);
    temp_s3 = *temp_v0;
    func_800E6240(4);
    temp_s0 = temp_s3 * 4;
    temp_v0_2 = func_800E61EC(temp_s0, 0);
    func_8004360C(D_800B2DA0 + 4, temp_v0_2, temp_s0);
    var_v1 = 0;
    sum = 0;
    if (arg0 > 0) {
        do {
            sum += (temp_v0_2[var_v1] + 0xF) & ~0xF;
            var_v1 += 1;
        } while (var_v1 < arg0);
    }
    *((s32 *) sp10) = (((temp_s3 * 4) + 0x13) & ~0xF) + D_800B2DA0 + sum;
    D_8009425C = func_800E61EC((temp_v0_2[arg0] + 1) & ~1, 0);
    func_8004383C((s32 *) sp10, &D_8009425C);
    func_80042568(D_8009425C);
    func_800E6240((s32) func_800E6270(0) - (s32) D_8009425C);
}

