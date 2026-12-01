#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_802252A8_code_80222D60(s32);
extern void *D_80096A0C;
extern u8 D_800BCFAB;
extern s8 D_800BD09E;

void func_8023E448_code_8022EED0(void) {
    s32 var_s0;
    s8 *base = (s8 *)&D_800BCFAB;
    s8 *pF3 = base + 0xF3;

    var_s0 = *(u8 *)base;
    *pF3 = 0xA;
    if (var_s0 == (*(u8 *)((s8 *)D_80096A0C + 0x84) - 1)) {
        *pF3 = 0xD;
        return;
    }
    var_s0++;
    while (1) {
        if (!(func_802252A8_code_80222D60(var_s0) & 0xFF)) {
            *(u8 *)&D_800BCFAB = (u8)var_s0;
            return;
        }
        if (var_s0 == (*(u8 *)((s8 *)D_80096A0C + 0x84) - 1)) {
            D_800BD09E = 0xD;
            return;
        }
        var_s0++;
    }
}

