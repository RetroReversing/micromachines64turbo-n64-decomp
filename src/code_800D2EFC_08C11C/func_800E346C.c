#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

extern s32 gRaceHudPage;
extern M2C_UNK D_801DE134;

/* On race HUD page 12, objects owned by the HUD sentinel have 100 subtracted from their sort depth; all others keep their depth. */ /* During race HUD page 12, pulls an object that belongs to the HUD sentinel forward by 100 in sort depth; otherwise returns the depth unchanged. */ s32 func_800E346C(void *object, s32 sortDepth) {
    s32 result;
    s32 adjustedDepth;
    void *owner;

    result = sortDepth;
    if (gRaceHudPage == 0xC) {
        owner = M2C_FIELD(object, M2C_UNK **, 0x44);
        if (owner != &D_801DE134) {
            return sortDepth;
        }
        adjustedDepth = M2C_FIELD(owner, s16 *, 4) - 0x64;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return adjustedDepth;
    }
    return result;
}

