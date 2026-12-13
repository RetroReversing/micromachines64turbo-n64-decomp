#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
s32 loadAssetRecordBlock();
s32 setSoundSlotParams();
extern u8 gAltSoundMode;
extern s32 gRaceObjectCount;
extern s32 racerAssetHeapCursor;
extern char racerBufferPtrs[];
extern char racerBufferAddrB[];
extern char racerBufferParamA[];
extern char racerBufferParamB[];
extern char racerBufferDirty[];
extern char D_802082C5[];
extern char D_802082C6[];
extern char D_802082DF[];

/* Loads two asset blocks per racer (from the racer record table) into its buffer slots, carving
 * them from the racer asset heap, then sends each racer's sound entry to setSoundSlotParams. */
void func_80043E70(void) {
    s16 soundParam;
    s32 nextAddr;
    s32 soundBufferAddr;
    s32 bufferOffset;
    s32 recordOffset;
    s32 loopCount;

    s32 racerIndex;
    s32 soundIndex;
    s32 soundOffset;
    s32 pad[4];

    racerIndex = 0;
    if (gRaceObjectCount > 0)
    {
        do
        {
            loopCount = racerIndex * 2;
            bufferOffset = (loopCount + racerIndex) * 4;
            recordOffset = racerIndex * 0x270;
            *(racerBufferParamA + bufferOffset) = *(D_802082C5 + recordOffset);
            *(racerBufferParamB + bufferOffset) = *(D_802082DF + recordOffset);
            racerIndex += 1;
            loadAssetRecordBlock(racerAssetHeapCursor, *(racerBufferParamA + bufferOffset), *(racerBufferParamB + bufferOffset));
            *(s32 *)(racerBufferPtrs + bufferOffset) = racerAssetHeapCursor;
            nextAddr = racerAssetHeapCursor + 0x20;
            racerAssetHeapCursor = nextAddr;
            loadAssetRecordBlock(nextAddr, *(racerBufferParamA + bufferOffset), *(racerBufferParamB + bufferOffset));
            *(s32 *)(racerBufferAddrB + bufferOffset) = racerAssetHeapCursor;
            racerAssetHeapCursor += 0x20;
            *(racerBufferDirty + bufferOffset) = 0;
        } while (racerIndex < gRaceObjectCount);
    }
    if (gAltSoundMode != 0)
    {
      loopCount = 1;
    }
    else
    {
        loopCount = gRaceObjectCount;
    }
    soundIndex = 0;
    if (loopCount > 0)
    {
        loop_1: {
            soundOffset = soundIndex * 4;
            soundParam = *(s16 *)(D_802082C6 + ((((soundOffset + soundIndex) * 8) - soundIndex) * 0x10));
            soundBufferAddr = *(s32 *)(racerBufferPtrs + (soundIndex * 0xC));
            soundIndex += 1;
            setSoundSlotParams(soundParam, soundBufferAddr);
        } if (soundIndex < loopCount) { goto loop_1; }
    }
}

