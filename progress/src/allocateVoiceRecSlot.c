s32 allocateDynamicSlot(void *, s32, s32, s32, s32);
extern s32 D_800CCF58;
extern void *gVoiceRecQueue;
extern void *gPendingVoiceRec;

typedef struct {
    u8 pad[0x10];
    s32 m10;
} Rec;

/* Takes the pending voice record, or the next queued one, and allocates a dynamic slot for the entry at entryIndex. Returns the slot result, or 0 when the queue is empty. */
s32 allocateVoiceRecSlot(s32 entryIndex) {
    s32 slotResult;
    void *rec;

    if (gPendingVoiceRec != NULL) {
        rec = gPendingVoiceRec;
        gPendingVoiceRec = NULL;
    } else {
        rec = gVoiceRecQueue;
        if (rec == NULL) {
            D_800CCF58 = 0;
            return 0;
        }
    }
    if (D_800CCF58 == 0) {
        D_800CCF58 = ((Rec *)rec)->m10;
    }
    slotResult = allocateDynamicSlot(rec, entryIndex, 0x80, 0x80, -1);
    D_800CCF58 = 0;
    return slotResult;
}
