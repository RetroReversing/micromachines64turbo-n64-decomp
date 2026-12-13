#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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
M2C_UNK setAudioSlotWord0(s16, M2C_UNK);                /* extern */
M2C_UNK setSoundSlotLevel(u8, M2C_UNK);                 /* extern */
M2C_UNK clearSoundSlotFading(u8);                          /* extern */

/* Clears the object's pending flag, runs the per-state stop or release action, then applies the current volume to the sound channel when one is assigned. */ void func_8006EFE8(void *soundObj) {
    s16 channelIndex;
    u16 state;

    M2C_FIELD(soundObj, s32 *, 0x250) = 0;
    state = M2C_FIELD(soundObj, u16 *, 0x24A);
    switch (state) {
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        break;
    case 1:
        M2C_FIELD(M2C_FIELD(soundObj, M2C_UNK **, 0x25C), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(soundObj, M2C_UNK **, 0x260), s8 *, 0x19) = 0;
        break;
    case 2:
        clearSoundSlotFading(M2C_FIELD(soundObj, u8 *, 0x217));
        break;
    case 5:
        setSoundSlotLevel(M2C_FIELD(soundObj, u8 *, 0x217), 0);
        break;
    case 7:
        setAudioSlotWord0(M2C_FIELD(soundObj, s16 *, 0x25A), 0);
        break;
    }
    channelIndex = M2C_FIELD(soundObj, s16 *, 0x236);
    if (channelIndex >= 0) {
        updateSoundChannelVolume(channelIndex, soundObj + 0xD4, M2C_FIELD(soundObj, s16 *, 0x252));
    }
}

