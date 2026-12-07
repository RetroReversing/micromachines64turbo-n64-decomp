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

M2C_UNK setGroupRespawnEnabled(M2C_UNK);                     /* extern */
M2C_UNK setPendingSegmentGroup(s32);                         /* extern */
M2C_UNK updateSegmentGroup();                            /* extern */
extern s32 D_800939AC;

/* Clears the segment group request, applies it, then requests the default group, applies it, and disables group respawn. */ void func_800E5900(void) {
    setPendingSegmentGroup(0);
    updateSegmentGroup();
    setPendingSegmentGroup(D_800939AC);
    updateSegmentGroup();
    setGroupRespawnEnabled(0);
}

