#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u16 gRacerSegmentEnds;

/* Returns the index of the first racer segment whose end value is at least progress, walking the table with a 4-byte stride. */
s32 func_8003EF0C(s32 progress) {
    s32 index;

    index = 0;
    if ((s32) gRacerSegmentEnds < progress) {
        do {
            index += 1;
        } while ((s32) *(u16 *)((u8 *)&gRacerSegmentEnds + ((index & 0xFFFF) << 2)) < progress);
    }
    return index & 0xFFFF;
}
