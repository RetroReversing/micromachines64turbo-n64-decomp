#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSfxAtPosition();
s32 updateRacerStartSpeeds();
s32 startRaceStopwatch();
s32 freeObjectNode();
s32 setRacerTrackProbes();
s32 updateCameraChannels();
s32 initCameraChannel();
extern s32 racersFinished;
extern s32 gRaceHudPage;
extern u8 D_80093284;
extern s8 racePhysicsActive;
extern s8 D_8009418D;
extern s8 raceStartInProgress;
extern s8 countdownBeepEnabled;
extern s8 countdownBeepReady;
extern char cameraState[];
extern s16 racerModeTimer;
extern char D_80125300[];
extern char D_80125314[];
extern char D_80125328[];
extern char gRaceObjects[];
static inline short __repair_store_halfword(int x){x=(unsigned int)x<<16;x=(int)x>>16;return x;}


/* Advances the race start countdown timer, playing the start cues and enabling physics at the GO frame. */ void func_800CEB40(void *raceState) {
    s32 frameTimerS16;
    s32 unusedA0;
    s32 messageDuration;
    s32 unusedA2;
    s32 beepIndex;
    s32 isPastStart;
    s32 unusedV0_3;
    s32 unusedV0_4;
    s32 objectIndex;
    s32 frameTimer;
    void *objectPtr;

    (*(u8 *)&raceStartInProgress) = 1;
    frameTimer = (*(u16 *)((s8 *)raceState + 0xC)) + 1;
    (*(u16 *)((s8 *)raceState + 0xC)) = __repair_store_halfword(frameTimer);
    if ((frameTimerS16 = (s16) frameTimer) == 0xB8) {
        if (D_80093284 == 0) {
            startRaceStopwatch();
            (*(u8 *)&countdownBeepReady) = 1;
            (*(u8 *)&countdownBeepEnabled) = 1;
        }
        (*(u8 *)&racePhysicsActive) = 1;
        updateRacerStartSpeeds();
        (*(u8 *)&D_8009418D) = 0;
        (*(u16 *)&racerModeTimer) = 0x3E8;
        do { freeObjectNode(raceState); } while (0);
        (*(u8 *)&raceStartInProgress) = 0;
    }
    if ((frameTimerS16 < 3) != 0) {
        initCameraChannel(D_80125300, 0x1F4);
        if (gRaceHudPage == 2) {
            messageDuration = 0x1F4;
        
        initCameraChannel(D_80125314, messageDuration);} else {
            messageDuration = 0x12C;
        
        initCameraChannel(D_80125314, messageDuration);}
        initCameraChannel(D_80125328, 0x800);
        updateCameraChannels(cameraState);
    }
    if (frameTimerS16 == 3) {
        if ((gRaceHudPage / 10) == 2) {
            unusedA2 = 0x12C;
          setRacerTrackProbes(cameraState, 0x12C, unusedA2, 0x578, 0x46);
        } else {
            unusedA2 = 0xFA;
          setRacerTrackProbes(cameraState, 0x12C, unusedA2, 0x578, 0x46);
        }
    }
    if (frameTimerS16 == 0x50) {
        setRacerTrackProbes(cameraState, 0, 0x320, 0, 0x46);
    }
    isPastStart = frameTimerS16 < 0x81;
    if (isPastStart == 0) {
        objectIndex = 0;
        if (racersFinished > (0)) {
            do {
                objectPtr = (((((objectIndex * 4) + objectIndex) * 8) - objectIndex) * 0x10) + gRaceObjects;
                if (frameTimerS16 & 8) {
                    (*(u8 *)((s8 *)objectPtr + 0x24C)) = 0;
                } else {
                    (*(u8 *)((s8 *)objectPtr + 0x24C)) = 1;
                }
                objectIndex += 1;
                
            } while (objectIndex < racersFinished);
        }
    }
    if ((frameTimerS16 >= 0x67) && (D_80093284 == 0)) {
        s32 delayFromStart = frameTimerS16 - 0x68;
        beepIndex = delayFromStart / 40;
        if (delayFromStart == beepIndex * 0x28) {
            if (beepIndex < 2)
            {
              playSfxAtPosition(0, 0, 0x80, 0);
            }
            else
            {
              playSfxAtPosition(1, 0, 0x80, 0);
            }
        }
    }
}

