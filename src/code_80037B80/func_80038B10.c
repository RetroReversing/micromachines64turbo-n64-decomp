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

M2C_UNK setAudioSlotWord0(s16, M2C_UNK);                /* extern */
M2C_UNK serviceSoundObjectState();                            /* extern */

/* Services the sound object state, then clears the racer's sound slot at +0x94 and, if it is valid, the one at +0x92. */
void func_80038B10(void *racer) {
    s16 slot;

    serviceSoundObjectState();
    setAudioSlotWord0(M2C_FIELD(racer, s16 *, 0x94), 0);
    slot = M2C_FIELD(racer, s16 *, 0x92);
    if (slot >= 0) {
        setAudioSlotWord0(slot, 0);
    }
}

