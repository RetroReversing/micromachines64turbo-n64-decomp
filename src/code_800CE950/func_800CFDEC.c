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
s32 releaseRacerFade();
s32 buildRotationMatrix();
s32 scaleThreeVec3ByAxis();
s32 releaseScriptSlot();
s32 clearSecondaryFadeSlot();
void *popFreeObjectNode();
s32 findLeaderAndLastPlace();
s32 assignStartGridSlot();
s32 retireRacer();
s32 resetRacerRespawn();
s32 startScrollingBanner();
s32 showRacerNameBanner();
s32 spawnRaceMessage();
extern u8 D_8009328E;
extern u8 cheatToggle7;
extern u8 racePhysicsActive;
extern u8 D_8009418D;
extern s32 gRacerCount;
extern s32 currentRacerIndex;
extern s32 gActiveRacerCount;
extern s32 racerSlotCount;
extern s16 gStartGridSpacing;
extern char gRaceObjects[];
extern s32 updateRacerRespawnSequence;

/* Once the race is decided, sends the finish event and resets racer state; repeats for the next racer slot. */
void func_800CFDEC(void) {
    s32 vec3[3];
    s16 placings[2];
    s16 racerIndex;
    s16 halfIndex;
    s32 tieFlag;
    void *subObj;
    void *racer;
    void *event;

    if ((racePhysicsActive != 0) && (findLeaderAndLastPlace(placings, &placings[1], 1) & 0xFF)) {
        if (gActiveRacerCount >= 3) {
            retireRacer(placings[1]);
        } else {
            releaseScriptSlot(placings[1]);
            releaseScriptSlot(placings[0]);
            if (placings[1] != placings[0]) {
                resetRacerRespawn(placings[1]);
                if (gRacerCount >= 3) {
                    assignStartGridSlot(placings[1]);
                }
            }
            racePhysicsActive = 0;
            currentRacerIndex = (s32) placings[0];
            if ((assignStartGridSlot(placings[0]) < gStartGridSpacing) && (D_8009418D == 0)) {
                event = popFreeObjectNode();
                M2C_FIELD(event, s16 *, 0) = 2;
                M2C_FIELD(event, s32 **, 4) = &updateRacerRespawnSequence;
                M2C_FIELD(event, s32 **, 0x10) = (void *) ((placings[0] * 0x270) + gRaceObjects);
                M2C_FIELD(event, s16 *, 0xC) = 0xFA;
                if (cheatToggle7 != 0) {
                    M2C_FIELD(event, s16 *, 0xC) = 0x65;
                }
                M2C_FIELD(event, s8 *, 0x14) = 0;
                racerIndex = 0;
                startScrollingBanner(placings[0]);
            } else {
                racerIndex = 0;
                showRacerNameBanner(placings[0]);
                spawnRaceMessage(1);
                D_8009418D = 0;
            }
            if (racerSlotCount > 0) {
                do {
                    racer = (racerIndex * 0x270) + gRaceObjects;
                    if (M2C_FIELD(racer, u16 *, 0x12E) == 0) {
                        M2C_FIELD(racer, s16 *, 0x7C) = 0;
                        M2C_FIELD(racer, s16 *, 0x7E) = 0;
                        subObj = racer + 0x5C;
                        { void *__fence_temp_s0; do { __fence_temp_s0 = subObj; } while (0); buildRotationMatrix(racer + 0x7C, __fence_temp_s0); }
                        vec3[0] = M2C_FIELD(racer, s32 *, 0x1F4);
                        vec3[1] = M2C_FIELD(racer, s32 *, 0x1F4);
                        vec3[2] = M2C_FIELD(racer, s32 *, 0x1F4);
                        scaleThreeVec3ByAxis(subObj, vec3);
                        M2C_FIELD(racer, s16 *, 0x222) = 0;
                        clearSecondaryFadeSlot(racer);
                        releaseRacerFade(racer);
                        M2C_FIELD(racer, s32 *, 0x84) = 0;
                        M2C_FIELD(racer, s32 *, 0x88) = 0;
                        M2C_FIELD(racer, s16 *, 0x3C) = 0;
                        M2C_FIELD(racer, s16 *, 0x3E) = 0;
                        M2C_FIELD(racer, s16 *, 0x40) = 0;
                        M2C_FIELD(racer, s8 *, 0x9C) = 0;
                        M2C_FIELD(racer, s16 *, 0x96) = 0;
                    }
                    racerIndex = racerIndex + 1;
                } while (racerIndex < racerSlotCount);
            }
            playSfxAtPosition(2, 0, 0x80, 0);
        }
        if (gActiveRacerCount == 2) {
            if (D_8009328E != 0) {
                halfIndex = -1;
                tieFlag = 0;
                racerIndex = 0;
                if (racerSlotCount > 0) {
                    do {
                        racer = (racerIndex * 0x270) + gRaceObjects;
                        if (M2C_FIELD(racer, u16 *, 0x12E) == 0) {
                            if (halfIndex < 0) {
                                halfIndex = racerIndex >> 1;
                            } else if ((racerIndex >> 1) == halfIndex) {
                                tieFlag = 1;
                            }
                        }
                        racerIndex = racerIndex + 1;
                    } while (racerIndex < racerSlotCount);
                }
                if (tieFlag & 0xFF) {
                    func_800CFDEC();
                }
            }
        }
    }
}

