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

M2C_UNK loadProjectionParams();                            /* extern */
M2C_UNK func_8002D560();                            /* extern */
M2C_UNK setupRomSegmentBuffers();                            /* extern */
M2C_UNK initResourceSlotTable();                            /* extern */
M2C_UNK resetGameStateIfNeeded(M2C_UNK);                     /* extern */
M2C_UNK resetAndCountRacers();                            /* extern */
M2C_UNK buildAllFieldIndexes();                            /* extern */
M2C_UNK initTrackObjects();              /* extern */
extern void *gameState;
extern u8 levelResetPending;

/* Runs the level setup steps once an overlay has been loaded: clears the pending reset flag, sets up the segments, projection and track objects, and the field and resource tables. */ void func_800E90D8(void) {
    if (levelResetPending == 1) {
        levelResetPending = 0;
        resetGameStateIfNeeded(1);
    }
    if (M2C_FIELD(gameState, s8 *, 0x68) != 0) {
        M2C_FIELD(gameState, s8 *, 0x68) = 0;
    }
    func_8002D560();
    setupRomSegmentBuffers();
    resetAndCountRacers();
    loadProjectionParams();
    initTrackObjects();
    buildAllFieldIndexes();
    initResourceSlotTable();
}

