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

s32 setInterruptState(s32);                             /* extern */

/* Pushes a client onto the front of the scheduler's client list (at offset 0x260) with interrupts masked, storing its message queue pointer in the node. */ void osScAddClient(void *scheduler, void *client, s32 msgQueue) {
    s32 savedIntMask;

    savedIntMask = setInterruptState(1);
    M2C_FIELD(client, s32 *, 4) = msgQueue;
    M2C_FIELD(client, M2C_UNK **, 0) = (void *) M2C_FIELD(scheduler, M2C_UNK **, 0x260);
    M2C_FIELD(scheduler, M2C_UNK **, 0x260) = client;
    setInterruptState(savedIntMask);
}

