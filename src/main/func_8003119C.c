#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 dmaRomToRam();
s32 releaseCurrentGroupSlot();
s32 getSegmentSize();
s32 spawnGroupAndQueueEvent();
s32 setGroupSlotState();
s32 countGroupSlots();
s32 setSlotLevelByObjectId();
s32 setOwnedSlotOffset(s32, f32);
s32 setPrimaryRecord();
extern f32 groupLevelScaleDefault;
extern s32 currentGroupSlot;
extern s8 groupRespawnEnabled;
extern s8 D_8009399D;
extern f32 groupLevelScale;
extern s32 groupOwnerId;
extern s32 segmentLoadBase;

/* Releases the previous group slot, DMAs the segment's data into RAM, and spawns a new object group for it. */ void func_8003119C(s32 segmentId, s32 unusedArg, s32 flags) {
    s32 newGroupSlot;

    releaseCurrentGroupSlot();
    D_8009399D = 0;
    if (flags & 0xFF) {
        groupRespawnEnabled = 1;
    } else {
        groupRespawnEnabled = 0;
    }
    if (segmentId != 0) {
        dmaRomToRam(segmentId, groupOwnerId, getSegmentSize(segmentId));
        setPrimaryRecord(segmentLoadBase);
        if (currentGroupSlot != 0) {
            setGroupSlotState(currentGroupSlot, 0);
            do {

            } while (countGroupSlots(currentGroupSlot) != 0);
        }
        newGroupSlot = spawnGroupAndQueueEvent(groupOwnerId);
        currentGroupSlot = newGroupSlot;
        groupLevelScale = groupLevelScaleDefault;
        setSlotLevelByObjectId(newGroupSlot, 0x66);
        setOwnedSlotOffset(currentGroupSlot, -6.45f);
    }
}

