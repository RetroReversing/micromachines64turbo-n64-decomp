#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 scReadViFrameCount();                                /* extern */
s32 scReadViNextFrameCount();                                /* extern */

/* Chooses the next SP or DP task from the scheduler's queues, unlinks it, and returns the mask of work still pending; recurses while the mask changes. */ s32 __scSchedule(void *sched, M2C_UNK **spTask, M2C_UNK **dpTask, s32 taskMask) {
    M2C_UNK * __repair_hoisted;

    M2C_UNK *headTask;
    M2C_UNK *nextHead;
    M2C_UNK *nextHead2;
    M2C_UNK *nextSpHead;
    M2C_UNK *nextHead3;
    s32 viCurrentValue;
    s32 inputMask;
    s32 taskType;
    s32 taskFlags;
    s32 remainingMask;
    s32 selectedTask;

    remainingMask = taskMask;
    inputMask = remainingMask;
    headTask = M2C_FIELD(sched, M2C_UNK **, 0x268);
    __repair_hoisted = M2C_FIELD(sched, M2C_UNK **, 0x264);
    if ((M2C_FIELD(sched, s32 *, 0x280) != 0) && (remainingMask & 2)) {
        if ((headTask == NULL) || !(M2C_FIELD(headTask, s32 *, 8) & 0x10)) {
            *spTask = __repair_hoisted;
            M2C_FIELD(sched, s32 *, 0x280) = 0;
            nextSpHead = *M2C_FIELD(sched, M2C_UNK **, 0x264);
            remainingMask &= ~2;
            M2C_FIELD(sched, M2C_UNK **, 0x264) = nextSpHead;
            if (nextSpHead == NULL) {
                M2C_FIELD(sched, s32 *, 0x26C) = 0;
            }
        } else {
            goto block_24;
        }
    } else {
        if (headTask != NULL) {
            viCurrentValue = scReadViFrameCount();
            selectedTask = (s32) headTask & -(viCurrentValue == scReadViNextFrameCount());
        } else {
            selectedTask = 0;
        }
        if (selectedTask != 0) {
            taskType = M2C_FIELD(headTask, s32 *, 8) & 7;
            switch (taskType) {
            case 1:
            case 4:
            case 5:
                break;
            case 3:
                if (M2C_FIELD(headTask, s32 *, 4) & 0x20) {
                    if (remainingMask & 2) {
                        *spTask = headTask;
                        remainingMask &= ~2;
                        if (M2C_FIELD(headTask, s32 *, 4) & 1) {
do {
                            *dpTask = headTask;
                            remainingMask &= ~1;
} while (0);
}
                        nextHead = M2C_FIELD(M2C_FIELD(sched, M2C_UNK **, 0x268), M2C_UNK **, 0);
                        M2C_FIELD(sched, M2C_UNK **, 0x268) = nextHead;
                        if (nextHead == NULL) {
                            M2C_FIELD(sched, s32 *, 0x270) = 0;
                        }
                    }
                } else if (remainingMask == 3) {
                    *dpTask = headTask;
                    *spTask = headTask;
                    nextHead2 = M2C_FIELD(M2C_FIELD(sched, M2C_UNK **, 0x268), M2C_UNK **, 0);
                    remainingMask = 0;
                    M2C_FIELD(sched, M2C_UNK **, 0x268) = nextHead2;
                    if (nextHead2 == NULL) {
                        M2C_FIELD(sched, s32 *, 0x270) = 0;
                    }
                }
                break;
            case 2:
            case 6:
            case 7:
                taskFlags = M2C_FIELD(headTask, s32 *, 4);
                if (taskFlags & 2) {
                    if (remainingMask & 2) {
block_24:
                        *spTask = headTask;
                        remainingMask &= ~2;
                    }
                } else if ((taskFlags & 1) && (remainingMask & 1)) {
                    *dpTask = headTask;
                    nextHead3 = M2C_FIELD(M2C_FIELD(sched, M2C_UNK **, 0x268), M2C_UNK **, 0);
                    remainingMask &= ~1;
                    M2C_FIELD(sched, M2C_UNK **, 0x268) = nextHead3;
                    if (nextHead3 == NULL) {
                        M2C_FIELD(sched, s32 *, 0x270) = 0;
                    }
                }
                break;
            }
        }
    }
    if (remainingMask != inputMask) {
        remainingMask = __scSchedule(sched, spTask, dpTask, remainingMask);
    }
    return remainingMask;
}

