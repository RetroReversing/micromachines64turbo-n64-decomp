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

M2C_UNK advanceMatchingTriggers();                            /* extern */
extern void *freeEventList;
extern void *pendingEventList;

/* Takes an event node from the free list, copies three racer fields into it, pushes it onto the pending list and advances matching triggers. */ void func_80071BD0(void *racer) {
    void *event;

    event = freeEventList;
    if (event != NULL) {
        freeEventList = M2C_FIELD(event, M2C_UNK **, 8);
        M2C_FIELD(event, u16 *, 0) = (u16) M2C_FIELD(racer, u16 *, 0x24A);
        M2C_FIELD(event, u16 *, 2) = (u16) M2C_FIELD(racer, u16 *, 0x258);
        M2C_FIELD(event, u16 *, 4) = (u16) M2C_FIELD(racer, u16 *, 0x216);
        M2C_FIELD(event, M2C_UNK **, 8) = (void *) pendingEventList;
        pendingEventList = event;
        advanceMatchingTriggers();
    }
}

