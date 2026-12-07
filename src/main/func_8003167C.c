#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif
extern M2C_UNK segmentIdTable;
extern M2C_UNK segmentSizeTable;

/* Returns the size stored for segmentId in the ten-entry segment table, or -1 if the id is not listed. */
s32 func_8003167C(s32 segmentId) {
    s32 offset;
    s32 entry;

    do { entry = 0; } while (0);
    offset = entry * 8;
loop_1:
    if (segmentId != *((M2C_UNK *)((s8 *)&segmentIdTable + offset))) {
        entry += 1;
        offset = entry * 8;
        if (entry >= 0xA) {
            return -1;
        }
        goto loop_1;
    }
    return *((M2C_UNK *)((s8 *)&segmentSizeTable + offset));
}

