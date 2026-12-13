#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 fixedSin12(s16, s32);
s32 fixedCos12(s16);
s32 loadTransformMatrix(void *);
s32 setTransformOrigin(s32 *);
s32 transformPointByMatrix(s16 *, s32 *, s32 *);
s32 advanceTrackMarker(void *);
s32 updateRacerSlotTransitions(void *);
extern s32 gViewCamera;
extern s16 trackMarkers[][4];
extern s32 racerSlots;
extern u16 D_80100454;

/* Moves an object along the track marker table and advances its phase timer; while the timer is running it steps the marker position with its velocity, then it recomputes the on-screen position and the heading offset. */ void func_800D7FC0(void *obj) {
    s16 sp10[3];
    s32 sp18[5];
    s32 phaseS;
    s32 phaseWord;
    s32 phaseWord2;
    u16 phase;
    u16 headingTmp;
    void *spriteObj;

    phase = *(u16 *)((s8 *)obj + 0x78);
    updateRacerSlotTransitions((*(u8 *)((s8 *)obj + 0x86) * 0x4D0) + (u8 *)&racerSlots);
    if (phase == 0) {
        *(s16 *)((s8 *)obj + 0x30) = 0;
        *(s16 *)((s8 *)obj + 0x32) = 0;
        *(s32 *)((s8 *)obj + 0) = trackMarkers[*(u16 *)((s8 *)obj + 0x7E)][0] << 8;
        *(s32 *)((s8 *)obj + 4) = trackMarkers[*(u16 *)((s8 *)obj + 0x7E)][1] << 8;
        *(s32 *)((s8 *)obj + 8) = trackMarkers[*(u16 *)((s8 *)obj + 0x7E)][2] << 8;
    }
    phaseWord = phase << 0x10;
    phaseS = phaseWord >> 0x10;
    if (phaseS < 0x20) {
        if (phaseS >= 0x11) {
            spriteObj = *(s32 **)((s8 *)obj + 0x4C);
            *(u16 *)((s8 *)spriteObj + 4) += *(u16 *)((s8 *)obj + 0x54);
            if (phaseS >= 0x18) {
                *(u16 *)((s8 *)obj + 0x52) -= (s16)*(u16 *)((s8 *)obj + 0x54) * 5;
                *(u16 *)((s8 *)obj + 0x50) -= 0x32;
            } else {
                *(u16 *)((s8 *)obj + 0x52) += (s16)*(u16 *)((s8 *)obj + 0x54) * 5;
            }
        } else {
            *(u16 *)((s8 *)obj + 0x52) = 0;
            *(u16 *)((s8 *)obj + 0x50) += 0x19;
        }
        *(s32 *)((s8 *)obj + 0) += *(s16 *)((s8 *)obj + 0x30);
        *(s32 *)((s8 *)obj + 4) += *(s16 *)((s8 *)obj + 0x32);
        *(s32 *)((s8 *)obj + 8) += *(s16 *)((s8 *)obj + 0x34);
        *(s32 *)((s8 *)obj + 0x10) = *(s32 *)((s8 *)obj + 0) >> 8;
        *(s32 *)((s8 *)obj + 0x14) = *(s32 *)((s8 *)obj + 4) >> 8;
        *(s32 *)((s8 *)obj + 0x18) = *(s32 *)((s8 *)obj + 8) >> 8;
        *(u16 *)((s8 *)(*(s32 **)((s8 *)obj + 0x4C)) + 8) = *(u16 *)((s8 *)obj + 0x12);
        *(u16 *)((s8 *)(*(s32 **)((s8 *)obj + 0x4C)) + 0xA) = *(u16 *)((s8 *)obj + 0x16);
        *(u16 *)((s8 *)(*(s32 **)((s8 *)obj + 0x4C)) + 0xC) = *(u16 *)((s8 *)obj + 0x1A);
    }
    if ((s16)phase >= 0x1E) {
        headingTmp = D_80100454 + *(u16 *)((s8 *)obj + 0x84);
        D_80100454 = headingTmp;
        if ((s16)headingTmp >= 0x1001) {
            D_80100454 = headingTmp - 0x1000;
        }
        sp10[0] = fixedSin12((s16)D_80100454, phaseS) * 6;
        sp10[1] = fixedCos12((s16)D_80100454) * 3;
        sp10[2] = 0;
        loadTransformMatrix(obj + 0x58);
        setTransformOrigin(&gViewCamera);
        transformPointByMatrix(sp10, sp18, &sp18[4]);
        *(u16 *)((s8 *)obj + 0x50) = (sp18[0] + 0x96) >> 7;
        *(u16 *)((s8 *)obj + 0x52) = sp18[1] >> 6;
        *(s32 *)((s8 *)obj + 0x10) = (*(s32 *)((s8 *)obj + 0) + sp18[0]) >> 8;
        *(s32 *)((s8 *)obj + 0x14) = (*(s32 *)((s8 *)obj + 4) + sp18[1]) >> 8;
        *(s32 *)((s8 *)obj + 0x18) = (*(s32 *)((s8 *)obj + 8) + sp18[1]) >> 8;
    }
    if (phase == 0) {
        advanceTrackMarker(obj);
    }
    phaseWord2 = phase << 0x10;
    if (phaseWord2 > 0) {
        *(u16 *)((s8 *)obj + 0x78) -= 1;
    }
}

