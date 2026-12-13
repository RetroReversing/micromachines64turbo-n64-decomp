#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updateRubberBandSpeed();
s32 updatePlayerRacerInput();
s32 updateRacerSpeed();
extern s32 gRaceMode;
extern u8 gAltSoundMode;
extern s32 racersFinished;
extern s32 gRaceObjectCount;
extern s32 racerSlotCount;
extern s8 inputLocked;
extern s32 inputLockTimer;
extern char gRaceObjects[];
extern char D_8020822C[];
extern char D_802082C8[];
extern char D_802082D4[];
extern char D_802082D5[];
extern char D_80208308[];

/* Per-frame update of all race objects: runs player input or racer physics for active slots and clears speed for inactive ones, then ticks the input lock and rubber banding. */ void func_8003CEE4(void) {

  s32 __repair_temp_a0_q, __repair_temp_a0_arm;
    s32 racerOffset;
    s32 racerIndex;
    s32 var_v0;
    s32 var_v0_2;
    s32 clearOffset;

    racerIndex = 0;
    while (racerIndex < gRaceObjectCount)
    {
            racerOffset = ((((racerIndex * 4) + racerIndex) * 8) - racerIndex) * 0x10; __repair_temp_a0_q = racerOffset;
            { { {
 var_v0_2 = racerIndex * 4; } } }
            if ((*(D_802082D5 + racerOffset) == 0) && (var_v0_2 = (racerIndex + (racerIndex * 3)), (*(u16 *)(D_80208308 + racerOffset) == 0)) && (var_v0_2 = racerIndex * 4, (*(D_802082D4 + racerOffset) == 0))) {
{ __repair_temp_a0_arm = __repair_temp_a0_q; }
                if (*(s16 *)(D_802082C8 + __repair_temp_a0_arm) != 0) {
                    if (gAltSoundMode == 0) {
                    updateRacerSpeed(__repair_temp_a0_q + gRaceObjects);
                    racerIndex += 1;
                } else {
                    goto block_12;
                }
                } else {
                    updatePlayerRacerInput((racerIndex * 0x270) + gRaceObjects);
                    racerIndex += 1;
                }
            } else {
                clearOffset = ((((racerIndex * 4) + racerIndex) * 8) - racerIndex) * 0x10;
                *(s32 *)(D_8020822C + clearOffset) = 0;
block_12:
                racerIndex += 1;
            }
            

        
    }
    if (inputLockTimer >= 2) {
        inputLocked = 0;
    } else {
        inputLockTimer += 1;
    }
    if ((gRaceMode != 1) || (racersFinished == racerSlotCount)) {
        updateRubberBandSpeed();
    }
}

