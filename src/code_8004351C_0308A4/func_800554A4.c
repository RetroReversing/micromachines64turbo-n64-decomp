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

M2C_UNK clearRacerSoundState();                            /* extern */
M2C_UNK settleScriptSlot(void *);                      /* extern */

/* Clears the script-state fields of a racer (0x160, 0x3C, 0x3E, 0x40), then settles its script slot. */
void func_800554A4(void *racer) {
    M2C_FIELD(racer, s16 *, 0x160) = 0;
    clearRacerSoundState();
    M2C_FIELD(racer, s16 *, 0x3C) = 0;
    M2C_FIELD(racer, s16 *, 0x3E) = 0;
    M2C_FIELD(racer, s16 *, 0x40) = 0;
    settleScriptSlot(racer);
}
