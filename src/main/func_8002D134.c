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

void *getPadInput();                              /* extern */
M2C_UNK addFormattedTextEntry(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK frameCountText;
extern M2C_UNK overrunText;
extern s32 frameCounter;
extern u8 gFrameOverrunVisible;

/* Draws the frame counter each frame, plus the overrun label while gFrameOverrunVisible is set; that flag is cleared when pad bit 0x2000 is held. */ void func_8002D134(void) {
    addFormattedTextEntry(&frameCountText, 0x28, 0x50, 0, 0, 0, frameCounter, 0, 0, 0);
    if (gFrameOverrunVisible == 1) {
        addFormattedTextEntry(&overrunText, 0x28, 0x64, 0, 0, 0, 0, 0, 0, 0);
        if (M2C_FIELD(getPadInput(), u16 *, 6) & 0x2000) {
            gFrameOverrunVisible = 0;
        }
    }
}

