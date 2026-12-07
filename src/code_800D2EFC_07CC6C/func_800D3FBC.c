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

M2C_UNK updateSoundChannelVolume(s16, void *, s16);            /* extern */

/* Applies a queued channel's volume settings, reading the two level fields and the embedded state block from the channel record. */ void func_800D3FBC(void *channel) {
    updateSoundChannelVolume(M2C_FIELD(channel, s16 *, 0xE), channel + 0x10, M2C_FIELD(channel, s16 *, 0xC));
}

