#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 D_8009326C;
extern u8 D_8009328E;
extern u8 D_8009418D;
extern s32 gRacerCount;
extern u32 currentRacerIndex;
extern s32 racerSlotCount;
extern s8 countdownBeepReady;
extern u8 startGridPositions[];
extern s16 startGridFallbackPos;
extern s8 cameraLeashEnabled;
extern u8 gRaceObjects[];
extern u8 racerSlotEntries[];
extern u8 D_802082D7[];
extern u8 D_802082D8;
s32 updateLapDigit(s32);
s32 setPlacementSettled();
s32 resetRacerRespawn(u32);
s32 showRacerNameBanner(u32);
s32 spawnRaceMessage(s32);
s32 showSlidingBanner();

inline static u8 *inline_fn(u8 *arg0, int arg1)
{
  return arg0 + arg1;
}

/* Gives the next unplaced racer the current place on the start grid; when two grid positions tie, the player's place is settled first. */
void func_80040848(void *playerObj)
{
    volatile u64 scratch;
    s32 saved_reg_s6;
    s32 leadKey;
    s32 placeIdx;
    u32 racerIdx;
    u8 *candidateObj = (u8 *) playerObj;
    u8 *flagPtr;
    updateLapDigit(D_8009326C);
    if (gRacerCount == 2)
    {
        if ((*((s16 *) inline_fn((s8 *) startGridPositions, 0))) == (*((s16 *) inline_fn((s8 *) startGridPositions, 2))))
        {
            if (((*((s16 *) inline_fn(candidateObj, 0x13E))) == D_8009326C) && (D_8009418D == 0))
            {
                showSlidingBanner();
                D_8009418D = 1;
            }
        }
        else
        {
            countdownBeepReady = 0;
            setPlacementSettled();
            {
                s32 startPosA = *((s16 *) (((s8 *) startGridPositions) + 0));
                s32 startPosB = *((s16 *) (((s8 *) startGridPositions) + 2));
                leadKey = (startPosB >= startPosA) ? startGridFallbackPos : startPosA;
            }
            if (D_802082D8 == 0)
            {
                racerIdx = 0;
                if (racerSlotCount > 0)
                {
                    do
                    {
                        u32 racerByteOffset;
                        u32 racerOffset;
                        if (D_8009328E != 0)
                        {
                            placeIdx = ((s32) (racerIdx + (racerIdx >> 0x1F))) >> 1;
                        }
                        else
                        {
                            placeIdx = (s32) racerIdx;
                        }
                        do { if (((*((s16 *) ((placeIdx * 2) + startGridPositions))) == leadKey) && ((((racerOffset = racerIdx * 0x270, (*inline_fn(racerSlotEntries, racerOffset)) == 0)) && ((*(D_802082D7 + racerOffset)) == 0)) || ((saved_reg_s6 == 1))))
                        {
                            currentRacerIndex = racerIdx;
                            {
                                u8 *racerBase = gRaceObjects;
                                candidateObj = inline_fn(racerBase, racerIdx * 0x270);
                            }
                            *((s8 *) inline_fn((s8 *) candidateObj, 0x98)) = 1;
                            *((s8 *) inline_fn((s8 *) candidateObj, 0x12E)) = 0;
                            *((s8 *) inline_fn((s8 *) candidateObj, 0x12C)) = 0;
                            goto block_20;
                        } } while (0);
                        candidateObj = (u8 *) (gRaceObjects + racerIdx * 0x270);
                        if ((*((u16 *) inline_fn((s8 *) candidateObj, 0x12E))) == 0)
                        {
                            resetRacerRespawn(racerIdx);
                            block_20:

                        }
                        racerByteOffset = racerIdx * 0x270;
                        flagPtr = inline_fn(&D_802082D8, racerByteOffset);
                        *flagPtr = 1;
                        racerIdx += 1;
                    }
                    while (((s32) racerIdx) < racerSlotCount);
                }
                cameraLeashEnabled = 1;
                showRacerNameBanner(currentRacerIndex);
                spawnRaceMessage(0);
            }
        }
    }
}

