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

s32 placeTrackObject();       /* extern */

/* Tries mirrored placements until the object is within 0x65 units of its stored track point, then clears its motion fields. */ void func_8003EE04(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 dist;
    s32 dist2;
    s32 dist3;

    dist = placeTrackObject() - M2C_FIELD(arg0, s32 *, 0xDC);
    if (dist < 0) {
        dist = -dist;
    }
    if (dist >= 0x65) {
        do { dist2 = placeTrackObject(arg0, arg1, arg2, -arg3) - M2C_FIELD(arg0, s32 *, 0xDC); } while (0);
        if (dist2 < 0) {
            dist2 = -dist2;
        }
        if (dist2 >= 0x65) {
            dist3 = placeTrackObject(arg0, arg1, -arg2, arg3) - M2C_FIELD(arg0, s32 *, 0xDC);
            if (dist3 < 0) {
                dist3 = -dist3;
            }
            if (dist3 >= 0x65) {
                placeTrackObject(arg0, arg1, 0, 0);
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 3;
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    M2C_FIELD(arg0, s16 *, 0xC2) = 0;
    M2C_FIELD(arg0, s16 *, 0xC4) = 0;
    M2C_FIELD(arg0, s16 *, 0xC6) = 0;
}

