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

extern void *activeTriggerList;

/* Walks the active trigger list and adds 0x64 to each trigger whose id matches the racer's 0x216 field. */ void func_80069428(void *racer) {
    s16 triggerId;
    void *trigger;

    trigger = activeTriggerList;
    if (trigger != NULL) {
        __repair_rows: {
            triggerId = M2C_FIELD(trigger, s16 *, 8);
            if (triggerId == M2C_FIELD(racer, s16 *, 0x216)) {
                M2C_FIELD(trigger, s16 *, 8) = (s16) (triggerId + 0x64);
            }
            trigger = M2C_FIELD(trigger, M2C_UNK **, 0xC);
        }
if (trigger != NULL) goto __repair_rows;
    }
}

