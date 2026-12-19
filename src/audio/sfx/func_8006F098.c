#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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
M2C_UNK setSoundSlotLevel(u8, M2C_UNK);                 /* extern */
M2C_UNK markSoundSlotFading(u8);                          /* extern */

/* Handles one audio object mode change: modes 1 and 7 act directly, modes 2 and 5 set the 0x250 field and call helpers, modes 6 and 9 store a constant to 0x250. */ void func_8006F098(void *audioObj) {
    s32 modeValue;
    u16 mode;

    mode = M2C_FIELD(audioObj, u16 *, 0x24A);
    switch (mode) {
    case 1:
        M2C_FIELD(M2C_FIELD(audioObj, M2C_UNK **, 0x25C), s8 *, 0x19) = 1;
        M2C_FIELD(M2C_FIELD(audioObj, M2C_UNK **, 0x260), s8 *, 0x19) = 1;
        return;
    case 2:
        M2C_FIELD(audioObj, s32 *, 0x250) = 0x1E00;
        markSoundSlotFading(M2C_FIELD(audioObj, u8 *, 0x217));
        return;
    case 5:
        M2C_FIELD(audioObj, s32 *, 0x250) = 0x3F80;
        setSoundSlotLevel(M2C_FIELD(audioObj, u8 *, 0x217), 1);
        return;
    case 6:
        modeValue = 0x1068;
        break;
    case 7:
        setAudioSlotWord0(M2C_FIELD(audioObj, s16 *, 0x25A), 1);
        return;
    case 9:
        modeValue = 0x3F80;
        break;
    case 10:
    case 11:
    case 12:
    default:
        return;
    }
    M2C_FIELD(audioObj, s32 *, 0x250) = modeValue;
}

