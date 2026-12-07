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

/* Appends a task to the audio list (task type 2, which also sets the scheduler's audio flag) or to the graphics list, then clears its next link and sets its state from the low two flag bits. */ void __scAppendList(void *scheduler, M2C_UNK *task) {
    M2C_UNK *audioTail;
    M2C_UNK *gfxTail;

    if (M2C_FIELD(task, s32 *, 0x10) == 2) {
        audioTail = M2C_FIELD(scheduler, M2C_UNK **, 0x26C);
        if (audioTail != NULL) {
            *audioTail = task;
        } else {
            M2C_FIELD(scheduler, M2C_UNK **, 0x264) = task;
        }
        M2C_FIELD(scheduler, M2C_UNK **, 0x26C) = task;
        M2C_FIELD(scheduler, s32 *, 0x280) = 1;
    } else {
        gfxTail = M2C_FIELD(scheduler, M2C_UNK **, 0x270);
        if (gfxTail != NULL) {
            *gfxTail = task;
        } else {
            M2C_FIELD(scheduler, M2C_UNK **, 0x268) = task;
        }
        M2C_FIELD(scheduler, M2C_UNK **, 0x270) = task;
    }
    M2C_FIELD(task, M2C_UNK **, 0) = NULL;
    M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 8) & 3);
}

