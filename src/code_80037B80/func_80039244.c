#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800395B8(void *, s32);
extern s32 D_80093278;
extern u8 D_80093284;
extern u8 D_8009328E;
extern s32 D_80093AD8;
extern u8 D_80093BA0[];
extern s32 D_800B285C;
extern s16 D_802082C4;

void func_80039244(void *arg0) {
    s32 temp_s2;
    s32 var_v1_2;
    void *temp_s1;

    if ((D_8009328E != 0) && ((*(u16 *)((s8 *)arg0 + 0x24A)) != 0xC)) {
        s32 var_v0_a1 = D_802082C4;
        var_v1_2 = (var_v0_a1 * 4 + var_v0_a1) * 4;
        temp_s1 = (void *)(var_v1_2 + (s32)D_80093BA0);
    } else if (D_80093284 != 0) {
        temp_s1 = (void *)((D_80093278 * 0x14) + (s32)&D_80093AD8);
    } else {
        s32 var_v0_a2 = *(s16 *)((s8 *)arg0 + 0x11C);
        var_v1_2 = (var_v0_a2 * 5) * 4;
        temp_s1 = (void *)(var_v1_2 + (s32)D_80093BA0);
    }

    temp_s2 = D_800B285C;
    if (((*(u16 *)((s8 *)arg0 + 0x24A)) == 0xC) || (((*(s16 *)((s8 *)arg0 + 0x11E)) != 0) && (D_8009328E == 0)) || !(func_800395B8(arg0, temp_s2) & 0xFF)) {
        *(s32 *)((s8 *)arg0 + 0x1D0) = ((*(s16 *)((s8 *)temp_s1 + 0)) * temp_s2) / 4096;
        *(s32 *)((s8 *)arg0 + 0x1D4) = ((*(s16 *)((s8 *)temp_s1 + 2)) * temp_s2) / 4096;
        *(s32 *)((s8 *)arg0 + 0x1E8) = ((*(s16 *)((s8 *)temp_s1 + 0xC)) * temp_s2) / 4096;
        *(s32 *)((s8 *)arg0 + 0x1DC) = ((*(s16 *)((s8 *)temp_s1 + 6)) * temp_s2) / 4096;
        *(s32 *)((s8 *)arg0 + 0x1EC) = ((*(s16 *)((s8 *)temp_s1 + 0xE)) * temp_s2) / 4096;
        *(u16 *)((s8 *)arg0 + 0x1E4) = *(u16 *)((s8 *)temp_s1 + 0xA);
        *(s32 *)((s8 *)arg0 + 0x208) = *(s32 *)((s8 *)arg0 + 0x1E8);
    }
    *(s32 *)((s8 *)arg0 + 0x1D8) = ((*(s16 *)((s8 *)temp_s1 + 4)) * temp_s2) / 4096;
    *(s32 *)((s8 *)arg0 + 0x1E0) = ((*(s16 *)((s8 *)temp_s1 + 8)) * temp_s2) / 4096;
    *(s32 *)((s8 *)arg0 + 0x1F0) = (((*(s16 *)((s8 *)temp_s1 + 0x10)) << 12) / temp_s2);
    *(s32 *)((s8 *)arg0 + 0x20C) = *(s32 *)((s8 *)arg0 + 0x1DC);
    *(s32 *)((s8 *)arg0 + 0x210) = *(s32 *)((s8 *)arg0 + 0x1EC);
}

