#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x10];
    s32 flags;
} Rec_func_800881C0_arg0;

extern void *gPrimaryRecord;

/* Makes rec the primary record when its top flag bit is set, then returns the primary record. */
void *func_800881C0(void *rec) {
    void *record;
    if (rec != NULL) {
        record = rec;
        if (((Rec_func_800881C0_arg0 *)record)->flags & 0x80000000) {
            gPrimaryRecord = record;
        }
    }
    return gPrimaryRecord;
}
