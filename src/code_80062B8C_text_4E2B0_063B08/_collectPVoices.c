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

M2C_UNK alLink(s32, void *);                        /* extern */
M2C_UNK alUnlink(s32);                              /* extern */

/* Moves each voice from the synth's active list (offset 20) back onto its free list at offset 4. */ void _collectPVoices(void *synth) {
    s32 voice;

    voice = M2C_FIELD(synth, s32 *, 20);
    while (voice != 0) {
        alUnlink(voice);
        alLink(voice, synth + 4);
        voice = M2C_FIELD(synth, s32 *, 20);
    }
}

