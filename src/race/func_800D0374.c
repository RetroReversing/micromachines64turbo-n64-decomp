#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 playSfxAtPosition();
s32 releaseRacerFade();
s32 respawnCarOnTrack();
s32 drainRacerEffectState();
s32 clearSecondaryFadeSlot();
extern char gRaceObjects[];
extern char D_802082D5[];
extern char racerSlotEntries[];
extern char D_802083CA[];

/* Resets one racer's respawn flags, respawns the car on the track in mode 2, plays the respawn sound and clears its effect and timer state. */ void func_800D0374(s32 racerIndex) {
    s32 racerOffset;
    void *racer;

    racerOffset = racerIndex * 0x270;
    racer = racerOffset + gRaceObjects;
    respawnCarOnTrack(racer, 2);
    *(D_802082D5 + racerOffset) = 1;
    *(racerSlotEntries + racerOffset) = 1;
    *(u16 *)(D_802083CA + racerOffset) = 0;
    playSfxAtPosition(0x2F, 6, 0x64, 0);
    clearSecondaryFadeSlot(racer);
    releaseRacerFade(racer);
    drainRacerEffectState(racer);
}

