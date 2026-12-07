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

M2C_UNK releaseRacerModeNode();                            /* extern */
M2C_UNK releaseObjectResources();                            /* extern */
M2C_UNK resetRacerScriptState();                            /* extern */
M2C_UNK resetRacerScriptStateCopy();                            /* extern */
M2C_UNK endRacerModeState();                            /* extern */
M2C_UNK clearRacerModeState();                            /* extern */

/* Dispatches the racer's mode state (field 0x160) to the matching mode update routine; unknown states do nothing. */ /* Dispatches the racer's current mode state (field 0x160) to the matching mode update routine; state 9 and unknown states do nothing extra. */ void func_80054190(void *arg0) {
    u16 modeState;

    modeState = M2C_FIELD(arg0, u16 *, 0x160);
    switch (modeState) {
    case 1:
        releaseRacerModeNode();
        return;
    case 3:
        endRacerModeState();
        return;
    case 6:
        releaseObjectResources();
        return;
    case 7:
        resetRacerScriptState();
        return;
    case 8:
        resetRacerScriptStateCopy();
        return;
    case 9:
        clearRacerModeState();
        /* fallthrough */
    default:
        return;
    }
}

