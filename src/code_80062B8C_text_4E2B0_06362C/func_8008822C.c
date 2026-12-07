#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x10];
    s32 field10;
} Rec_func_8008822C;

extern void *assetSegmentBase;

/* Makes a segment the asset base when its header flag bit (0x80000000 in the word at offset 0x10) is set. */ void func_8008822C(void *segment)
{
    void *segmentPtr;
    if (segment != NULL) {
        segmentPtr = segment;
        if (((Rec_func_8008822C *)segmentPtr)->field10 & 0x80000000) {
            assetSegmentBase = segmentPtr;
        }
    }
}


