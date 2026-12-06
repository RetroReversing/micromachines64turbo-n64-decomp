s32 allocateDynamicSlot(void *, s32, s32, s32, s32);
extern s32 D_800CCF58;
extern void *gVoiceRecQueue;
extern void *gPendingVoiceRec;

typedef struct {
    u8 pad[0x10];
    s32 m10;
} Rec;

s32 allocateVoiceRecSlot(s32 arg0) {
    s32 sp18;
    void *sp1C;

    if (gPendingVoiceRec != NULL) {
        sp1C = gPendingVoiceRec;
        gPendingVoiceRec = NULL;
    } else {
        sp1C = gVoiceRecQueue;
        if (sp1C == NULL) {
            D_800CCF58 = 0;
            return 0;
        }
    }
    if (D_800CCF58 == 0) {
        D_800CCF58 = ((Rec *)sp1C)->m10;
    }
    sp18 = allocateDynamicSlot(sp1C, arg0, 0x80, 0x80, -1);
    D_800CCF58 = 0;
    return sp18;
}
