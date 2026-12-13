#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 loadRacerPhysicsParams();
s32 setRacerEngineSound();
s32 loadAssetRecordBlock();
s32 setAudioSlotWord0();
s32 releaseSlot();
s16 spawnSceneObject();
s32 freeEffectSlot();
s32 spawnTableEffect();
extern s32 gRaceObjectCount;
extern char secondaryRacerObjectIds[];
extern char primarySlotIds[];
extern char D_80094238[];
extern char gRacerOddBankBuffer[];
extern char gRacerEvenBankBuffer[];
extern char slotAssetIds[];
extern char racerBufferPtrs[];
extern char racerBufferAddrB[];
extern char racerBufferParamA[];
extern char racerBufferParamB[];
extern char racerBufferDirty[];
extern char gRaceObjects[];

/* Flips the racer's double-buffered bank: releases the old slots, allocates the new bank's slots and rebuilds its buffer records. */ void func_8004038C(void *racer)
{
    s16 prevSecondarySlot;
    s32 newBank;
    s16 primarySlot;
    s32 evenBufferOffset;
    s32 recordOffset;
    s32 indexScaled;
    s32 evenRecordOffset;
    s32 racerIndex;
    s32 bankOffset;
    s32 recordByteOffset;
    s32 oddBufferOffset;
    s32 pairIndex;
    u16 *bankBufferIdPtr;

    prevSecondarySlot = (*(s16 *)((s8 *)racer + 0x92));
    newBank = (*(s16 *)((s8 *)racer + 0x11E));
    newBank ^= 1;
    if (prevSecondarySlot >= 0) {
        releaseSlot(prevSecondarySlot);
    }
    bankOffset = newBank * 2;
    releaseSlot((*(s16 *)((s8 *)racer + 0x94)));
    primarySlot = spawnSceneObject(*(u16 *)(primarySlotIds + bankOffset), D_80094238, D_80094238, (*(u16 *)((s8 *)racer + 0x136)), 0, 1);
    (*(s16 *)((s8 *)racer + 0x94)) = primarySlot;
    setAudioSlotWord0(primarySlot, 0);
    if (gRaceObjectCount < 2) {
        (*(s16 *)((s8 *)racer + 0x92)) = spawnSceneObject(*(u16 *)(secondaryRacerObjectIds + bankOffset), D_80094238, D_80094238, (*(u16 *)((s8 *)racer + 0x136)), 0, 1);
    } else {
        (*(s16 *)((s8 *)racer + 0x92)) = -1;
    }
    freeEffectSlot((*(s32 *)((s8 *)racer + 0xEC)));
    bankBufferIdPtr = (newBank * 2) + slotAssetIds;
    (*(s32 *)((s8 *)racer + 0xEC)) = spawnTableEffect(*bankBufferIdPtr, 0x4B, 0x4B);
    (*(s16 *)((s8 *)racer + 0x11E)) = newBank;
    (*(u16 *)((s8 *)racer + 0x11C)) = (u16) *bankBufferIdPtr;
    loadRacerPhysicsParams(racer);
    setRacerEngineSound(racer, 0);
    (*(s16 *)((s8 *)racer + 0xA6)) = 0;
    racerIndex = (s32)(racer - (s32) &gRaceObjects);
    indexScaled = racerIndex * (s32)0x96F96F97;
    racerIndex = indexScaled >> 4;
    recordOffset = racerIndex * 0xC;
    *(racerBufferParamA + recordOffset) = (*(u8 *)((s8 *)racer + 0x11D));
    *(racerBufferParamB + recordOffset) = (*(u8 *)((s8 *)racer + 0x137));
    if (newBank & 1) {
        oddBufferOffset = racerIndex << 6;
        *(s32 *)(racerBufferPtrs + recordOffset) = oddBufferOffset + gRacerOddBankBuffer;
        *(s32 *)(racerBufferAddrB + recordOffset) = oddBufferOffset + (gRacerOddBankBuffer + 0x20);
        pairIndex = racerIndex * 2;
    } else {
        evenRecordOffset = racerIndex * 0xC;
        evenBufferOffset = racerIndex << 6;
        *(s32 *)(racerBufferPtrs + evenRecordOffset) = evenBufferOffset + gRacerEvenBankBuffer;
        *(s32 *)(racerBufferAddrB + evenRecordOffset) = evenBufferOffset + (gRacerEvenBankBuffer + 0x20);
        pairIndex = racerIndex * 2;
    }
    recordByteOffset = (pairIndex + racerIndex) * 4;
    loadAssetRecordBlock(*(s32 *)(racerBufferPtrs + recordByteOffset), *(racerBufferParamA + recordByteOffset), *(racerBufferParamB + recordByteOffset));
    loadAssetRecordBlock(*(s32 *)(racerBufferAddrB + recordByteOffset), *(racerBufferParamA + recordByteOffset), *(racerBufferParamB + recordByteOffset));
    *(racerBufferDirty + recordByteOffset) = 0;
}
