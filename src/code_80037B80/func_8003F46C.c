#include "decompdecomp_sync_3e21fd0916485f23e2ff.h"
#line 1 "func.c"
extern s32 func_8006077C(s32);
extern u8 D_80093268;
extern s32 D_80093274;
extern s32 D_800B2CE8;
extern u8 D_800BD390;

s32 func_8003F46C(void *arg0) {
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a1;
    u16 raw;
    s16 temp;
    u16 rawcopy;
    s32 temp2;
    s32 temp3;
    s32 first;

    first = D_800BD390;
    raw = *(volatile u16 *)((s8 *)arg0 + 0x216);
    var_a1 = 0;
    temp = (s32)((u32)raw << 16) >> 16;
    rawcopy = raw;
    if (first != temp) {
        do {
            var_a1 += 1;
        } while ((&D_800BD390)[var_a1] != (s16) rawcopy);
    }
    temp_v1 = D_80093274 - var_a1;
    temp_v0_2 = D_800B2CE8 + 1;
    D_800B2CE8 = temp_v0_2;
    if (temp_v1 != temp_v0_2) {
        var_a1 = temp_v1;
        if (temp_v1 < temp_v0_2) {
loop_5:
            (&D_800BD390)[D_80093274 - var_a1] = (&D_800BD390)[(temp2 = D_80093274 - 1) - var_a1];
            var_a1 += 1;
            if (var_a1 < D_800B2CE8) {
                goto loop_5;
            }
        } else {
            while (D_800B2CE8 < var_a1) {
                (&D_800BD390)[D_80093274 - var_a1] = (&D_800BD390)[(temp3 = D_80093274 + 1) - var_a1];
                var_a1 -= 1;
            }
        }
        (&D_800BD390)[D_80093274 - D_800B2CE8] = *(u8 *)((s8 *)arg0 + 0x217);
    }
    if (D_80093268 == 0) {
        *(s8 *)((s8 *)arg0 + 0xF0) = 1;
        func_8006077C(1);
    }
    return D_800B2CE8;
}

