#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 applyPageTuning(void *, s32);
extern s32 gRaceHudPage;
extern u8 D_80093284;
extern u8 D_8009328E;
extern s32 D_80093AD8;
extern u8 gTurboParamTable[];
extern s32 D_800B285C;
extern s16 D_802082C4;

/* Selects a tuning-table entry for this racer (by HUD page or stored index) and copies its speed and handling values into the racer's physics fields, scaled by a global factor. */ void func_80039244(void *racer) {
    s32 scale;
    s32 tableOffset;
    void *tuning;

    if ((D_8009328E != 0) && ((*(u16 *)((s8 *)racer + 0x24A)) != 0xC)) {
        s32 hudIndex = D_802082C4;
        tableOffset = (hudIndex * 4 + hudIndex) * 4;
        tuning = (void *)(tableOffset + (s32)gTurboParamTable);
    } else if (D_80093284 != 0) {
        tuning = (void *)((gRaceHudPage * 0x14) + (s32)&D_80093AD8);
    } else {
        s32 tuningIndex = *(s16 *)((s8 *)racer + 0x11C);
        tableOffset = (tuningIndex * 5) * 4;
        tuning = (void *)(tableOffset + (s32)gTurboParamTable);
    }

    scale = D_800B285C;
    if (((*(u16 *)((s8 *)racer + 0x24A)) == 0xC) || (((*(s16 *)((s8 *)racer + 0x11E)) != 0) && (D_8009328E == 0)) || !(applyPageTuning(racer, scale) & 0xFF)) {
        *(s32 *)((s8 *)racer + 0x1D0) = ((*(s16 *)((s8 *)tuning + 0)) * scale) / 4096;
        *(s32 *)((s8 *)racer + 0x1D4) = ((*(s16 *)((s8 *)tuning + 2)) * scale) / 4096;
        *(s32 *)((s8 *)racer + 0x1E8) = ((*(s16 *)((s8 *)tuning + 0xC)) * scale) / 4096;
        *(s32 *)((s8 *)racer + 0x1DC) = ((*(s16 *)((s8 *)tuning + 6)) * scale) / 4096;
        *(s32 *)((s8 *)racer + 0x1EC) = ((*(s16 *)((s8 *)tuning + 0xE)) * scale) / 4096;
        *(u16 *)((s8 *)racer + 0x1E4) = *(u16 *)((s8 *)tuning + 0xA);
        *(s32 *)((s8 *)racer + 0x208) = *(s32 *)((s8 *)racer + 0x1E8);
    }
    *(s32 *)((s8 *)racer + 0x1D8) = ((*(s16 *)((s8 *)tuning + 4)) * scale) / 4096;
    *(s32 *)((s8 *)racer + 0x1E0) = ((*(s16 *)((s8 *)tuning + 8)) * scale) / 4096;
    *(s32 *)((s8 *)racer + 0x1F0) = (((*(s16 *)((s8 *)tuning + 0x10)) << 12) / scale);
    *(s32 *)((s8 *)racer + 0x20C) = *(s32 *)((s8 *)racer + 0x1DC);
    *(s32 *)((s8 *)racer + 0x210) = *(s32 *)((s8 *)racer + 0x1EC);
}

