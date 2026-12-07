#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 allocateDynamicSlot(void *, s32, s32, s32, s32);
extern s32 gPrimaryRecord;
extern void *gVoiceRecQueue;
extern void *gPendingVoiceRec;

typedef struct {
    u8 pad[0x10];
    s32 m10;
} Rec;

/* Takes the pending voice record, or the next queued one, and allocates a dynamic slot for the entry at entryIndex. Returns the slot result, or 0 when the queue is empty. */
s32 func_80087524(s32 entryIndex) {
    s32 slotResult;
    void *rec;

    if (gPendingVoiceRec != NULL) {
        rec = gPendingVoiceRec;
        gPendingVoiceRec = NULL;
    } else {
        rec = gVoiceRecQueue;
        if (rec == NULL) {
            gPrimaryRecord = 0;
            return 0;
        }
    }
    if (gPrimaryRecord == 0) {
        gPrimaryRecord = ((Rec *)rec)->m10;
    }
    slotResult = allocateDynamicSlot(rec, entryIndex, 0x80, 0x80, -1);
    gPrimaryRecord = 0;
    return slotResult;
}
