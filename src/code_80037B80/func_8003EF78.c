#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0001 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 updateRacerSegmentProgress(void *, s32); /* matched callee */
s32 findRacerSegmentIndex(s32); /* matched callee */
void assignRacerPlaces(void); /* matched callee */
void recordCheckpointSplit(void *); /* matched callee */
void saveRaceStopwatchToRacer(void *); /* matched callee */
void updateLapDigit(s32); /* matched callee */
void setPlacementSettled(void); /* matched callee */
void releaseSecondaryFadeIfInactive(void *); /* matched callee */
void startRaceSplitDisplay(void); /* matched callee */
void scheduleObjectCallback(s32, s32, s32); /* matched callee */
void spawnRacerJitterEffect(s32); /* matched callee */
void showRacerNameBanner(s32); /* matched callee */
void spawnRaceMessage(s16); /* matched callee */
M2C_UNK playSfxAtPosition(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
s16 insertRacerRank(void *);                          /* extern */
M2C_UNK assignNextRacerToPlace(void *);                      /* extern */
M2C_UNK setRacerTrackProbes(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern s32 D_8009326C;
extern s32 gRaceObjectCount;
extern u8 racePhysicsActive;
extern s32 racerSlotCount;
extern u8 racerSegmentRanges[];
extern s32 maxGridCellValue;
extern s8 countdownBeepReady;
extern M2C_UNK cameraState;
extern M2C_UNK finishRacerPlacing;
extern M2C_UNK startRaceEndFade;

/* Updates one racer's checkpoint and lap progress each frame, then runs the lap-finish and race-end handling when the racer completes a lap. */ void func_8003EF78(void *arg0) {
    s16 temp_v0;
    s16 positionRank;
    s16 finishPos;
    s32 checkpointDelta;
    s32 checkpointIdx;
    s32 placeNum;
    s32 var_v0;
    u16 prevCheckpoint;
    u16 lapCountNext;
    u16 checkpointIndex;
    u8 racerKind;
    void *courseData;

    prevCheckpoint = M2C_FIELD(arg0, u16 *, 0x142);
    if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x110), u8 *, 6) != 0xE || M2C_FIELD(arg0, u8 *, 0x99) != 0) {
        checkpointIndex = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x110), u16 *, 4);
    } else {
        checkpointIndex = 0;
    }
    checkpointIdx = (s16)checkpointIndex;
    if ((checkpointIdx != 0) && (M2C_FIELD(arg0, u16 *, 0x160) == 0) && (M2C_FIELD(arg0, u8 *, 0x131) != 0) && (racePhysicsActive != 0)) {
        if (prevCheckpoint == 0) {
            if (((s32) maxGridCellValue / 2) < checkpointIdx) {
                M2C_FIELD(arg0, u16 *, 0x13E) = (u16) (M2C_FIELD(arg0, u16 *, 0x13E) - 1);
            }
        } else if ((s16) prevCheckpoint != (s16) checkpointIndex) {
            if ((s16) prevCheckpoint < (s16) checkpointIndex) {
                s32 temp_a0_2_a1;
                temp_a0_2_a1 = (s16) checkpointIndex - (s16) prevCheckpoint;
                if (((s32) maxGridCellValue / 2) < temp_a0_2_a1) {
                    if (temp_a0_2_a1 < (maxGridCellValue - 0xA)) {
                        checkpointIndex = 0x7FFF;
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x13C) = findRacerSegmentIndex((s32) (s16) checkpointIndex);
                        lapCountNext = M2C_FIELD(arg0, u16 *, 0x13E) - 1;
                        M2C_FIELD(arg0, u16 *, 0x13E) = lapCountNext;
                        if (M2C_FIELD(arg0, s16 *, 0x216) < racerSlotCount) {
                            updateLapDigit((s32) (s16) lapCountNext);
                        }
                    }
                }
            } else if ((checkpointDelta = (s16) prevCheckpoint - (s16) checkpointIndex, ((s32) maxGridCellValue / 2) < checkpointDelta)) {
                temp_v0 = M2C_FIELD(arg0, s16 *, 0x13C);
                if ((temp_v0 < 0) || (*(u16 *) (racerSegmentRanges + temp_v0 * 4) != 0xFFFF)) {
                    checkpointIndex = 0x7FFF;
                } else {
                    u16 checkpoint = findRacerSegmentIndex((s16)checkpointIndex);
                    if (checkpoint != 0) {
                        M2C_FIELD(arg0, s16 *, 0x13C) = 0;
                    } else {
                        M2C_FIELD(arg0, s16 *, 0x13C) = 0;
                        M2C_FIELD(arg0, u16 *, 0x13E) = (u16) (M2C_FIELD(arg0, u16 *, 0x13E) + 1);
                        playSfxAtPosition(3, 0, 0x80, arg0 + 0xD4);
                        if (M2C_FIELD(arg0, s16 *, 0x216) < racerSlotCount) {
                            recordCheckpointSplit(arg0);
                            if ((s16) M2C_FIELD(arg0, u16 *, 0x13E) >= D_8009326C) {
                                if (gRaceMode == 1) {
                                    assignNextRacerToPlace(arg0);
                                } else if (M2C_FIELD(arg0, u8 *, 0x130) == 0) {
                                    updateLapDigit((s32) (s16) M2C_FIELD(arg0, u16 *, 0x13E));
                                    startRaceSplitDisplay();
                                    countdownBeepReady = 0;
                                    setPlacementSettled();
                                    M2C_FIELD(arg0, u8 *, 0x130) = 1U;
                                    releaseSecondaryFadeIfInactive(arg0);
                                    positionRank = insertRacerRank(arg0);
                                    M2C_FIELD(arg0, s16 *, 0x248) = positionRank;
                                    if (positionRank == 1) {
                                        if (gAltSoundMode == 0) {
                                            showRacerNameBanner((s32) M2C_FIELD(arg0, s16 *, 0x216));
                                        }
                                        if (M2C_FIELD(arg0, u8 *, 0x99) == 0) {
                                            spawnRacerJitterEffect((s32) arg0);
                                            playSfxAtPosition(4, 0, 0x80, arg0 + 0xD4);
                                        }
                                    }
                                    spawnRaceMessage(0);
                                    scheduleObjectCallback(0x19A, (s32) &startRaceEndFade, 0);
                                    scheduleObjectCallback(0x1A4, (s32) &finishRacerPlacing, 0);
                                    setRacerTrackProbes(&cameraState, 0x190, 0x190, 0x200, 0x78);
                                    saveRaceStopwatchToRacer(arg0);
                                }
                            } else {
                                updateLapDigit((s32) (s16) M2C_FIELD(arg0, u16 *, 0x13E));
                                startRaceSplitDisplay();
                            }
                        } else {
                            recordCheckpointSplit(arg0);
                            if (((s16) M2C_FIELD(arg0, u16 *, 0x13E) >= D_8009326C) && (M2C_FIELD(arg0, u8 *, 0x130) == 0)) {
                                M2C_FIELD(arg0, u8 *, 0x130) = 1U;
                                releaseSecondaryFadeIfInactive(arg0);
                                saveRaceStopwatchToRacer(arg0);
                                placeNum = 2;
                                if (gRaceObjectCount < 2) {
                                    placeNum = gRaceObjectCount;
                                }
                                finishPos = insertRacerRank(arg0);
                                M2C_FIELD(arg0, s16 *, 0x248) = finishPos;
                                if (finishPos == placeNum) {
                                    assignRacerPlaces();
                                    scheduleObjectCallback(0x136, (s32) &startRaceEndFade, 0);
                                    scheduleObjectCallback(0x140, (s32) &finishRacerPlacing, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!(updateRacerSegmentProgress(arg0, checkpointIndex & 0xFFFF) & 0xFF)) {
            M2C_FIELD(arg0, u16 *, 0x142) = checkpointIndex;
            racerKind = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x110), u8 *, 6);
            switch (racerKind) {
            case 2:
            case 5:
            case 8:
            case 12:
            case 13:
            case 14:
            case 16:
                break;
            default:
            case 3:
            case 4:
            case 6:
            case 7:
            case 9:
            case 10:
            case 11:
            case 15:
                courseData = M2C_FIELD(arg0, M2C_UNK **, 0x138);
                M2C_FIELD(arg0, M2C_UNK **, 0x148) = courseData;
                M2C_FIELD(arg0, s16 *, 0x14C) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0xF8) / (s32) M2C_FIELD(courseData, s32 *, 0x80));
                M2C_FIELD(arg0, s16 *, 0x14E) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0xFA) / (s32) M2C_FIELD(courseData, s32 *, 0x84));
                M2C_FIELD(arg0, M2C_UNK **, 0x150) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x110);
                M2C_FIELD(arg0, u16 *, 0x144) = (u16) M2C_FIELD(arg0, u16 *, 0x1CE);
                M2C_FIELD(arg0, u16 *, 0x140) = (u16) M2C_FIELD(arg0, u16 *, 0x13E);
                break;
            }
        }
    }
}
