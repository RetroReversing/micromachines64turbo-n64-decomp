#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 loadSegmentGroup();
extern s16 D_800936DA;
extern s32 segmentLoadDelay;

/* Records loadDelay as the pending segment load delay, then loads segmentId if it is nonzero. */ void func_800315EC(s32 segmentId, s32 loadDelay) {
    segmentLoadDelay = loadDelay;
    if (segmentId != 0) {
        loadSegmentGroup(segmentId, D_800936DA, 0);
    }
}

