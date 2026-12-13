#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 searchRacerNeighborCells();
s32 advanceRacerPosition();
s32 wrapRacerX();
s32 wrapRacerZ();
extern u8 stopOnFirstSelect;
extern s32 gRacerShadowX;
extern s32 gRacerShadowZ;
extern u8 bestTargetInitDone;

/* Re-centres either shadow axis that has run past zero, then steps the search until a target is selected; returns whether the target was initialised. */ u8 func_8004F64C(void) {
    s32 *shadowZPtr;
    s32 *shadowXPtr;
    shadowZPtr = &gRacerShadowZ;
    if ((*shadowZPtr) <= 0) {
        wrapRacerZ(shadowZPtr);
    }
    shadowXPtr = &gRacerShadowX;
    if ((*shadowXPtr) <= 0) {
        wrapRacerX(shadowXPtr);
    }
loop_4:
    searchRacerNeighborCells();
    if (stopOnFirstSelect != 0) {
        advanceRacerPosition();
        if (stopOnFirstSelect != 0) {
            goto loop_4;
        }
    }
    return bestTargetInitDone;
}

