#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 playSfxAtPosition(s32, s32, s32, void *);
void *allocPoolNode(void);
s32 setRacerTrackProbes(s32 *, s32, s32, s32, s32);
extern s32 racerSlotCount;
extern s16 D_800B8652;
extern u16 bobBaseOffset;
extern s32 cameraState;
extern s32 D_80125340;
extern u8 cameraSmoothingEnabled;
extern s32 D_8013283C;

/* Resets one racer's race-start state: sets the start phase and timers, takes a phase record from the pool, copies the racer's start position into it, and places the camera track probes for the local racer. */ void func_800556F8(u8 *racer) {
    void *phaseData;

    *(s16 *)(racer + 0x160) = 3;
    phaseData = allocPoolNode();
    *(void **)(racer + 0x168) = phaseData;
    *(s32 *)((u8 *)phaseData + 0x10) = 0xA;
    *(s16 *)(racer + 0x16C) = 2;
    *(u16 *)((u8 *)*(void **)(racer + 0x168) + 4) = *(u16 *)(racer + 0xD6);
    *(u16 *)((u8 *)*(void **)(racer + 0x168) + 6) = *(u16 *)(racer + 0xDA);
    *(u16 *)((u8 *)*(void **)(racer + 0x168) + 8) = *(u16 *)(racer + 0xDE);
    *(s16 *)(racer + 0x16E) = 0;
    *(s16 *)(racer + 0x170) = 0;
    *(s16 *)(racer + 0x172) = 0;
    *(s32 *)(racer + 0x17C) = *(s32 *)(racer + 8);
    *(s16 *)(racer + 0x178) = 0;
    *(s16 *)(racer + 0x176) = 0;
    *(s32 *)(racer + 0x180) = 0x9C;
    *(s16 *)(racer + 0xCA) = 0;
    *(s16 *)(racer + 0xCC) = 0;
    *(s8 *)(racer + 0x98) = 1;
    *(s8 *)(racer + 0x24C) = 0;
    bobBaseOffset = *(u16 *)(racer + 0xCE);
    D_800B8652 = 0;
    playSfxAtPosition(6, 0, 0x80, racer + 0xD4);
    if (*(s16 *)(racer + 0x216) < racerSlotCount) {
        s32 *cameraBase;

        if (cameraSmoothingEnabled != 0 && (*(cameraBase = &D_80125340)) > -(D_8013283C + 0x1F4)) {
            setRacerTrackProbes((s32 *)((s8 *)cameraBase - 0xC0), 0x1C2, 0x190, 0x190, 0x46);
        } else {
            setRacerTrackProbes(&cameraState, 0xFA, 0xC8, 0xC8, 0x46);
        }
    }
}

