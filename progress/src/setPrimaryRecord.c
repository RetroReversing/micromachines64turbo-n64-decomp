typedef struct {
    char pad0[0x10];
    s32 flags;
} Rec_func_800881C0_arg0;

extern void *gPrimaryRecord;

/* Makes rec the primary record when its top flag bit is set, then returns the primary record. */
void *setPrimaryRecord(void *rec) {
    void *sp0;
    if (rec != NULL) {
        sp0 = rec;
        if (((Rec_func_800881C0_arg0 *)sp0)->flags & 0x80000000) {
            gPrimaryRecord = sp0;
        }
    }
    return gPrimaryRecord;
}
