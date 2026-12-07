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

s32 maybeSwapRacerBuffer();
s32 placeObjectNearTrackPoint();
s32 updateRacerStateMachine();
s32 updateLapDigit();

/* Updates a racer's track position, lap digit, state machine and double buffer for one frame. */ void func_8003E854(void *racer) {
    s16 lapValue;

    placeObjectNearTrackPoint(racer, racer + 0x148, 0, 0);
    lapValue = M2C_FIELD(racer, s16 *, 0x140);
    if (M2C_FIELD(racer, s16 *, 0x13E) != lapValue) {
        M2C_FIELD(racer, s16 *, 0x13E) = lapValue;
        if (M2C_FIELD(racer, s16 *, 0x120) == 0) {
            updateLapDigit(lapValue);
        }
    }
    updateRacerStateMachine(racer);
    maybeSwapRacerBuffer(racer, M2C_FIELD(racer, s32 *, 0x1CC));
    M2C_FIELD(racer, u16 *, 0x142) = (u16) M2C_FIELD(M2C_FIELD(racer, s32 **, 0x150), u16 *, 4);
}

