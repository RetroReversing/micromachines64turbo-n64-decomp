#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 __osEnqueueThread();
s32 __osPopThread();
extern char D_8009A388[];
extern void *D_800CCE40;
extern s32 D_800CCE44;

void func_80083B5C(void) {
    void *__repair_ring;
    s32 temp_a0;
    s32 temp_v1;

    __repair_ring = D_800CCE40;
    if (__repair_ring != NULL) {
        temp_a0 = M2C_FIELD(__repair_ring, s32 *, 8);
        temp_v1 = M2C_FIELD(__repair_ring, s32 *, 0x10);
        if (temp_a0 < temp_v1) {
            *(s32 *)((((s32) (M2C_FIELD(__repair_ring, s32 *, 0xC) + temp_a0) % temp_v1) * 4) + M2C_FIELD(__repair_ring, s32 *, 0x14)) = D_800CCE44;
            M2C_FIELD(__repair_ring, s32 *, 8) += 1;
            if (*M2C_FIELD(__repair_ring, s32 **, 0) != 0) {
                __osEnqueueThread(D_8009A388, __osPopThread(__repair_ring, __repair_ring));
            }
        }
    }
}

