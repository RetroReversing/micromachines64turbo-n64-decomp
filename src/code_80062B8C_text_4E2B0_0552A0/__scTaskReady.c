#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 scReadViFrameCount();                                /* extern */
s32 scReadViNextFrameCount();                                /* extern */

/* Returns the task pointer when two consecutive VI frame-count reads agree, otherwise 0. */ s32 __scTaskReady(s32 task) {
    s32 frameCount;

    if (task != 0) {
        frameCount = scReadViFrameCount();
        return task & -(frameCount == scReadViNextFrameCount());
    }
    return 0;
}

