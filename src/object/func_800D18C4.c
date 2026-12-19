#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

M2C_UNK setTextDrawParams(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK drawCenteredText(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK freeObjectNode(void *);                      /* extern */
extern M2C_UNK D_800CD364;

/* Counts down an object's timer field (+0xC). While the low nibble of the
 * timer is in 7..15 the centred timer text is drawn, and when it reaches zero
 * the object is returned to the free list. */
void func_800D18C4(void *timerObj) {
    u16 timer;
  s32 __repair_narrow_temp_v0;

    timer = M2C_FIELD(timerObj, u16 *, 0xC) - 1;
    M2C_FIELD(timerObj, u16 *, 0xC) = timer;
    __repair_narrow_temp_v0 = (s16) timer;
    if ((u32) ((__repair_narrow_temp_v0 & 0xF) - 7) < 9U) {
        setTextDrawParams(2, 1, 0, 0, 0, 0, 0);
        drawCenteredText(&D_800CD364, 0xA0);
    }
    if (__repair_narrow_temp_v0 <= 0) {
        do { freeObjectNode(timerObj); } while (0);
    }
}
