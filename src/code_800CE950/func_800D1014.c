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

s32 enableAudioObjectMode();
s32 beginRacerStartSequence();
s32 getRacerPlace();
s32 getRaceResultValue();
s32 drainRacerEffectState();
s32 freeObjectNode();
s32 setCameraTarget();
s32 setTweenDefaults();
s32 resetSegmentGroupToDefault();
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern s32 D_80094190;
extern s32 currentRacerIndex;
extern char cameraState[];
extern struct { s32 value; } D_801252EC;
extern char gRaceObjects[];
extern char D_80208308[];
extern s32 D_802083EC;
extern char D_802083F0[];

/* Runs one race message each frame: when the current racer's intro flag is clear it shows the banner at the racer's position, then counts the timer down and frees the message at expiry. */ void func_800D1014(void *message) {
    s32 posX;
    s32 posY;
    u16 timer;
    void *racer;

    racer = (currentRacerIndex * 0x270) + gRaceObjects;
    if (((*(u16 *)((s8 *)racer + 0x160)) == 0) && ((*(u8 *)((s8 *)message + 0xE)) == 0) && ((*(s16 *)((s8 *)message + 0x10)) == 1)) {
        setTweenDefaults(0, 0x3C);
        posX = (*(s32 *)((s8 *)racer + 0));
        if (posX < 0) {
            posX += 0xFF;
        }
        posY = (*(s32 *)((s8 *)racer + 4));
        setCameraTarget(cameraState, posX >> 8, posY / 0x100, ((*(s32 *)((s8 *)racer + 8))) / 0x100);
        drainRacerEffectState(racer);
        (*(s32 *)((s8 *)racer + 0x1F4)) = (s32) D_80094190;
        (*(u8 *)((s8 *)message + 0xE)) = 1U;
        enableAudioObjectMode(racer);
    }
    timer = (*(u16 *)((s8 *)message + 0xC)) - 1;
    (*(u16 *)((s8 *)message + 0xC)) = timer;
    if ((s16) timer == 0xBE) {
        if (*(u16 *)(D_80208308 + (currentRacerIndex * 0x270)) != 0) {
            (*(u16 *)((s8 *)message + 0xC)) = 0xBFU;
        } else if ((((*(s16 *)(D_802083F0 + (currentRacerIndex * 0x270)) == 1) || (gRaceMode == 1)) && (gAltSoundMode == 0)) || ((gAltSoundMode != 0) && (D_802083EC < getRaceResultValue()))) {
            beginRacerStartSequence((currentRacerIndex * 0x270) + gRaceObjects);
            resetSegmentGroupToDefault((getRacerPlace(currentRacerIndex) & 0xFF) + 8);
        }
    }
    D_801252EC.value -= 0x14;
    if ((s16) (*(u16 *)((s8 *)message + 0xC)) == -0x3E8) {
        freeObjectNode(message);
    }
}

