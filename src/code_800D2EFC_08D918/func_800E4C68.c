#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

M2C_UNK setScreenCenter(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK setProjFocalScale(M2C_UNK);                     /* extern */
extern M2C_UNK gViewportSize;

/* Resets the view to the default 320x240 screen, centred at (160,120) with projection focal scale 0x100. */ void func_800E4C68(void) {
    setScreenCenter(0xA0, 0x78);
    setProjFocalScale(0x100);
    M2C_FIELD(&gViewportSize, s16 *, 0) = 0x140;
    M2C_FIELD(&gViewportSize, s16 *, 2) = 0xF0;
}

