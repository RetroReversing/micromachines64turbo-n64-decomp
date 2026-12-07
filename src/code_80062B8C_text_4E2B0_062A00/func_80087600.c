#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    s32 value;
    s32 other;
} Voice_80087600;

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[8];
    Voice_80087600 voices[1];
} Rec_80087600;

typedef struct {
    char pad0[0x78];
    void *m78;
    char pad7C[0x2A];
    u16 mA6;
    char padA8[0x88];
} ActorRec_80087600;

s32 initDynamicSlot(void *, void *, s32, s32, s32, s32);
s32 allocateDynamicSlot(void *, s32, s32, s32, s32);
extern s32 gObjectSlotCount;
extern ActorRec_80087600 *dynamicSlotPool;
extern s32 gPrimaryRecord;
extern Rec_80087600 *gVoiceRecQueue;
extern Rec_80087600 *gPendingVoiceRec;

/* Starts a sound voice for a queued request: reuses the matching slot when asked, otherwise allocates one. */
s32 func_80087600(s32 voiceIndex, s32 arg1, s32 arg2, s32 searchExisting, s32 requestedValue)
{
    s32 i;
    ActorRec_80087600 *slotRec;
    s32 result;
    Rec_80087600 *voiceRec;

    if (gPendingVoiceRec != NULL) {
        voiceRec = gPendingVoiceRec;
        gPendingVoiceRec = NULL;
    } else {
        voiceRec = gVoiceRecQueue;
        if (voiceRec == NULL) {
            gPrimaryRecord = 0;
            return 0;
        }
    }
    if (gPrimaryRecord == 0) {
        gPrimaryRecord = voiceRec->m10;
    }
    if (searchExisting != 0) {
        i = 4;
        slotRec = dynamicSlotPool;
        while (i < gObjectSlotCount) {
            if ((slotRec->mA6 == voiceIndex) && (slotRec->m78 == voiceRec)) {
                if (requestedValue == -1) {
                    requestedValue = voiceRec->voices[voiceIndex].value;
                }
                result = initDynamicSlot(slotRec, voiceRec, voiceIndex, arg1, arg2, requestedValue);
                gPrimaryRecord = 0;
                return result;
            }
            i++;
            slotRec++;
        }
    }
    result = allocateDynamicSlot(voiceRec, voiceIndex, arg1, arg2, requestedValue);
    gPrimaryRecord = 0;
    return result;
}

