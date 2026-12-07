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

s32 __osDisableInt();
M2C_UNK __osRestoreInt(s32);
extern void *__osViCurr;

/* Reads the VI frame counter from the current VI context with interrupts masked. */ s32 func_8007BA70(void) {
    s32 oldStatus;
    s32 frameCount;

    oldStatus = __osDisableInt();
    frameCount = M2C_FIELD(__osViCurr, s32 *, 4);
    __osRestoreInt(oldStatus);
    return frameCount;
}

