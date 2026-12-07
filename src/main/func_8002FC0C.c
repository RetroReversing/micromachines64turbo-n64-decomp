#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setPendingSegmentGroup();
s32 updateSegmentGroup();
s32 resetAssetSlots();
s32 setMasterVolumes();
extern s16 D_800936D8;
extern s8 slotFadeActive;
extern s8 slotFadeReverse;
extern char slotFadeEnabled[];
extern char slotFadeObjectIds[];
extern s32 slotFadeFrame;

/* Clears all slot fade entries (enabled flags and object ids), resets the fade frame and direction, and re-arms the fade system. */ void func_8002FC0C(void) {
    s32 i;

    resetAssetSlots();
    i = 0;
    do {
        *(slotFadeEnabled + i) = 0;
        *(s32 *)((i * 4) + slotFadeObjectIds) = 0;
        i += 1;
    } while (i < 0x18);
    D_800936D8 = 1;
    slotFadeFrame = 0;
    slotFadeActive = 0;
    slotFadeReverse = 0;
    setMasterVolumes(1, 0x7FFF);
    setPendingSegmentGroup(0);
    updateSegmentGroup();
}

