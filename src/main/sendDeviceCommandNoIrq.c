#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

s32 osDisableInt();                                 /* extern */
M2C_UNK osRestoreInt(s32);                          /* extern */
s32 issueDiskCommand(M2C_UNK, s32, M2C_UNK, M2C_UNK);  /* extern */

/* Runs 64DD command 0x707 through issueDiskCommand with interrupts disabled around the call, and returns its result. */
s32 sendDeviceCommandNoIrq(s32 param1, M2C_UNK param2, M2C_UNK param3) {
    s32 result;
    s32 savedIntState;

    savedIntState = osDisableInt();
    result = issueDiskCommand(0x707, param1, param2, param3);
    osRestoreInt(savedIntState);
    return result;
}

